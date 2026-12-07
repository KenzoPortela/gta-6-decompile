#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453504a0.h"

void sub_1453504a0(float a1, void *a2, uint64_t a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = 1.0f / a1;
    v2 = as_f32((uint32_t)(a3 >> 32)) * v1;
    v3 = as_f32((uint32_t)a3) * v1;
    v4 = f32_round_floor(v2);
    v5 = (float)(int64_t)(uint64_t)a4;
    v6 = f32_round_floor(v3);
    *(uint128_u *)a2 = v_shuffle32x4(v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(f32_round_floor((v3 - v6) * v5)), 0, 4, 2, 3)), v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(f32_round_floor((v2 - v4) * v5)), 0, 4, 2, 3)), 0, 4, 1, 5);
    return;
}
