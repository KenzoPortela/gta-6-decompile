#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"

void sub_140cf0560(struct s_140cf0560_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14017c310_0 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v14, v16, v19;
    float v11, v12, v13, v15, v17, v18, v20;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
        v4 = sub_144e63d10(v1);
        v5 = *(uint128_t *)a3;
        if (v4 != 0) {
            v5 = v_fsub32x4(v5, *(uint128_u *)(v4 + 2096));
            *(uint128_t *)a3 = v5;
        }
        v6 = *(uint128_t *)a2;
        local_a8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v7 = local_98;
        v8 = v_fsub32x4(v_fadd32x4(v6, v5), v7);
        v9 = sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v10 = v_fsub32x4(v6, v7);
        v11 = as_f32((uint32_t)sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
        v12 = as_f32((uint32_t)v9) - v11;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)), -1.5707964f, 1.5707964f,   &v16);
        v17 = as_f32((uint32_t)v16) + v11;
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        local_ac = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        sub_14017c310(v3, 0xa83e7326, &local_ac, 0x8000);
    }
    return;
}
