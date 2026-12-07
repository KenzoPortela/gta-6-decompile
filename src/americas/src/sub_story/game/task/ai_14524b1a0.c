#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524b1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"

float sub_14524b1a0(float a1)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14524b1d0(0.0f)) + a1;
    return sub_14524b200(v1);
}

float sub_14524b1d0(float a1)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(exp2f(f32_fma(14.0f, a1, -5.857282f)))) * 0.18f;
    return v1;
}

float sub_14524b200(float a1)
{
    uint128_t v1;

    v1 = log2f(a1 + 1e-7f);
    return f32_fma(as_f32((uint32_t)v1) - *(float_u *)&g_147b958f8, 0.071428575f, 0.4183773f);
}
