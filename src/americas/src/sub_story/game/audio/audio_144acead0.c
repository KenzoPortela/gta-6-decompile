#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acead0.h"

float sub_144acead0(float a1, float a2, void *a3)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)a3;
    v2 = expf(a2 * -0.033510324f);
    v3 = v1 - a1;
    *(float_u *)a3 = f32_fma(v3, as_f32((uint32_t)v2), a1);
    return f32_fma(-v3, as_f32((uint32_t)v2), -0.0f);
}
