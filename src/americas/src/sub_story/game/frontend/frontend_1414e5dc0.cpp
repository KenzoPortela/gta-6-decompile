#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e5dc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

int8_t class_1463e3180::vf4()
{
    sub_1414e5dd0(this);
    return 1;
}

void sub_1414e5dd0(struct class_1463e3180 *a1)
{
    uint128_t xmm3;
    uint32_t v1, v17;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    int32_t v11, v12, v13, v14, v15, v16;
    uint32_t local_3c;

    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 12), &local_3c);
    v1 = local_3c;
    v2 = (float)(int32_t)((v1 >> 16) & 0xff);
    v3 = v2 * 0.003921569f;
    if (0.0f >= v3) {
        v4 = 0.0f;
    } else if (0.04045f >= v3) {
        v4 = v2 * 0.000303527f;
    } else if (!(1.0f >= v3)) {
        v4 = 1.0f;
    } else {
        v4 = as_f32((uint32_t)as_u128(powf(f32_fma(v2, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v5 = (float)(int32_t)(uint32_t)(uint8_t)(v1 >> 8);
    v6 = v5 * 0.003921569f;
    if (0.0f >= v6) {
        v7 = 0.0f;
    } else if (0.04045f >= v6) {
        v7 = v5 * 0.000303527f;
    } else if (!(1.0f >= v6)) {
        v7 = 1.0f;
    } else {
        v7 = as_f32((uint32_t)as_u128(powf(f32_fma(v5, 0.003717127f, 0.052132703f), 2.4f)));
        xmm3 = __clobbered_xmm3;
    }
    v8 = (float)(int32_t)(uint32_t)(uint8_t)v1;
    v9 = v8 * 0.003921569f;
    if (0.0f >= v9) {
        v10 = 0;
    } else if (0.04045f >= v9) {
        v10 = insert128(xmm3, as_u32(v8 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v9)) {
        v10 = 0x3f800000;
    } else {
        v10 = powf(f32_fma(v8, 0.003717127f, 0.052132703f), 2.4f);
    }
    v11 = f32_to_i32_trunc(f32_fma(255.0f, v4, 0.5f));
    v12 = f32_to_i32_trunc(f32_fma(255.0f, v7, 0.5f));
    v13 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v10), 0.5f));
    v14 = v11 > 254 ? 255 : v11;
    v15 = v12 > 254 ? 255 : v12;
    v16 = v13 < 255 ? v13 : 255;
    v17 = ((~(v14 >> 31) & v14) << 16) | ((~(v15 >> 31) & v15) << 8) | (~(v16 >> 31) & v16);
    a1->f0x28_32 = v17;
    a1->f0x2c_32 = v17;
    return;
}
