#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569cd1b.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_14569cd1b(void *a1, struct s_14569cd1b_1 *a2, uint64_t a3)
{
    void *v1, *v12, *v18, *v24, *v30;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v26, v28, v31, v32, v33, v34, v35, v36, v37, v38, v41;
    bool v27, v29, v39, v40;

    v1 = a1;
    v2 = 0;
    v3 = 4;
    do {
        v4 = *(uint64_u *)v1 * a3;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        v7 = v5 * v4;
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v1 = v8 + v7;
        v9 = mulhi_u64(v5, v4) + add_carry_u64(v8, v7);
        v10 = v6 * v4;
        v11 = a2->f0x10_64;
        v12 = v1 + 8;
        v13 = *(uint64_u *)v12;
        v14 = v10 + v9;
        *(uint64_u *)v12 = v13 + v14;
        v15 = mulhi_u64(v6, v4) + add_carry_u64(v10, v9) + add_carry_u64(v13, v14);
        v16 = v11 * v4;
        v17 = a2->f0x18_64;
        v18 = v1 + 16;
        v19 = *(uint64_u *)v18;
        v20 = v16 + v15;
        *(uint64_u *)v18 = v19 + v20;
        v21 = mulhi_u64(v11, v4) + add_carry_u64(v16, v15) + add_carry_u64(v19, v20);
        v22 = v17 * v4;
        v23 = mulhi_u64(v17, v4);
        v24 = v1 + 24;
        v25 = *(uint64_u *)v24;
        v26 = v22 + v21;
        v27 = add_carry_u64(v22, v21);
        v28 = v23 + v2 + v27;
        v29 = add_carry_u64(v25, v26);
        *(uint64_u *)v24 = v25 + v26;
        v30 = v1 + 32;
        v31 = *(uint64_u *)v30;
        *(uint64_u *)v30 = v31 + v28 + v29;
        v2 = adc_carry_u64(v23, v2, v27) + (uint64_t)adc_carry_u64(v31, v28, v29);
        v1 = v12;
        v3 = v3 - 1;
    } while (v3 != 0);
    v32 = *(uint64_u *)(a1 + 32);
    v33 = *(uint64_u *)(a1 + 40);
    v34 = *(uint64_u *)(a1 + 48);
    v35 = -v2;
    v36 = a2->f0x0_64 & v35;
    v37 = a2->f0x8_64 & v35;
    v38 = a2->f0x10_64 & v35;
    v39 = v32 < v36;
    v40 = sbb_borrow_u64(v33, v37, v39);
    v41 = *(uint64_u *)(a1 + 56) - (a2->f0x18_64 & v35) - sbb_borrow_u64(v34, v38, v40);
    *(uint64_u *)a1 = v32 - v36;
    *(uint64_u *)(a1 + 8) = v33 - v37 - v39;
    *(uint64_u *)(a1 + 16) = v34 - v38 - v40;
    *(uint64_u *)(a1 + 24) = v41;
    return;
}
