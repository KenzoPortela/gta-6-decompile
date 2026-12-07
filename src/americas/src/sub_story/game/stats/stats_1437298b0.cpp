#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1437298b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/stats/stats_143729820.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

int8_t class_1464f1bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437298b0_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_1437298b0_33 *v3;
    struct s_1437298b0_34 *v4;
    uint32_t v5, v19;
    struct s_1437298b0_35 *v6;
    struct s_1437298b0_36 *v7;
    uint128_t v8, v9, v12, v13, v14, v22, v23, v24, v25;
    float v10, v11, v15, v16, v20, v21;
    bool v17;
    struct s_1437298b0_37 *v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1437298b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437298b0_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437298b0_34 *)sub_144f3a220(v3->f0xe80_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_1437298b0_35 *)sub_144dd7540(v5);
    if (v6 != NULL) {
        v7 = (struct s_1437298b0_36 *)v6->f0x898_64;
        if (((v6->f0x10_8 >> 5) & (v7 != NULL)) != 0) goto L_b10;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v5) + 848)), 157) == -1) {
        return 0;
    }
    v7 = (struct s_1437298b0_36 *)sub_140a88ac0(v5, 0);
    if (v7 == NULL) {
        return 0;
    }
L_b10:
    if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(sub_144eb3780(v7->f0x9c_32) + 64)), 0, 1, v1, 1, 0, 0, 1) == 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_b8);
    v8 = local_b8;
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10))), 0, 32), u128(0x4170000041700000, 0x4170000041700000), u128(0x41f0000041f00000, 0x41f0000041f00000));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_b8);
    v13 = local_b8;
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = 4.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
    v18 = (struct s_1437298b0_37 *)sub_144dd7540(v1->f0x9c_32);
    v19 = ~(int32_t)-(int32_t)v17;
    v20 = as_f32(v19 & (uint32_t)v12);
    if (v18 != NULL) {
        if (v18->f0x8e8_64 != 0) {
            v21 = as_f32(v19 & 0x41200000);
        } else {
            v21 = v20;
        }
        if ((v18->f0x11_8 & 8) == 0) {
            v21 = v20;
        }
        v20 = v21;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v22 = v_fsub32x4(local_88, local_78);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = (uint128_t)as_u32(v20 * v20);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
