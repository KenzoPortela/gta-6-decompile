#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdbc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_141fdbc80(struct s_141fdbc80_0 *a1)
{
    uint32_t v1, v5;
    struct s_141fdbc80_32 *v2;
    struct s_141fdbc80_33 *v3;
    uint64_t v4;
    uint8_t v6;
    struct s_141fdbc80_34 *v7;
    struct s_141fdbc80_35 *v8;
    float v9, v15, v16;
    struct s_141fdbc80_36 *v10;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141fdbc80_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_141fdbc80_33 *)v2->f0x10c8_64;
    } else {
        v3 = NULL;
    }
    v4 = sub_144da6540(v1);
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_140a2f550(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144f474a0(v1, 0) != 0) {
        return;
    }
    v5 = v3->f0xfc0_32;
    v6 = v3->f0x1010_8;
    if ((uint8_t)sub_14501bbd0(v5, v6) == 0) {
        return;
    }
    v7 = (struct s_141fdbc80_34 *)sub_1409cb7e0(v5, v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141fdbc80_35 *)sub_144e63d10(v7->f0x9c_32);
    if (v8 == NULL) {
        v9 = 1.4000001f;
    } else {
        v10 = (struct s_141fdbc80_36 *)v8->f0x928_64;
        if (v10 == NULL || (uint8_t)(v10->f0xc_8 - 1) > 1) {
            v9 = 1.4000001f;
        } else {
            v9 = v10->f0x70_f32 + 0.2f;
        }
    }
    v11 = sub_1409cb830(v1);
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, &local_78);
    local_c8 = *(uint128_t *)(sub_1409cb7e0(v3->f0xfc0_32, v3->f0x1010_8) + 112);
    sub_144dc3790(&local_c8, &local_88);
    v12 = local_88;
    v13 = v_fsub32x4(local_78, v12);
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) > as_f32((uint32_t)v11)) {
        v17 = v_shuffle32x4(v13, v13, 0, 1, -1, 5);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v23 = (uint32_t)v11;
        local_98 = v22;
        v24 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        local_a8 = v_fmuladd32x4(v24, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v12));
        sub_140bfa800(v4 + 4416, 4, &local_a8, &local_98, v9, 1);
    }
    return;
}
