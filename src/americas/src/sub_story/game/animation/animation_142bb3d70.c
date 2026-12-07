#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb3d70.h"

float sub_142bb3d70(uint128_t a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    v1 = (float)(int64_t)(uint64_t)a3;
    v2 = as_f32(a5) / v1;
    v3 = (float)(int64_t)(uint64_t)a4;
    v4 = as_f32(a6) / v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) && !(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        v2 = f32_fma(a2, v2 - v4, v4);
    }
    v5 = as_f32((uint32_t)a1) - v2;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) || 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v6 = 1.0f;
    } else {
        v7 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a1)) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a1, as_u32(as_f32((uint32_t)a1) / v2), 0, 32)));
    }
    if (a3 != a4) {
        v1 = f32_fma(v1 - v3, a2, v3);
    }
    return f32_min_x86(v6 / v1, 1.5f);
}
