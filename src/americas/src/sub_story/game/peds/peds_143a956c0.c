#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a956c0.h"

uint128_t class_146526da0__vf2(uint64_t a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = as_f32((uint32_t)a2) - a3;
    if (v1 != 0.0f) {
        v2 = a4 - a3;
        if (v2 != 0.0f) {
            v3 = v1 / v2;
            v4 = ~insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
