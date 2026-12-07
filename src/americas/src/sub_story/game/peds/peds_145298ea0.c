#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145298ea0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

uint128_t sub_145298ea0(struct s_145298ea0_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2, v3, v4;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_32;
    v3 = v_fdiv32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmax_x86_32x4(v_shuffle32x4(a2, (uint128_t)as_u32(v1 * v1), 0, 4, 2, 3), u128(0x358637bd358637bd, 0x358637bd358637bd)));
    v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v4)));
}
