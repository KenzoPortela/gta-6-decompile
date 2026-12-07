#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe47e0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"

void sub_144fe47e0(void *a1, float a2)
{
    float v1, v4, v5;
    uint128_t v2, v6, v7;
    uint32_t v3;

    v1 = *(float_u *)&g_149feffdc;
    v2 = *(uint128_t *)&g_149feffc0;
    v3 = *(uint128_u *)&g_149feffd4;
    v4 = as_f32((uint32_t)*(uint128_u *)&g_149feffd8);
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        v5 = 0.0f;
    } else {
        v5 = a2 / v1;
    }
    v6 = v3;
    v7 = (uint128_t)as_u32(v4 - as_f32(v3));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v2);
    return;
}
