#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c6d4.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

int8_t sub_14569c6d4(struct s_14569c6d4_0 *a1, struct s_14569c6d4_1 *a2, struct s_14569c6d4_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v11;
    bool v6, v8, v10;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a3->f0x0_64;
    v6 = add_carry_u64(v1, v5);
    v7 = a3->f0x8_64;
    v8 = adc_carry_u64(v2, v7, v6);
    v9 = a3->f0x10_64;
    v10 = adc_carry_u64(v3, v9, v8);
    v11 = a3->f0x18_64;
    a1->f0x0_64 = v1 + v5;
    a1->f0x8_64 = v2 + v7 + v6;
    a1->f0x10_64 = v3 + v9 + v8;
    a1->f0x18_64 = v4 + v11 + v10;
    return adc_carry_u64(v4, v11, v10);
}
