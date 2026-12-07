#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bfb20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

float sub_1443bfb20(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v7, v8, v10, v13;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v9, v11, v12;

    v1 = as_f32(a5);
    v2 = a7;
    v3 = a6;
    v4 = atan2f(a1 - a3, a4 - a2);
    v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v4)), 0, 32));
    v6 = sub_14503ff50(v3, v2);
    v7 = as_f32((uint32_t)v5) - v1;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    v12 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v11)) & 0x3f800000);
    v13 = f32_fma(-as_f32((uint32_t)v6), as_f32((uint32_t)v12), as_f32((uint32_t)v5));
    return as_f64(v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v13), insert128(v12, as_u32(v13), 0, 32), insert128(v12, as_u32(v13 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v13), 0, 32)));
}
