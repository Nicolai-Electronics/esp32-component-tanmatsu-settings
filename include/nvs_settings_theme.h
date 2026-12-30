#pragma once

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include "esp_err.h"

// Theme
//
// The launcher derives its colors from a base color, light or dark mode and an accent color. Colors are 32-bit ARGB;
// 0 (fully transparent) means "automatic": no color chosen.

#define NVS_SETTINGS_THEME_COLOR_AUTOMATIC 0x00000000
#define NVS_SETTINGS_GUI_SCALE_DEFAULT     100

esp_err_t nvs_settings_get_theme_base(uint32_t* out_color);
esp_err_t nvs_settings_set_theme_base(uint32_t color);
esp_err_t nvs_settings_get_theme_accent(uint32_t* out_color);
esp_err_t nvs_settings_set_theme_accent(uint32_t color);
esp_err_t nvs_settings_get_theme_dark(bool default_dark, bool* out_dark);
esp_err_t nvs_settings_set_theme_dark(bool dark);

// GUI scale in percent (100 = normal size)
esp_err_t nvs_settings_get_gui_scale(uint8_t* out_percent);
esp_err_t nvs_settings_set_gui_scale(uint8_t percent);

// Removes the theme setting of older versions (a fixed list of themes), if it is still stored
esp_err_t nvs_settings_erase_legacy_theme(void);
