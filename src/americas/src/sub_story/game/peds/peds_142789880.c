#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789880.h"

uint128_t sub_142789880(uint128_t a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)a1) + -0.25f;
    if (v1 != 0.0f) {
        v2 = v1 * 1.3333334f;
        v3 = ~insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    } else {
        v3 = 0;
    }
    return v3;
}
