#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd6a0.h"

float sub_1455bd6a0(struct s_1455bd6a0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = powf(a2, a1->f0xec_32);
    v2 = a1->f0xe4_f32;
    v3 = (as_f32((uint32_t)v1) - v2) / f32_max_x86(1e-5f, a1->f0xe8_f32 - v2);
    v4 = a1->f0xdc_f32;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), a1->f0xe0_f32 - v4, v4);
}
