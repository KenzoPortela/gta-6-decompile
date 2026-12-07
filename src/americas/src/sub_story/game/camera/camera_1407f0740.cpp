#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f0740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/scene/scene_1437ac680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_14661b8b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1407f0740_32 *v1;
    uint32_t v2, v3, v7, v10;
    struct s_1407f0740_33 *v4;
    struct s_1407f0740_34 *v5;
    struct s_1407f0740_35 *v6;
    struct s_1407f0740_36 *v8;
    struct s_1407f0740_37 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_7c;

    v1 = (struct s_1407f0740_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b4:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1407f0740_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1407f0740_34 *)sub_1407f0910(((struct class_146628a10 *)(v4->f0x650_64)));
    if (v5 == NULL || (v5->f0xc0_8 & 2) != 0) {
        return 0;
    }
    v6 = (struct s_1407f0740_35 *)sub_144eda700(v3);
    if (v6 == NULL) {
        return 0;
    }
    if (this->f0x15_8 == 1 && (v5->f0xd0_32 & 0x1fc0000) != 0x100000) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x14_8 != 1) {
        return v2;
    }
    v7 = v6->f0x10888_32;
    if (v7 == 0) {
        return 0;
    }
    sub_14161e160(&local_7c, v3);
    v8 = (struct s_1407f0740_36 *)sub_1404502a0(local_7c);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1407f0740_37 *)sub_1437ac680(((struct s_140073030_34 *)(v8->f0x8_64)), v7);
    if (v9 != NULL && v9->f0x56_8 == 1) {
        v10 = v5->f0x838_32;
        if (sub_144f3a220(v10) == 0) {
            return v2;
        }
        v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = *(uint128_t *)(((char *)(sub_144f3a220(v10))) + 80);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v16, v11)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.866025f);
        goto L_b4;
    }
    return 0;
}
