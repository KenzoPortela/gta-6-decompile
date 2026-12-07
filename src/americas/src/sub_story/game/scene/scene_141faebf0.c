#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141faebf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/task/ai_14283e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"

uint64_t sub_141faebf0(struct s_141faebf0_0 *a1)
{
    struct s_141faebf0_32 *v1;
    struct s_141faebf0_33 *v2;
    uint64_t v3, v8, v10, v12, v18, v26;
    uint32_t v4, v6, v9, v11, v25;
    struct s_141faebf0_34 *v5;
    uint8_t v7, v14, v19, v20;
    bool v13, v16, v24;
    struct s_140066b50_0 *v15;
    struct s_141faebf0_38 *v17;
    struct s_141faebf0_37 *v21;
    float v22;
    uint128_t v23;
    uint64_t local_70;

    v1 = (struct s_141faebf0_32 *)a1->f0x268_64;
    v2 = (struct s_141faebf0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if ((v2->f0x170_8 & 0x40) != 0) {
        return (uint64_t)v2;
    }
    v3 = sub_1406253c0(v1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = v2->f0x18_32;
    v5 = (struct s_141faebf0_34 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = v1->f0x9c_32;
    v7 = *(uint8_t *)(*(uint64_u *)(sub_144da6540(v6) + 4264) + 3250);
    v8 = sub_140217770(v6);
    if (v4 != 2 || (uint8_t)v8 != 0) {
    } else {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_70, v5->f0x2b14_16, v5->f0x2b16_8);
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_1452d2920(sub_14501bc50(local_70), 0, 0.5f, v9);
        if ((v7 & 0xc4) != 0) {
            return sub_14283e6a0(a1, v2);
        }
        if ((uint8_t)v10 != 0) {
            return sub_14283e6a0(a1, v2);
        }
    }
    v11 = *(uint32_u *)&g_14a9ad8e8;
    if (v11 <= *(uint32_u *)&g_14a9ad8ec) {
        return v11;
    }
    v12 = sub_144e6ea40(v1->f0x9c_32);
    v13 = v12 == 0;
    if (v13) {
        v14 = 0;
        v15 = NULL;
    } else {
        v15 = (struct s_140066b50_0 *)sub_144e6e9f0(v12);
        v14 = (uint8_t)sub_140066b50(v15, 0x1c1855e);
    }
    v16 = v4 == 2;
    if (v16) {
        v17 = *(ptr_u *)&g_14a9b3e18;
        v18 = sub_14014c9a0(v17->f0xe94_32, v17->f0xe98_64, 0x25fdcb4e);
        v19 = (uint8_t)v18 ^ 1;
    } else {
        v19 = 1;
    }
    if (v14 != 0 || (v2->f0x174_8 & 0xc) != 0) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)&g_14a9b3e18;
        v20 = (uint8_t)sub_14014c9a0(v21->f0xe94_32, v21->f0xe98_64, 0x4830a7c7);
    }
    v22 = v2->f0x29c0_f32;
    v23 = (uint128_t)as_u32(v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!v13) {
        v24 = f32_unordered(v22, 0.0f);
        if (!f32_lessgreater(v22, 0.0f) && !v24) {
            if ((uint8_t)sub_1452f7410((void *)v2 + 7536) != 0) {
                v23 = sub_1401ff510(v15, 0x93822282);
            }
        }
    }
    v25 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_14a9ad8f0, v23) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_14a9ad8f4, (uint128_t)v2->f0x29c4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v26 = v25;
    if ((((v7 & 0xc4) != 0) | v19) != 0 || ((uint8_t)v25 & 1) != 0) {
        if ((v20 | (v16 & (uint8_t)v25)) != 1) {
            return v26;
        }
        if (v16) {
            return sub_14283e6a0(a1, v2);
        }
        if (v4 != 1) {
            if (v4 != 0) {
                return v26;
            }
            return sub_14283e6a0(a1, v2);
        }
    } else if (!v16) {
        if (v4 == 1 || v4 == 0) {
            return sub_141586030(v2, 0, 0);
        }
        return v26;
    }
    return sub_1409c4a90(v2, 0, 0);
}
