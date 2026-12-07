#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440538b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"

float sub_1440538b0(struct s_1440538b0_0 *a1)
{
    uint128_t xmm3;
    uint8_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12;
    uint128_t v11;
    int32_t v13, v14, v15, v16, v17, v18;

    v1 = a1->f0x0_8;
    v2 = a1->f0x1_8;
    v3 = (float)(int32_t)(uint32_t)a1->f0x2_8;
    v4 = v3 * 0.003921569f;
    if (0.0f >= v4) {
        v5 = 0.0f;
    } else if (0.04045f >= v4) {
        v5 = v3 * 0.000303527f;
    } else if (!(1.0f >= v4)) {
        v5 = 1.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(powf(f32_fma(v3, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v6 = (float)(int32_t)(uint32_t)v2;
    v7 = v6 * 0.003921569f;
    if (0.0f >= v7) {
        v8 = 0.0f;
    } else if (0.04045f >= v7) {
        v8 = v6 * 0.000303527f;
    } else if (!(1.0f >= v7)) {
        v8 = 1.0f;
    } else {
        v8 = as_f32((uint32_t)as_u128(powf(f32_fma(v6, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v9 = (float)(int32_t)(uint32_t)v1;
    v10 = v9 * 0.003921569f;
    if (0.0f >= v10) {
        v11 = 0;
        v12 = f32_fma(255.0f, as_f32((uint32_t)v11), 0.5f);
        v13 = f32_to_i32_trunc(f32_fma(255.0f, v5, 0.5f));
        v14 = f32_to_i32_trunc(f32_fma(255.0f, v8, 0.5f));
        v15 = f32_to_i32_trunc(v12);
        v16 = v13 > 254 ? 255 : v13;
        v17 = v14 > 254 ? 255 : v14;
        v18 = v15 < 255 ? v15 : 255;
        a1->f0x4_32 = (uint32_t)(((~(v16 >> 31) & v16) << 16) | (((~(v17 >> 31) & v17) << 8) | (~(v18 >> 31) & v18))) | 0xff000000;
        return v12;
    }
    if (0.04045f >= v10) {
        v11 = insert128(xmm3, as_u32(v9 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v10)) {
        v11 = 0x3f800000;
    } else {
        v11 = powf(f32_fma(v9, 0.003717127f, 0.052132703f), 2.4f);
    }
    v12 = f32_fma(255.0f, as_f32((uint32_t)v11), 0.5f);
    v13 = f32_to_i32_trunc(f32_fma(255.0f, v5, 0.5f));
    v14 = f32_to_i32_trunc(f32_fma(255.0f, v8, 0.5f));
    v15 = f32_to_i32_trunc(v12);
    v16 = v13 > 254 ? 255 : v13;
    v17 = v14 > 254 ? 255 : v14;
    v18 = v15 < 255 ? v15 : 255;
    a1->f0x4_32 = (uint32_t)(((~(v16 >> 31) & v16) << 16) | (((~(v17 >> 31) & v17) << 8) | (~(v18 >> 31) & v18))) | 0xff000000;
    return v12;
}
