#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14339d510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_14339d2d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_14339d510(struct s_14339d510_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v36, v38, v39, v40;
    uint32_t v2, v4, v5, v10, v30, v33, v34, v43;
    struct s_14339d510_32 *v3;
    void *v6, *v7, *v35, *v37;
    uint8_t v8;
    struct s_14339d510_33 *v9;
    struct s_14339d510_34 *v11;
    struct s_14339d510_35 *v32;
    float v41, v42;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint8_t local_98[64];

    local_c8 = *(uint128_t *)a2;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_c8, 0,   &v1);
    if (as_f32((uint32_t)v1) > 22500.0f) {
        return;
    }
    v2 = a1->f0x620_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = *(uint8_t *)(v7 + 48);
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_b0 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_b0[4] = 0;
    *(ptr_u *)&local_b0[8] = a1;
    *(uint64_u *)&local_b0[16] = 1;
    v11 = (struct s_14339d510_34 *)sub_140058310(local_b0, 0xc4881c2f, &local_f9, 0, 0, 0);
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint128_t *)a3;
    v13 = *(uint128_t *)a4;
    v14 = *(uint128_t *)a2;
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v15));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    *(uint128_t *)local_98 = v22;
    v23 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v16));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)&local_98[16] = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    *(uint128_t *)&local_98[32] = v12;
    *(uint128_t *)&local_98[48] = v14;
    sub_144e911f0(v11, local_d8, local_98);
    v28 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    sub_144e90390(v11, 0xf3805b5, sub_144e8f130(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0.3f, 0.9f));
    v30 = a1->f0x620_32;
    if (v30 == 0x1ffff) {
        v31 = 0;
    } else {
        v32 = *(ptr_u *)&g_14abbe8c8;
        v33 = v30 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0 || (v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
            v31 = 0;
        } else {
            v35 = (void *)v32->f0x0_64;
            if (v35 == NULL) {
                v31 = 0;
            } else {
                v36 = *(uint128_t *)a2;
                v37 = v35 + v33 * v32->f0x8_32;
                local_f8 = *(uint128_t *)(v37 + 112);
                sub_144dc3790(&local_f8, &local_e8);
                v38 = v_fsub32x4(local_e8, v36);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                v42 = as_f32(rsqrtss(as_u32(v41)));
                v31 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32), 5.0f, 20.0f);
                v43 = *(uint32_u *)(v37 + 160);
                sub_1452303e0(v11, v43);
                v11->f0x400_8 = 1;
                v11->f0x424_32 = v43;
            }
        }
    }
    sub_144e90390(v11, 0xd27ac355, v31);
    if (local_f9 == 1) {
        sub_140b6c9d0(v11);
    }
    return;
}
