#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"

int8_t sub_145218b30(float a1, uint8_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v1)), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return (a2 == 1) & (0.005f > as_f32((uint32_t)v1));
}
