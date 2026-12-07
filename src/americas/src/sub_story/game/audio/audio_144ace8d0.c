#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace8d0.h"

float sub_144ace8d0(float a1, float a2, void *a3)
{
    float v1, v2;

    v1 = *(float_u *)a3;
    v2 = f32_fma(v1 - a1, as_f32((uint32_t)as_u128(expf(a2 * -0.033510324f))), a1);
    *(float_u *)a3 = v2;
    return v2;
}
