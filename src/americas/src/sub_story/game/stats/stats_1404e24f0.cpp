#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"

float class_1463249b0::vf12()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v13;
    float v8, v9, v12, v14;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = this->f0x30_f32;
    v13 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3);
    v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 3, 4, 5));
    return f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)), 2.0f, v12 * 3.1415927f * f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) * v12;
}
