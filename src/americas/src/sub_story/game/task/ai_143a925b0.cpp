#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a925b0.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/animation/animation_145babc80.h"

void sub_143a925b0(void *a1, float a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v14;
    float v10, v11;
    int32_t v12, v13;
    uint64_t v15;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    if (*(uint32_u *)&g_1491c7cb0 != 0) {
        return;
    }
    *(uint32_u *)&g_1491c7cb4 = 1;
    *(uint128_t *)&g_1491c7d50 = *(uint128_t *)a1;
    *(float_u *)&g_1491c7d60 = a2;
    *(uint32_u *)&g_1491c7d64 = a3;
    *(uint32_u *)&g_1491c7d68 = v2;
    *(uint32_u *)&g_1491c7cc0 = v3;
    *(uint32_u *)&g_1491c7cc4 = v4;
    v5 = (uint128_t)as_u32(a2);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), a3, 0, 1, 4, 3);
    v7 = *(uint128_t *)a1;
    v8 = v_fsub32x4(v7, v6);
    v9 = v_fadd32x4(v7, v6);
    v10 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    v11 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    v12 = f32_to_i32_trunc(f32_round_ceil(v10));
    v13 = f32_to_i32_trunc(f32_round_ceil(v11));
    *(uint16_u *)&g_1491c7d78 = v12;
    v14 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5)));
    v15 = v_truncsats32to16x4(v14);
    *(uint64_u *)&g_1491c7d70 = v15;
    *(uint16_u *)&g_1491c7d7a = v13;
    if (as_f32((uint32_t)v_sitof32x4(v14)) > as_f32((uint32_t)v8)) {
        *(uint16_u *)&g_1491c7d70 = (uint32_t)v14 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v15 >> 32) > as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))) {
        *(uint16_u *)&g_1491c7d74 = (uint16_t)(v15 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v12 > v10) {
        *(uint16_u *)&g_1491c7d78 = v12 - 1;
    }
    if (as_f32((uint32_t)v9) > (float)(int32_t)(int16_t)(uint16_t)(v15 >> 16)) {
        *(uint16_u *)&g_1491c7d72 = (uint16_t)(v15 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v15 >> 48)) {
        *(uint16_u *)&g_1491c7d76 = (uint16_t)(v15 >> 48) + 1;
    }
    if (v11 > (float)(int32_t)(int16_t)v13) {
        *(uint16_u *)&g_1491c7d7a = v13 + 1;
    }
    *(uint32_u *)&g_1491c7d6c = a4;
    *(uint32_u *)&g_1491ca0c0 = 0;
    ((struct class_1461fd3e0 *)((struct class_1461fd3e0 *)&g_1491c7d80))->vf1();
    *(uint8_t *)&g_1491ca0c4 = 1;
    *(uint32_u *)&g_1491c7cb0 = 1;
    *(uint32_u *)&g_1491c7cbc = v1;
    return;
}
