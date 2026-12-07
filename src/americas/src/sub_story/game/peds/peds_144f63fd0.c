#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f63fd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

float sub_144f63fd0(uint128_t a1)
{
    float v1;

    v1 = *(float_u *)&g_14abbd7b4;
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_une32x4(a1, 0xff7fffff) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), a1)) & 1) != 0), 0)) {
        v1 = as_f32((uint32_t)a1);
    }
    return f32_max_x86(0.37f, f32_max_x86(0.18f, f32_max_x86(0.0f, f32_max_x86(*(float_u *)&g_14abbd7bc, v1))));
}
