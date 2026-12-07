#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569cc1d.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569cc1d(struct s_14569cc1d_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v19, v21, v22, v24, v26,
        v28, v30, v31, v32, v33, v34, v36, v38, v40, v42, v44, v46, v48, v50, v51;
    bool v12, v16, v18, v20, v23, v25, v27, v29, v35, v37, v39, v41, v43, v45, v47, v49, v52, v53;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x30_64;
    v8 = a1->f0x38_64;
    v9 = v1 << 32;
    v10 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 32);
    v11 = v2 + v9;
    v12 = add_carry_u64(v2, v9);
    v13 = v3 + v10 + v12;
    v14 = v4 + (v1 << 1) - v9 + (uint64_t)((((uint128_t)v3 << 64) | v2) >> 32) + adc_carry_u64(v3, v10, v12);
    v15 = v5 + v1;
    v16 = add_carry_u64(v5, v1);
    v17 = v6 + v11 + v16;
    v18 = adc_carry_u64(v6, v11, v16);
    v19 = v7 + v13 + v18;
    v20 = adc_carry_u64(v7, v13, v18);
    v21 = v8 + v14 + v20;
    v22 = v4 + v1;
    v23 = add_carry_u64(v4, v1);
    v24 = v15 + v11 + v23;
    v25 = adc_carry_u64(v15, v11, v23);
    v26 = v17 + v13 + v25;
    v27 = adc_carry_u64(v17, v13, v25);
    v28 = v19 + v14 + v27;
    v29 = adc_carry_u64(v19, v14, v27);
    v30 = v21 + v29;
    v31 = (uint64_t)((uint128_t)v14 >> 32);
    v32 = (uint64_t)((((uint128_t)v14 << 64) | v13) >> 32);
    v33 = (uint64_t)((((uint128_t)v13 << 64) | v11) >> 32);
    v34 = (uint64_t)((((uint128_t)v11 << 64) | v1) >> 32);
    v35 = v22 < v9;
    v36 = v24 - v34 - v35;
    v37 = sbb_borrow_u64(v24, v34, v35);
    v38 = v26 - v33 - v37;
    v39 = sbb_borrow_u64(v26, v33, v37);
    v40 = v28 - v32 - v39;
    v41 = sbb_borrow_u64(v28, v32, v39);
    v42 = v30 - v31 - v41;
    v43 = adc_carry_u64(v22 - v9, v33, adc_carry_u64(v3, v34, v11 < v9));
    v44 = v36 + v32 + v43;
    v45 = adc_carry_u64(v36, v32, v43);
    v46 = v38 + v31 + v45;
    v47 = adc_carry_u64(v38, v31, v45);
    v48 = v40 + v47;
    v49 = adc_carry_u64(v40, 0, v47);
    v50 = -(int32_t)adc_carry_u64(v8, v14, v20) - (uint64_t)adc_carry_u64(v21, 0, v29) + sbb_borrow_u64(v30, v31, v41) - adc_carry_u64(v42, 0, v49);
    v51 = (uint32_t)v50;
    v52 = v44 < v50;
    v53 = sbb_borrow_u64(v46, v51, v52);
    a1->f0x8_64 = v46 - v51 - v52;
    a1->f0x0_64 = v44 - v50;
    a1->f0x10_64 = v48 - v53;
    a1->f0x18_64 = v42 + v49 - (v50 & 0xffffffff00000001) - sbb_borrow_u64(v48, 0, v53);
    return;
}
