#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443452f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"

float sub_1443452f0(void)
{
    float v1;

    v1 = *(float_u *)&g_14ab4ba68;
    return f32_fma(1.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)&g_14ab4ba6c)), *(float_u *)&g_14ab4a72c + -1.0f, 1.0f) * *(float_u *)&g_14ab4a728;
}
