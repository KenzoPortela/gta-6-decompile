#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e0c40.h"

uint128_t sub_1431e0c40(float a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v3, v4, v5;
    bool v2;

    v1 = as_f32(a5);
    v2 = f32_unordered(a1, -1.0f);
    if (!f32_lessgreater(a1, -1.0f) && !v2) {
        return a4;
    }
    if ((a2 & 1) != 0) {
        a4 = a3;
        return a4;
    }
    if (v1 == 0.0f || a1 == 0.0f) {
        a4 = a3;
        return a4;
    }
    v3 = a1 / v1;
    if (0.0f > v3) {
        a4 = a3;
        return a4;
    }
    v4 = f32_min_x86(1.0f, v3);
    if (v4 > 0.0f) {
        v5 = f32_fma(v4, as_f32((uint32_t)a4) - as_f32((uint32_t)a3), as_f32((uint32_t)a3));
        if (as_f32((uint32_t)a4) > as_f32((uint32_t)a3)) {
            a4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v5)), 0, 32));
            return a4;
        }
        a4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v5)), 0, 32));
        return a4;
    }
    a4 = a3;
    return a4;
}
