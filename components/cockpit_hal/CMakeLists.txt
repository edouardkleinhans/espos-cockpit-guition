# SPDX-License-Identifier: Apache-2.0
idf_component_register(
    SRCS src/guition.cpp src/ui.cpp
    INCLUDE_DIRS include
    REQUIRES lvgl__lvgl esp_lcd
    PRIV_REQUIRES esp_driver_i2c esp_driver_ledc esp_driver_gpio esp_timer espos_health
                  espressif__esp_lcd_st7701 espressif__esp_lcd_panel_io_additions espressif__esp_lcd_touch_gt911)
# vendor macros leave fields unset
target_compile_options(${COMPONENT_LIB} PRIVATE -Wno-missing-field-initializers)
