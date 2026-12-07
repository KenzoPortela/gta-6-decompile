#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143094a60.h"
#include "americas/src/sub_story/game/scene/scene_1418f8940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t class_1463c8f70::vf5(void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10;
    float v3;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = *(uint128_t *)(((char *)(a4)) + 48);
    v2 = local_28;
    v3 = this->f0x18_f32;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v3 * v3)) {
        v6 = this->f0x10_64;
        v7 = (uint32_t)v6;
        v8 = v_fsub32x4(v_fmuladd32x4(0, *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a4, v1))), v2);
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    } else {
        v10 = 0x7f7fffff;
    }
    return v10;
}
