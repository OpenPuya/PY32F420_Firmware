/**
  ******************************************************************************
  * @file    py32f420_hal_msp.c
  * @author  MCU Application Team
  * @brief   This file provides code for the MSP Initialization
  *          and de-Initialization codes.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2023 Puya Semiconductor Co.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by Puya under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2016 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/
/* External functions --------------------------------------------------------*/
DMA_HandleTypeDef hDMAChannel;

/**
  * @brief Initialize global MSP
  */
void HAL_MspInit(void)
{
  __HAL_RCC_SYSCFG_CLK_ENABLE();
  __HAL_RCC_PWR_CLK_ENABLE();
}

/**
  * @brief Initialize ADC MSP.
  */
void HAL_ADC_MspInit(ADC_HandleTypeDef *hadc)
{
  RCC_PeriphCLKInitTypeDef RCC_PeriphCLKInit = {0};
  GPIO_InitTypeDef         GPIO_InitStruct   = {0};
  
  __HAL_RCC_ADC1_CLK_ENABLE();
  __HAL_RCC_ADC1_KERNALCLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_SYSCFG_CLK_ENABLE();
  __HAL_RCC_DMA_CLK_ENABLE();
  
  RCC_PeriphCLKInit.PeriphClockSelection= RCC_PERIPHCLK_ADC;
  RCC_PeriphCLKInit.AdcClockSelection   = RCC_ADCCLKSOURCE_SYSCLK;
  HAL_RCCEx_PeriphCLKConfig(&RCC_PeriphCLKInit);
  
  GPIO_InitStruct.Pin = GPIO_PIN_5 | GPIO_PIN_6;
  GPIO_InitStruct.Mode = GPIO_MODE_ANALOG;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
   
  /* Configure the DMA */
  hDMAChannel.Instance = DMA_Channel1;
  hDMAChannel.Init.Direction = DMA_PERIPH_TO_MEMORY;
  hDMAChannel.Init.PeriphDataAlignment = DMA_PDATAALIGN_HALFWORD;
  hDMAChannel.Init.MemDataAlignment = DMA_MDATAALIGN_HALFWORD;
  /* hDMAChannel.Init.SrcBurstLen = DMA_SRC_BURST_LEN_1; */
  /* hDMAChannel.Init.DstBurstLen = DMA_DST_BURST_LEN_1; */
  hDMAChannel.Init.PeriphInc = DMA_PADDR_FIX;
  hDMAChannel.Init.MemInc = DMA_MADDR_INC;
  hDMAChannel.Init.Mode = DMA_NORMAL;
  hDMAChannel.Init.PeriphReload = DMA_PRELOAD_DISABLE;
  hDMAChannel.Init.MemReload = DMA_MRELOAD_DISABLE;
  /* hDMAChannel.Init.SrcHandshakeType = DMA_SRC_HS_TYPE_HARD; */
  /* hDMAChannel.Init.DstHandshakeType = DMA_DST_HS_TYPE_HARD; */
  hDMAChannel.Init.Priority = DMA_PRIORITY_1;
  /* hDMAChannel.Init.BlockLen = DMA_BLOCK_DEFAULT_MAX_LEN; */

  if (HAL_DMA_Init(&hDMAChannel) != HAL_OK)
  {
    APP_ErrorHandler();
  }
  /* Set DMA channel map */
  HAL_DMA_ChannelMap(&hDMAChannel, DMA_CHANNEL_MAP_ADC1);
  /* DMA handles are associated to SD handles */
  __HAL_LINKDMA(hadc, DMA_Handle, hDMAChannel);
  
  /* NVIC enable */
  HAL_NVIC_SetPriority(DMA_Channel1_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA_Channel1_IRQn);
}

/************************ (C) COPYRIGHT Puya *****END OF FILE******************/
