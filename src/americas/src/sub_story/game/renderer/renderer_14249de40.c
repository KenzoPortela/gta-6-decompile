#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"

float sub_14249de40(uint128_t a1)
{
    float v1, v2, v8;
    uint64_t v3;
    uint128_t v4, v5, v6, v7;

    v1 = f32_round_floor(as_f32((uint32_t)a1));
    v2 = as_f32((uint32_t)a1) - v1;
    v3 = (uint64_t)(uint8_t)f32_to_i32_trunc(v1) << 2;
    v4 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, insert128(a1, as_u32(v2), 0, 32), 4, 1, 2, 3), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf60 + v3) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(0, insert128(a1, as_u32(v2 + -1.0f), 0, 32), 4, 1, 2, 3), *(uint128_u *)(g_1461ee760 + ((*(uint32_u *)(g_1461edf64 + v3) & 0xf) << 4))), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    return f32_fma(v2 * v2 * v2 * f32_fma(v2, f32_fma(v2, 6.0f, -15.0f), 10.0f), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) - v8, v8);
}
