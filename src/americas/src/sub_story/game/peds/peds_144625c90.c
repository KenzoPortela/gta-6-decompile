#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144625c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int8_t sub_144625c90(struct s_144625c90_0 *a1, struct s_144625c90_1 *a2, struct s_144625c90_2 *a3, struct s_144625c90_3 *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v9, v10, v17, v18, v19, v20, v21, v24, v27, v35, v36, v37, v38, v40, v41;
    struct s_14026e850_1 *v2;
    int32_t v6;
    void *v7, *v39;
    bool v8;
    struct s_144625c90_32 *v11;
    uint64_t v12, v13, v15, v26;
    struct s_144625c90_33 *v14;
    uint32_t v16;
    struct s_144625c90_34 *v22;
    float v23, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v25;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(a3->f0x38_64 + 64);
    v2 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (a3->f0x0_32 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = a4->f0xc_32;
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)v2 + 80)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    sub_145404590(a1->f0x9c_32, &local_a8);
    v6 = a3->f0x4_32;
    v7 = (void *)a3->f0x38_64;
    v8 = v6 != 0;
    v9 = *(uint128_t *)(v7 + ((int64_t)v6 << 4));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    local_b8 = v9;
    v11 = (struct s_144625c90_32 *)a3->f0x30_64;
    if (lshr32(v11->f0x8c_32, (uint32_t)v8) & 1) {
        v12 = 0xffff000000000000;
    } else {
        v12 = (uint64_t)*(uint16_u *)(v7 + ((int64_t)v6 << 1) + 240) << 48;
    }
    v13 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v6 << 3) + 32), *(uint16_u *)((void *)v11 + ((uint64_t)(uint32_t)v6 << 1) + 40));
    v14 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = v14->f0x10_32;
        v15 = v16 + (v16 == 0);
    }
    sub_14026e850(&local_98, v2, ((uint64_t)(uint16_t)v13 << 32) | (v15 | v12), &local_b8, (uint32_t)(uint16_t)v10 | 0x10000);
    v17 = local_98;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = (struct s_144625c90_34 *)sub_1450bb780(a2->f0x9c_32);
    if (v22 == NULL) {
        v23 = 0.0f;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v22->f0x8_64,   &v22,   &v24);
        v23 = f32_min_x86(as_f32((uint32_t)v24), a4->f0x28_f32);
    }
    v25 = a2->f0xfa_8;
    v26 = ((uint64_t)v22 & 0xffffffffffffff00) | v25;
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    if ((uint8_t)(v26 - 7) > 1) {
        if ((uint8_t)(v26 - 12) > 2) {
            v28 = a4->f0x28_f32;
            v29 = a4->f0x24_f32;
            v30 = a4->f0x1c_f32;
            v31 = a4->f0x20_f32;
            v32 = v28 - v29;
            if (v32 >= 1e-6f) {
                v33 = (v23 - v29) / v32;
                v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), v31 - v30, v30);
            } else {
                v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 <= v23), (uint128_t)as_u32(v31), (uint128_t)as_u32(v30)));
            }
        } else {
            v34 = a4->f0x30_f32;
        }
    } else {
        v34 = a4->f0x2c_f32;
    }
    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v35 = a4->f0x34_32;
    v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, local_a8), v1), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    if ((uint8_t)(v25 - 12) < 3 || as_f32((uint32_t)v38) > a4->f0x10_f32) {
        v39 = (void *)a5;
        v40 = (uint128_t)as_u32(v23 * *(float_u *)&g_14abbef4c);
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v38);
        if ((v_fcmp_uge32x4(*(uint128_t *)v39, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v39 = v41;
            return 1;
        }
    }
    return 0;
}
