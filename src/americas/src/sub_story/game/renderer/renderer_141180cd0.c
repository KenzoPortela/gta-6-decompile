#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/scene/scene_140bc6710.h"

void sub_141180cd0(struct s_141180cd0_0 *a1, float a2)
{
    float v1, v2, v3, v5, v6;
    bool v4;
    uint128_t v7, v8;

    sub_141180de0(a1);
    v1 = a1->f0x1a4_f32;
    v2 = a1->f0x18c_f32;
    v3 = v1 - a1->f0x198_f32;
    v4 = f32_unordered(v2, 0.0f);
    a1->f0x198_f32 = v1;
    if (f32_lessgreater(v2, 0.0f) || v4) {
        a1->f0x188_f32 = v2;
        a1->f0x18c_32 = 0;
    } else {
        v5 = v3 / a2;
        if (!(v5 >= 0.0f)) {
            v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -0.2f;
            a1->f0x188_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        } else {
            a1->f0x188_32 = 0;
        }
    }
    v7 = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), (uint128_t)as_u32(v1), 0, 4, 2, 3), 0x3dcccccd3e000000, 0xbe4ccccdbe800000);
    v8 = v_fcmp_uge32x4(v7, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    a1->f0x184_f32 = as_f32((uint32_t)v8) * as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 7, 7));
    return;
}

void sub_141180de0(struct s_141180de0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_141180de0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24;
    float v9, v10, v22, v23;
    uint128_t local_28;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x20_64;
        if (v1 == NULL) {
            v3 = *(ptr_u *)(v2 + 56);
            if (v3 == NULL || (v3->f0x1d_8 & 2) == 0) {
                v4 = 0;
                a1->f0x40_32 = v4;
                return;
            }
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            sub_14026e160(&local_28, v3, (uint32_t)(uint16_t)v5 | 0x10000);
            v6 = local_28;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            v4 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 57.295776f), 0, 32);
            a1->f0x40_32 = v4;
            return;
        }
    }
    v12 = *(uint128_t *)(v1 + 64);
    v13 = *(uint128_t *)(v2 + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), v_fmul32x4(v_fmul32x4(v13, v12), rsqrtps(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v20) > -1.0f)) {
        v4 = 0x43340000;
    } else {
        if (!(1.0f > as_f32((uint32_t)v20))) {
            v4 = 0;
            a1->f0x40_32 = v4;
            return;
        }
        v21 = acosf(v20);
        v22 = as_f32((uint32_t)v21) * 57.295776f;
        v4 = insert128(v21, as_u32(v22), 0, 32);
        if (!(v22 >= 120.0f)) {
            a1->f0x40_32 = v4;
            return;
        }
    }
    v23 = as_f32((uint32_t)v4) + -180.0f;
    v24 = insert128(v4, as_u32(v23), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = insert128(v24, as_u32(f32_max_x86(as_f32((uint32_t)v24), v23)), 0, 32);
    a1->f0x40_32 = v4;
    return;
}
