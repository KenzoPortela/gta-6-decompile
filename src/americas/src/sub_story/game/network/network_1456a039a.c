#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a039a.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a039a(struct s_1456a039a_0 *a1, struct s_1456a039a_1 *a2, struct s_1456a039a_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23;
    bool v9, v12, v15, v18, v21;

    v1 = a2->f0x0_64;
    v2 = -(v1 & 1);
    v3 = a3->f0x0_64 & v2;
    v4 = a3->f0x8_64 & v2;
    v5 = a3->f0x10_64 & v2;
    v6 = a3->f0x18_64 & v2;
    v7 = a3->f0x20_64 & v2;
    v8 = a3->f0x28_64 & v2;
    v9 = add_carry_u64(v3, v1);
    v10 = a2->f0x8_64;
    v11 = v4 + v10 + v9;
    v12 = adc_carry_u64(v4, v10, v9);
    v13 = a2->f0x10_64;
    v14 = v5 + v13 + v12;
    v15 = adc_carry_u64(v5, v13, v12);
    v16 = a2->f0x18_64;
    v17 = v6 + v16 + v15;
    v18 = adc_carry_u64(v6, v16, v15);
    v19 = a2->f0x20_64;
    v20 = v7 + v19 + v18;
    v21 = adc_carry_u64(v7, v19, v18);
    v22 = a2->f0x28_64;
    v23 = v8 + v22 + v21;
    a1->f0x0_64 = (uint64_t)((((uint128_t)v11 << 64) | (v3 + v1)) >> 1);
    a1->f0x8_64 = (uint64_t)((((uint128_t)v14 << 64) | v11) >> 1);
    a1->f0x10_64 = (uint64_t)((((uint128_t)v17 << 64) | v14) >> 1);
    a1->f0x18_64 = (uint64_t)((((uint128_t)v20 << 64) | v17) >> 1);
    a1->f0x20_64 = (uint64_t)((((uint128_t)v23 << 64) | v20) >> 1);
    a1->f0x28_64 = (uint64_t)((((uint128_t)(uint64_t)adc_carry_u64(v8, v22, v21) << 64) | v23) >> 1);
    return;
}
