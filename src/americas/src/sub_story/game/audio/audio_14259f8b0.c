#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259f8b0.h"

float sub_14259f8b0(float a1, float a2, float a3)
{
    float v1;
    uint128_t v2, v3;

    v1 = a1 * a3;
    v2 = expf(a1 * as_f32(as_u32(a1) ^ 0x80000000));
    v3 = expf(v1 * f32_fma(-a1, a3, -0.0f));
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v3, insert128(v3, as_u32((as_f32((uint32_t)v3) - as_f32((uint32_t)v2)) / (1.0f - as_f32((uint32_t)v2))), 0, 32)));
}
