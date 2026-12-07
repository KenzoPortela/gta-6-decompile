#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450cb2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"

float sub_1450cb2a0(struct s_1450cb2a0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = sub_1450cb2c0(a1, a2);
    return as_f32((uint32_t)v1) * a1->f0xb8_f32;
}

float sub_1450cb2c0(struct s_1450cb2c0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = powf(a2, a1->f0xb4_32);
    v2 = a1->f0xac_f32;
    v3 = (as_f32((uint32_t)v1) - v2) / f32_max_x86(1e-5f, a1->f0xb0_f32 - v2);
    v4 = a1->f0xa4_f32;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), a1->f0xa8_f32 - v4, v4);
}
