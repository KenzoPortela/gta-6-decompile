#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"

void sub_140c8eef0(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    struct s_140c8eef0_32 *v3;
    float v4, v5, v7, v8, v10, v11, v12;
    uint128_t v6, v9, v15;
    int32_t v13, v14;

    v1 = *(uint32_u *)&g_14ab3ccd8;
    if (v1 == 0) {
        v2 = 0xff000000;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab3ccd0 + ((uint64_t)(a2 % v1) << 3));
        for (;;) {
            if (v3 == NULL) {
                v2 = 0xff000000;
                break;
            }
            if (v3->f0x0_32 == a2) {
                v2 = ((f32_to_i32_trunc(v3->f0x18_f32) & 0xff) << 16) | (((f32_to_i32_trunc(v3->f0x14_f32) & 0xff) << 8) | (f32_to_i32_trunc(v3->f0x10_f32) & 0xff));
                break;
            }
            v3 = (struct s_140c8eef0_32 *)v3->f0x20_64;
        }
    }
    v4 = (float)(int32_t)((v2 >> 16) & 0xff);
    v5 = v4 * 0.003921569f;
    if (0.0f >= v5) {
        v6 = 0;
    } else if (0.04045f >= v5) {
        v6 = insert128(xmm0, as_u32(v4 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v5)) {
        v6 = 0x3f800000;
    } else {
        v6 = powf(f32_fma(v4, 0.003717127f, 0.052132703f), 2.4f);
        a4 = __clobbered_xmm3;
    }
    v7 = (float)(int32_t)(uint32_t)(uint8_t)(v2 >> 8);
    v8 = v7 * 0.003921569f;
    if (0.0f >= v8) {
        v9 = 0;
    } else if (0.04045f >= v8) {
        v9 = insert128(a4, as_u32(v7 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v8)) {
        v9 = 0x3f800000;
    } else {
        v9 = powf(f32_fma(v7, 0.003717127f, 0.052132703f), 2.4f);
    }
    v10 = (float)(int32_t)(uint32_t)(uint8_t)v2;
    v11 = v10 * 0.003921569f;
    if (__builtin_expect(!!(0.0f >= v11), 0)) {
        v12 = 0.0f;
        v13 = f32_to_i32_trunc(f32_fma(v12, 255.0f, 0.5f));
        v14 = v13 < 255 ? v13 : 255;
        v15 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v9, v6, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        *(uint32_u *)a1 = (uint32_t)(v15 | v_shuffle32x4(v15, v15, 1, 1, 1, 1)) | (~(v14 >> 31) & v14);
        return;
    }
    if (0.04045f >= v11) {
        v12 = v10 * 0.000303527f;
    } else if (!(1.0f >= v11)) {
        v12 = 1.0f;
    } else {
        v12 = as_f32((uint32_t)as_u128(powf(f32_fma(v10, 0.003717127f, 0.052132703f), 2.4f)));
    }
    v13 = f32_to_i32_trunc(f32_fma(v12, 255.0f, 0.5f));
    v14 = v13 < 255 ? v13 : 255;
    v15 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v9, v6, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    *(uint32_u *)a1 = (uint32_t)(v15 | v_shuffle32x4(v15, v15, 1, 1, 1, 1)) | (~(v14 >> 31) & v14);
    return;
}
