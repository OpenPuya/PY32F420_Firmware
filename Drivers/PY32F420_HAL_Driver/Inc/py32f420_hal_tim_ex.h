/**
  ******************************************************************************
  * @file    py32f420_hal_tim_ex.h
  * @author  MCU Application Team
  * @brief   Header file of TIM HAL Extended module.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __PY32F420_HAL_TIM_EX_H
#define __PY32F420_HAL_TIM_EX_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "py32f420_hal_def.h"

/** @addtogroup PY32F420_HAL_Driver
  * @{
  */

/** @addtogroup TIMEx
  * @{
  */

/* Exported types ------------------------------------------------------------*/
/** @defgroup TIMEx_Exported_Types TIM Extended Exported Types
  * @{
  */

/**
  * @brief  TIM Hall sensor Configuration Structure definition
  */

typedef struct
{
  uint32_t IC1Polarity;         /*!< Specifies the active edge of the input signal.
                                     This parameter can be a value of @ref TIM_Input_Capture_Polarity */

  uint32_t IC1Prescaler;        /*!< Specifies the Input Capture Prescaler.
                                     This parameter can be a value of @ref TIM_Input_Capture_Prescaler */

  uint32_t IC1Filter;           /*!< Specifies the input capture filter.
                                     This parameter can be a number between Min_Data = 0x0 and Max_Data = 0xF */

  uint32_t Commutation_Delay;   /*!< Specifies the pulse value to be loaded into the Capture Compare Register. */
} TIM_HallSensor_InitTypeDef;

/**
  * @brief  TIM Break input configuration
  */
typedef struct
{
  uint32_t Source;         /*!< Specifies the source of the timer break input.
                                This parameter can be a value of @ref TIMEx_Break_Input_Source */
  uint32_t Enable;         /*!< Specifies whether or not the break input source is enabled.
                                This parameter can be a value of @ref TIMEx_Break_Input_Source_Enable */
  uint32_t Polarity;       /*!< Specifies the break input source polarity.
                                This parameter can be a value of @ref TIMEx_Break_Input_Source_Polarity */
} TIMEx_BreakInputConfigTypeDef;

/**
  * @brief  TIM Encoder index configuration
  */
typedef struct
{
  uint32_t Polarity;                  /*!< TIM Encoder index polarity.This parameter can be a value of @ref TIMEx_Encoder_Index_Polarity */

  uint32_t Prescaler;                 /*!< TIM Encoder index prescaler.This parameter can be a value of @ref TIMEx_Encoder_Index_Prescaler */

  uint32_t Filter;                    /*!< TIM Encoder index filter.This parameter can be a number between Min_Data = 0x0 and Max_Data = 0xF */

  FunctionalState  FirstIndexEnable;  /*!< Specifies whether or not the encoder first index is enabled.This parameter value can be ENABLE or DISABLE. */

  uint32_t Position;                  /*!< Specifies in which AB input configuration the index event resets the counter.This parameter can be a value of @ref TIMEx_Encoder_Index_Position */

  uint32_t Direction;                 /*!< Specifies in which counter direction the index event resets the counter.This parameter can be a value of @ref TIMEx_Encoder_Index_Direction */

} TIMEx_EncoderIndexConfigTypeDef;

/**
  * @}
  */

/* End of exported types -----------------------------------------------------*/

/* Exported constants --------------------------------------------------------*/
/** @defgroup TIMEx_Exported_Constants TIM Extended Exported Constants
  * @{
  */

/** @defgroup TIMEx_Remap TIM Extended Remapping
  * @{
  */
#define TIM_TIM1_ETR_GPIO         0x00000000U                                                                   /*!< ETR input is connected to GPIO */
#define TIM_TIM1_ETR_COMP1        (                                                          TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP1_OUT */
#define TIM_TIM1_ETR_COMP2        (                                       TIM_AF1_ETRSEL_1                   )  /*!< ETR input is connected to COMP2_OUT */
#define TIM_TIM1_ETR_COMP3        (                                       TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP3_OUT */
#define TIM_TIM1_ETR_COMP4        (                    TIM_AF1_ETRSEL_2                                      )  /*!< ETR input is connected to COMP4_OUT */
#define TIM_TIM1_ETR_ADC1_AWD1    (TIM_AF1_ETRSEL_3                                                          )  /*!< ADC1 analog watchdog 1 */
#define TIM_TIM1_ETR_ADC1_AWD2    (TIM_AF1_ETRSEL_3                                        | TIM_AF1_ETRSEL_0)  /*!< ADC1 analog watchdog 2 */
#define TIM_TIM1_ETR_ADC1_AWD3    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1                   )  /*!< ADC1 analog watchdog 3 */
#define TIM_TIM1_ETR_ADC2_AWD1    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 1 */
#define TIM_TIM1_ETR_ADC2_AWD2    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 2 */
#define TIM_TIM1_ETR_ADC2_AWD3    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 3 */

#define TIM_TIM2_ETR_GPIO         0x00000000U                                                                   /*!< ETR input is connected to GPIO */
#define TIM_TIM2_ETR_COMP1        (                                                          TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP1_OUT */
#define TIM_TIM2_ETR_COMP2        (                                       TIM_AF1_ETRSEL_1                   )  /*!< ETR input is connected to COMP2_OUT */
#define TIM_TIM2_ETR_COMP3        (                                       TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP3_OUT */
#define TIM_TIM2_ETR_COMP4        (                    TIM_AF1_ETRSEL_2                                      )  /*!< ETR input is connected to COMP4_OUT */
#define TIM_TIM2_ETR_TIM3_ETR     (TIM_AF1_ETRSEL_3                                                          )  /*!< ETR input is connected to TIM3 ETR */
#define TIM_TIM2_ETR_ADC1_AWD2    (TIM_AF1_ETRSEL_3                                        | TIM_AF1_ETRSEL_0)  /*!< ADC1 analog watchdog 2 */
#define TIM_TIM2_ETR_ADC1_AWD3    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1                   )  /*!< ADC1 analog watchdog 3 */
#define TIM_TIM2_ETR_ADC2_AWD1    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 1 */
#define TIM_TIM2_ETR_ADC2_AWD2    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 2 */
#define TIM_TIM2_ETR_ADC2_AWD3    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 3 */

#define TIM_TIM3_ETR_GPIO         0x00000000U                                                                   /*!< ETR input is connected to GPIO */
#define TIM_TIM3_ETR_COMP1        (                                                          TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP1_OUT */
#define TIM_TIM3_ETR_COMP2        (                                       TIM_AF1_ETRSEL_1                   )  /*!< ETR input is connected to COMP2_OUT */
#define TIM_TIM3_ETR_COMP3        (                                       TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP3_OUT */
#define TIM_TIM3_ETR_COMP4        (                    TIM_AF1_ETRSEL_2                                      )  /*!< ETR input is connected to COMP4_OUT */
#define TIM_TIM3_ETR_TIM2_ETR     (TIM_AF1_ETRSEL_3                                                          )  /*!< ETR input is connected to TIM2 ETR */
#define TIM_TIM3_ETR_ADC1_AWD2    (TIM_AF1_ETRSEL_3                                        | TIM_AF1_ETRSEL_0)  /*!< ADC1 analog watchdog 2 */
#define TIM_TIM3_ETR_ADC1_AWD3    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1                   )  /*!< ADC1 analog watchdog 3 */
#define TIM_TIM3_ETR_ADC2_AWD1    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 1 */
#define TIM_TIM3_ETR_ADC2_AWD2    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 2 */
#define TIM_TIM3_ETR_ADC2_AWD3    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 3 */

#define TIM_TIM8_ETR_GPIO         0x00000000U                                                                   /*!< ETR input is connected to GPIO */
#define TIM_TIM8_ETR_COMP1        (                                                          TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP1_OUT */
#define TIM_TIM8_ETR_COMP2        (                                       TIM_AF1_ETRSEL_1                   )  /*!< ETR input is connected to COMP2_OUT */
#define TIM_TIM8_ETR_COMP3        (                                       TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ETR input is connected to COMP3_OUT */
#define TIM_TIM8_ETR_COMP4        (                    TIM_AF1_ETRSEL_2                                      )  /*!< ETR input is connected to COMP4_OUT */
#define TIM_TIM8_ETR_ADC1_AWD1    (TIM_AF1_ETRSEL_3                                                          )  /*!< ADC1 analog watchdog 1 */
#define TIM_TIM8_ETR_ADC1_AWD2    (TIM_AF1_ETRSEL_3                                        | TIM_AF1_ETRSEL_0)  /*!< ADC1 analog watchdog 2 */
#define TIM_TIM8_ETR_ADC1_AWD3    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1                   )  /*!< ADC1 analog watchdog 3 */
#define TIM_TIM8_ETR_ADC2_AWD1    (TIM_AF1_ETRSEL_3                     | TIM_AF1_ETRSEL_1 | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 1 */
#define TIM_TIM8_ETR_ADC2_AWD2    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 2 */
#define TIM_TIM8_ETR_ADC2_AWD3    (TIM_AF1_ETRSEL_3 | TIM_AF1_ETRSEL_2                     | TIM_AF1_ETRSEL_0)  /*!< ADC2 analog watchdog 3 */


/**
  * @}
  */

/** @defgroup TIMEx_Break_Input TIM Extended Break input
  * @{
  */
#define TIM_BREAKINPUT_BRK     0x00000001U                                      /*!< Timer break input  */
#define TIM_BREAKINPUT_BRK2    0x00000002U                                      /* !< Timer break2 input */
/**
  * @}
  */

/** @defgroup TIMEx_Break_Input_Source TIM Extended Break input source
  * @{
  */
#define TIM_BREAKINPUTSOURCE_BKIN     0x00000001U                               /*!< An external source (GPIO) is connected to the BKIN pin  */
#define TIM_BREAKINPUTSOURCE_COMP1    0x00000002U                               /*!< The COMP1 output is connected to the break input */
#define TIM_BREAKINPUTSOURCE_COMP2    0x00000004U                               /*!< The COMP2 output is connected to the break input */
#define TIM_BREAKINPUTSOURCE_COMP3    0x00000008U                               /*!< The COMP3 output is connected to the break input */
#define TIM_BREAKINPUTSOURCE_COMP4    0x00000010U                               /*!< The COMP4 output is connected to the break input */
/**
  * @}
  */

/** @defgroup TIMEx_Break_Input_Source_Enable TIM Extended Break input source enabling
  * @{
  */
#define TIM_BREAKINPUTSOURCE_DISABLE     0x00000000U                            /*!< Break input source is disabled */
#define TIM_BREAKINPUTSOURCE_ENABLE      0x00000001U                            /*!< Break input source is enabled */
/**
  * @}
  */

/** @defgroup TIMEx_Break_Input_Source_Polarity TIM Extended Break input polarity
  * @{
  */
#define TIM_BREAKINPUTSOURCE_POLARITY_LOW     0x00000001U                       /*!< Break input source is active low */
#define TIM_BREAKINPUTSOURCE_POLARITY_HIGH    0x00000000U                       /*!< Break input source is active_high */
/**
  * @}
  */

/** @defgroup TIMEx_Timer_Input_Selection TIM Extended Timer input selection
  * @{
  */
#define TIM_TIM1_TI1_GPIO     0x00000000U                                                    /*!< TIM1 input 1 is connected to GPIO */
#define TIM_TIM1_TI1_COMP1    (                                          TIM_TISEL_TI1SEL_0) /*!< TIM1 input 1 is connected to COMP1_OUT */
#define TIM_TIM1_TI1_COMP2    (                     TIM_TISEL_TI1SEL_1                     ) /*!< TIM1 input 1 is connected to COMP2_OUT */
#define TIM_TIM1_TI1_COMP3    (                     TIM_TISEL_TI1SEL_1 | TIM_TISEL_TI1SEL_0) /*!< TIM1 input 1 is connected to COMP3_OUT */
#define TIM_TIM1_TI1_COMP4    (TIM_TISEL_TI1SEL_2                                          ) /*!< TIM1 input 1 is connected to COMP4_OUT */
#define TIM_TIM1_TI1_MCO1     (TIM_TISEL_TI1SEL_2                      | TIM_TISEL_TI1SEL_0) /*!< TIM1 input 1 is connected to MCO1 */

#define TIM_TIM1_TI2_GPIO     0x00000000U                                                    /*!< TIM1 input 2 is connected to GPIO */
#define TIM_TIM1_TI2_COMP1    (                                          TIM_TISEL_TI2SEL_0) /*!< TIM1 input 2 is connected to COMP1_OUT */
#define TIM_TIM1_TI2_COMP2    (                     TIM_TISEL_TI2SEL_1                     ) /*!< TIM1 input 2 is connected to COMP2_OUT */
#define TIM_TIM1_TI2_COMP3    (                     TIM_TISEL_TI2SEL_1 | TIM_TISEL_TI2SEL_0) /*!< TIM1 input 2 is connected to COMP3_OUT */
#define TIM_TIM1_TI2_COMP4    (TIM_TISEL_TI2SEL_2                                          ) /*!< TIM1 input 2 is connected to COMP4_OUT */

#define TIM_TIM1_TI3_GPIO     0x00000000U                                                    /*!< TIM1 input 3 is connected to GPIO */
#define TIM_TIM1_TI3_COMP1    (                                          TIM_TISEL_TI3SEL_0) /*!< TIM1 input 3 is connected to COMP1_OUT */
#define TIM_TIM1_TI3_COMP2    (                     TIM_TISEL_TI3SEL_1                     ) /*!< TIM1 input 3 is connected to COMP2_OUT */
#define TIM_TIM1_TI3_COMP3    (                     TIM_TISEL_TI3SEL_1 | TIM_TISEL_TI3SEL_0) /*!< TIM1 input 3 is connected to COMP3_OUT */
#define TIM_TIM1_TI3_COMP4    (TIM_TISEL_TI3SEL_2                                          ) /*!< TIM1 input 3 is connected to COMP4_OUT */

#define TIM_TIM1_TI4_GPIO     0x00000000U                                                    /*!< TIM1 input 4 is connected to GPIO */
#define TIM_TIM1_TI4_COMP1    (                                          TIM_TISEL_TI4SEL_0) /*!< TIM1 input 4 is connected to COMP1_OUT */
#define TIM_TIM1_TI4_COMP2    (                     TIM_TISEL_TI4SEL_1                     ) /*!< TIM1 input 4 is connected to COMP2_OUT */
#define TIM_TIM1_TI4_COMP3    (                     TIM_TISEL_TI4SEL_1 | TIM_TISEL_TI4SEL_0) /*!< TIM1 input 4 is connected to COMP3_OUT */
#define TIM_TIM1_TI4_COMP4    (TIM_TISEL_TI4SEL_2                                          ) /*!< TIM1 input 4 is connected to COMP4_OUT */

#define TIM_TIM2_TI1_GPIO     0x00000000U                                                    /*!< TIM2 input 1 is connected to GPIO */
#define TIM_TIM2_TI1_COMP1    (                                          TIM_TISEL_TI1SEL_0) /*!< TIM2 input 1 is connected to COMP1_OUT */
#define TIM_TIM2_TI1_COMP2    (                     TIM_TISEL_TI1SEL_1                     ) /*!< TIM2 input 1 is connected to COMP2_OUT */
#define TIM_TIM2_TI1_COMP3    (                     TIM_TISEL_TI1SEL_1 | TIM_TISEL_TI1SEL_0) /*!< TIM2 input 1 is connected to COMP3_OUT */
#define TIM_TIM2_TI1_COMP4    (TIM_TISEL_TI1SEL_2                                          ) /*!< TIM2 input 1 is connected to COMP4_OUT */
#define TIM_TIM2_TI1_MCO2     (TIM_TISEL_TI1SEL_2                      | TIM_TISEL_TI1SEL_0) /*!< TIM2 input 1 is connected to MCO2 */

#define TIM_TIM2_TI2_GPIO     0x00000000U                                                    /*!< TIM2 input 2 is connected to GPIO */
#define TIM_TIM2_TI2_COMP1    (                                          TIM_TISEL_TI2SEL_0) /*!< TIM2 input 2 is connected to COMP1_OUT */
#define TIM_TIM2_TI2_COMP2    (                     TIM_TISEL_TI2SEL_1                     ) /*!< TIM2 input 2 is connected to COMP2_OUT */
#define TIM_TIM2_TI2_COMP3    (                     TIM_TISEL_TI2SEL_1 | TIM_TISEL_TI2SEL_0) /*!< TIM2 input 2 is connected to COMP3_OUT */
#define TIM_TIM2_TI2_COMP4    (TIM_TISEL_TI2SEL_2                                          ) /*!< TIM2 input 2 is connected to COMP4_OUT */

#define TIM_TIM2_TI3_GPIO     0x00000000U                                                    /*!< TIM2 input 3 is connected to GPIO */
#define TIM_TIM2_TI3_COMP1    (                                          TIM_TISEL_TI3SEL_0) /*!< TIM2 input 3 is connected to COMP1_OUT */
#define TIM_TIM2_TI3_COMP2    (                     TIM_TISEL_TI3SEL_1                     ) /*!< TIM2 input 3 is connected to COMP2_OUT */
#define TIM_TIM2_TI3_COMP3    (                     TIM_TISEL_TI3SEL_1 | TIM_TISEL_TI3SEL_0) /*!< TIM2 input 3 is connected to COMP3_OUT */
#define TIM_TIM2_TI3_COMP4    (TIM_TISEL_TI3SEL_2                                          ) /*!< TIM2 input 3 is connected to COMP4_OUT */

#define TIM_TIM2_TI4_GPIO     0x00000000U                                                    /*!< TIM2 input 4 is connected to GPIO */
#define TIM_TIM2_TI4_COMP1    (                                          TIM_TISEL_TI4SEL_0) /*!< TIM2 input 4 is connected to COMP1_OUT */
#define TIM_TIM2_TI4_COMP2    (                     TIM_TISEL_TI4SEL_1                     ) /*!< TIM2 input 4 is connected to COMP2_OUT */
#define TIM_TIM2_TI4_COMP3    (                     TIM_TISEL_TI4SEL_1 | TIM_TISEL_TI4SEL_0) /*!< TIM2 input 4 is connected to COMP3_OUT */
#define TIM_TIM2_TI4_COMP4    (TIM_TISEL_TI4SEL_2                                          ) /*!< TIM2 input 4 is connected to COMP4_OUT */

#define TIM_TIM3_TI1_GPIO     0x00000000U                                                    /*!< TIM3 input 1 is connected to GPIO */
#define TIM_TIM3_TI1_COMP1    (                                          TIM_TISEL_TI1SEL_0) /*!< TIM3 input 1 is connected to COMP1_OUT */
#define TIM_TIM3_TI1_COMP2    (                     TIM_TISEL_TI1SEL_1                     ) /*!< TIM3 input 1 is connected to COMP2_OUT */
#define TIM_TIM3_TI1_COMP3    (                     TIM_TISEL_TI1SEL_1 | TIM_TISEL_TI1SEL_0) /*!< TIM3 input 1 is connected to COMP3_OUT */
#define TIM_TIM3_TI1_COMP4    (TIM_TISEL_TI1SEL_2                                          ) /*!< TIM3 input 1 is connected to COMP4_OUT */
#define TIM_TIM3_TI1_MCO1     (TIM_TISEL_TI1SEL_2                      | TIM_TISEL_TI1SEL_0) /*!< TIM3 input 1 is connected to MCO1 */

#define TIM_TIM3_TI2_GPIO     0x00000000U                                                    /*!< TIM3 input 2 is connected to GPIO */
#define TIM_TIM3_TI2_COMP1    (                                          TIM_TISEL_TI2SEL_0) /*!< TIM3 input 2 is connected to COMP1_OUT */
#define TIM_TIM3_TI2_COMP2    (                     TIM_TISEL_TI2SEL_1                     ) /*!< TIM3 input 2 is connected to COMP2_OUT */
#define TIM_TIM3_TI2_COMP3    (                     TIM_TISEL_TI2SEL_1 | TIM_TISEL_TI2SEL_0) /*!< TIM3 input 2 is connected to COMP3_OUT */
#define TIM_TIM3_TI2_COMP4    (TIM_TISEL_TI2SEL_2                                          ) /*!< TIM3 input 2 is connected to COMP4_OUT */

#define TIM_TIM3_TI3_GPIO     0x00000000U                                                    /*!< TIM3 input 3 is connected to GPIO */
#define TIM_TIM3_TI3_COMP1    (                                          TIM_TISEL_TI3SEL_0) /*!< TIM3 input 3 is connected to COMP1_OUT */
#define TIM_TIM3_TI3_COMP2    (                     TIM_TISEL_TI3SEL_1                     ) /*!< TIM3 input 3 is connected to COMP2_OUT */
#define TIM_TIM3_TI3_COMP3    (                     TIM_TISEL_TI3SEL_1 | TIM_TISEL_TI3SEL_0) /*!< TIM3 input 3 is connected to COMP3_OUT */
#define TIM_TIM3_TI3_COMP4    (TIM_TISEL_TI3SEL_2                                          ) /*!< TIM3 input 3 is connected to COMP4_OUT */

#define TIM_TIM3_TI4_GPIO     0x00000000U                                                    /*!< TIM3 input 4 is connected to GPIO */
#define TIM_TIM3_TI4_COMP1    (                                          TIM_TISEL_TI4SEL_0) /*!< TIM3 input 4 is connected to COMP1_OUT */
#define TIM_TIM3_TI4_COMP2    (                     TIM_TISEL_TI4SEL_1                     ) /*!< TIM3 input 4 is connected to COMP2_OUT */
#define TIM_TIM3_TI4_COMP3    (                     TIM_TISEL_TI4SEL_1 | TIM_TISEL_TI4SEL_0) /*!< TIM3 input 4 is connected to COMP3_OUT */
#define TIM_TIM3_TI4_COMP4    (TIM_TISEL_TI4SEL_2                                          ) /*!< TIM3 input 4 is connected to COMP4_OUT */

#define TIM_TIM8_TI1_GPIO     0x00000000U                                                    /*!< TIM8 input 1 is connected to GPIO */
#define TIM_TIM8_TI1_COMP1    (                                          TIM_TISEL_TI1SEL_0) /*!< TIM8 input 1 is connected to COMP1_OUT */
#define TIM_TIM8_TI1_COMP2    (                     TIM_TISEL_TI1SEL_1                     ) /*!< TIM8 input 1 is connected to COMP2_OUT */
#define TIM_TIM8_TI1_COMP3    (                     TIM_TISEL_TI1SEL_1 | TIM_TISEL_TI1SEL_0) /*!< TIM8 input 1 is connected to COMP3_OUT */
#define TIM_TIM8_TI1_COMP4    (TIM_TISEL_TI1SEL_2                                          ) /*!< TIM8 input 1 is connected to COMP4_OUT */
#define TIM_TIM8_TI1_MCO2     (TIM_TISEL_TI1SEL_2                      | TIM_TISEL_TI1SEL_0) /*!< TIM8 input 1 is connected to MCO2 */

#define TIM_TIM8_TI2_GPIO     0x00000000U                                                    /*!< TIM8 input 2 is connected to GPIO */
#define TIM_TIM8_TI2_COMP1    (                                          TIM_TISEL_TI2SEL_0) /*!< TIM8 input 2 is connected to COMP1_OUT */
#define TIM_TIM8_TI2_COMP2    (                     TIM_TISEL_TI2SEL_1                     ) /*!< TIM8 input 2 is connected to COMP2_OUT */
#define TIM_TIM8_TI2_COMP3    (                     TIM_TISEL_TI2SEL_1 | TIM_TISEL_TI2SEL_0) /*!< TIM8 input 2 is connected to COMP3_OUT */
#define TIM_TIM8_TI2_COMP4    (TIM_TISEL_TI2SEL_2                                          ) /*!< TIM8 input 2 is connected to COMP4_OUT */

#define TIM_TIM8_TI3_GPIO     0x00000000U                                                    /*!< TIM8 input 3 is connected to GPIO */
#define TIM_TIM8_TI3_COMP1    (                                          TIM_TISEL_TI3SEL_0) /*!< TIM8 input 3 is connected to COMP1_OUT */
#define TIM_TIM8_TI3_COMP2    (                     TIM_TISEL_TI3SEL_1                     ) /*!< TIM8 input 3 is connected to COMP2_OUT */
#define TIM_TIM8_TI3_COMP3    (                     TIM_TISEL_TI3SEL_1 | TIM_TISEL_TI3SEL_0) /*!< TIM8 input 3 is connected to COMP3_OUT */
#define TIM_TIM8_TI3_COMP4    (TIM_TISEL_TI3SEL_2                                          ) /*!< TIM8 input 3 is connected to COMP4_OUT */

#define TIM_TIM8_TI4_GPIO     0x00000000U                                                    /*!< TIM8 input 4 is connected to GPIO */
#define TIM_TIM8_TI4_COMP1    (                                          TIM_TISEL_TI4SEL_0) /*!< TIM8 input 4 is connected to COMP1_OUT */
#define TIM_TIM8_TI4_COMP2    (                     TIM_TISEL_TI4SEL_1                     ) /*!< TIM8 input 4 is connected to COMP2_OUT */
#define TIM_TIM8_TI4_COMP3    (                     TIM_TISEL_TI4SEL_1 | TIM_TISEL_TI4SEL_0) /*!< TIM8 input 4 is connected to COMP3_OUT */
#define TIM_TIM8_TI4_COMP4    (TIM_TISEL_TI4SEL_2                                          ) /*!< TIM8 input 4 is connected to COMP4_OUT */
/**
  * @}
  */

/** @defgroup TIMEx_Encoder_Index_Position TIM Extended Encoder index position
  * @{
  */
#define TIM_ENCODERINDEX_POSITION_00        0x00000000U                           /*!< Encoder index position is AB=00 */
#define TIM_ENCODERINDEX_POSITION_01        TIM_ECR_IPOS_0                        /*!< Encoder index position is AB=01 */
#define TIM_ENCODERINDEX_POSITION_10        TIM_ECR_IPOS_1                        /*!< Encoder index position is AB=10 */
#define TIM_ENCODERINDEX_POSITION_11        (TIM_ECR_IPOS_1 | TIM_ECR_IPOS_0)     /*!< Encoder index position is AB=11 */
#define TIM_ENCODERINDEX_POSITION_0         0x00000000U                           /*!< In directional clock mode or clock plus direction mode, index resets the counter when clock is 0 */
#define TIM_ENCODERINDEX_POSITION_1         TIM_ECR_IPOS_0                        /*!< In directional clock mode or clock plus direction mode, index resets the counter when clock is 1 */
/**
  * @}
  */

/** @defgroup TIMEx_Encoder_Index_Direction TIM Extended Encoder index direction
  * @{
  */
#define TIM_ENCODERINDEX_DIRECTION_UP_DOWN 0x00000000U        /*!< Index resets the counter whatever the direction  */
#define TIM_ENCODERINDEX_DIRECTION_UP      TIM_ECR_IDIR_0     /*!< Index resets the counter when up-counting only   */
#define TIM_ENCODERINDEX_DIRECTION_DOWN    TIM_ECR_IDIR_1     /*!< Index resets the counter when down-counting only */
/**
  * @}
  */
  
/** @defgroup TIMEx_Encoder_Index_Polarity TIM Extended Encoder index polarity
  * @{
  */
#define TIM_ENCODERINDEX_POLARITY_INVERTED           TIM_ETRPOLARITY_INVERTED      /*!< Polarity for ETRx pin */
#define TIM_ENCODERINDEX_POLARITY_NONINVERTED        TIM_ETRPOLARITY_NONINVERTED   /*!< Polarity for ETRx pin */
/**
  * @}
  */

/** @defgroup TIMEx_Encoder_Index_Prescaler TIM Extended Encodder index prescaler
  * @{
  */
#define TIM_ENCODERINDEX_PRESCALER_DIV1              TIM_ETRPRESCALER_DIV1         /*!< No prescaler is used                                                   */
#define TIM_ENCODERINDEX_PRESCALER_DIV2              TIM_ETRPRESCALER_DIV2         /*!< Prescaler for External ETR pin: Capture performed once every 2 events. */
#define TIM_ENCODERINDEX_PRESCALER_DIV4              TIM_ETRPRESCALER_DIV4         /*!< Prescaler for External ETR pin: Capture performed once every 4 events. */
#define TIM_ENCODERINDEX_PRESCALER_DIV8              TIM_ETRPRESCALER_DIV8         /*!< Prescaler for External ETR pin: Capture performed once every 8 events. */
/**
  * @}
  */
  
/** @defgroup TIMEx_Multiple_Trigger_ADC_enable_sources TIM Extended Multiple Trigger ADC enable sources
  * @{
  */
#define TIM_MULTIPLE_TRIGGER_ADC_ZERO           TIM_MTADCCR_MTZEROE   
#define TIM_MULTIPLE_TRIGGER_ADC_ARR            TIM_MTADCCR_MTARRE    
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR1        TIM_MTADCCR_UMTCCR1E  
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR1H       TIM_MTADCCR_UMTCCR1HE 
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR2        TIM_MTADCCR_UMTCCR2E  
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR2H       TIM_MTADCCR_UMTCCR2HE 
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR3        TIM_MTADCCR_UMTCCR3E  
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR3H       TIM_MTADCCR_UMTCCR3HE 
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR4        TIM_MTADCCR_UMTCCR4E  
#define TIM_MULTIPLE_TRIGGER_ADC_UP_CCR4H       TIM_MTADCCR_UMTCCR4HE 
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR1      TIM_MTADCCR_DMTCCR1E  
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR1H     TIM_MTADCCR_DMTCCR1HE 
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR2      TIM_MTADCCR_DMTCCR2E  
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR2H     TIM_MTADCCR_DMTCCR2HE 
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR3      TIM_MTADCCR_DMTCCR3E  
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR3H     TIM_MTADCCR_DMTCCR3HE 
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR4      TIM_MTADCCR_DMTCCR4E  
#define TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR4H     TIM_MTADCCR_DMTCCR4HE 
/**
  * @}
  */
  
/**
  * @}
  */
/* End of exported constants -------------------------------------------------*/

/* Exported macro ------------------------------------------------------------*/
/** @defgroup TIMEx_Exported_Macros TIM Extended Exported Macros
  * @{
  */

/**
  * @}
  */
/* End of exported macro -----------------------------------------------------*/

/* Private macro -------------------------------------------------------------*/
/** @defgroup TIMEx_Private_Macros TIM Extended Private Macros
  * @{
  */
#define IS_TIM_REMAP(__REMAP__) ((((__REMAP__) & 0xFFFC3FFFU) == 0x00000000U))

#define IS_TIM_BREAKINPUT(__BREAKINPUT__)  (((__BREAKINPUT__) == TIM_BREAKINPUT_BRK)  || \
                                            ((__BREAKINPUT__) == TIM_BREAKINPUT_BRK2))

#define IS_TIM_BREAKINPUTSOURCE(__SOURCE__)  (((__SOURCE__) == TIM_BREAKINPUTSOURCE_BKIN)  || \
                                              ((__SOURCE__) == TIM_BREAKINPUTSOURCE_COMP1) || \
                                              ((__SOURCE__) == TIM_BREAKINPUTSOURCE_COMP2) || \
                                              ((__SOURCE__) == TIM_BREAKINPUTSOURCE_COMP3) || \
                                              ((__SOURCE__) == TIM_BREAKINPUTSOURCE_COMP4))

#define IS_TIM_BREAKINPUTSOURCE_STATE(__STATE__)  (((__STATE__) == TIM_BREAKINPUTSOURCE_DISABLE)  || \
                                                   ((__STATE__) == TIM_BREAKINPUTSOURCE_ENABLE))

#define IS_TIM_BREAKINPUTSOURCE_POLARITY(__POLARITY__)  (((__POLARITY__) == TIM_BREAKINPUTSOURCE_POLARITY_LOW)  || \
                                                         ((__POLARITY__) == TIM_BREAKINPUTSOURCE_POLARITY_HIGH))

#define IS_TIM_TISEL(__TISEL__) ((((__TISEL__) & 0xF0F0F0F0U) == 0x00000000U))

#define IS_TIM_TISEL_TIX_INSTANCE(INSTANCE, CHANNEL) \
  (IS_TIM_CCX_INSTANCE(INSTANCE, CHANNEL) && ((CHANNEL) <= TIM_CHANNEL_4))

#define IS_TIM_PULSEONCOMPARE_INSTANCE(INSTANCE)  IS_TIM_CC3_INSTANCE(INSTANCE)

#define IS_TIM_PULSEONCOMPARE_WIDTH(__WIDTH__)    ((__WIDTH__) <= 0xFFU)

#define IS_TIM_PULSEONCOMPARE_WIDTHPRESCALER(__PRESCALER__)    ((__PRESCALER__) <= 0x7U)

#define IS_TIM_ENCODERINDEX_POLARITY(__POLARITY__)        (((__POLARITY__) == TIM_ENCODERINDEX_POLARITY_INVERTED)  || \
                                                           ((__POLARITY__) == TIM_ENCODERINDEX_POLARITY_NONINVERTED))

#define IS_TIM_ENCODERINDEX_PRESCALER(__PRESCALER__)      (((__PRESCALER__) == TIM_ENCODERINDEX_PRESCALER_DIV1) || \
                                                           ((__PRESCALER__) == TIM_ENCODERINDEX_PRESCALER_DIV2) || \
                                                           ((__PRESCALER__) == TIM_ENCODERINDEX_PRESCALER_DIV4) || \
                                                           ((__PRESCALER__) == TIM_ENCODERINDEX_PRESCALER_DIV8))

#define IS_TIM_ENCODERINDEX_FILTER(__FILTER__)            ((__FILTER__) <= 0xFUL)

#define IS_TIM_ENCODERINDEX_POSITION(__POSITION__)        (((__POSITION__) == TIM_ENCODERINDEX_POSITION_00) || \
                                                           ((__POSITION__) == TIM_ENCODERINDEX_POSITION_01) || \
                                                           ((__POSITION__) == TIM_ENCODERINDEX_POSITION_10) || \
                                                           ((__POSITION__) == TIM_ENCODERINDEX_POSITION_11) || \
                                                           ((__POSITION__) == TIM_ENCODERINDEX_POSITION_0)  || \
                                                           ((__POSITION__) == TIM_ENCODERINDEX_POSITION_1))

#define IS_TIM_ENCODERINDEX_DIRECTION(__DIRECTION__)      (((__DIRECTION__) == TIM_ENCODERINDEX_DIRECTION_UP_DOWN) || \
                                                           ((__DIRECTION__) == TIM_ENCODERINDEX_DIRECTION_UP)      || \
                                                           ((__DIRECTION__) == TIM_ENCODERINDEX_DIRECTION_DOWN))
                                                           
#define IS_TIM_MULTIPLE_TRIGGER_ADC_SOURCE(__SOURCE__)    (((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_ZERO      ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_ARR       ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR1   ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR1H  ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR2   ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR2H  ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR3   ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR3H  ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR4   ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_UP_CCR4H  ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR1 ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR1H) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR2 ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR2H) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR3 ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR3H) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR4 ) || \
                                                           ((__SOURCE__) == TIM_MULTIPLE_TRIGGER_ADC_DOWN_CCR4H))
/**
  * @}
  */
/* End of private macro ------------------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup TIMEx_Exported_Functions TIM Extended Exported Functions
  * @{
  */

/** @addtogroup TIMEx_Exported_Functions_Group1 Extended Timer Hall Sensor functions
  *  @brief    Timer Hall Sensor functions
  * @{
  */
/*  Timer Hall Sensor functions  **********************************************/
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Init(TIM_HandleTypeDef *htim, TIM_HallSensor_InitTypeDef *sConfig);
HAL_StatusTypeDef HAL_TIMEx_HallSensor_DeInit(TIM_HandleTypeDef *htim);

void HAL_TIMEx_HallSensor_MspInit(TIM_HandleTypeDef *htim);
void HAL_TIMEx_HallSensor_MspDeInit(TIM_HandleTypeDef *htim);

/* Blocking mode: Polling */
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Start(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Stop(TIM_HandleTypeDef *htim);
/* Non-Blocking mode: Interrupt */
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Start_IT(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Stop_IT(TIM_HandleTypeDef *htim);
/* Non-Blocking mode: DMA */
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Start_DMA(TIM_HandleTypeDef *htim, uint32_t *pData, uint16_t Length);
HAL_StatusTypeDef HAL_TIMEx_HallSensor_Stop_DMA(TIM_HandleTypeDef *htim);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group2 Extended Timer Complementary Output Compare functions
  *  @brief   Timer Complementary Output Compare functions
  * @{
  */
/*  Timer Complementary Output Compare functions  *****************************/
/* Blocking mode: Polling */
HAL_StatusTypeDef HAL_TIMEx_OCN_Start(TIM_HandleTypeDef *htim, uint32_t Channel);
HAL_StatusTypeDef HAL_TIMEx_OCN_Stop(TIM_HandleTypeDef *htim, uint32_t Channel);

/* Non-Blocking mode: Interrupt */
HAL_StatusTypeDef HAL_TIMEx_OCN_Start_IT(TIM_HandleTypeDef *htim, uint32_t Channel);
HAL_StatusTypeDef HAL_TIMEx_OCN_Stop_IT(TIM_HandleTypeDef *htim, uint32_t Channel);

/* Non-Blocking mode: DMA */
HAL_StatusTypeDef HAL_TIMEx_OCN_Start_DMA(TIM_HandleTypeDef *htim, uint32_t Channel, uint32_t *pData, uint16_t Length);
HAL_StatusTypeDef HAL_TIMEx_OCN_Stop_DMA(TIM_HandleTypeDef *htim, uint32_t Channel);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group3 Extended Timer Complementary PWM functions
  *  @brief    Timer Complementary PWM functions
  * @{
  */
/*  Timer Complementary PWM functions  ****************************************/
/* Blocking mode: Polling */
HAL_StatusTypeDef HAL_TIMEx_PWMN_Start(TIM_HandleTypeDef *htim, uint32_t Channel);
HAL_StatusTypeDef HAL_TIMEx_PWMN_Stop(TIM_HandleTypeDef *htim, uint32_t Channel);

/* Non-Blocking mode: Interrupt */
HAL_StatusTypeDef HAL_TIMEx_PWMN_Start_IT(TIM_HandleTypeDef *htim, uint32_t Channel);
HAL_StatusTypeDef HAL_TIMEx_PWMN_Stop_IT(TIM_HandleTypeDef *htim, uint32_t Channel);
/* Non-Blocking mode: DMA */
HAL_StatusTypeDef HAL_TIMEx_PWMN_Start_DMA(TIM_HandleTypeDef *htim, uint32_t Channel, uint32_t *pData, uint16_t Length);
HAL_StatusTypeDef HAL_TIMEx_PWMN_Stop_DMA(TIM_HandleTypeDef *htim, uint32_t Channel);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group4 Extended Timer Complementary One Pulse functions
  *  @brief    Timer Complementary One Pulse functions
  * @{
  */
/*  Timer Complementary One Pulse functions  **********************************/
/* Blocking mode: Polling */
HAL_StatusTypeDef HAL_TIMEx_OnePulseN_Start(TIM_HandleTypeDef *htim, uint32_t OutputChannel);
HAL_StatusTypeDef HAL_TIMEx_OnePulseN_Stop(TIM_HandleTypeDef *htim, uint32_t OutputChannel);

/* Non-Blocking mode: Interrupt */
HAL_StatusTypeDef HAL_TIMEx_OnePulseN_Start_IT(TIM_HandleTypeDef *htim, uint32_t OutputChannel);
HAL_StatusTypeDef HAL_TIMEx_OnePulseN_Stop_IT(TIM_HandleTypeDef *htim, uint32_t OutputChannel);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group5 Extended Peripheral Control functions
  *  @brief    Peripheral Control functions
  * @{
  */
/* Extended Control functions  ************************************************/
HAL_StatusTypeDef HAL_TIMEx_ConfigCommutEvent(TIM_HandleTypeDef *htim, uint32_t  InputTrigger,
    uint32_t  CommutationSource);
HAL_StatusTypeDef HAL_TIMEx_ConfigCommutEvent_IT(TIM_HandleTypeDef *htim, uint32_t  InputTrigger,
    uint32_t  CommutationSource);
HAL_StatusTypeDef HAL_TIMEx_ConfigCommutEvent_DMA(TIM_HandleTypeDef *htim, uint32_t  InputTrigger,
    uint32_t  CommutationSource);
HAL_StatusTypeDef HAL_TIMEx_MasterConfigSynchronization(TIM_HandleTypeDef *htim,
    TIM_MasterConfigTypeDef *sMasterConfig);
HAL_StatusTypeDef HAL_TIMEx_ConfigBreakDeadTime(TIM_HandleTypeDef *htim,
    TIM_BreakDeadTimeConfigTypeDef *sBreakDeadTimeConfig);
HAL_StatusTypeDef HAL_TIMEx_ConfigBreakInput(TIM_HandleTypeDef *htim, uint32_t BreakInput,
                                             const TIMEx_BreakInputConfigTypeDef *sBreakInputConfig);
HAL_StatusTypeDef HAL_TIMEx_RemapConfig(TIM_HandleTypeDef *htim, uint32_t Remap);
HAL_StatusTypeDef HAL_TIMEx_TISelection(TIM_HandleTypeDef *htim, uint32_t TISelection, uint32_t Channel);
HAL_StatusTypeDef HAL_TIMEx_DisarmBreakInput(TIM_HandleTypeDef *htim, uint32_t BreakInput);
HAL_StatusTypeDef HAL_TIMEx_ReArmBreakInput(const TIM_HandleTypeDef *htim, uint32_t BreakInput);
HAL_StatusTypeDef HAL_TIMEx_OC_ConfigPulseOnCompare(TIM_HandleTypeDef *htim,
                                                    uint32_t PulseWidthPrescaler,
                                                    uint32_t PulseWidth);
HAL_StatusTypeDef HAL_TIMEx_EnableDeadTimePreload(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_DisableDeadTimePreload(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_ConfigDeadTime(TIM_HandleTypeDef *htim, uint32_t Deadtime);
HAL_StatusTypeDef HAL_TIMEx_ConfigAsymmetricalDeadTime(TIM_HandleTypeDef *htim, uint32_t FallingDeadtime);
HAL_StatusTypeDef HAL_TIMEx_EnableAsymmetricalDeadTime(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_DisableAsymmetricalDeadTime(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_ConfigEncoderIndex(TIM_HandleTypeDef *htim,
                                               TIMEx_EncoderIndexConfigTypeDef *sEncoderIndexConfig);
HAL_StatusTypeDef HAL_TIMEx_EnableEncoderIndex(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_DisableEncoderIndex(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_EnableEncoderFirstIndex(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_DisableEncoderFirstIndex(TIM_HandleTypeDef *htim);
HAL_StatusTypeDef HAL_TIMEx_EnableMultipleTriggerADC(TIM_HandleTypeDef *htim, uint32_t TriggerSource);
HAL_StatusTypeDef HAL_TIMEx_DisableMultipleTriggerADC(TIM_HandleTypeDef *htim, uint32_t TriggerSource);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group6 Extended Callbacks functions
  * @brief    Extended Callbacks functions
  * @{
  */
/* Extended Callback **********************************************************/
void HAL_TIMEx_CommutCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_CommutHalfCpltCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_BreakCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_Break2Callback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_EncoderIndexCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_DirectionChangeCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_IndexErrorCallback(TIM_HandleTypeDef *htim);
void HAL_TIMEx_TransitionErrorCallback(TIM_HandleTypeDef *htim);
/**
  * @}
  */

/** @addtogroup TIMEx_Exported_Functions_Group7 Extended Peripheral State functions
  * @brief    Extended Peripheral State functions
  * @{
  */
/* Extended Peripheral State functions  ***************************************/
HAL_TIM_StateTypeDef HAL_TIMEx_HallSensor_GetState(TIM_HandleTypeDef *htim);
/**
  * @}
  */

/**
  * @}
  */
/* End of exported functions -------------------------------------------------*/

/* Private functions----------------------------------------------------------*/
/** @addtogroup TIMEx_Private_Functions TIM Extended Private Functions
  * @{
  */
#if (defined(DMA) || defined(DMA1))
void TIMEx_DMACommutationCplt(DMA_HandleTypeDef *hdma);
void TIMEx_DMACommutationHalfCplt(DMA_HandleTypeDef *hdma);
#endif
/**
  * @}
  */
/* End of private functions --------------------------------------------------*/

/**
  * @}
  */
/**
  * @}
  */

#ifdef __cplusplus
}
#endif


#endif /* __PY32F420_HAL_TIM_EX_H */

/************************ (C) COPYRIGHT Puya *****END OF FILE****/
