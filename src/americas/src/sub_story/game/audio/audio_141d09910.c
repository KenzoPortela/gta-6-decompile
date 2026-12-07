#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d09910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_1414342f0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/audio/audio_143329bb0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_141d09910(struct s_141d09910_0 *a1, struct s_141d09910_1 *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v2, v3, v13;
    float v4;
    uint128_t v5;
    struct s_141d09910_32 *v6;
    struct s_140d6ce60_0 *v7;
    uint32_t v8, v9, v11;
    uint64_t v10;
    struct s_141d09910_33 *v12;

    v1 = a1->f0x111_8;
    v2 = a1->f0x24_8;
    v3 = a1->f0x112_8;
    if ((v2 | (uint8_t)a3 | ((v1 & v3) ^ 1)) == 0) {
        v4 = a1->f0xe8_f32;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(a1->f0xe0_32, a1->f0xe4_32, __noarg, a4,   &v5);
        a3 = (uint32_t)a3;
        if (v4 - as_f32((uint32_t)v5) > 2.2f) {
            sub_141d09ac0(a1->f0x128_8);
            a1->f0x24_8 = 1;
            v6 = (struct s_141d09910_32 *)sub_1451e6790(a2->f0x9c_32);
            if (v6 == NULL) goto L_b6;
            v7 = (struct s_140d6ce60_0 *)v6->f0x10_64;
            if (sub_14146d7d0(v7) == 0) goto L_b6;
            v8 = *(uint32_u *)&g_14abbef40;
            if (v8 - (uint32_t)sub_140d6ce60(v7) > 1000) goto L_b6;
            a1->f0x26_8 = 1;
            goto L_b6;
        }
    }
    if (v2 == 0) {
        return;
    }
L_b6:
    v9 = a2->f0x9c_32;
    v10 = sub_1414342f0(v9);
    if (v10 == 0) {
        v11 = v9;
    } else if (a1->f0x25_8 == 0) {
        sub_143329d20(v10, a1->f0x128_8);
        a1->f0x25_8 = 1;
        v11 = a2->f0x9c_32;
    } else {
        v11 = v9;
    }
    v12 = (struct s_141d09910_33 *)sub_144eda820(v11);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = (v12->f0x15_8 & 0x40) >> 6;
    }
    if ((uint8_t)a3 == 0) {
        if ((v13 | v3 | v1 | (v10 != 0)) != 0) {
            return;
        }
    }
    a1->f0x24_16 = 0;
    a1->f0x26_8 = 0;
    sub_141d09ad0(a1->f0x128_8); return;
}

void sub_141d09ac0(uint8_t a1)
{
    if (a1 == 0) {
        sub_143329f00(); return;
    }
    return;
}

void sub_141d09ad0(uint8_t a1)
{
    if (a1 == 0) {
        sub_143329d40(); return;
    }
    return;
}
