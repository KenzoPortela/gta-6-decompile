#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259f9c0.h"

float sub_14259f9c0(float a1, float a2, float a3)
{
    float v1, v2, v3, v4;

    v1 = f32_fma(a1, a3, 1.0f);
    v2 = 1.0f / (a1 + 1.0f);
    v3 = 1.0f / (v1 * v1);
    v4 = v2 * v2;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), insert128(0x3f800000, as_u32(v3), 0, 32), insert128(0x3f800000, as_u32((v3 - v4) / (1.0f - v4)), 0, 32)));
}
