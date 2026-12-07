#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb31c0.h"

float sub_143eb31c0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint32_t v6;

    v1 = v_shuffle32x4(a3, a1, 0, 4, 2, 3);
    v2 = v_shuffle32x4(a4, a2, 0, 4, 2, 3);
    v3 = v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1));
    v4 = v_fcmp_olt32x4(0, v3) & v_fsqrt32x4(v3);
    v5 = f32_min_x86(1.0f, f32_max_x86(-1.0f, f32_fma(as_f32((uint32_t)a4), as_f32((uint32_t)a2), as_f32((uint32_t)a3) * as_f32((uint32_t)a1)) / (as_f32((uint32_t)v4) * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7)))));
    if (!(v5 > -1.0f)) {
        v6 = 0x40490fdb;
    } else {
        if (1.0f > v5) {
            return acosf(v5);
        }
        v6 = 0;
    }
    return as_f32(v6);
}
