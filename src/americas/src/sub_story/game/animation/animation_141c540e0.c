#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_141c540e0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_14026e850_1 *v3;
    uint128_t v5, v6, v7;
    uint128_t local_38;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        *(uint128_t *)a2 = 0;
    } else {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            *(uint128_t *)a2 = 0;
        } else {
            if ((uint16_t)(a1 >> 32) != 0xfffe) {
                if ((uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a1 >> 32)) == 0xffff) {
                    *(uint128_t *)a2 = 0;
                    return;
                }
                v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                if (*(uint16_u *)(v4 + 8) != (uint16_t)(a1 >> 16)) {
                    *(uint128_t *)a2 = 0;
                    return;
                }
                v3 = *(ptr_u *)v4;
                if (v3 == NULL) {
                    *(uint128_t *)a2 = 0;
                    return;
                }
            }
            v5 = *(uint128_t *)a3;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_38 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
            sub_14026e850(a2, v3, a1, &local_38, (uint32_t)(uint16_t)v6 | 0x10000);
        }
    }
    return;
}
