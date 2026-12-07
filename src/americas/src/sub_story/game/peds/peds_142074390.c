#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074390.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"

void sub_142074390(struct s_142074390_0 *a1, struct s_142074390_1 *a2, struct s_142074390_2 *a3, float a4)
{
    void *v1;
    struct s_1451f2080_0 *v2;
    struct s_142074390_32 *v3, *v28;
    float v4, v5, v7, v14, v15, v18, v20, v21, v22, v25, v26, v27, v29, v30, v35, v36, v37, v38, v39,
        v40, v41, v46, v47, v48, v49, v50;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v17, v19, v24, v31, v32, v33, v34, v42, v43, v44, v45;
    uint8_t v16, v23;
    uint128_t local_d8;

    v1 = (void *)a2 + 128;
    if ((uint8_t)sub_1451f1810(v1) == 0) {
        return;
    }
    v2 = (struct s_1451f2080_0 *)a3->f0x0_64;
    v3 = (struct s_142074390_32 *)sub_1451f1f40(a2->f0x0_64, a2->f0x8_64, v2, a3->f0x8_64);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x98_32 & 3) == 1) {
        return;
    }
    v4 = a1->f0xa8_f32;
    v5 = v3->f0x88_f32;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a4), (uint128_t)as_u32(v4 * a4), (uint128_t)as_u32(v4));
    v7 = v3->f0x80_f32;
    if (v7 > as_f32((uint32_t)v6) && v5 > as_f32((uint32_t)v6)) {
        return;
    }
    v8 = a1->f0x60_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)((void *)v3 + 48), *(uint128_u *)((void *)v3 + 32)), v_fsub32x4(*(uint128_t *)((void *)v3 + 16), *(uint128_u *)v3));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(v14 * v14 * as_f32((uint32_t)v13), -0.5f, 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
    v16 = ((uint8_t)v_fcmp_ugt32x4((uint128_t)as_u32(v7), v6) | (uint8_t)v_fcmp_ugt32x4((uint128_t)as_u32(v5), v6)) & 1;
    if (v16 == 0) {
        v17 = 0x3f000000;
        v18 = 0.0f;
        v19 = 0x3f800000;
    } else {
        if (!(v5 > v7)) {
            v20 = (as_f32((uint32_t)v6) - v5) / (v7 - v5);
            v21 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32)));
            v22 = v15 * v21;
            v18 = v5;
            v23 = 1;
            v24 = insert128(0x3f800000, as_u32(1.0f - v21), 0, 32);
            v19 = 0x3f800000;
            goto L_b9;
        }
        v25 = (as_f32((uint32_t)v6) - v7) / (v5 - v7);
        v17 = ~insert128(v6, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        v18 = v7;
        v19 = v17;
    }
    v26 = as_f32((uint32_t)v17) * v15;
    v22 = v26;
    if (!(0.5f > v26) || !(as_f32((uint32_t)v6) > v18)) {
        v27 = v18;
    } else {
        v28 = v3;
        v29 = v22;
        v30 = v18;
        for (;;) {
            v28 = (struct s_142074390_32 *)sub_145333a50(v2, v28, 0);
            if (v28 == NULL || (v28->f0x98_32 & 3) == 1) {
                v27 = v30;
                break;
            }
            v31 = v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)((void *)v28 + 48), *(uint128_u *)((void *)v28 + 32)), v_fsub32x4(*(uint128_t *)((void *)v28 + 16), *(uint128_u *)v28));
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32(rsqrtss((uint32_t)v34));
            v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(v35 * v35 * as_f32((uint32_t)v34), -0.5f, 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32)));
            v37 = f32_min_x86(0.5f - v29, v36);
            if (1.1920929e-7f > v37) {
                v27 = v30;
                break;
            }
            v38 = v28->f0x80_f32;
            v39 = v28->f0x88_f32;
            v40 = v29 + v36;
            v29 = v40;
            v27 = f32_max_x86(v30, f32_max_x86(f32_fma(1.0f - v37 / v36, v39 - v38, v38), v39));
            v30 = v27;
            if (!(0.5f > v40)) break;
            if (!(as_f32((uint32_t)v6) > v27)) break;
        }
    }
    v23 = as_f32((uint32_t)v6) > v27;
    if (v16 != 0) {
        if (!(as_f32((uint32_t)v6) > v27)) {
            return;
        }
        v24 = 0;
        goto L_b18;
    }
    v24 = 0;
L_b9:
    if (!(0.5f > v22) || !(as_f32((uint32_t)v6) > v18)) {
        v41 = v18;
    } else {
        do {
            v3 = (struct s_142074390_32 *)sub_145333a50(v2, v3, 1);
            if (v3 == NULL || (v3->f0x98_32 & 3) == 1) {
                v41 = v18;
                break;
            }
            v42 = v_fmuladd32x4(v9, v_fsub32x4(*(uint128_t *)((void *)v3 + 48), *(uint128_u *)((void *)v3 + 32)), v_fsub32x4(*(uint128_t *)((void *)v3 + 16), *(uint128_u *)v3));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32(rsqrtss((uint32_t)v45));
            v47 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(v46 * v46 * as_f32((uint32_t)v45), -0.5f, 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32)));
            v48 = f32_min_x86(0.5f - v22, v47);
            if (1.1920929e-7f > v48) {
                v41 = v18;
                break;
            }
            v49 = v3->f0x80_f32;
            v50 = v22 + v47;
            v22 = v50;
            v41 = f32_max_x86(v18, f32_max_x86(v49, (v3->f0x88_f32 - v49) * v48 / v47 + v49));
            v18 = v41;
        } while (0.5f > v50 && as_f32((uint32_t)v6) > v41);
    }
    if ((v23 & (as_f32((uint32_t)v6) > v41)) == 0) {
        return;
    }
L_b18:
    local_d8 = v_shuffle32x4(v24, v19, 0, 4, 2, 3);
    sub_140da0e50(v1, &local_d8);
    return;
}
