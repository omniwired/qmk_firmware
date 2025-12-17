#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  HSV_189_246_255,
  HSV_0_0_255,
  ST_MACRO_0,
  ST_MACRO_1,
  ST_MACRO_2,
  MAC_SIRI,
};



enum tap_dance_codes {
  DANCE_0,
  DANCE_1,
  DANCE_2,
  DANCE_3,
  DANCE_4,
  DANCE_5,
  DANCE_6,
  DANCE_7,
};

#define DUAL_FUNC_0 LT(10, KC_F5)
#define DUAL_FUNC_1 LT(11, KC_F4)
#define DUAL_FUNC_2 LT(2, KC_0)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_moonlander(
    LT(3, KC_EQUAL),KC_1,           KC_2,           KC_3,           KC_4,           KC_5,           LGUI(KC_X),                                     KC_MEDIA_PLAY_PAUSE,KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           LT(2, KC_MINUS),
    KC_TAB,         KC_QUOTE,       KC_COMMA,       KC_DOT,         KC_P,           KC_Y,           LGUI(KC_C),                                     KC_AUDIO_VOL_UP,KC_F,           KC_G,           DUAL_FUNC_0,    DUAL_FUNC_1,    KC_L,           KC_SLASH,       
    KC_LEFT_GUI,    KC_A,           MT(MOD_LALT, KC_O),MT(MOD_LCTL, KC_E),MT(MOD_LGUI, KC_U),KC_I,           LGUI(KC_V),                                                                     KC_AUDIO_VOL_DOWN,KC_D,           MT(MOD_LGUI, KC_H),MT(MOD_LCTL, KC_T),MT(MOD_LALT, KC_N),KC_S,           KC_BSLS,        
    KC_LEFT_SHIFT,  KC_SCLN,        KC_Q,           KC_J,           KC_K,           KC_X,                                           KC_B,           KC_M,           KC_W,           KC_V,           KC_Z,           KC_RIGHT_SHIFT, 
    MO(5),          MT(MOD_LCTL, KC_GRAVE),KC_LEFT_ALT,    KC_LEFT,        KC_RIGHT,       MO(1),                                                                                                          KC_LEFT_GUI,    KC_UP,          KC_DOWN,        KC_LBRC,        KC_RBRC,        MO(4),          
    KC_BSPC,        KC_DELETE,      TD(DANCE_0),                    LSFT(KC_ENTER), KC_ENTER,       KC_SPACE
  ),
  [1] = LAYOUT_moonlander(
    KC_TRANSPARENT, KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, TD(DANCE_1),    LCTL(KC_Y),     DUAL_FUNC_2,                                    KC_TRANSPARENT, RGUI(LSFT(KC_F)),KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_F12,         
    KC_TRANSPARENT, LGUI(KC_A),     KC_TRANSPARENT, KC_TRANSPARENT, LGUI(LSFT(KC_N)),LALT(LGUI(KC_I)),LCTL(KC_V),                                                                     KC_TRANSPARENT, TD(DANCE_2),    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_F13,         
    KC_TRANSPARENT, KC_TRANSPARENT, LCTL(KC_Q),     KC_TRANSPARENT, LGUI(KC_K),     LCTL(KC_X),                                     KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_BRIGHTNESS_UP,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LALT(LGUI(KC_LEFT)),LALT(LGUI(KC_RIGHT)),KC_TRANSPARENT,                                                                                                 LGUI(LCTL(KC_SPACE)),KC_PAGE_UP,     KC_PGDN,        LALT(LGUI(LSFT(KC_DOT))),KC_TRANSPARENT, KC_BRIGHTNESS_DOWN,
    LGUI(KC_BSPC),  KC_MEDIA_PREV_TRACK,KC_MEDIA_NEXT_TRACK,                ST_MACRO_0,     ST_MACRO_1,     ST_MACRO_2
  ),
  [2] = LAYOUT_moonlander(
    KC_MEDIA_PLAY_PAUSE,KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, HSV_189_246_255,HSV_0_0_255,    RGB_MODE_FORWARD,                                KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_PLUS,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, TOGGLE_LAYER_COLOR,                                KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, QK_BOOT,        KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_MEDIA_PREV_TRACK,KC_MEDIA_NEXT_TRACK,KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_AUDIO_VOL_UP,KC_AUDIO_VOL_DOWN,KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_AUDIO_VOL_UP,KC_AUDIO_VOL_DOWN,KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [3] = LAYOUT_moonlander(
    KC_TRANSPARENT, LGUI(LSFT(KC_F)),LALT(KC_F7),    LSFT(KC_F6),    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LGUI(LSFT(KC_P)),KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LALT(LCTL(KC_R)),KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, LGUI(LSFT(KC_A)),LGUI(LCTL(LSFT(KC_O))),KC_TRANSPARENT, LALT(LGUI(LSFT(KC_2))),KC_TRANSPARENT, KC_TRANSPARENT,                                                                 KC_TRANSPARENT, LCTL(KC_D),     KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_SYSTEM_SLEEP,KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LALT(LGUI(KC_Z)),KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LGUI(LSFT(KC_2)),KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, LGUI(LCTL(LSFT(KC_UP))),LGUI(LCTL(LSFT(KC_DOWN))),KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [4] = LAYOUT_moonlander(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LGUI(LSFT(KC_6)),KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LALT(LGUI(LCTL(KC_T))),LALT(LGUI(LCTL(KC_3))),LALT(LGUI(LCTL(KC_O))),KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, LGUI(LSFT(KC_4)),LGUI(LSFT(KC_5)),KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, MAC_SIRI,                                                                                                       KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                 KC_TRANSPARENT, LALT(LGUI(LCTL(KC_0))),LALT(KC_ESCAPE)
  ),
  [5] = LAYOUT_moonlander(
    LALT(KC_ESCAPE),TD(DANCE_3),    TD(DANCE_4),    TD(DANCE_5),    TD(DANCE_6),    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    LGUI(KC_Z),     KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, TD(DANCE_7),    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    LGUI(KC_S),     LALT(LGUI(LCTL(LSFT(KC_A)))),LALT(LGUI(LCTL(LSFT(KC_O)))),KC_TRANSPARENT, LGUI(LSFT(KC_N)),LALT(LGUI(KC_I)),KC_TRANSPARENT,                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    LALT(LGUI(LCTL(KC_0))),KC_TRANSPARENT, LALT(LGUI(LCTL(KC_Q))),LGUI(KC_V),     KC_ENTER,       KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_HYPR,        LGUI(KC_W),     LCTL(LSFT(KC_TAB)),LCTL(KC_TAB),   KC_TRANSPARENT,                                                                                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_MEDIA_PREV_TRACK,KC_MEDIA_PLAY_PAUSE,KC_MEDIA_NEXT_TRACK,                KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT
  ),
};


const uint16_t PROGMEM combo0[] = { LT(3, KC_EQUAL), KC_1, COMBO_END};
const uint16_t PROGMEM combo1[] = { LGUI(KC_C), LGUI(KC_V), COMBO_END};
const uint16_t PROGMEM combo2[] = { KC_MEDIA_PLAY_PAUSE, KC_AUDIO_VOL_UP, COMBO_END};
const uint16_t PROGMEM combo3[] = { KC_AUDIO_VOL_UP, KC_AUDIO_VOL_DOWN, COMBO_END};
const uint16_t PROGMEM combo4[] = { KC_TAB, KC_QUOTE, COMBO_END};
const uint16_t PROGMEM combo5[] = { KC_LEFT_GUI, KC_A, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, KC_ESCAPE),
    COMBO(combo1, KC_ENTER),
    COMBO(combo2, KC_MEDIA_NEXT_TRACK),
    COMBO(combo3, KC_MEDIA_PREV_TRACK),
    COMBO(combo4, LGUI(KC_Z)),
    COMBO(combo5, LGUI(KC_S)),
};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(3, KC_EQUAL):
            return TAPPING_TERM -150;
        case TD(DANCE_3):
            return TAPPING_TERM -100;
        case TD(DANCE_4):
            return TAPPING_TERM -100;
        case TD(DANCE_5):
            return TAPPING_TERM -100;
        case TD(DANCE_6):
            return TAPPING_TERM -100;
        default:
            return TAPPING_TERM;
    }
}


extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [0] = { {176,250,235}, {98,253,253}, {176,250,235}, {251,218,204}, {129,221,183}, {176,250,235}, {41,255,255}, {0,255,255}, {41,255,255}, {41,255,255}, {176,250,235}, {41,255,255}, {0,255,255}, {139,218,210}, {172,255,255}, {176,250,235}, {41,255,255}, {0,255,255}, {139,218,210}, {176,250,235}, {176,250,235}, {139,218,210}, {0,255,255}, {139,218,210}, {176,250,235}, {176,250,235}, {139,218,210}, {139,218,210}, {139,218,210}, {7,244,226}, {7,244,226}, {7,244,226}, {176,250,235}, {176,250,235}, {7,244,226}, {176,250,235}, {251,218,204}, {41,255,255}, {41,255,255}, {251,218,204}, {74,255,255}, {176,250,235}, {139,218,210}, {0,255,255}, {139,218,210}, {41,255,255}, {176,250,235}, {176,250,235}, {0,255,255}, {139,218,210}, {41,255,255}, {176,250,235}, {172,255,255}, {0,255,255}, {139,218,210}, {176,250,235}, {176,250,235}, {139,218,210}, {0,255,255}, {139,218,210}, {176,250,235}, {176,250,235}, {139,218,210}, {139,218,210}, {139,218,210}, {86,255,255}, {86,255,255}, {86,255,255}, {176,250,235}, {176,250,235}, {7,244,226}, {176,250,235} },

    [1] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {139,221,237}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {169,218,204}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {0,255,255}, {172,214,252}, {43,255,255}, {91,218,204}, {180,242,166}, {0,255,255}, {139,218,210}, {208,178,255}, {172,255,255}, {0,0,0}, {139,219,206}, {0,255,255}, {5,179,255}, {0,218,204}, {0,218,204}, {0,0,0}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {27,255,255}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,154,255}, {0,255,255}, {24,247,255}, {0,0,0}, {192,218,204}, {217,218,204}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {217,218,204}, {0,255,255}, {174,255,255}, {81,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {90,255,255}, {42,255,255}, {90,255,255}, {0,0,0} },

    [2] = { {102,231,213}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {41,227,230}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {7,244,226}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {0,0,255}, {0,0,0}, {196,218,204}, {207,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {174,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {196,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {196,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [3] = { {0,0,0}, {0,0,0}, {0,0,0}, {248,218,204}, {0,0,0}, {44,255,255}, {0,0,0}, {180,143,237}, {0,0,0}, {0,0,0}, {180,143,237}, {0,0,0}, {213,218,204}, {0,0,0}, {0,0,0}, {180,143,237}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {93,222,201}, {180,146,248}, {0,0,0}, {180,146,248}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {43,211,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {39,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {7,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,218,204}, {0,0,0}, {0,0,0}, {0,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [4] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {93,247,253}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {42,255,255}, {217,218,204}, {0,0,0}, {0,0,0}, {0,255,255}, {42,255,255}, {217,218,204}, {0,0,0}, {0,0,0}, {0,0,0}, {42,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {213,136,255}, {48,116,255}, {0,0,0}, {0,0,0} },

    [5] = { {93,222,201}, {199,218,210}, {109,243,239}, {44,213,253}, {0,0,0}, {90,255,255}, {0,0,0}, {173,255,255}, {0,0,0}, {139,218,204}, {90,255,255}, {0,0,0}, {180,218,204}, {212,74,255}, {0,255,255}, {90,255,255}, {0,0,0}, {0,0,0}, {109,243,239}, {53,255,255}, {90,255,255}, {0,0,0}, {227,255,255}, {0,0,255}, {19,205,255}, {0,0,0}, {0,0,0}, {0,191,237}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {158,244,242}, {0,255,255}, {158,244,242}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {139,234,233}, {0,0,255}, {139,234,233}, {0,0,0}, {0,0,0}, {139,234,233}, {0,0,255}, {139,234,233}, {0,0,0}, {0,0,0}, {139,234,233}, {48,239,245}, {139,234,233}, {0,0,0}, {0,0,0}, {139,234,233}, {0,0,255}, {139,234,233}, {0,0,0}, {0,0,0}, {139,234,233}, {0,0,255}, {139,234,233}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb_with_value(hsv);
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  static uint8_t animation_hue = 0;  // Hue counter for rainbow animation

  if (!keyboard_config.disable_layer_led) {
    switch (biton32(layer_state)) {
      case 0:
        set_layer_color(0);
        break;
      case 1:
        set_layer_color(1);
        break;
      case 2:
        set_layer_color(2);
        break;
      case 3:
        set_layer_color(3);
        break;
      case 4:
        set_layer_color(4);
        break;
      case 5:
        set_layer_color(5);
        break;
     default:
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
          rgb_matrix_set_color_all(0, 0, 0);
        }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  // Rainbow SWIRL animation on home row keys (Layer 0 only)
  if (biton32(layer_state) == 0 && !keyboard_config.disable_layer_led) {
    // Home row LED positions: A, O, E, U (left) and H, T, N, S (right)
    // These are the RED {0,255,255} keys from the ledmap array
    const uint8_t home_row_leds[] = {7, 12, 17, 22, 43, 48, 53, 58};
    const uint8_t num_keys = 8;

    for (uint8_t i = 0; i < num_keys; i++) {
      // Calculate hue for this key: spread across rainbow + animation offset
      uint8_t key_hue = (animation_hue + (255 / num_keys * i)) % 255;

      // Convert HSV to RGB (full saturation, use current brightness)
      HSV hsv = {key_hue, 255, rgb_matrix_config.hsv.v};
      RGB rgb = hsv_to_rgb(hsv);

      // Set the LED color
      rgb_matrix_set_color(home_row_leds[i], rgb.r, rgb.g, rgb.b);
    }

    // Increment hue for animation (speed: 2 = moderate, 1 = slow, 3+ = fast)
    animation_hue += 2;
  }

  return true;
}



typedef struct {
    bool is_press_action;
    uint8_t step;
} tap;

enum {
    SINGLE_TAP = 1,      
    SINGLE_HOLD,         
    DOUBLE_TAP,          
    DOUBLE_HOLD,         
    DOUBLE_SINGLE_TAP,   
    MORE_TAPS            
};

static tap dance_state[8];

uint8_t dance_step(tap_dance_state_t *state);

uint8_t dance_step(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (state->interrupted || !state->pressed) return SINGLE_TAP;
        else return SINGLE_HOLD;
    } else if (state->count == 2) {
        if (state->interrupted) return DOUBLE_SINGLE_TAP;
        else if (state->pressed) return DOUBLE_HOLD;
        else return DOUBLE_TAP;
    }
    return MORE_TAPS;
}


void on_dance_0(tap_dance_state_t *state, void *user_data);
void dance_0_finished(tap_dance_state_t *state, void *user_data);
void dance_0_reset(tap_dance_state_t *state, void *user_data);

void on_dance_0(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(KC_END);
        tap_code16(KC_END);
        tap_code16(KC_END);
    }
    if(state->count > 3) {
        tap_code16(KC_END);
    }
}

void dance_0_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[0].step = dance_step(state);
    switch (dance_state[0].step) {
        case SINGLE_TAP: register_code16(KC_END); break;
        case DOUBLE_TAP: register_code16(KC_HOME); break;
        case DOUBLE_SINGLE_TAP: tap_code16(KC_END); register_code16(KC_END);
    }
}

void dance_0_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[0].step) {
        case SINGLE_TAP: unregister_code16(KC_END); break;
        case DOUBLE_TAP: unregister_code16(KC_HOME); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(KC_END); break;
    }
    dance_state[0].step = 0;
}
void on_dance_1(tap_dance_state_t *state, void *user_data);
void dance_1_finished(tap_dance_state_t *state, void *user_data);
void dance_1_reset(tap_dance_state_t *state, void *user_data);

void on_dance_1(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LGUI(KC_P));
        tap_code16(LGUI(KC_P));
        tap_code16(LGUI(KC_P));
    }
    if(state->count > 3) {
        tap_code16(LGUI(KC_P));
    }
}

void dance_1_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[1].step = dance_step(state);
    switch (dance_state[1].step) {
        case SINGLE_TAP: register_code16(LGUI(KC_P)); break;
        case DOUBLE_TAP: register_code16(LGUI(LSFT(KC_P))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LGUI(KC_P)); register_code16(LGUI(KC_P));
    }
}

void dance_1_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[1].step) {
        case SINGLE_TAP: unregister_code16(LGUI(KC_P)); break;
        case DOUBLE_TAP: unregister_code16(LGUI(LSFT(KC_P))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LGUI(KC_P)); break;
    }
    dance_state[1].step = 0;
}
void on_dance_2(tap_dance_state_t *state, void *user_data);
void dance_2_finished(tap_dance_state_t *state, void *user_data);
void dance_2_reset(tap_dance_state_t *state, void *user_data);

void on_dance_2(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LGUI(KC_D));
        tap_code16(LGUI(KC_D));
        tap_code16(LGUI(KC_D));
    }
    if(state->count > 3) {
        tap_code16(LGUI(KC_D));
    }
}

void dance_2_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[2].step = dance_step(state);
    switch (dance_state[2].step) {
        case SINGLE_TAP: register_code16(LGUI(KC_D)); break;
        case DOUBLE_TAP: register_code16(LGUI(LSFT(KC_D))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LGUI(KC_D)); register_code16(LGUI(KC_D));
    }
}

void dance_2_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[2].step) {
        case SINGLE_TAP: unregister_code16(LGUI(KC_D)); break;
        case DOUBLE_TAP: unregister_code16(LGUI(LSFT(KC_D))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LGUI(KC_D)); break;
    }
    dance_state[2].step = 0;
}
void on_dance_3(tap_dance_state_t *state, void *user_data);
void dance_3_finished(tap_dance_state_t *state, void *user_data);
void dance_3_reset(tap_dance_state_t *state, void *user_data);

void on_dance_3(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LALT(KC_1));
        tap_code16(LALT(KC_1));
        tap_code16(LALT(KC_1));
    }
    if(state->count > 3) {
        tap_code16(LALT(KC_1));
    }
}

void dance_3_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[3].step = dance_step(state);
    switch (dance_state[3].step) {
        case SINGLE_TAP: register_code16(LALT(KC_1)); break;
        case DOUBLE_TAP: register_code16(LALT(LSFT(KC_1))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LALT(KC_1)); register_code16(LALT(KC_1));
    }
}

void dance_3_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[3].step) {
        case SINGLE_TAP: unregister_code16(LALT(KC_1)); break;
        case DOUBLE_TAP: unregister_code16(LALT(LSFT(KC_1))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LALT(KC_1)); break;
    }
    dance_state[3].step = 0;
}
void on_dance_4(tap_dance_state_t *state, void *user_data);
void dance_4_finished(tap_dance_state_t *state, void *user_data);
void dance_4_reset(tap_dance_state_t *state, void *user_data);

void on_dance_4(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LALT(KC_2));
        tap_code16(LALT(KC_2));
        tap_code16(LALT(KC_2));
    }
    if(state->count > 3) {
        tap_code16(LALT(KC_2));
    }
}

void dance_4_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[4].step = dance_step(state);
    switch (dance_state[4].step) {
        case SINGLE_TAP: register_code16(LALT(KC_2)); break;
        case DOUBLE_TAP: register_code16(LALT(LSFT(KC_2))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LALT(KC_2)); register_code16(LALT(KC_2));
    }
}

void dance_4_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[4].step) {
        case SINGLE_TAP: unregister_code16(LALT(KC_2)); break;
        case DOUBLE_TAP: unregister_code16(LALT(LSFT(KC_2))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LALT(KC_2)); break;
    }
    dance_state[4].step = 0;
}
void on_dance_5(tap_dance_state_t *state, void *user_data);
void dance_5_finished(tap_dance_state_t *state, void *user_data);
void dance_5_reset(tap_dance_state_t *state, void *user_data);

void on_dance_5(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LALT(KC_3));
        tap_code16(LALT(KC_3));
        tap_code16(LALT(KC_3));
    }
    if(state->count > 3) {
        tap_code16(LALT(KC_3));
    }
}

void dance_5_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[5].step = dance_step(state);
    switch (dance_state[5].step) {
        case SINGLE_TAP: register_code16(LALT(KC_3)); break;
        case DOUBLE_TAP: register_code16(LALT(LSFT(KC_3))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LALT(KC_3)); register_code16(LALT(KC_3));
    }
}

void dance_5_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[5].step) {
        case SINGLE_TAP: unregister_code16(LALT(KC_3)); break;
        case DOUBLE_TAP: unregister_code16(LALT(LSFT(KC_3))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LALT(KC_3)); break;
    }
    dance_state[5].step = 0;
}
void on_dance_6(tap_dance_state_t *state, void *user_data);
void dance_6_finished(tap_dance_state_t *state, void *user_data);
void dance_6_reset(tap_dance_state_t *state, void *user_data);

void on_dance_6(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LALT(KC_4));
        tap_code16(LALT(KC_4));
        tap_code16(LALT(KC_4));
    }
    if(state->count > 3) {
        tap_code16(LALT(KC_4));
    }
}

void dance_6_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[6].step = dance_step(state);
    switch (dance_state[6].step) {
        case SINGLE_TAP: register_code16(LALT(KC_4)); break;
        case DOUBLE_TAP: register_code16(LALT(LSFT(KC_4))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LALT(KC_4)); register_code16(LALT(KC_4));
    }
}

void dance_6_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[6].step) {
        case SINGLE_TAP: unregister_code16(LALT(KC_4)); break;
        case DOUBLE_TAP: unregister_code16(LALT(LSFT(KC_4))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LALT(KC_4)); break;
    }
    dance_state[6].step = 0;
}
void on_dance_7(tap_dance_state_t *state, void *user_data);
void dance_7_finished(tap_dance_state_t *state, void *user_data);
void dance_7_reset(tap_dance_state_t *state, void *user_data);

void on_dance_7(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(LALT(KC_G));
        tap_code16(LALT(KC_G));
        tap_code16(LALT(KC_G));
    }
    if(state->count > 3) {
        tap_code16(LALT(KC_G));
    }
}

void dance_7_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[7].step = dance_step(state);
    switch (dance_state[7].step) {
        case SINGLE_TAP: register_code16(LALT(KC_G)); break;
        case DOUBLE_TAP: register_code16(LALT(LSFT(KC_G))); break;
        case DOUBLE_SINGLE_TAP: tap_code16(LALT(KC_G)); register_code16(LALT(KC_G));
    }
}

void dance_7_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[7].step) {
        case SINGLE_TAP: unregister_code16(LALT(KC_G)); break;
        case DOUBLE_TAP: unregister_code16(LALT(LSFT(KC_G))); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(LALT(KC_G)); break;
    }
    dance_state[7].step = 0;
}

tap_dance_action_t tap_dance_actions[] = {
        [DANCE_0] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_0, dance_0_finished, dance_0_reset),
        [DANCE_1] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_1, dance_1_finished, dance_1_reset),
        [DANCE_2] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_2, dance_2_finished, dance_2_reset),
        [DANCE_3] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_3, dance_3_finished, dance_3_reset),
        [DANCE_4] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_4, dance_4_finished, dance_4_reset),
        [DANCE_5] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_5, dance_5_finished, dance_5_reset),
        [DANCE_6] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_6, dance_6_finished, dance_6_reset),
        [DANCE_7] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_7, dance_7_finished, dance_7_reset),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_LGUI(SS_TAP(X_A))SS_DELAY(100)  SS_LALT(SS_LCTL(SS_LGUI(SS_TAP(X_F)))));
    }
    break;
    case ST_MACRO_1:
    if (record->event.pressed) {
      SEND_STRING(SS_LGUI(SS_TAP(X_C))SS_DELAY(100)  SS_LALT(SS_LCTL(SS_LGUI(SS_TAP(X_S)))));
    }
    break;
    case ST_MACRO_2:
    if (record->event.pressed) {
      SEND_STRING(SS_LGUI(SS_TAP(X_A))SS_DELAY(100)  SS_LALT(SS_LCTL(SS_LGUI(SS_TAP(X_G)))));
    }
    break;
    case MAC_SIRI:
      HCS(0xCF);

    case DUAL_FUNC_0:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_C);
        } else {
          unregister_code16(KC_C);
        }
      } else {
        if (record->event.pressed) {
          register_code16(LCTL(KC_C));
        } else {
          unregister_code16(LCTL(KC_C));
        }  
      }  
      return false;
    case DUAL_FUNC_1:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_R);
        } else {
          unregister_code16(KC_R);
        }
      } else {
        if (record->event.pressed) {
          register_code16(LCTL(KC_R));
        } else {
          unregister_code16(LCTL(KC_R));
        }  
      }  
      return false;
    case DUAL_FUNC_2:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(LALT(LGUI(KC_UP)));
        } else {
          unregister_code16(LALT(LGUI(KC_UP)));
        }
      } else {
        if (record->event.pressed) {
          register_code16(LALT(LGUI(LSFT(KC_UP))));
        } else {
          unregister_code16(LALT(LGUI(LSFT(KC_UP))));
        }  
      }  
      return false;
    case RGB_SLD:
        if (record->event.pressed) {
            rgblight_mode(1);
        }
        return false;
    case HSV_189_246_255:
        if (record->event.pressed) {
            rgblight_mode(1);
            rgblight_sethsv(189,246,255);
        }
        return false;
    case HSV_0_0_255:
        if (record->event.pressed) {
            rgblight_mode(1);
            rgblight_sethsv(0,0,255);
        }
        return false;
  }
  return true;
}

