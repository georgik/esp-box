/*
 * SPDX-FileCopyrightText: 2023-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Unlicense OR CC0-1.0
 */

#include "app_touch.h"
#include "esp_log.h"

static const char *TAG = "Touch";

// Stub implementation for ESP-IDF 6.1 compatibility
// touch_element library was removed in ESP-IDF 6.1
// For ESP32-S3 built-in touch sensor, migrate to esp_driver_touch_sens API

void touch_sensor_init()
{
    ESP_LOGW(TAG, "Touch element library not available in ESP-IDF 6.1+");
    ESP_LOGW(TAG, "Built-in touch sensor functionality disabled");
    ESP_LOGW(TAG, "LCD touch panel (GT911/TT21100) still works via esp_lvgl_port");
}
