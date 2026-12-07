#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/animation/animation_1408e0ac0.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/physics/physics_143d478d0.h"
#include "americas/src/sub_story/game/physics/physics_143d47990.h"
#include "americas/src/sub_story/game/physics/physics_143d47a10.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_14396d860(struct s_14396d860_0 *a1, struct s_14396d860_1 *a2)
{
    struct s_14396d860_32 *v1;
    int32_t v2;
    struct s_14396d860_33 *v3;
    struct s_14396d860_35 *v4;
    uint32_t v5, v7, v8, v9, v12, v13;
    struct s_14396d860_34 *v6;
    struct s_14396d860_37 *v10;
    struct s_14396d860_36 *v11;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v45, v46, v47;
    float v23, v24, v25, v26, v27, v40, v41, v42, v43, v44;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14396d860_32 *)sub_140575230(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (v2 < 2) {
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_14396d860_33 *)v1->f0x50_64;
        v4 = NULL;
    } else {
        v3 = (struct s_14396d860_33 *)v1->f0x50_64;
        v5 = v3->f0x120_32;
        if (v5 == 0x1ffff) {
            v4 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_14396d860_35 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
    }
    v9 = v3->f0x0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_14396d860_37 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_144e67180(v4->f0x9c_32) != 0) {
            sub_143d478d0(v1, 1, local_d8);
            sub_143d47990(v1, 1, local_98);
            sub_143d47a10(v1, 1, &local_c8);
            v14 = *(uint32_u *)&g_14abbef4c;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = rcpps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), local_c8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)) & as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20))) > 3.0f) {
                v17 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmul32x4(v17, u128(0x4040000040400000, 0x4040000040400000)), v22);
            }
            local_c8 = v17;
            sub_140a28b50(a1, local_98, &local_c8);
            sub_144fe4920(sub_1450bb780(v4->f0x9c_32), &local_a8);
            v23 = a1->f0x4c_f32;
            v24 = *(float_u *)&local_98[8];
            if (v23 > v24) {
                if (v24 + 2.0f > v23) {
                    v25 = *(float_u *)&local_98[4];
                    v26 = *(float_u *)local_98;
                    v27 = (v23 - v24) * 0.5f / (*(float_u *)&local_d8[8] - v24);
                    v28 = (uint128_t)as_u32(f32_fma(v27, *(float_u *)&local_d8[4] - v25, v25));
                    v29 = (uint128_t)as_u32(f32_fma(v27, *(float_u *)local_d8 - v26, v26));
                    v30 = local_c8;
                    local_58 = local_a8;
                    local_68 = v30;
                    sub_1408e0ac0(v29, v28, 0.05f, v24, v24 + 1.0f, v23, &local_68, &local_58, 1, 0);
                }
            }
        }
    }
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e67180(v10->f0x9c_32) == 0) {
        return;
    }
    sub_143d478d0(v1, 0, local_d8);
    sub_143d47990(v1, 0, local_b8);
    sub_143d47a10(v1, 0, &local_c8);
    v31 = *(uint32_u *)&g_14abbef4c;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rcpps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), local_c8);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)) & as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v37))) > 3.0f) {
        v34 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmul32x4(v34, u128(0x4040000040400000, 0x4040000040400000)), v39);
    }
    local_c8 = v34;
    sub_140a28b50(a1, local_b8, &local_c8);
    sub_144fe4920(sub_1450bb780(v10->f0x9c_32), &local_a8);
    v40 = a1->f0x4c_f32;
    v41 = *(float_u *)&local_b8[8];
    if (v40 > v41) {
        if (v41 + 2.0f > v40) {
            v42 = *(float_u *)&local_b8[4];
            v43 = *(float_u *)local_b8;
            v44 = (v40 - v41) * 0.5f / (*(float_u *)&local_d8[8] - v41);
            v45 = (uint128_t)as_u32(f32_fma(v44, *(float_u *)&local_d8[4] - v42, v42));
            v46 = (uint128_t)as_u32(f32_fma(v44, *(float_u *)local_d8 - v43, v43));
            v47 = local_c8;
            local_78 = local_a8;
            local_88 = v47;
            sub_1408e0ac0(v46, v45, 0.05f, v41, v41 + 1.0f, v40, &local_88, &local_78, 1, 0);
        }
    }
    return;
}
