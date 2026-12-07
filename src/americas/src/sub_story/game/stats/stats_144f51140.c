#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"

float sub_144f51140(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18;
    float v10, v12, v19;
    uint32_t v13;

    v1 = *(uint128_t *)(a1 + 128);
    v2 = *(uint128_t *)(a1 + 144);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v6);
    v10 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v6)));
    v11 = rsqrtps(v8);
    v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v8));
    if (__builtin_expect(!!(!(v12 >= v10) || !(v12 > 0.0f)), 0)) {
        if (__builtin_expect(!!(!(v10 > v12)), 0)) {
            v13 = 0;
        } else {
            v14 = *(uint128_t *)(a1 + 160);
            v15 = v_fmul32x4(v14, v14);
            v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = rsqrtps(v17);
            v19 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
            if (!(v19 > 0.0f)) {
                v13 = 0;
            } else {
                v13 = as_u32((v10 - v12) * 1.5f / (v19 - v12) + 1.0f);
            }
        }
    } else {
        v13 = as_u32(v10 / v12);
    }
    return as_f32(v13);
}
