#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd3500.h"

int8_t sub_140bd3500(float a1, uint8_t a2)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a2 >> 6;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v2);
    return (0.0f >= as_f32((uint32_t)v2)) & v1;
}
