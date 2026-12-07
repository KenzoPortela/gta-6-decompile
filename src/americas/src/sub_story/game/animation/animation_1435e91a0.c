#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e91a0.h"

int32_t sub_1435e91a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2;
    float v3, v4, v5;
    uint32_t v6, v8;
    uint8_t v7;

    v1 = v_fsub32x4(*(uint128_u *)a2, *(uint128_u *)a4);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32)));
    v6 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v5 + as_f32((as_u32(v5) & 0x80000000) | 0x3effffff))) + a1;
    v7 = *(uint8_t *)(a8 + 2);
    if ((v7 & 1) != 0 && (*(uint8_t *)(a3 + 49) & 1) != 0) {
        v8 = v6 + (uint32_t)f32_to_i64_trunc(v5 * 1.1999999f);
    } else {
        v8 = v6;
    }
    if ((v7 & 8) != 0 && (*(uint8_t *)(a3 + 12) & 0x40) != 0) {
        v8 = v8 + (uint32_t)f32_to_i64_trunc(v5 * 4.0f);
    }
    return v8;
}
