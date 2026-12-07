#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b78b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int32_t sub_145b78b90(struct class_1466bf460 *a1, struct s_145b78b90_1 *a2)
{
    struct s_145b78b90_32 *v1, *v11, *v13;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t v7;
    float v8, v10;
    void *v9, *v14;
    uint64_t v12;

    if (__builtin_expect(!!((a1->f0x2d6_8 & 8) != 0), 0)) {
        v1 = (struct s_145b78b90_32 *)a1->f0x298_64;
        if (v1->f0x430_32 == 1) {
            v2 = *(uint128_t *)((void *)a2 + 80);
            v1->f0x430_32 = 2;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            *(uint128_t *)((void *)v1 + 1104) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fadd32x4(v2, v2), *(uint128_u *)((void *)v1 + 1088));
            v7 = (a1->f0x2d6_8 & 8) == 0;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 1;
    }
    v8 = a1->f0x1d4_f32;
    v9 = (void *)a1->f0x290_64;
    if (v7 != 0) {
        v10 = v8;
    } else {
        v10 = f32_max_x86(v8, 5.0f);
    }
    v11 = (struct s_145b78b90_32 *)a1->f0x298_64;
    v12 = VCALL(v9, 8)(v9, a2, (void *)v11 + 1088, v11->f0x430_32, v10, 1);
    if ((uint8_t)v12 != 0) {
        v13 = (struct s_145b78b90_32 *)a1->f0x298_64;
        *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)((void *)v13 + 2112);
        a1->f0x2c0_64 = 0;
        a1->f0x2d6_8 = (v13->f0x435_8 << 1) | (a1->f0x2d6_8 & 0xfd);
        v14 = (void *)sub_144eb3550(a2->f0x9c_32);
        if (v14 != NULL) {
            sub_14505a930(v14, 5, 0);
        }
    }
    return v12;
}
