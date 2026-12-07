#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14138b5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/animation/animation_14138b9e0.h"
#include "americas/src/sub_story/game/scene/scene_143d13640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_14138b5e0(uint32_t a1, void *a2, uint128_t a3)
{
    struct s_14138b5e0_32 *v1;

    v1 = (struct s_14138b5e0_32 *)sub_140830b10(a1);
    if (v1 != NULL) {
        sub_14138b640(v1, a2, a3);
        if ((int8_t)v1->f0x10_8 <= -1) {
            if (*(float_u *)a2 > 0.0f) {
                *(uint32_u *)a2 = 0;
            }
        }
    }
    return;
}

void sub_14138b640(struct s_14138b640_0 *a1, void *a2, float a3)
{
    void *v1, *v6, *v8, *v23;
    struct s_14138b640_32 *v2;
    float v3, v32, v35, v36;
    uint64_t v4, v5, v17, v19;
    struct s_14138b640_33 *v7;
    uint128_t v9, v10, v11, v13, v15, v16, v24, v25, v26, v27, v28, v29, v30, v31, v34;
    uint8_t v12;
    int32_t v14;
    uint32_t v18, v21, v22;
    struct s_14138b640_35 *v20;
    bool v33;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14138b9e0(v1) != 0) {
        return;
    }
    if ((v2->f0x408_32 & 0x20) == 0) {
        return;
    }
    if (a1->f0xbc_16 == 0xffff) {
        return;
    }
    v3 = a1->f0xb8_f32;
    if (!(v3 > 5000.0f)) {
        v4 = a1->f0xbc_32;
    } else {
        a1->f0xbc_32 = 0xffffffff;
        v3 = 0.0f;
        v4 = 0xffffffff;
    }
    a1->f0xb8_f32 = v3 + a3;
    v5 = sub_144f4a800(v4);
    if (v5 == 0) {
        return;
    }
    v6 = v1 + 156;
    v7 = (struct s_14138b640_33 *)sub_144e2a320(*(uint32_u *)v6);
    v8 = v1 + 80;
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)(v1 + 112);
    sub_140a06c30(v7->f0x8_64, (uint8_t)v7->f0x14_32, local_118);
    v11 = *(uint128_t *)local_118;
    v12 = *(uint8_t *)(v1 + 48);
    if ((uint8_t)sub_144dd12a0(v12, *(uint32_u *)v6, local_118) == 0) {
        v13 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v13 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_118 << 4)) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v14 = *(uint32_u *)(v5 + 2844);
    if (v14 < 1) {
        return;
    }
    v15 = (uint128_t)as_u32(a3);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)&local_118[24] = a1->f0x8_64;
    v17 = 0;
    do {
        v18 = *(uint32_u *)(v5 + (v17 << 2) + 2848);
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) goto continue_b15;
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (v20 == NULL) goto continue_b15;
        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b15;
        v22 = v20->f0x30_32;
        if ((v21 & v22) != v22) goto continue_b15;
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) goto continue_b15;
        local_f8 = *(uint128_t *)(v23 + (uint32_t)v19 * v20->f0x8_32 + 112);
        sub_144dc3790(&local_f8, local_118);
        v24 = v_fadd32x4(v_fsub32x4(*(uint128_t *)local_118, v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v10)), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v9, v_shuffle32x4(v11, v11, 1, 1, 5, 5)))));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27), v_fmul32x4(v29, v24), 0x3f800000), *(uint128_u *)v8), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.5f)) goto continue_b15;
        v32 = as_f32((uint32_t)v29) * as_f32((uint32_t)v27);
        v33 = 1.1754944e-38f <= as_f32((uint32_t)v27);
        ((void (*)(FD_ANYARGS))sub_143d13640)(*(uint64_u *)&local_118[24],   &v34);
        v35 = f32_fma(as_f32((uint32_t)v34) * as_f32((uint32_t)v34), 0.75f, f32_fma(as_f32((uint32_t)-(int32_t)v33 & as_u32(v32)), 2.0f, -20.0f));
        if (!(v35 > 0.5f)) {
            v36 = 0.0f;
        } else {
            v36 = f32_sqrt(v35);
            if (!(as_f32((uint32_t)v34) > v36)) goto continue_b15;
        }
        *(float_u *)a2 = v36;
    continue_b15:
        v17 = v17 + 1;
    } while ((uint64_t)v14 != v17);
    return;
}
