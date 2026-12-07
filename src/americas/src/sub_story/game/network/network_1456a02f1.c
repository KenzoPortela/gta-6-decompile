#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a02f1.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a02f1(struct s_1456a02f1_0 *a1, struct s_1456a02f1_1 *a2, struct s_1456a02f1_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26,
        v27, v28, v30, v32, v34, v36, v38, v39, v40, v41;
    bool v9, v12, v15, v18, v21, v24, v29, v31, v33, v35, v37, v42, v43, v44, v45;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_64;
    v6 = a2->f0x28_64;
    v7 = a3->f0x0_64;
    v8 = v1 - v7;
    v9 = v1 < v7;
    v10 = a3->f0x8_64;
    v11 = v2 - v10 - v9;
    v12 = sbb_borrow_u64(v2, v10, v9);
    v13 = a3->f0x10_64;
    v14 = v3 - v13 - v12;
    v15 = sbb_borrow_u64(v3, v13, v12);
    v16 = a3->f0x18_64;
    v17 = v4 - v16 - v15;
    v18 = sbb_borrow_u64(v4, v16, v15);
    v19 = a3->f0x20_64;
    v20 = v5 - v19 - v18;
    v21 = sbb_borrow_u64(v5, v19, v18);
    v22 = a3->f0x28_64;
    v23 = v6 - v22 - v21;
    v24 = sbb_borrow_u64(v6, v22, v21);
    v25 = (uint32_t)-(int32_t)v24;
    v26 = (uint64_t)-(int32_t)v24 & 0xffffffff00000000;
    v27 = (uint64_t)-(int32_t)v24 & 0xfffffffffffffffe;
    v28 = v8 + v25;
    v29 = add_carry_u64(v8, v25);
    v30 = v11 + v26 + v29;
    v31 = adc_carry_u64(v11, v26, v29);
    v32 = v14 + v27 + v31;
    v33 = adc_carry_u64(v14, v27, v31);
    v34 = v17 + -(int32_t)v24 + v33;
    v35 = adc_carry_u64(v17, (uint64_t)-(int32_t)v24, v33);
    v36 = v20 + -(int32_t)v24 + v35;
    v37 = adc_carry_u64(v20, (uint64_t)-(int32_t)v24, v35);
    v38 = -(int32_t)v24 + (uint64_t)adc_carry_u64(v23, (uint64_t)-(int32_t)v24, v37);
    v39 = v25 & v38;
    v40 = v26 & v38;
    v41 = v27 & v38;
    v42 = add_carry_u64(v28, v39);
    v43 = adc_carry_u64(v30, v40, v42);
    a1->f0x0_64 = v28 + v39;
    v44 = adc_carry_u64(v32, v41, v43);
    a1->f0x8_64 = v30 + v40 + v42;
    v45 = adc_carry_u64(v34, v38, v44);
    a1->f0x18_64 = v34 + v38 + v44;
    a1->f0x10_64 = v32 + v41 + v43;
    a1->f0x20_64 = v36 + v38 + v45;
    a1->f0x28_64 = v23 + -(int32_t)v24 + v37 + v38 + adc_carry_u64(v36, v38, v45);
    return;
}
