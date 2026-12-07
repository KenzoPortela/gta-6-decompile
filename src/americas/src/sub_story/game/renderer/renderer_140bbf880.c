#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbfb40.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"

void sub_140bbf880(struct s_140bbf880_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;
    struct s_144e7de50_0 *v5;
    float v6, v8, v12, v20;
    struct s_140bbf880_34 *v7;
    struct s_140bbf880_32 *v9;
    struct s_14026e160_1 *v10;
    struct s_140bbf880_33 *v11;
    struct s_14026e160_1 *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    a1->f0x208_64 = v_fmax_x86_32x4((uint128_t)a1->f0x208_64, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(as_f32(a5) * 0.1f), 0x3f80000000000000, 0, 5, 6, 7), v_shuffle32x4(insert128(0x40a00000, as_u32(f32_min_x86(f32_fma(as_f32(a7), 5.0f, -0.049999997f), 1.0f)), 0, 32), a3, 0, 4, 2, 3)));
    a1->f0x210_f32 = f32_max_x86(a1->f0x210_f32, a4);
    v2 = sub_140bbfb40(a1->f0x40_64);
    v3 = (uint32_t)sub_140bbfb40(a1->f0x140_64);
    v4 = (int32_t)v2 > v3 ? (uint32_t)v2 : (uint32_t)v3;
    if (v4 > -1) {
        v5 = (struct s_144e7de50_0 *)sub_1409425e0(*(uint64_u *)((void *)a1 + ((uint32_t)((int32_t)v2 < v3) << 8) + 64));
        if (v5 == NULL) {
            v6 = 1.0f;
        } else {
            v7 = (struct s_140bbf880_34 *)sub_144e7de50(v5, 0xffffffff);
            if (v7 == NULL) {
                v6 = 1.0f;
            } else {
                v8 = v7->f0xe8_f32;
                v6 = (1.0f - v8) * (float)v4 / (float)(int32_t)(uint32_t)v7->f0xec_8 + v8;
            }
        }
    } else {
        v6 = 1.0f;
    }
    a1->f0x278_f32 = f32_fma(v6, as_f32((uint32_t)a2), a1->f0x278_f32);
    a1->f0x224_32 = v1;
    v9 = (struct s_140bbf880_32 *)a1->f0x40_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_14026e160_1 *)v9->f0x38_64;
    }
    v11 = (struct s_140bbf880_33 *)a1->f0x140_64;
    if (v11 == NULL) {
        v12 = 0.0f;
    } else {
        v13 = (struct s_14026e160_1 *)v11->f0x38_64;
        if (v13 == NULL) {
            v12 = 0.0f;
        } else {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v14);
            sub_14026e160(&local_58, v13, (uint32_t)(uint16_t)v14 | 0x10000);
            v15 = local_58;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
        }
    }
    if (v10 == NULL) {
        v20 = 0.0f;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
        sub_14026e160(&local_68, v10, (uint32_t)(uint16_t)v21 | 0x10000);
        v22 = local_68;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v20 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25));
    }
    a1->f0x204_f32 = f32_max_x86(a1->f0x204_f32, f32_max_x86(v20, v12));
    a1->f0x2a8_8 = 1;
    a1->f0x298_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2a9_8 = 0;
    return;
}
