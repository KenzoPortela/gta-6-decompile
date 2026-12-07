#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569cf05.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569cf05(struct s_14569cf05_0 *a1, struct s_14569cf05_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v11, v13, v14, v15, v17, v19, v21, v22, v23, v25, v27, v28, v29,
        v30, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v45, v47, v49, v50;
    bool v6, v8, v10, v12, v16, v18, v20, v24, v26, v31, v34, v37, v44, v46, v48, v51, v52;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = v1 << 1;
    v6 = add_carry_u64(v1, v1);
    v7 = (v2 << 1) + v6;
    v8 = adc_carry_u64(v2, v2, v6);
    v9 = (v3 << 1) + v8;
    v10 = adc_carry_u64(v3, v3, v8);
    v11 = (v4 << 1) + v10;
    v12 = adc_carry_u64(v4, v4, v10);
    v13 = (uint32_t)-(int32_t)v12;
    v14 = (uint64_t)-(int32_t)v12 & 0xffffffff00000001;
    v15 = v5 - -(int32_t)v12;
    v16 = v5 < (uint64_t)-(int32_t)v12;
    v17 = v7 - v13 - v16;
    v18 = sbb_borrow_u64(v7, v13, v16);
    v19 = v9 - v18;
    v20 = sbb_borrow_u64(v9, 0, v18);
    v21 = -(int32_t)v12 + (uint64_t)sbb_borrow_u64(v11, v14, v20);
    v22 = v13 & v21;
    v23 = v15 - v21;
    v24 = v15 < v21;
    v25 = v17 - v22 - v24;
    v26 = sbb_borrow_u64(v17, v22, v24);
    v27 = v19 - v26;
    v28 = v11 - v14 - v20 - (v14 & v21) - sbb_borrow_u64(v19, 0, v26);
    v29 = a2->f0x0_64;
    v30 = v23 + v29;
    v31 = add_carry_u64(v23, v29);
    v32 = a2->f0x8_64;
    v33 = v25 + v32 + v31;
    v34 = adc_carry_u64(v25, v32, v31);
    v35 = a2->f0x10_64;
    v36 = v27 + v35 + v34;
    v37 = adc_carry_u64(v27, v35, v34);
    v38 = a2->f0x18_64;
    v39 = v28 + v38 + v37;
    v40 = v21 - adc_carry_u64(v28, v38, v37);
    v41 = (uint32_t)v40;
    v42 = v40 & 0xffffffff00000001;
    v43 = v30 - v40;
    v44 = v30 < v40;
    v45 = v33 - v41 - v44;
    v46 = sbb_borrow_u64(v33, v41, v44);
    v47 = v36 - v46;
    v48 = sbb_borrow_u64(v36, 0, v46);
    v49 = v40 + sbb_borrow_u64(v39, v42, v48);
    v50 = v41 & v49;
    v51 = v43 < v49;
    v52 = sbb_borrow_u64(v45, v50, v51);
    a1->f0x0_64 = v43 - v49;
    a1->f0x8_64 = v45 - v50 - v51;
    a1->f0x10_64 = v47 - v52;
    a1->f0x18_64 = v39 - v42 - v48 - (v42 & v49) - sbb_borrow_u64(v47, 0, v52);
    return;
}
