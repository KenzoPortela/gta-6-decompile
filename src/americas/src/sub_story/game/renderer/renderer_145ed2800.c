#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2800.h"

float sub_145ed2800(uint32_t a1, float a2, float a3)
{
    float v1, v2, v4;
    uint128_t v3, v5, v6, v7;

    v1 = a3 - a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    if (a1 != 0) {
        if (a1 == 1) {
            return as_f32((uint32_t)v5);
        }
        if (a1 == 2) {
            return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)));
        }
        if (a1 == 3) {
            return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32), v5));
        }
        v6 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5));
    } else {
        v6 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5));
    }
    v7 = v_select32x4(v6, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
    return as_f32((uint32_t)insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v5)), 0, 32));
}
