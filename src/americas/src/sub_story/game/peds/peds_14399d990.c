#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d990.h"

uint128_t sub_14399d990(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > 100.0f) {
        return 0x3f800000;
    }
    if (36.0f > v4) {
        v5 = 0;
    } else {
        v6 = f32_fma(f32_sqrt(v4), 0.25f, -1.5f);
        v5 = ~insert128(0x3e800000, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    }
    return v5;
}
