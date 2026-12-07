#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a0d9f.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a0d9f(struct s_1456a0d9f_0 *a1, struct s_1456a0d9f_1 *a2, struct s_1456a0d9f_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23;
    bool v6, v7, v12, v13, v18;

    v1 = -(a2->f0x0_64 & 1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = pext(a3->f0x0_64, v1);
    v5 = pext(a3->f0x8_64, v1);
    v6 = add_carry_u64(v2, v4);
    v7 = adc_carry_u64(v3, v5, v6);
    a1->f0x0_64 = v2 + v4;
    a1->f0x8_64 = v3 + v5 + v6;
    v8 = a2->f0x10_64;
    v9 = a2->f0x18_64;
    v10 = pext(a3->f0x10_64, v1);
    v11 = pext(a3->f0x18_64, v1);
    v12 = adc_carry_u64(v8, v10, v7);
    v13 = adc_carry_u64(v9, v11, v12);
    a1->f0x10_64 = v8 + v10 + v7;
    a1->f0x18_64 = v9 + v11 + v12;
    v14 = a2->f0x20_64;
    v15 = a2->f0x28_64;
    v16 = pext(a3->f0x20_64, v1);
    v17 = pext(a3->f0x28_64, v1);
    v18 = adc_carry_u64(v14, v16, v13);
    a1->f0x20_64 = v14 + v16 + v13;
    a1->f0x28_64 = v15 + v17 + v18;
    v19 = a1->f0x8_64;
    a1->f0x0_64 = (uint64_t)((((uint128_t)v19 << 64) | a1->f0x0_64) >> 1);
    v20 = a1->f0x10_64;
    a1->f0x8_64 = (uint64_t)((((uint128_t)v20 << 64) | v19) >> 1);
    v21 = a1->f0x18_64;
    a1->f0x10_64 = (uint64_t)((((uint128_t)v21 << 64) | v20) >> 1);
    v22 = a1->f0x20_64;
    a1->f0x18_64 = (uint64_t)((((uint128_t)v22 << 64) | v21) >> 1);
    v23 = a1->f0x28_64;
    a1->f0x20_64 = (uint64_t)((((uint128_t)v23 << 64) | v22) >> 1);
    a1->f0x28_64 = (uint64_t)((((uint128_t)(uint64_t)adc_carry_u64(v15, v17, v18) << 64) | v23) >> 1);
    return;
}
