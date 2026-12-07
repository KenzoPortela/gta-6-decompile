#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd4400.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

float sub_141fd4400(struct s_141fd4400_0 *a1)
{
    struct s_141fd4400_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    float v4, v5, v7;
    uint128_t local_38;

    v1 = (struct s_141fd4400_32 *)sub_144ecfea0(a1);
    v2 = v1->f0x10_32;
    local_38 = *(uint128_t *)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v2, 1,   &v3);
    v4 = as_f32((uint32_t)sub_1451b8f90((uint8_t)a1->f0x174_32, a1->f0x1560_32)) + as_f32((uint32_t)v3);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    return as_f64(v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32)));
}
