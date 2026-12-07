#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace670.h"

float sub_144ace670(float a1, float a2, void *a3)
{
    float v1;

    v1 = f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= a2), 0, 32) & (uint128_t)*(uint32_u *)a3)), f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1));
    *(float_u *)a3 = v1;
    return v1;
}
