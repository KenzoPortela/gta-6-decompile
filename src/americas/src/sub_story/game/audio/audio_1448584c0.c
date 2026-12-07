#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448584c0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"

uint128_t sub_1448584c0(uint128_t a1, uint32_t a2)
{
    float v1, v2, v3, v4, v5, v7, v10, v12, v13;
    uint128_t v6, v8, v9, v11;

    if (*(uint8_t *)&g_149e70e30 != 1) {
        return a1;
    }
    if (a2 == 0) {
        v1 = as_f32((uint32_t)a1) - *(float_u *)&g_149e58580;
        v2 = *(float_u *)&g_149e58584;
        v3 = *(float_u *)&g_149e58590;
        v4 = *(float_u *)&g_149e5859c;
        v5 = as_f32((uint32_t)a1) - *(float_u *)&g_149e5858c;
        v6 = (uint128_t)as_u32(v4 - v3);
        v7 = v5 * *(float_u *)&g_149e58594;
        v8 = (uint128_t)as_u32(v2);
        v9 = (uint128_t)as_u32(f32_fma(v1 * *(float_u *)&g_149e58588, v3 - v2, v2));
        v10 = as_f32((uint32_t)a1) - *(float_u *)&g_149e58598;
        v11 = (uint128_t)as_u32(v4);
    } else {
        v1 = as_f32((uint32_t)a1) - *(float_u *)&g_149e585a0;
        v12 = *(float_u *)&g_149e585a4;
        v3 = *(float_u *)&g_149e585b0;
        v13 = *(float_u *)&g_149e585bc;
        v5 = as_f32((uint32_t)a1) - *(float_u *)&g_149e585ac;
        v6 = (uint128_t)as_u32(v13 - v3);
        v7 = v5 * *(float_u *)&g_149e585b4;
        v8 = (uint128_t)as_u32(v12);
        v9 = (uint128_t)as_u32(f32_fma(v1 * *(float_u *)&g_149e585a8, v3 - v12, v12));
        v10 = as_f32((uint32_t)a1) - *(float_u *)&g_149e585b8;
        v11 = (uint128_t)as_u32(v13);
    }
    a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), v11, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), insert128(v6, as_u32(f32_fma(v7, as_f32((uint32_t)v6), v3)), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), v9, v8)));
    return a1;
}

void sub_1448585d0(void *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v4;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(uint8_t *)&g_149e70e30;
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_149e585bc;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(float_u *)&g_149e585b0;
        v5 = *(uint128_t *)a2;
        v6 = *(uint32_u *)&g_149e585ac;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint32_u *)&g_149e585b0;
        v9 = *(uint32_u *)&g_149e585b8;
        v10 = (uint128_t)as_u32((as_f32((uint32_t)v3) - v4) * *(float_u *)&g_149e585b4);
        v11 = (uint128_t)as_u32(v4 - *(float_u *)&g_149e585a4);
        v12 = *(uint32_u *)&g_149e585a0;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = *(uint32_u *)&g_149e585a8;
        v15 = *(uint32_u *)&g_149e585a4;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v5), v3, v_select32x4(v_fcmp_olt32x4(v7, v5), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v5, v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v13, v5), v_fmuladd32x4(v_fmul32x4(v_fsub32x4(v5, v13), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v16), v16)));
    }
    return;
}
