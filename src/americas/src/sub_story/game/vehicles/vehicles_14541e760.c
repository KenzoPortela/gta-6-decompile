#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

float sub_14541e760(uint128_t a1, float a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a3) - a2;
    v3 = as_f32((uint32_t)a1) - a2;
    v4 = (uint32_t)v_fcmp_une32x4(insert128(a1, as_u32(v3), 0, 32), 0) & (uint32_t)v_fcmp_une32x4(insert128(a3, as_u32(v2), 0, 32), 0);
    if (__builtin_expect(!!(a6 != 0), 0)) {
        if ((v4 & 1) == 0) {
            v5 = 0.0f;
        } else {
            v6 = v3 / v2;
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        }
        v7 = 1.0f - v5;
    } else if ((v4 & 1) == 0) {
        v7 = 0.0f;
    } else {
        v8 = v3 / v2;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    }
    return f32_fma(v7, v1 - a4, a4);
}
