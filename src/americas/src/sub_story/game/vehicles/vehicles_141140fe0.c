#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141100.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141140fe0(struct s_141140fe0_0 *a1, uint8_t a2)
{
    uint128_t v1, v2, v4, v7, v8, v9, v10, v11, v12, v13;
    float v3;
    bool v5;
    struct s_141140fe0_32 *v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((((uint8_t)sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156)) ^ 1) | a2) == 0) {
        local_38 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_38, &local_28);
        v1 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 1760));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = *(float_u *)&g_14a9ad7c8;
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        a1->f0x6f0_8 = v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v5 = a2 != 0;
        if (v5 || a1->f0x6f1_8 == 0) {
            v6 = (struct s_141140fe0_32 *)a1->f0x8_64;
            v7 = *(uint128_t *)((void *)v6 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)((void *)a1 + 1760) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v9 = *(uint128_t *)((void *)v6 + 80);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)((void *)a1 + 1744) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            a1->f0x6f0_8 = 1;
            if (v5) {
                a1->f0x6f1_8 = 1;
            }
        }
    }
    return;
}
