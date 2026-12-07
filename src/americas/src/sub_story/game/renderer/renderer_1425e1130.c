#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1130.h"

float sub_1425e1130(float a1)
{
    float v1;

    v1 = a1 + -1.0f;
    return f32_sqrt(f32_fma(-v1, v1, 1.0f));
}

float sub_1425e1150(uint128_t a1)
{
    float v1, v2, v3;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        v2 = v1 * v1;
    } else {
        v3 = v1 + -2.0f;
        v2 = v3 * v3;
    }
    return f32_fma(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 1.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), f32_sqrt(1.0f - v2), 0.5f);
}

float sub_1425e11b0(float a1)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)sub_1425e1130(insert128(0x3f800000, as_u32(1.0f - a1), 0, 32)));
    return v1;
}

float sub_1425e11e0(uint128_t a1)
{
    float v1;
    uint128_t v2, v4;
    uint32_t v3;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v2 = insert128(a1, as_u32(v1), 0, 32);
    if (!(0.5f > as_f32((uint32_t)a1))) {
        v3 = as_u32(f32_fma(as_f32((uint32_t)sub_1425e11b0(v1 + -1.0f)), 0.5f, 0.5f));
    } else {
        v4 = sub_1425e1130(v2);
        v3 = as_u32(as_f32((uint32_t)v4) * 0.5f);
    }
    return as_f32(v3);
}
