#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0b20.h"

float sub_1425e0b30(float a1)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)sub_1425e0b20(insert128(0x3f800000, as_u32(1.0f - a1), 0, 32)));
    return v1;
}

float sub_1425e0b60(uint128_t a1)
{
    float v1;
    uint128_t v2, v4;
    uint32_t v3;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v2 = insert128(a1, as_u32(v1), 0, 32);
    if (!(0.5f > as_f32((uint32_t)a1))) {
        v3 = as_u32(f32_fma(as_f32((uint32_t)sub_1425e0b30(v1 + -1.0f)), 0.5f, 0.5f));
    } else {
        v4 = sub_1425e0b20(v2);
        v3 = as_u32(as_f32((uint32_t)v4) * 0.5f);
    }
    return as_f32(v3);
}
