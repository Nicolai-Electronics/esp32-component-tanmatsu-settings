#include "nvs_settings_theme.h"
#include <stdint.h>
#include "esp_err.h"
#include "nvs_settings_helpers.h"

// Theme

esp_err_t nvs_settings_get_theme_base(uint32_t* out_color) {
    return nvs_settings_get_u32("theme.base", NVS_SETTINGS_THEME_COLOR_AUTOMATIC, out_color);
}

esp_err_t nvs_settings_set_theme_base(uint32_t color) {
    return nvs_settings_set_u32("theme.base", color);
}

esp_err_t nvs_settings_get_theme_accent(uint32_t* out_color) {
    return nvs_settings_get_u32("theme.accent", NVS_SETTINGS_THEME_COLOR_AUTOMATIC, out_color);
}

esp_err_t nvs_settings_set_theme_accent(uint32_t color) {
    return nvs_settings_set_u32("theme.accent", color);
}

esp_err_t nvs_settings_get_theme_dark(bool default_dark, bool* out_dark) {
    return nvs_settings_get_bool("theme.dark", default_dark, out_dark);
}

esp_err_t nvs_settings_set_theme_dark(bool dark) {
    return nvs_settings_set_bool("theme.dark", dark);
}

esp_err_t nvs_settings_get_gui_scale(uint8_t* out_percent) {
    return nvs_settings_get_u8("gui.scale", NVS_SETTINGS_GUI_SCALE_DEFAULT, out_percent);
}

esp_err_t nvs_settings_set_gui_scale(uint8_t percent) {
    return nvs_settings_set_u8("gui.scale", percent);
}

esp_err_t nvs_settings_erase_legacy_theme(void) {
    return nvs_settings_erase("owner.theme");
}
