/*
 * SPDX-FileCopyrightText: 2023-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Unlicense OR CC0-1.0
 */
#pragma once

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

#ifdef __cplusplus
extern "C" {
#endif

#define TOUCH_TAG    "Touch"

// NOTE: touch_element library removed in ESP-IDF 6.1
// Built-in touch sensor functionality disabled
// LCD touch panel (GT911/TT21100) still works via esp_lvgl_port

void touch_sensor_init(void);

#ifdef __cplusplus
}
#endif
