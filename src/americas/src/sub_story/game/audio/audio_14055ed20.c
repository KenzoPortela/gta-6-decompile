#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055ed20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d10.h"

void sub_14055ed20(uint32_t a1, uint32_t a2)
{
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_14055ed40(*(uint32_u *)&g_149f13f40, a1, a2); return;
}

void sub_14055ed40(uint32_t a1, int32_t a2, int32_t a3)
{
    uint8_t v1;
    struct s_14055ed40_33 *v2;
    int32_t v3, v4, v5, v6, v8, v9;
    uint32_t v7, v10, v12;
    void *v11;
    uint64_t v13, v14;
    uint8_t local_a8[9];
    uint8_t local_89[89];

    sub_1425a1ea0(*(uint8_t *)&g_149e68a1d);
    if (*(uint8_t *)&g_149e68a1c != 1) {
        return;
    }
    v1 = *(uint8_t *)&g_14aa31a80;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_89[65] = (void *)sub_14043c940;
    *(ptr_u *)&local_89[73] = (void *)sub_140004380;
    v2->f0x7ac_8 = 1;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    v3 = *(uint32_u *)&g_149e645dc;
    v4 = v3 / a2;
    v5 = v3 % a2;
    v6 = (v5 < a3 ? v5 : a3) + v4 * a3;
    v7 = (v5 > a3) + (uint32_t)v4 + v6;
    sub_141a9b770(local_a8, &g_14764b4d8, 1);
    v8 = v6 != -1 ? v6 : 0;
    if (v7 != -1) {
        v9 = v7;
    } else {
        v9 = *(uint32_u *)&g_149e645dc;
    }
    if (v8 < v9) {
        v10 = v8;
        do {
            v11 = (void *)g_149e5b5d0 + ((uint32_t)*(uint16_u *)(g_149e645e0 + ((uint64_t)v10 << 1)) << 4);
            if (*(uint64_u *)v11 != 0) {
                sub_1450d8d10(v11, a1, v1);
            }
            v12 = v10 + 1;
            v10 = v12;
        } while ((uint32_t)v9 != v10);
    }
    v13 = (uint64_t)local_89 & 0xfffffffffffffff0;
    sub_1404fa330(&g_14764b4d8, 0);
    if (*(uint8_t *)&local_a8[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_a8);
    }
    ((fn_t)*(uint64_u *)&local_89[65])(v13);
    v14 = *(uint64_u *)&local_89[81];
    if (v14 != 0) {
        ((fn_t)v14)(v13);
    }
    return;
}
