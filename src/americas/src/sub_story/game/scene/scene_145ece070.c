#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ece070.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"

void sub_145ece070(struct s_145ece070_0 *a1, struct s_145ece070_1 *a2, uint64_t a3)
{
    float v1, v2, v4, v5, v6, v8, v9, v16, v18, v20, v22;
    int32_t v3, v7;
    uint128_t v10, v15, v17, v19, v21;
    uint32_t v11, v12;
    uint64_t v13, v14;
    uint8_t local_c8[12];

    v1 = f32_fma(as_f32((uint32_t)a3), (float)(int32_t)a1->f0x10_32, -0.5f);
    v2 = f32_round_floor(v1);
    v3 = f32_to_i32_trunc(v2);
    v4 = v1 - v2;
    v5 = f32_fma(as_f32((uint32_t)(a3 >> 32)), (float)(int32_t)a1->f0x14_32, -0.5f);
    v6 = f32_round_floor(v5);
    v7 = f32_to_i32_trunc(v6);
    v8 = v5 - v6;
    VCALL(a1, 1)(a1, local_c8, ((uint64_t)(uint32_t)v7 << 32) + (uint32_t)v3, 0);
    v9 = *(float_u *)&local_c8[8];
    v10 = *(uint64_u *)local_c8;
    v11 = v7 + 1;
    v12 = v3 + 1;
    v13 = (uint32_t)v3 + ((uint64_t)v11 << 32);
    v14 = ((uint64_t)v11 << 32) | v12;
    VCALL(a1, 1)(a1, local_c8, ((uint64_t)(uint32_t)v7 << 32) | v12, 0);
    v15 = *(uint64_u *)local_c8;
    v16 = *(float_u *)&local_c8[8];
    VCALL(a1, 1)(a1, local_c8, v13, 0);
    v17 = *(uint64_u *)local_c8;
    v18 = *(float_u *)&local_c8[8];
    VCALL(a1, 1)(a1, local_c8, v14, 0);
    v19 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v20 = f32_fma(v4, v16 - v9, v9);
    v21 = v_fmuladd32x4(v19, v_fsub32x4(v15, v10), v10);
    v22 = f32_fma(v8, f32_fma(v4, *(float_u *)&local_c8[8] - v18, v18) - v20, v20);
    a2->f0x0_64 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v19, v_fsub32x4((uint128_t)*(uint64_u *)local_c8, v17), v17), v21), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v21);
    a2->f0x8_f32 = v22;
    return;
}
