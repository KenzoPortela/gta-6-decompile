#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144803fc0.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"

void sub_144803fc0(struct s_144803fc0_0 *a1, struct s_144803fc0_1 *a2)
{
    float v1, v3;
    uint128_t v2;

    a1->f0x20_64 = a2->f0x0_64;
    v1 = a2->f0x8_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != -1.0f), (uint128_t)as_u32(v1 * v1), 0x7f7fffff), 0x7f7fffff);
    a1->f0x28_32 = v2;
    v3 = a2->f0xc_f32;
    a1->f0x2c_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != -1.0f), (uint128_t)as_u32(v3 * v3), 0x7f7fffff), 0x7f7fffff));
    return;
}
