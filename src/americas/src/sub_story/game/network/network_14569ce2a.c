#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569ce2a.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569ce2a(struct s_14569ce2a_0 *a1, struct s_14569ce2a_1 *a2, struct s_14569ce2a_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v19, v21, v23, v25, v26;
    bool v7, v10, v13, v16, v20, v22, v24, v27, v28;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a3->f0x0_64;
    v6 = v1 + v5;
    v7 = add_carry_u64(v1, v5);
    v8 = a3->f0x8_64;
    v9 = v2 + v8 + v7;
    v10 = adc_carry_u64(v2, v8, v7);
    v11 = a3->f0x10_64;
    v12 = v3 + v11 + v10;
    v13 = adc_carry_u64(v3, v11, v10);
    v14 = a3->f0x18_64;
    v15 = v4 + v14 + v13;
    v16 = adc_carry_u64(v4, v14, v13);
    v17 = (uint32_t)-(int32_t)v16;
    v18 = (uint64_t)-(int32_t)v16 & 0xffffffff00000001;
    v19 = v6 - -(int32_t)v16;
    v20 = v6 < (uint64_t)-(int32_t)v16;
    v21 = v9 - v17 - v20;
    v22 = sbb_borrow_u64(v9, v17, v20);
    v23 = v12 - v22;
    v24 = sbb_borrow_u64(v12, 0, v22);
    v25 = -(int32_t)v16 + (uint64_t)sbb_borrow_u64(v15, v18, v24);
    v26 = v17 & v25;
    v27 = v19 < v25;
    v28 = sbb_borrow_u64(v21, v26, v27);
    a1->f0x0_64 = v19 - v25;
    a1->f0x8_64 = v21 - v26 - v27;
    a1->f0x10_64 = v23 - v28;
    a1->f0x18_64 = v15 - v18 - v24 - (v18 & v25) - sbb_borrow_u64(v23, 0, v28);
    return;
}
