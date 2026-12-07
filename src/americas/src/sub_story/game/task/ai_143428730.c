#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

float sub_143428730(struct s_143428730_0 *a1, uint128_t a2)
{
    float v1, v2, v3;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(-as_f32((uint32_t)as_u128(cosf(f32_min_x86(f32_max_x86(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / a1->f0x8_f32, 0.0f), 1.0f) * 3.1415927f))), 0.5f, 0.5f), 0.0f), 1.0f), v2 - v1, v1);
    return v3;
}

float sub_1434287d0(struct s_143428730_0 *a1, uint128_t a2, float a3)
{
    float v1;

    v1 = a3 - as_f32((uint32_t)sub_143428730(a1, a2));
    return v1;
}

float sub_143428800(struct s_143428800_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2, v3;

    v1 = a1->f0xc_f32;
    v2 = a1->f0x10_f32;
    v3 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_1434287d0(a1, a2, a3)) / v1, 0.0f), 1.0f), v2 - a4, a4);
    return v3;
}
