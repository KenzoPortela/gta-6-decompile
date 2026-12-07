#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cf8e0.h"

float sub_1455cf8e0(uint64_t a1, uint8_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;

    if ((uint8_t)a1 > a2) {
        return 0.0f;
    }
    v1 = 0;
    do {
        v2 = a1 + 1;
        if ((uint8_t)a1 < a4) {
            v3 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)((uint64_t)(uint8_t)a1 * 5) << 4)), *(uint128_u *)(a3 + ((uint32_t)((uint64_t)(uint8_t)v2 * 5) << 4)));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32(rsqrtss((uint32_t)v6));
            v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32)));
            v1 = as_u32(v8 + as_f32(v1));
        }
        a1 = v2;
    } while ((uint8_t)v2 <= a2);
    return as_f32(v1);
}
