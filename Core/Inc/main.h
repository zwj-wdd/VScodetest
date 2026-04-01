/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define NET_RESET_Pin GPIO_PIN_3
#define NET_RESET_GPIO_Port GPIOE
#define NET_RESET_EXTI_IRQn EXTI3_IRQn
#define SW_1_Pin GPIO_PIN_6
#define SW_1_GPIO_Port GPIOE
#define SW_2_Pin GPIO_PIN_2
#define SW_2_GPIO_Port GPIOF
#define SW_3_Pin GPIO_PIN_3
#define SW_3_GPIO_Port GPIOF
#define SW_4_Pin GPIO_PIN_4
#define SW_4_GPIO_Port GPIOF
#define SW_5_Pin GPIO_PIN_5
#define SW_5_GPIO_Port GPIOF
#define C_SW2_1_Pin GPIO_PIN_6
#define C_SW2_1_GPIO_Port GPIOF
#define C_SW2_1_EXTI_IRQn EXTI9_5_IRQn
#define C_SW2_2_Pin GPIO_PIN_7
#define C_SW2_2_GPIO_Port GPIOF
#define C_SW2_2_EXTI_IRQn EXTI9_5_IRQn
#define C_SW2_3_Pin GPIO_PIN_8
#define C_SW2_3_GPIO_Port GPIOF
#define C_SW2_3_EXTI_IRQn EXTI9_5_IRQn
#define C_SW2_4_Pin GPIO_PIN_9
#define C_SW2_4_GPIO_Port GPIOF
#define C_SW2_4_EXTI_IRQn EXTI9_5_IRQn
#define DW1_NSS_Pin GPIO_PIN_4
#define DW1_NSS_GPIO_Port GPIOA
#define DW1_IRQ_Pin GPIO_PIN_0
#define DW1_IRQ_GPIO_Port GPIOB
#define DW1_IRQ_EXTI_IRQn EXTI0_IRQn
#define DW1_RSTn_Pin GPIO_PIN_1
#define DW1_RSTn_GPIO_Port GPIOB
#define DW1_WakeUp_Pin GPIO_PIN_2
#define DW1_WakeUp_GPIO_Port GPIOB
#define DW_SYNC_EN_Pin GPIO_PIN_11
#define DW_SYNC_EN_GPIO_Port GPIOF
#define DW_SYNC_Pin GPIO_PIN_12
#define DW_SYNC_GPIO_Port GPIOF
#define DW_SYNC_CLR_Pin GPIO_PIN_13
#define DW_SYNC_CLR_GPIO_Port GPIOF
#define DW2_RSTn_Pin GPIO_PIN_14
#define DW2_RSTn_GPIO_Port GPIOF
#define DW2_NSS_Pin GPIO_PIN_15
#define DW2_NSS_GPIO_Port GPIOF
#define DW2_WakeUp_Pin GPIO_PIN_0
#define DW2_WakeUp_GPIO_Port GPIOG
#define DW2_IRQ_Pin GPIO_PIN_1
#define DW2_IRQ_GPIO_Port GPIOG
#define DW2_IRQ_EXTI_IRQn EXTI1_IRQn
#define C_SW1_1_Pin GPIO_PIN_10
#define C_SW1_1_GPIO_Port GPIOE
#define C_SW1_1_EXTI_IRQn EXTI15_10_IRQn
#define C_SW1_2_Pin GPIO_PIN_11
#define C_SW1_2_GPIO_Port GPIOE
#define C_SW1_2_EXTI_IRQn EXTI15_10_IRQn
#define C_SW1_3_Pin GPIO_PIN_12
#define C_SW1_3_GPIO_Port GPIOE
#define C_SW1_3_EXTI_IRQn EXTI15_10_IRQn
#define C_SW1_4_Pin GPIO_PIN_13
#define C_SW1_4_GPIO_Port GPIOE
#define C_SW1_4_EXTI_IRQn EXTI15_10_IRQn
#define RS485_1_TX_Pin GPIO_PIN_8
#define RS485_1_TX_GPIO_Port GPIOD
#define RS485_1_RX_Pin GPIO_PIN_9
#define RS485_1_RX_GPIO_Port GPIOD
#define RS485_1_EN_Pin GPIO_PIN_10
#define RS485_1_EN_GPIO_Port GPIOD
#define LED_SYSPWR_Pin GPIO_PIN_2
#define LED_SYSPWR_GPIO_Port GPIOG
#define LED_UWB2_Pin GPIO_PIN_3
#define LED_UWB2_GPIO_Port GPIOG
#define LED_UWB1_Pin GPIO_PIN_4
#define LED_UWB1_GPIO_Port GPIOG
#define RS485_2_EN_Pin GPIO_PIN_4
#define RS485_2_EN_GPIO_Port GPIOD
#define RS485_2_TX_Pin GPIO_PIN_5
#define RS485_2_TX_GPIO_Port GPIOD
#define RS485_2_RX_Pin GPIO_PIN_6
#define RS485_2_RX_GPIO_Port GPIOD
#define NRST_LAN_Pin GPIO_PIN_10
#define NRST_LAN_GPIO_Port GPIOG
#define RTC_INT_Pin GPIO_PIN_5
#define RTC_INT_GPIO_Port GPIOB
#define RTC_INT_EXTI_IRQn EXTI9_5_IRQn
#define RTC_SCL_Pin GPIO_PIN_6
#define RTC_SCL_GPIO_Port GPIOB
#define RTC_SDA_Pin GPIO_PIN_7
#define RTC_SDA_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
