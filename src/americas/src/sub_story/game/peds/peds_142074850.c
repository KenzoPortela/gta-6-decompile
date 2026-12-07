#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074850.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/peds/peds_145333170.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"

void sub_142074850(struct s_142074850_0 *a1, struct s_142074850_1 *a2, struct s_142074850_2 *a3)
{
    void *v1, *v5, *v13, *v14, *v19, *v32;
    uint64_t v2, v3, v22, v35;
    struct s_1451f2080_0 *v4;
    struct s_142074850_32 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v28, v29, v30,
        v31, v33, v34, v36, v37, v38, v39;
    float v27, v40;
    uint32_t local_138;
    uint8_t local_134[4];
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a2 + 128;
    if ((uint8_t)sub_1451f1810(v1) == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (struct s_1451f2080_0 *)a3->f0x0_64;
    v5 = (void *)a3->f0x8_64;
    if ((uint8_t)sub_1451f1f10(v4, v5, v2, v3) != 0) {
        return;
    }
    v6 = (struct s_142074850_32 *)((void * (*)(FD_ANYARGS))sub_1451f1f40)(v2, v3, v4, v5,   &v7);
    if (v6 == NULL) {
        return;
    }
    v8 = a1->f0x60_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fmuladd32x4(v9, *(uint128_t *)((void *)v6 + 32), *(uint128_u *)v6);
    v11 = v_fmuladd32x4(v9, *(uint128_t *)((void *)v6 + 48), *(uint128_u *)((void *)v6 + 16));
    v12 = v_fsub32x4(v11, v10);
    v13 = (void *)sub_145333a50(v4, v6, 0);
    v14 = (void *)sub_145333a50(v4, v6, 1);
    local_12c = 0;
    local_130 = 0x3f800000;
    if (v13 == NULL || (v6->f0x98_8 & 0x10) == 0) {
        v15 = 0;
    } else {
        v16 = v_fsub32x4(v10, *(uint128_u *)(v13 + 16));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v15 = 0;
            v7 = 0;
        } else {
            v19 = v13 + 160;
            v20 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v6 + 160), *(uint128_u *)v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (as_f32((uint32_t)v7) >= 0.975f) {
                v15 = 0;
            } else {
                v22 = ((uint64_t (*)(FD_ANYARGS))sub_145333170)(v6, v13, local_128, &local_138, local_134,   &v7);
                if ((uint8_t)v22 == 0) {
                    v23 = *(uint128_t *)v19;
                    v24 = v_fmuladd32x4(v9, *(uint128_t *)(v13 + 32), *(uint128_u *)v13);
                    local_b8 = v12;
                    local_a8 = v10;
                    v25 = v_shuffle32x4(v_fmul32x4(v23, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    local_c8 = v_shuffle32x4(v23, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0, 1, 2, 7);
                    ((int8_t (*)(FD_ANYARGS))sub_1450e7a40)(&local_a8, &local_b8, &local_c8, &local_12c, 0,   &v7);
                    v27 = as_f32(local_12c);
                    if (!(v27 > 1.0f)) {
                        v15 = (uint128_t)as_u32(v27);
                    } else {
                        v15 = 0;
                    }
                } else {
                    v15 = local_138;
                }
            }
        }
    }
    if (v14 == NULL || (v6->f0x98_8 & 0x20) == 0) {
        v28 = 0x3f800000;
    } else {
        v29 = v_fsub32x4(v11, *(uint128_u *)v14);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 1.1920929e-7f)) {
            v7 = 0;
            v28 = 0x3f800000;
        } else {
            v32 = v14 + 160;
            v33 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v6 + 160), *(uint128_u *)v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (as_f32((uint32_t)v7) >= 0.975f) {
                v28 = 0x3f800000;
            } else {
                v35 = ((uint64_t (*)(FD_ANYARGS))sub_145333170)(v6, v14, local_128, &local_138, local_134,   &v7);
                if ((uint8_t)v35 == 0) {
                    v36 = *(uint128_t *)v32;
                    v37 = v_fmuladd32x4(*(uint128_t *)(v14 + 32), v9, *(uint128_u *)v14);
                    local_e8 = v12;
                    local_d8 = v10;
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    local_f8 = v_shuffle32x4(v36, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0, 1, 2, 7);
                    sub_1450e7a40(&local_d8, &local_e8, &local_f8, &local_130, 0);
                    v40 = as_f32(local_130);
                    if (!(0.0f > v40)) {
                        v7 = 0;
                        v28 = (uint128_t)as_u32(v40);
                    } else {
                        v7 = 0;
                        v28 = 0x3f800000;
                    }
                } else {
                    v28 = local_138;
                }
            }
        }
    }
    if (as_f32((uint32_t)v15) >= 1.1920929e-7f) {
        local_108 = v_shuffle32x4(v7, v15, -1, 4, -1, -1);
        sub_140da0e50(v1, &local_108);
    }
    if (0.9999999f >= as_f32((uint32_t)v28)) {
        local_118 = v_shuffle32x4(v28, 0x3f80000000000000, 0, 5, 6, 7);
        sub_140da0e50(v1, &local_118);
    }
    return;
}
