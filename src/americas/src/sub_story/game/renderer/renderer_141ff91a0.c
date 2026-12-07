#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff91a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"

float sub_141ff91a0(uint32_t a1, uint8_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v3, v4, v5, v6, v8, v9, v12, v14, v16;
    uint128_t v2, v7, v10, v11, v13, v15, v17;

    v1 = as_f32(a5);
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1, a2,   &v2);
    v3 = f32_max_x86(v1 + -1.0f, 0.0f);
    v4 = a3 - a4;
    v5 = as_f32((uint32_t)v2) * v3;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, 0xc0490fdb));
    v7 = fmodf(v6 + v4, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = f32_fma(-as_f32((uint32_t)v2), v3, -0.0f);
    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v9), 0, 32), (uint128_t)as_u32(v9), insert128(v2, as_u32(f32_min_x86(v5, as_f32((uint32_t)v10))), 0, 32));
    v12 = as_f32((uint32_t)v11) + a4;
    v13 = insert128(v11, as_u32(v12), 0, 32);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v15 = fmodf(v14 + v12, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    return as_f64(v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), v13, v17), v17));
}
