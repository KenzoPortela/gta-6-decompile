#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420dfc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e91b0.h"
#include "americas/src/sub_story/game/task/ai_141cfaf20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fea60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dfc10_32 *v1, *v2, *v4;
    struct s_1404b8f60_0 *v3;
    uint128_t v5, v6, v7, v9, v10;
    float v8, v11, v12;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1420dfc10_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return this->f0x2b_8 ^ 1;
    }
    v2 = (struct s_1420dfc10_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        v1 = v2;
        return this->f0x2b_8 ^ 1;
    }
    v3 = (struct s_1404b8f60_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_1420dfc10_32 *)sub_1414e91b0(v3, this->f0x10_32, this->f0x24_32, &local_48);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v1 = v4;
        return this->f0x2b_8 ^ 1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v5 = v_fsub32x4(local_48, local_28);
    v6 = v_fmul32x4(v5, v5);
    if (this->f0x2a_8 != 1) {
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    } else {
        v9 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    if (this->f0x28_8 == 1 && (v11 = this->f0x1c_f32, !(v8 >= v11 * v11))) {
        return 0;
    }
    if (this->f0x29_8 != 1) {
        return 1;
    }
    v12 = this->f0x20_f32;
    return v12 * v12 >= v8;
}
