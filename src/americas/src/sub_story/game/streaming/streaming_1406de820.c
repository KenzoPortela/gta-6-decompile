#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"

float sub_1406de820(struct s_1406de820_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v15, v16;
    uint128_t v6, v13, v14;

    v1 = as_f32(a7);
    v2 = as_f32(a8);
    v3 = as_f32(a9);
    v4 = as_f32(a10);
    v5 = as_f32(a5);
    v6 = a6;
    v7 = as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * f32_min_x86(1.0f, v5);
    if (!(a4 > 0.0f)) {
        v8 = a3;
    } else {
        v8 = f32_max_x86(as_f32((uint32_t)as_u128(powf(v7, 0.4f))) / a4, a3);
    }
    v9 = v8 * as_f32((uint32_t)a2 & 0x7fffffff);
    v10 = f32_max_x86(v9 * v9 * f32_sqrt(v9), 0.0f);
    v11 = f32_min_x86(v7, v10) * v3;
    v12 = v4 * f32_max_x86(0.0f, v5 + -1.0f) * f32_max_x86(0.0f, v10 - v7);
    v13 = v_shuffle32x4(v6, a2, 0, 4, 2, 3);
    v14 = v_select32x4(v_fcmp_olt32x4(0, v13), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v13, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v16 = v15 * v1 * v12;
    a1->f0x0_f32 = f32_fma(v11, v2 * as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v14) == v15) & as_u32(v15)), v16);
    a1->f0x4_f32 = v12 + v11;
    a1->f0x8_f32 = v7;
    a1->f0xc_f32 = v11;
    a1->f0x10_f32 = v16;
    return v16;
}
