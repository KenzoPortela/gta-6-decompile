#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806d80.h"

float sub_143806d80(float a1)
{
    float v1, v2, v3;

    if (0.36363637f > a1) {
        return a1 * a1 * 7.5625f;
    }
    if (0.72727275f > a1) {
        v1 = a1 + -0.54545456f;
        return f32_fma(v1 * v1, 7.5625f, 0.75f);
    }
    if (!(0.90909094f > a1)) {
        v2 = a1 + -0.95454544f;
        return f32_fma(v2 * v2, 7.5625f, 0.984375f);
    }
    v3 = a1 + -0.8181818f;
    return f32_fma(v3 * v3, 7.5625f, 0.9375f);
}

float sub_143806e20(float a1)
{
    float v1;

    v1 = 1.0f - as_f32((uint32_t)sub_143806d80(insert128(0x3f800000, as_u32(1.0f - a1), 0, 32)));
    return v1;
}

float sub_143806e50(uint128_t a1)
{
    float v1;
    uint32_t v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    if (!(0.5f > as_f32((uint32_t)a1))) {
        v2 = as_u32(f32_fma(as_f32((uint32_t)sub_143806d80(insert128(a1, as_u32(v1 + -1.0f), 0, 32))), 0.5f, 0.5f));
    } else {
        v3 = sub_143806e20(v1);
        v2 = as_u32(as_f32((uint32_t)v3) * 0.5f);
    }
    return as_f32(v2);
}
