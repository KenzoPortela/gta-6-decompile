#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d6a60.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"

uint128_t sub_1455d6a60(float a1, uint128_t a2, uint128_t a3, struct s_1455d6a60_3 *a4)
{
    uint128_t v1, v5, v7, v9;
    float v2, v3, v4, v8;
    bool v6;

    v2 = a4->f0x4_f32;
    v1 = *(uint128_t *)a4;
    v3 = as_f32(as_u32(a1) ^ 0x80000000);
    if (__builtin_expect(!!(!(v3 > a1)), 0)) {
        v3 = a1;
    }
    v4 = f32_max_x86(1e-5f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - as_f32((uint32_t)v1)), a2, a3)));
    v5 = insert128(0x3727c5ac, as_u32(v4), 0, 32);
    v6 = f32_unordered(v4, v2);
    if (__builtin_expect(!!(f32_lessgreater(v4, v2) || v6), 0)) {
        v7 = powf(0.01f, 0.0053333333f / v4);
    } else {
        v7 = a4->f0x8_32;
    }
    v8 = f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v1) - v3, v3);
    v9 = ~insert128(v1, (uint32_t)-(int32_t)(v8 <= 1e-17f), 0, 32) & insert128(v1, as_u32(v8), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v9, 4, 5, 2, 3), v5, 0, 4, 2, 3), v7, 0, 1, 4, 3);
    return v9;
}
