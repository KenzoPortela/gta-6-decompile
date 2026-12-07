#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569ce97.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569ce97(struct s_14569ce97_0 *a1, struct s_14569ce97_1 *a2)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v11, v12, v13, v14, v16, v18, v20, v21;
    int64_t v4;
    bool v6, v8, v15, v17, v19, v22, v23;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = v1 << 1;
    v6 = add_carry_u64(v1, v1);
    v7 = (v2 << 1) + v6;
    v8 = adc_carry_u64(v2, v2, v6);
    v9 = (v3 << 1) + v8;
    v10 = (v4 << 1) + (uint64_t)adc_carry_u64(v3, v3, v8);
    v11 = v4 >> 63;
    v12 = (uint32_t)v11;
    v13 = v11 & 0xffffffff00000001;
    v14 = v5 - v11;
    v15 = v5 < v11;
    v16 = v7 - v12 - v15;
    v17 = sbb_borrow_u64(v7, v12, v15);
    v18 = v9 - v17;
    v19 = sbb_borrow_u64(v9, 0, v17);
    v20 = v11 + sbb_borrow_u64(v10, v13, v19);
    v21 = v12 & v20;
    v22 = v14 < v20;
    v23 = sbb_borrow_u64(v16, v21, v22);
    a1->f0x0_64 = v14 - v20;
    a1->f0x8_64 = v16 - v21 - v22;
    a1->f0x10_64 = v18 - v23;
    a1->f0x18_64 = v10 - v13 - v19 - (v13 & v20) - sbb_borrow_u64(v18, 0, v23);
    return;
}
