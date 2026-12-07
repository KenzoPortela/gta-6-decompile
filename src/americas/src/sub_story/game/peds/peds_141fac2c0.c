#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fac2c0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

void sub_141fac2c0(void)
{
    float v1, v2, v4, v5, v7;
    uint32_t v3;
    uint64_t v6;

    v1 = *(float_u *)&g_14692c114;
    v2 = *(float_u *)&g_1478b2290;
    v3 = *(uint32_u *)&g_14a943768;
    v4 = v1 - v2;
    if (__builtin_expect(!!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), 0)) {
        *(float_u *)&g_1478b2290 = v1;
        *(uint32_u *)&g_1478b2298 = v3;
        v5 = as_f32((uint32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) <= 1e-6f) & 0x3f800000);
        *(float_u *)&g_14692c114 = v5;
        v6 = v3;
        v2 = v1;
        v1 = v5;
    } else {
        v6 = *(uint32_u *)&g_1478b2298;
    }
    if ((uint32_t)sub_144dc06d0(v6, v3) >= 150) {
        v7 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0xbfd55555bfd55555, 0xbfd55555bfd55555), ~(uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f) & 0x3fd55555)), *(float_u *)&g_14a943774, v2);
        if ((uint8_t)(0.0f > v4 ? (uint32_t)(v7 > v1) : (uint32_t)(v1 > v7)) == 0) {
            v7 = v1;
        }
        *(float_u *)&g_1478b2290 = v7;
    }
    return;
}
