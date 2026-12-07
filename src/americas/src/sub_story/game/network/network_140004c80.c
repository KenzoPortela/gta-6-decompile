#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

float sub_140004c80(struct s_140004c80_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = powf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1->f0x0_f32), a2, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32)), a1->f0x8_32);
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1->f0x4_f32), v1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32)));
}
