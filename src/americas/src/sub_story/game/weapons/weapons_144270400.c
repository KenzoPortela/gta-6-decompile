#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144270400.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/control/control_1417f32b0.h"

float sub_144270400(struct class_146650130 *a1, struct s_144270400_1 *a2)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = a1->f0x28_f32;
    v2 = a2->f0x8_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f) & as_u128(atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32));
    v4 = as_f32((uint32_t)v3) + v1;
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32)));
}
