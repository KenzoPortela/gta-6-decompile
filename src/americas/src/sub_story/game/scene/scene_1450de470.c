#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450de470.h"

void sub_1450de470(uint8_t a1, float a2, void *a3, void *a4)
{
    float v1, v3;
    uint128_t v2, v4;

    if (a1 != 0) {
        v1 = a2;
        v2 = insert128(0x3f800000, as_u32(1.0f - a2), 0, 32);
    } else {
        v3 = 1.5707964f * a2;
        v4 = sinf(v3);
        v2 = sinf(1.5707964f - v3);
        v1 = as_f32((uint32_t)v4);
    }
    *(float_u *)a3 = v1;
    *(uint32_u *)a4 = v2;
    return;
}
