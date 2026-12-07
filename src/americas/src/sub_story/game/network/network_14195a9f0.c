#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14195a9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"

float sub_14195a9f0(uint128_t a1)
{
    float v1, v2;
    uint128_t v3, v4;

    v1 = f32_round_floor(as_f32((uint32_t)a1));
    v2 = as_f32((uint32_t)a1) - v1;
    v3 = v_shuffle32x4(insert128(a1, as_u32(v2), 0, 32), insert128(a1, as_u32(v2 + -1.0f), 0, 32), 0, 4, 2, 3);
    v4 = v_select32x4(v_eq32x4((uint128_t)*(uint64_u *)(g_1461edf60 + ((uint64_t)(uint8_t)f32_to_i32_trunc(v1) << 2)) & u128(0x100000001, 0x100000001), 0), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    return f32_fma(v2 * v2 * v2 * f32_fma(v2, f32_fma(v2, 6.0f, -15.0f), 10.0f), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - as_f32((uint32_t)v4), as_f32((uint32_t)v4));
}
