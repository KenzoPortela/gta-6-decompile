#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569da63.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569da63(struct s_14569da63_0 *a1, struct s_14569da63_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v14;
    bool v9, v11, v13;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = v1 & 1;
    v6 = -v5;
    v7 = (uint32_t)v6;
    v8 = v6 & 0xffffffff00000001;
    v9 = add_carry_u64(v1, v6);
    v10 = v2 + v7 + v9;
    v11 = adc_carry_u64(v2, v7, v9);
    v12 = v3 + v11;
    v13 = adc_carry_u64(v3, 0, v11);
    v14 = v4 + v8 + v13;
    a1->f0x0_64 = (uint64_t)((((uint128_t)v10 << 64) | (v1 - v5)) >> 1);
    a1->f0x8_64 = (uint64_t)((((uint128_t)v12 << 64) | v10) >> 1);
    a1->f0x10_64 = (uint64_t)((((uint128_t)v14 << 64) | v12) >> 1);
    a1->f0x18_64 = (uint64_t)((((uint128_t)(uint64_t)adc_carry_u64(v4, v8, v13) << 64) | v14) >> 1);
    return;
}
