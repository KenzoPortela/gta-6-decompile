#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_1425a1ed0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"

void sub_140604510(uint32_t a1, uint32_t a2)
{
    uint8_t local_19;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_19, 0);
        sub_140604560(*(uint32_u *)&g_149f13f40, *(uint32_u *)&g_149e70d90, a1, a2);
        sub_144e52950(local_19);
    }
    return;
}

void sub_140604560(uint32_t a1, uint128_t a2, int32_t a3, int32_t a4)
{
    struct s_140604560_33 *v1;
    int32_t v2, v3, v4, v5, v7, v8;
    uint32_t v6, v9, v11;
    void *v10;
    uint64_t v12, v13;
    uint8_t local_b0[9];
    uint8_t local_91[89];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_91[65] = (void *)sub_14043c940;
    *(ptr_u *)&local_91[73] = (void *)sub_140004380;
    v1->f0x7ac_8 = 1;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    v2 = *(uint32_u *)&g_149e665ec;
    v3 = v2 / a3;
    v4 = v2 % a3;
    v5 = (v4 < a4 ? v4 : a4) + v3 * a4;
    v6 = (v4 > a4) + (uint32_t)v3 + v5;
    sub_141a9b770(local_b0, &g_14764b4d8, 1);
    v7 = v5 != -1 ? v5 : 0;
    if (v6 != -1) {
        v8 = v6;
    } else {
        v8 = *(uint32_u *)&g_149e665ec;
    }
    if (v7 < v8) {
        v9 = v7;
        do {
            v10 = (void *)g_149e5b5d0 + ((uint32_t)*(uint16_u *)(g_149e665f0 + ((uint64_t)v9 << 1)) << 4);
            if (*(uint64_u *)v10 != 0) {
                sub_1425a1ed0(v10, a1, a2);
            }
            v11 = v9 + 1;
            v9 = v11;
        } while ((uint32_t)v8 != v9);
    }
    v12 = (uint64_t)local_91 & 0xfffffffffffffff0;
    sub_1425a1ed0(&g_149e689f8, a1, a2);
    sub_1404fa330(&g_14764b4d8, 0);
    if (*(uint8_t *)&local_b0[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_b0);
    }
    ((fn_t)*(uint64_u *)&local_91[65])(v12);
    v13 = *(uint64_u *)&local_91[81];
    if (v13 != 0) {
        ((fn_t)v13)(v12);
    }
    return;
}
