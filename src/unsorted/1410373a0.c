#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410373a0.h"

int8_t sub_1410373a0(uint128_t a1)
{
    uint8_t v1, v4, v5, v7, v10;
    uint128_t v2;
    float v3, v6, v8, v9;

    v1 = ((!(as_f32((uint32_t)a1) > 0.0f) << 2) + 4) | *(uint8_t *)&g_149a9d601;
    v2 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint8_t *)&g_149a9d601 = v1;
    v3 = *(float_u *)&g_149a9d4b4;
    if (__builtin_expect(!!(v3 > as_f32((uint32_t)v2)), 0)) {
        v4 = v1 | 0x10;
        *(uint8_t *)&g_149a9d601 = v4;
        v2 = (uint128_t)as_u32(v3);
        v5 = v4;
    } else {
        v5 = v1;
    }
    v6 = *(float_u *)&g_149a9d4b8;
    if (as_f32((uint32_t)v2) > v6) {
        v7 = v5 | 0x20;
        *(uint8_t *)&g_149a9d601 = v7;
        v2 = (uint128_t)as_u32(v6);
        v5 = v7;
    }
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000))) + *(float_u *)&g_149a9d5f4;
    *(float_u *)&g_149a9d5f4 = v8;
    v9 = *(float_u *)&g_149a9d4bc;
    if (__builtin_expect(!!(v8 > v9), 0)) {
        v10 = v5 | 0x40;
        *(float_u *)&g_149a9d5f4 = v9;
        *(uint8_t *)&g_149a9d601 = v10;
        v5 = v10;
    }
    return v5;
}
