#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a69d0.h"

float sub_1402a69d0(void *a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v4, v6;
    uint128_t v3, v5, v7;

    v1 = a4 - a3;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v6 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32))), as_f32((uint32_t)v5), a3);
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), insert128(v5, as_u32(v6), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v6), 0, 32)), insert128(v5, as_u32(v6 + -6.2831855f), 0, 32));
    *(uint32_u *)a1 = v7;
    return as_f64(v7);
}
