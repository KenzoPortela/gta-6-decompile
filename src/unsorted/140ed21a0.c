#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed21a0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140ed2310.h"

int32_t sub_140ed21a0(struct s_140ed21a0_0 *a1, struct s_140ed21a0_1 *a2)
{
    uint64_t rax;
    void *v1, *v7;
    uint8_t v2;
    uint32_t v3, v8;
    float v4, v10, v11;
    struct s_140ed21a0_32 *v5;
    int32_t v6, v12;
    uint128_t v9, v13, v14, v15;
    uint128_t local_88;

    v1 = (void *)a1 + 112;
    *(uint128_t *)v1 = 0;
    v2 = a2->f0x30_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 4) {
        v4 = 1.0f;
    } else if ((*(uint8_t *)(a1->f0x90_64 + 144) & 1) != 0) {
        v4 = 0.5f;
    } else if (v2 == 2) {
        v4 = 1.0f;
    } else {
        v4 = 0.0f;
    }
    if (1e-6f > v4 || 1e-6f > a1->f0xa4_f32) {
        return v3;
    }
    v5 = (struct s_140ed21a0_32 *)a1->f0x90_64;
    v6 = v5->f0x4c_32;
    if (v6 >= 1) {
        v7 = (void *)a1->f0x0_64;
        v8 = 0;
        v9 = 0;
        v10 = 0.0f;
        v3 = v6;
        for (;;) {
            v11 = *(float_u *)(v7 + ((uint64_t)(v8 >> 2) << 4) + ((uint64_t)(v8 & 3) << 2));
            if (v11 > 1e-6f) {
                sub_140ed2310(v5, &local_88, v8);
                v9 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_88, v9);
                *(uint128_t *)v1 = v9;
                v3 = v5->f0x4c_32;
                v10 = v11 + v10;
            }
            v12 = v8 + 1;
            if (v12 >= (int32_t)v3) {
                v13 = (uint128_t)as_u32(f32_max_x86(v10, 1e-6f));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rcpps(v14);
                *(uint128_t *)v1 = v_fmul32x4(v_fmul32x4(v9, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
                return v3;
            }
            v8 = v12;
        }
    }
    v10 = 0.0f;
    v9 = 0;
    v3 = v6;
    v13 = (uint128_t)as_u32(f32_max_x86(v10, 1e-6f));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(v14);
    *(uint128_t *)v1 = v_fmul32x4(v_fmul32x4(v9, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
    return v3;
}
