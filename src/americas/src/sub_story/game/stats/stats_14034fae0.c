#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fae0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"

void sub_14034fae0(struct s_14034fae0_0 *a1, uint128_t a2)
{
    float v1;

    v1 = a1->f0x1fc_f32;
    a1->f0x1e8_f32 = f32_max_x86(a1->f0x1e8_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0.0f);
    return;
}
