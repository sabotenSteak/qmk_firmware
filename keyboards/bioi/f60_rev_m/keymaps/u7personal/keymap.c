/* Copyright 2024 Basic I/O Instruments (Scott Wei)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

//以下追加(JIS対応)
#include "jtu_custom_keycodes.h"
//ここまで

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, XXXXXXX,  \
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS,           \
        MO(2),   KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_ENT,  XXXXXXX,           \
        KC_LSFT, XXXXXXX, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT, MO(2),             \
        KC_LCTL, XXXXXXX, KC_LALT,                   KC_SPC,  KC_SPC,  KC_SPC,                    XXXXXXX, KC_RALT, XXXXXXX, KC_RGUI            \
    ),
    [1] = LAYOUT(
        JU_GRV,  _______, JU_2,    _______, _______, _______, JU_6,    JU_7,    JU_8,    JU_9,    JU_0,    JU_MINS, JU_EQL,  _______, XXXXXXX,  \
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, JU_LBRC, JU_RBRC, JU_BSLS,           \
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, JU_SCLN, JU_QUOT, _______, XXXXXXX,           \
        _______, XXXXXXX, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,           \
        _______, XXXXXXX, _______,                   KC_SPC,  KC_SPC,  KC_SPC,                    XXXXXXX, _______, XXXXXXX, _______            \
    ),
    [2] = LAYOUT(
        KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_DEL,  XXXXXXX,  \
        _______, _______, KC_UP,   _______, _______, _______, KC_HOME, KC_PGDN, KC_PGUP, KC_END,  KC_PSCR, KC_SCRL, KC_PAUS, KC_INS,            \
        KC_CAPS, KC_LEFT, KC_DOWN, KC_RIGHT,_______, _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT,_______, _______, _______, XXXXXXX,           \
        _______, XXXXXXX, KC_MPRV, KC_MNXT, _______, _______, _______, _______, KC_MUTE, KC_VOLD, KC_VOLU, _______, _______, TG(3),             \
        _______, XXXXXXX, _______,                   KC_MPLY, KC_MPLY, KC_MPLY,                   XXXXXXX, _______, XXXXXXX, TG(1)              \
    ),
    [3] = LAYOUT(
        QK_BOOT, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, XXXXXXX,  \
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,           \
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   _______, _______, _______, _______, _______, _______, _______, _______, XXXXXXX,           \
        _______, XXXXXXX, KC_F5,   KC_F6,   KC_F7,   KC_F8,   _______, _______, _______, _______, _______, _______, _______, _______,           \
        _______, XXXXXXX, _______,                   KC_SPC,  KC_SPC,  KC_SPC,                    XXXXXXX, _______, XXXXXXX, _______            \
    )
};

//以下追加
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  bool continue_process = process_record_user_jtu(keycode, record);
  if (continue_process == false) {
    return false;
  }
  return true;
}