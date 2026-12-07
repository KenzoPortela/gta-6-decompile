#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140046000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"

void sub_140046000(struct class_1465fa3f0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x1e_8 + 1;
    a1->f0x1e_8 = v1;
    if (v1 >= (uint8_t)f32_to_i32_trunc(*(float_u *)(g_149ae8920 + ((uint64_t)*(uint8_t *)&g_149ae892c << 2)))) {
        a1->f0x1f_8 = 1;
    }
    return;
}
