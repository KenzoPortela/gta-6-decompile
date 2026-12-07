#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911b30.h"

float sub_141911b30(float a1)
{
    uint128_t v1;

    if (!(a1 > 0.0f)) {
        v1 = 0;
    } else if (!(1.0f > a1)) {
        v1 = 0x3f800000;
    } else {
        v1 = sinf(a1 * 1.5707964f);
    }
    return sub_141911b70(v1);
}

float sub_141911b70(float a1)
{
    float v1, v2, v3;

    if (!(a1 > 0.0f)) {
        v1 = 1.0f;
    } else if (!(1.0f > a1)) {
        v1 = 0.0f;
    } else {
        v1 = as_f32((uint32_t)as_u128(cosf(a1 * 1.5707964f)));
    }
    v2 = 1.0f - v1;
    if (!(v2 > 0.0f)) {
        v3 = 1.0f;
    } else if (!(1.0f > v2)) {
        v3 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)as_u128(cosf(v2 * 1.5707964f)));
    }
    return 1.0f - v3;
}
