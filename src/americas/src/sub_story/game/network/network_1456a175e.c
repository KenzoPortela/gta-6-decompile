#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a175e.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

void sub_1456a175e(struct s_1456a175e_0 *a1, struct s_1456a175e_1 *a2, struct s_1456a175e_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    bool v14, v15, v16, v17, v18;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = a2->f0x28_64;
    v7 = a3->f0x0_64;
    v8 = a3->f0x8_64;
    v9 = a3->f0x10_64;
    v10 = a3->f0x18_64;
    v11 = a3->f0x20_64;
    v12 = a3->f0x28_64;
    v13 = v1 & 1;
    if (__builtin_expect(!!(v13 != 0), 1)) {
        v14 = add_carry_u64(v1, v7);
        v15 = adc_carry_u64(v2, v8, v14);
        v16 = adc_carry_u64(v3, v9, v15);
        v17 = adc_carry_u64(v4, v10, v16);
        v18 = adc_carry_u64(v5, v11, v17);
        v1 = v1 + v7;
        v2 = v2 + v8 + v14;
        v3 = v3 + v9 + v15;
        v4 = v4 + v10 + v16;
        v5 = v5 + v11 + v17;
        v13 = adc_carry_u64(v6, v12, v18);
        v6 = v6 + v12 + v18;
    }
    a1->f0x0_64 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 1);
    a1->f0x8_64 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 1);
    a1->f0x10_64 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 1);
    a1->f0x18_64 = (uint64_t)((((uint128_t)v5 << 64) | v4) >> 1);
    a1->f0x20_64 = (uint64_t)((((uint128_t)v6 << 64) | v5) >> 1);
    a1->f0x28_64 = (uint64_t)((((uint128_t)v13 << 64) | v6) >> 1);
    return;
}
