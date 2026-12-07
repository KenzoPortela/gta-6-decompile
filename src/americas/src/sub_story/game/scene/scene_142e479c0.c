#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e479c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_142e479c0(void *a1, struct s_142e479c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14;
    float v9, v10;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x0_64;
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fsub32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v_shuffle32x4(v3, v2, 0, 4, -1, -1));
    v7 = v_fsub32x4(v_shuffle32x4(v3, v4, 5, 1, -1, -1), v_shuffle32x4(v2, v3, 5, 1, -1, -1));
    v8 = v_fsqrt32x4(v_fmuladd32x4(v7, v7, v_fmul32x4(v6, v6)));
    v9 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v10 = 1.0f / (as_f32((uint32_t)v8) + v9);
    v11 = (uint128_t)as_u32(v9 * 0.5f * v10);
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.5f * v10);
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3);
    v14 = v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v3);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)a2->f0x8_32, 0, 1, 4, 3), v13, 0, 1, 2, 4);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)a2->f0x8_32, 0, 1, 4, 3), v14, 0, 1, 2, 4);
    return;
}
