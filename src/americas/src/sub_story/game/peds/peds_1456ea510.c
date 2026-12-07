#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea510.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1456ea560.h"

float sub_1456ea510(uint32_t a1)
{
    uint128_t v1, v3;
    float v2, v4;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        ((void (*)(FD_ANYARGS))sub_1424a6e40)(a1,   &v1);
        v2 = as_f32((uint32_t)v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_1456ea560)(a1,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    v4 = *(float_u *)&g_14a943d44;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), 1.0f - v4, v4);
}
