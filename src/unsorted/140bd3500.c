#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd3500.h"

int8_t sub_140bd3500(float a1, uint8_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    return (0.0f >= as_f32((uint32_t)v1)) & (a2 >> 6);
}
