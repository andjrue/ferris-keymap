// Colemak-DH, 34-key, 4 layers, GACS homerow mods, combos
#include QMK_KEYBOARD_H

enum layers { _BASE, _SYM, _NUM, _NAV };

// Q+W=Esc, P+B=Tilde
const uint16_t PROGMEM combo_qw[] = {KC_Q, KC_W, COMBO_END};
const uint16_t PROGMEM combo_pb[] = {KC_P, KC_B, COMBO_END};
combo_t key_combos[] = {
    COMBO(combo_qw, KC_ESC),
    COMBO(combo_pb, KC_TILD),
};
uint16_t COMBO_LEN = 2;

// base homerow: index=Gui, middle=Alt, ring=Ctrl, pinky=Shift
#define HM_A LSFT_T(KC_A)
#define HM_R LCTL_T(KC_R)
#define HM_S LALT_T(KC_S)
#define HM_T LGUI_T(KC_T)
#define HM_N RGUI_T(KC_N)
#define HM_E RALT_T(KC_E)
#define HM_I RCTL_T(KC_I)
#define HM_O RSFT_T(KC_O)

// symbol layer homerow (non-blank slots only)
#define SY_A LSFT_T(KC_GRV)
#define SY_S LALT_T(KC_BSLS)
#define SY_E RALT_T(KC_PIPE)
#define SY_O RSFT_T(KC_TILD)

// number layer homerow
#define NU_A LSFT_T(KC_H)
#define NU_R LCTL_T(KC_J)
#define NU_S LALT_T(KC_K)
#define NU_T LGUI_T(KC_L)
#define NU_N RGUI_T(KC_4)
#define NU_E RALT_T(KC_5)
#define NU_I RCTL_T(KC_6)
#define NU_O RSFT_T(KC_BSLS)

// nav layer: arrows double as homerow mods when held
#define NV_N RGUI_T(KC_LEFT)
#define NV_E RALT_T(KC_DOWN)
#define NV_I RCTL_T(KC_RGHT)

// thumbs
#define TH_SYM LT(_SYM, KC_SPC)
#define TH_NUM LT(_NUM, KC_TAB)
#define TH_NAV LT(_NAV, KC_ENT)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT_split_3x5_2(
        KC_Q,          KC_W,          KC_F,          KC_P,          KC_B,
        KC_J,          KC_L,          KC_U,          KC_Y,          KC_QUOT,

        HM_A,          HM_R,          HM_S,          HM_T,          KC_G,
        KC_M,          HM_N,          HM_E,          HM_I,          HM_O,

        KC_Z,          KC_X,          KC_C,          KC_D,          KC_V,
        KC_K,          KC_H,          KC_COMM,       KC_DOT,        KC_SLSH,

                                      TH_SYM,        TH_NUM,
                                      TH_NAV,        KC_BSPC
    ),

    [_SYM] = LAYOUT_split_3x5_2(
        KC_EXLM,       KC_AT,         KC_HASH,       KC_DLR,        KC_PERC,
        KC_CIRC,       KC_AMPR,       KC_ASTR,       KC_MINS,       KC_EQL,

        SY_A,          LCTL_T(KC_NO), SY_S,          LGUI_T(KC_NO), KC_LCBR,
        KC_RCBR,       RGUI_T(KC_NO), SY_E,          RCTL_T(KC_NO), SY_O,

        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_LBRC,
        KC_RBRC,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,

                                      KC_TRNS,       KC_TRNS,
                                      KC_LPRN,       KC_RPRN
    ),

    [_NUM] = LAYOUT_split_3x5_2(
        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
        KC_LBRC,       KC_7,          KC_8,          KC_9,          KC_RBRC,

        NU_A,          NU_R,          NU_S,          NU_T,          KC_TRNS,
        KC_SLSH,       NU_N,          NU_E,          NU_I,          NU_O,

        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
        KC_SCLN,       KC_1,          KC_2,          KC_3,          KC_QUOT,

                                      KC_TRNS,       KC_TRNS,
                                      KC_TRNS,       KC_TRNS
    ),

    [_NAV] = LAYOUT_split_3x5_2(
        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
        KC_PGUP,       KC_HOME,       KC_UP,         KC_END,        KC_TRNS,

        LSFT_T(KC_NO), LCTL_T(KC_NO), LALT_T(KC_NO), LGUI_T(KC_NO), KC_TRNS,
        KC_PGDN,       NV_N,          NV_E,          NV_I,          RSFT_T(KC_NO),

        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,
        KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,       KC_TRNS,

                                      KC_TRNS,       KC_TRNS,
                                      KC_TRNS,       KC_TRNS
    ),
};
