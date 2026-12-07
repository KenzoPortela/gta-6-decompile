#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97dc0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c290.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c360.h"

void sub_141b97cf0(struct class_1463c0050 *a1, struct s_141b97dc0_0 *a2)
{
    uint64_t v1, v2, v4, v5, v8, v9;
    float v3, v6, v7;

    sub_144ecf9d0(a1);
    v1 = sub_1412a8910(a1, 1, 1);
    v2 = a1->f0x518_64;
    if (((((uint8_t)v2 & 0x20) == 0) | ((uint8_t)v1 ^ 1)) == 0) {
        sub_14588c360(a1, a2);
        v3 = 4.5777764e-5f;
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v2 = a1->f0x518_64;
        v6 = f32_fma(v3, (float)(int32_t)((uint32_t)v5 & 0x7fff), 1.5f);
    } else if ((int8_t)a1->f0x500_8 > -1) {
        v6 = 1.0f;
    } else {
        sub_14588c290(a1, a2);
        v7 = 0.00010681478f;
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v2 = a1->f0x518_64;
        v6 = f32_fma(v7, (float)(int32_t)((uint32_t)v9 & 0x7fff), 1.5f);
    }
    a1->f0x25c_f32 = v6;
    if (!((v2 >> 26) & 1)) {
        a1->f0x518_64 = v2 | 0x4000000;
    }
    sub_144ecf9b0(); return;
}
