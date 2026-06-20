# Ferris Sweep Keymap

Colemak-DH, 34 keys, 4 layers. QMK firmware for the Ferris Sweep.

## Layout

- **Homerow mods:** GACS order (index→GUI, middle→Alt, ring→Ctrl, pinky→Shift), mirrored on both hands across all layers
- **Thumbs:** layer-tap on 3 of 4 — right outer is plain `Backspace` so it can be held and auto-repeat
- **Combos:** `Q+W` → Esc, `P+B` → `~`

## Layers

### Base — Colemak-DH

```
q  w  f  p  b        j  l  u  y  '
A  R  S  T  g        m  N  E  I  O
z  x  c  d  v        k  h  ,  .  /
      SPC TAB      ENT BSPC
```

Lowercase = plain key. Uppercase = homerow mod (hold for modifier, tap for letter).  
Thumbs: `SPC`/`TAB` = hold for Symbol/Number layer. `ENT` = hold for Nav layer. `BSPC` = plain.

### Symbol (hold SPC)

```
!  @  #  $  %        ^  &  *  -  =
`  ·  \  ·  {        }  ·  |  ·  ~
·  ·  ·  ·  [        ]  ·  ·  ·  ·
      ·  ·          (  )
```

`·` = homerow mod with no tap output. Brackets stack in the stretch columns (`%/{/[` left, `^/}/]` right).

### Number (hold TAB)

```
·  ·  ·  ·  ·        [  7  8  9  ]
H  J  K  L  ·        /  4  5  6  \
·  ·  ·  ·  ·        ;  1  2  3  '
      ·  ·          ·  ·
```

Left hand: vim `hjkl` on homerow for muscle memory. Right hand: numpad layout.

### Navigation (hold ENT)

```
·  ·  ·  ·  ·       PgU Hom  ↑  End  ·
·  ·  ·  ·  ·       PgD  ←   ↓   →   ·
·  ·  ·  ·  ·        ·   ·   ·   ·   ·
      ·  ·          ·  ·
```

Left homerow = GACS mods (hold). Right homerow arrows double as mods when held (e.g. hold `←` = GUI). Left half reserved for window manager binds.

## Installation

1. Clone [QMK firmware](https://github.com/qmk/qmk_firmware) and [set up your environment](https://docs.qmk.fm/newbs_getting_started)
2. Copy this directory to `keyboards/ferris/keymaps/<your-name>/`
3. Compile and flash:

```bash
qmk compile -kb ferris/sweep -km <your-name>
qmk flash -kb ferris/sweep -km <your-name>
```

## Tuning

| Setting | Value | Notes |
|---|---|---|
| `TAPPING_TERM` | 250ms | Hold threshold for mod-taps and layer-taps |
| `QUICK_TAP_TERM` | 0 | Disables tap-then-hold repeat on layer keys |
| `IGNORE_MOD_TAP_INTERRUPT` | on | Prevents mods firing during fast key rolls |
| `COMBO_TERM` | 50ms | Window for chord combos |
