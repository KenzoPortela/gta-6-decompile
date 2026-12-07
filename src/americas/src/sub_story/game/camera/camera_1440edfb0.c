#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440edfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_1440edfb0(struct s_1440edfb0_0 *a1, struct s_1440edfb0_1 *a2)
{
    struct s_1440edfb0_32 *v1;
    uint32_t v2;
    struct s_1440edfb0_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_1440edfb0_36 *v10;
    struct s_1440edfb0_37 *v11;
    struct s_140b68a70_0 *v12;
    uint8_t v13;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1->f0x10_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_1440edfb0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if (*(int8_t *)(*(uint64_u *)(sub_144da6540(v2) + 4224) + 24) < 0) {
        return 0;
    }
    if ((uint8_t)sub_14050bb20(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1440edfb0_35 *)sub_144e23bb0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14088dc30(v3->f0x10_32, v3->f0x210_32, 1) == 0) {
        return 0;
    }
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v4 = local_78;
    v5 = local_88;
    v6 = v_fsub32x4(v4, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_141486de0(a1, local_ac, a2);
    v10 = (struct s_1440edfb0_36 *)sub_141485c30(a1, a2, local_ac, v9);
    if (v10 != NULL && v10->f0x40_8 != 1) {
        return 0;
    }
    v11 = (struct s_1440edfb0_37 *)sub_144f3aef0(a2->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_140b68a70_0 *)v11->f0xa50_64;
        if (v12 != NULL) {
            v11 = (struct s_1440edfb0_37 *)sub_140b68a70(v12, v1, 0xffffffff, -1.0f);
            if (4.0f >= as_f32((uint32_t)v9)) {
                v13 = 1;
                if (v11 != NULL) {
                    return v13;
                }
                v11 = (struct s_1440edfb0_37 *)(uint64_t)v13;
            }
        }
    }
    v14 = *(uint128_t *)((void *)a2 + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v6, rsqrtps(v9)), v14)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        v21 = v_fsub32x4(v5, v4);
        v22 = *(uint128_t *)((void *)v1 + 80);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v22, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(rsqrtps(v25), v21)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (!(-0.5f > as_f32((uint32_t)v32))) {
            return !(as_f32((uint32_t)v9) > as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.866f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x40670a3d40670a3d, 0x40670a3d40670a3d))));
        }
    }
    return 0;
}
