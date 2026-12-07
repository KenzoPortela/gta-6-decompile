#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a013a.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a013a(struct s_1456a013a_0 *a1, struct s_1456a013a_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v23, v25, v27, v29,
        v31, v32, v33, v34;
    uint64_t v6;
    bool v8, v10, v12, v14, v22, v24, v26, v28, v30, v35, v36, v37, v38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = a2->f0x28_64;
    v7 = v1 << 1;
    v8 = add_carry_u64(v1, v1);
    v9 = (v2 << 1) + v8;
    v10 = adc_carry_u64(v2, v2, v8);
    v11 = (v3 << 1) + v10;
    v12 = adc_carry_u64(v3, v3, v10);
    v13 = (v4 << 1) + v12;
    v14 = adc_carry_u64(v4, v4, v12);
    v15 = (v5 << 1) + v14;
    v16 = (v6 << 1) + (uint64_t)adc_carry_u64(v5, v5, v14);
    v17 = v6 >> 63;
    v18 = (uint32_t)v17;
    v19 = v17 & 0xffffffff00000000;
    v20 = v17 & 0xfffffffffffffffe;
    v21 = v7 - v18;
    v22 = v7 < v18;
    v23 = v9 - v19 - v22;
    v24 = sbb_borrow_u64(v9, v19, v22);
    v25 = v11 - v20 - v24;
    v26 = sbb_borrow_u64(v11, v20, v24);
    v27 = v13 - v17 - v26;
    v28 = sbb_borrow_u64(v13, v17, v26);
    v29 = v15 - v17 - v28;
    v30 = sbb_borrow_u64(v15, v17, v28);
    v31 = v17 + sbb_borrow_u64(v16, v17, v30);
    v32 = v18 & v31;
    v33 = v19 & v31;
    v34 = v20 & v31;
    v35 = v21 < v32;
    v36 = sbb_borrow_u64(v23, v33, v35);
    a1->f0x0_64 = v21 - v32;
    v37 = sbb_borrow_u64(v25, v34, v36);
    a1->f0x8_64 = v23 - v33 - v35;
    v38 = sbb_borrow_u64(v27, v31, v37);
    a1->f0x10_64 = v25 - v34 - v36;
    a1->f0x20_64 = v29 - v31 - v38;
    a1->f0x18_64 = v27 - v31 - v37;
    a1->f0x28_64 = v16 - v17 - v30 - v31 - sbb_borrow_u64(v29, v31, v38);
    return;
}
