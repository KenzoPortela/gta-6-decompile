#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3c00.h"

float sub_1425f3c00(uint128_t a1)
{
    float v1, v2, v4, v5, v6, v7, v8, v9;
    uint128_t v3, v10;

    v1 = *(float_u *)&g_1468b9d44;
    if (v1 > as_f32((uint32_t)a1)) {
        v2 = *(float_u *)&g_1468b9d40;
        v3 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a1))));
        v4 = *(float_u *)&g_1468b9d54;
        v5 = *(float_u *)&g_1468b9d50;
        v6 = as_f32((uint32_t)v3) - v2;
        v7 = v1 - v2;
    } else {
        v8 = *(float_u *)&g_1468b9d48;
        if (!(as_f32((uint32_t)a1) > v8)) {
            return *(float_u *)&g_1468b9d54;
        }
        v9 = *(float_u *)&g_1468b9d4c;
        v10 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)a1))));
        v4 = *(float_u *)&g_1468b9d58;
        v5 = *(float_u *)&g_1468b9d54;
        v6 = as_f32((uint32_t)v10) - v8;
        v7 = v9 - v8;
    }
    return v6 * (v4 - v5) / v7 + v5;
}
