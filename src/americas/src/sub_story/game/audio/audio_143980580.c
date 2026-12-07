#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143980580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca130.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/scene/scene_143988590.h"
#include "americas/src/sub_story/game/scene/scene_1439885c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143980580(struct s_143980580_0 *a1, struct s_143980580_1 *a2)
{
    uint32_t v1, v50;
    uint128_t v2, v3, v7, v8, v13, v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v4, v5, v6, v10, v11, v12, v15, v16, v17, v18;
    struct s_144e40a00_0 *v9;
    uint8_t v19;
    struct s_142e6a960_0 *v44, *v46;
    struct s_144e40a00_0 *v45;
    struct s_143980580_32 *v47;
    uint64_t v48, v49, v51;
    void *v52, *v53;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[92];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_143988590(v1) == 0) {
        if ((uint8_t)sub_1439885c0(v1) == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_d8);
            v2 = *(uint128_t *)((void *)a2 + 112);
            v3 = *(uint128_t *)&local_d8[16];
            v4 = *(float_u *)&local_d8[8];
            v5 = *(float_u *)&local_d8[24];
            local_f8 = v2;
            sub_144dc3790(&local_f8, local_178);
            v6 = *(float_u *)&local_178[8];
            local_108 = v2;
            sub_144dc3790(&local_108, local_178);
            v7 = *(uint128_t *)local_178;
            local_118 = v2;
            sub_144dc3790(&local_118, local_178);
            v8 = *(uint128_t *)local_178;
            v9 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
            if (v9 == NULL) {
                return;
            }
            v10 = v6 + v5;
            v11 = v10 + 0.2f;
            v12 = v6 + (v4 + -0.2f);
            v13 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) * 0.6f;
            sub_144e40a00(v9, local_198);
            sub_144fe4920(v9, &local_188);
            v18 = a1->f0x4c_f32;
            v19 = a1->f0x48_8;
            if (v6 > v18) {
                if (v19 == 0) {
                    v20 = *(uint128_t *)local_198;
                    *(uint32_u *)local_178 = 0;
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = local_188;
                    *(uint128_t *)local_198 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v_fmul32x4(v20, u128(0x4020000040200000, 0x4020000040200000)), rsqrtps(v23));
                    v25 = v_shuffle32x4(v7, v8, 0, 5, 2, 3);
                    v26 = *(uint128_t *)local_198;
                    *(uint128_t *)&local_178[64] = v_shuffle32x4(v25, v25, 0, 1, 4, 4);
                    *(float_u *)&local_178[80] = v17;
                    *(float_u *)&local_178[84] = v12;
                    *(float_u *)&local_178[88] = v11;
                    *(float_u *)&local_178[48] = v18;
                    *(uint128_t *)&local_178[16] = v26;
                    *(uint128_t *)&local_178[32] = v24;
                    *(uint16_u *)&local_178[52] = 1;
                    sub_1408e0b50(local_178);
                }
                a1->f0x48_8 = 1;
                return;
            }
            v27 = *(uint128_t *)local_198;
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (v19 != 0) {
                *(uint32_u *)local_178 = 0;
                v31 = local_188;
                *(uint128_t *)local_198 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmul32x4(v27, u128(0x4020000040200000, 0x4020000040200000)), rsqrtps(v30));
                v32 = v_shuffle32x4(v7, v8, 0, 5, 2, 3);
                v33 = *(uint128_t *)local_198;
                *(uint128_t *)&local_178[64] = v_shuffle32x4(v32, v32, 0, 1, 4, 4);
                *(float_u *)&local_178[80] = v17;
                *(float_u *)&local_178[84] = v12;
                *(float_u *)&local_178[88] = v11;
                *(float_u *)&local_178[48] = v18;
                *(uint128_t *)&local_178[16] = v33;
                *(uint128_t *)&local_178[32] = v31;
                *(uint16_u *)&local_178[52] = 1;
                sub_1408e0b50(local_178);
                a1->f0x48_8 = 0;
                return;
            }
            if (0.040000003f > as_f32((uint32_t)v30)) {
                return;
            }
            v34 = v_fmul32x4(v27, u128(0x40a0000040a00000, 0x40a0000040a00000));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v37)), 0, 32))) > 1.0f) {
                v34 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, v39);
            }
            *(uint128_t *)local_198 = v34;
            if (0.15f > v17) {
                v17 = 0.15f;
            } else if (v17 > 0.2f) {
                v17 = 0.2f;
            }
            if (sub_144f99da0(a2->f0x9c_32) != 0) {
                v40 = v_fmul32x4(u128(0x3fa666663fa66666, 0x3fa666663fa66666), local_188);
                *(uint128_t *)local_198 = v_fmul32x4(v34, u128(0x3fa666663fa66666, 0x3fa666663fa66666));
                *(uint32_u *)&local_198[8] = 0;
                local_188 = v40;
                v17 = v17 * 1.3f;
            }
            if (!(v18 > v12)) {
                return;
            }
            if (!(v10 + 0.4f > v18)) {
                return;
            }
            v41 = *(uint128_t *)local_198;
            v42 = local_188;
            v43 = v_shuffle32x4(v7, v8, 0, 5, 2, 3);
            *(uint32_u *)local_178 = 0;
            *(uint128_t *)&local_178[64] = v_shuffle32x4(v43, v43, 0, 1, 4, 4);
            *(float_u *)&local_178[80] = v17;
            *(float_u *)&local_178[84] = v12;
            *(float_u *)&local_178[88] = v11;
            *(float_u *)&local_178[48] = v18;
            *(uint128_t *)&local_178[16] = v41;
            *(uint128_t *)&local_178[32] = v42;
            *(uint16_u *)&local_178[52] = 1;
            sub_1408e0b50(local_178);
            return;
        }
    }
    v44 = (struct s_142e6a960_0 *)a1->f0x0_64;
    if (v44 != NULL) {
        local_e8 = 0;
        sub_142e6ac70(v44, 2.0f, 0.1f, 0.01f, &local_e8);
        v45 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v45 == NULL) {
            return;
        }
        sub_144e40a00(v45, local_178);
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)local_178;
        sub_144fe4920(v45, local_178);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_178;
        return;
    }
    sub_142e79830(local_178, (void *)a2 + 64, (void *)a1 + 16, (void *)a1 + 32, (void *)a1 + 76);
    v46 = (struct s_142e6a960_0 *)a1->f0x0_64;
    a1->f0x0_64 = *(uint64_u *)local_178;
    if (v46 != NULL) {
        v47 = *(ptr_u *)&g_14a9228b0;
        v48 = (uint64_t)v46 - v47->f0x10_64;
        v49 = v47->f0x28_64;
        v50 = v48 / v49;
        sub_1401616a0(v46, v48 % v49);
        sub_144ea5b80(v47, v46);
        v51 = v47->f0x40_64 + ((uint64_t)(v50 >> 5) << 2);
        *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, (uint8_t)v50 & 0x1f);
    }
    v52 = (void *)sub_144d9c140(8, 128);
    *(uint64_u *)v52 = 0;
    v53 = (void *)sub_144d9c140(2, 32);
    *(uint16_u *)v53 = 0xffff;
    sub_1419ca130(a1->f0x0_64, v52, 1, v53, 0);
    sub_144d9c130(v53);
    sub_144d9c130(v52); return;
}
