// Copyright 2022 mjohns
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers {
    BASE,
    NAV,
};
  const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT(
        KC_GRV,  KC_1,    KC_2,   KC_3,    KC_4,    KC_5,                                         KC_6, KC_7,    KC_8,    KC_9,   KC_0,    KC_PSCR,
        KC_TAB,  KC_Q,    KC_W,   KC_E,    KC_R,    KC_T,                                         KC_Y, KC_U,    KC_I,    KC_O,   KC_P,    KC_BSLS,
        KC_CAPS, KC_A,    KC_S,   KC_D,    KC_F,    KC_G,                                         KC_H, KC_J,    KC_K,    KC_L,   KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,   KC_C,    KC_V,    KC_B,                                         KC_N, KC_M,    KC_COMM, KC_DOT, KC_SLSH, KC_RSFT,
                 KC_LEFT, KC_EQL, KC_LBRC,                                                                       KC_DOWN, KC_UP,  KC_RIGHT,  
                                                         KC_LCTL, KC_LALT,     KC_RALT, KC_RCTL, 
                                        KC_LGUI, KC_BSPC, KC_TAB,  KC_END,     KC_LGUI, KC_ENT, KC_SPC,  KC_RGUI,
                                                                  KC_HOME,      KC_END
    ),

    [1] = NAV(
        QK_BOOT, KC_1,    KC_2,   KC_3,    KC_4,    KC_5,                                         KC_6, KC_7,    KC_8,    KC_9,   KC_0,    KC_HOME,
        KC_TAB,  KC_Q,    KC_W,   KC_E,    KC_R,    KC_T,                                         KC_Y, KC_U,    KC_I,    KC_O,   KC_P,    KC_BSLS,
        KC_CAPS, KC_A,    KC_S,   KC_D,    KC_F,    KC_G,                                         KC_H, KC_J,    KC_K,    KC_L,   KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,   KC_C,    KC_V,    KC_B,                                         KC_N, KC_M,    KC_COMM, KC_DOT, KC_SLSH, KC_RSFT,
                 KC_MINS, KC_EQL, KC_LBRC,                                                                       KC_LBRC, KC_RBRC, KC_UP,  
                                                         KC_LCTL, KC_LALT,     KC_RALT, KC_RCTL, 
                                        KC_LGUI, KC_BSPC, KC_TAB,  KC_END,     KC_LGUI, KC_ENT, KC_SPC,  KC_RGUI,
                                                                  KC_HOME,      KC_END
    ),

};


