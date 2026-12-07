#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_1453cf180.h"

void sub_145eb1860(struct s_145eb1860_0 *a1, uint8_t a2)
{
    struct s_145eb1860_32 *v1;
    uint32_t v2;
    uint16_t v3;
    float v4;

    v1 = (struct s_145eb1860_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x1c_32 = v2;
    v3 = v1->f0xb_16;
    if (v3 == 0) {
        a1->f0x20_32 = v2;
    } else {
        v4 = a1->f0x8_f32;
        if (!(v4 > 0.0f)) {
            a1->f0x20_32 = v2;
        } else {
            a1->f0x10_f32 = v4;
            a1->f0x20_32 = (a2 != 0 ? 250 : (uint32_t)v3) + v2;
        }
    }
    a1->f0x28_8 = 1;
    a1->f0x2c_8 = a2;
    return;
}
