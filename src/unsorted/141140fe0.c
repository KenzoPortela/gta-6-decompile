#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141140fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/141141100.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_141140fe0(struct s_141140fe0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141140fe0_32 *v3;
    uint128_t v4, v5, v7, v9, v10, v11, v12, v13, v14, v15;
    float v6;
    bool v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = ((uint8_t)v1 ^ 1) | a2;
    if (v2 == 0) {
        v3 = (struct s_141140fe0_32 *)a1->f0x8_64;
        local_38 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 1760));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)&g_14a9ad7c8;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        a1->f0x6f0_8 = v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    } else {
        v8 = a2 != 0;
        if (v8 || a1->f0x6f1_8 == 0) {
            v3 = (struct s_141140fe0_32 *)a1->f0x8_64;
            v9 = *(uint128_t *)((void *)v3 + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)((void *)a1 + 1760) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            v11 = *(uint128_t *)((void *)v3 + 80);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)((void *)a1 + 1744) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            a1->f0x6f0_8 = 1;
            if (v8) {
                a1->f0x6f1_8 = 1;
            }
        } else {
            v3 = (struct s_141140fe0_32 *)((v1 & 0xffffffffffffff00) | v2);
        }
    }
    return (uint64_t)v3;
}
