#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/animation/animation_145756800.h"

void sub_145756820(struct s_145756820_0 *a1, struct s_145756820_1 *a2)
{
    uint128_t v1;
    float v2, v3;

    if (a1->f0x0_8 == 0) {
        v1 = sub_14505a210(sub_144eb3750(a2->f0x9c_32), a2);
        v2 = *(float_u *)&g_14a01e3f0;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - as_f32((uint32_t)v1)) & insert128(v1, as_u32((as_f32((uint32_t)v1) - v2) / (1.0f - v2)), 0, 32)));
        a1->f0x1_8 = v3 >= *(float_u *)&g_14a01e3f4;
        a1->f0x4_f32 = v3 * *(float_u *)&g_14a01e3f8;
        a1->f0x8_f32 = v3 * *(float_u *)&g_14a01e3fc;
    }
    return;
}
