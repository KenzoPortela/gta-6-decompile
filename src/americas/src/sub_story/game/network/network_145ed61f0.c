#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed61f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c83140.h"

float sub_145ed61f0(uint128_t a1)
{
    float v1, v3, v4, v5, v7;
    uint128_t v2, v6;

    v1 = f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1));
    if (__builtin_expect(!!(!(1.1920929e-7f >= v1)), 0)) {
        v2 = powf(v1, *(uint32_u *)&g_1480126e0);
        v3 = as_f32((uint32_t)v2) * *(float_u *)&g_1480126ec;
        v4 = *(float_u *)g_1480126e4;
        v5 = *(float_u *)&g_1480126e8;
        if (*(uint8_t *)&g_1480126f0 != 0) {
            v6 = (uint128_t)as_u32(v4 - v3);
        } else {
            v6 = (uint128_t)as_u32(v5 + v3);
        }
        v7 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v4, as_f32((uint32_t)v6)))));
    } else {
        v7 = *(float_u *)(g_1480126e4 + ((uint64_t)((uint32_t)*(uint8_t *)&g_1480126f0 ^ 1) << 2));
    }
    return as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3c8efa35)) * v7;
}

float sub_145ed62c0(uint128_t a1)
{
    float v1, v3, v4, v5;
    uint128_t v2, v6;
    uint32_t v7;

    v1 = f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1));
    if (__builtin_expect(!!(!(1.1920929e-7f >= v1)), 0)) {
        v2 = powf(v1, *(uint32_u *)&g_1480126c0);
        v3 = as_f32((uint32_t)v2) * *(float_u *)&g_1480126cc;
        v4 = *(float_u *)g_1480126c4;
        v5 = *(float_u *)&g_1480126c8;
        if (*(uint8_t *)&g_1480126d0 != 0) {
            v6 = (uint128_t)as_u32(v4 - v3);
        } else {
            v6 = (uint128_t)as_u32(v5 + v3);
        }
        v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v4, as_f32((uint32_t)v6))));
    } else {
        v7 = *(uint32_u *)(g_1480126c4 + ((uint64_t)((uint32_t)*(uint8_t *)&g_1480126d0 ^ 1) << 2));
    }
    return as_f32(v7);
}
