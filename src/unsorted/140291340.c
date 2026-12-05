#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140291340.h"
#include "unsorted/140104a00.h"
#include "unsorted/1402895e0.h"
#include "unsorted/140450d10.h"
#include "unsorted/144e72d10.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452d1e30.h"
#include "unsorted/1452eb880.h"

void sub_140291340(struct s_140291340_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v8;
    uint8_t v3, v6, v7;
    bool v4, v21, v22;
    uint64_t v5, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v37;
    struct s_140291340_33 *v9;
    uint32_t v10, v20;
    v256_t v19;
    struct s_140291340_32 *v35;
    struct s_140291340_34 *v38;
    uint128_t v39;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 250;
    v3 = *(uint8_t *)v2;
    v4 = v3 == 1;
    if (v4) {
        v5 = VCALL(v1, 144)(v1, 1);
        if ((uint8_t)v5 == 0) {
            v6 = 1;
        } else {
            v5 = sub_1452d1f70(v1);
            v6 = v5;
        }
        v7 = *(uint8_t *)v2;
    } else {
        v7 = v3;
        v6 = 0;
    }
    if (((v3 != 1) | v6) != 1) {
        a1->f0x27a8_8 = 1;
        return;
    }
    if ((v4 | ((v7 < 15) & (uint8_t)((uint32_t)397 >> (v7 & 0x1f)))) == 0) {
        a1->f0x27a8_8 = 1;
        return;
    }
    v8 = v1 + 32;
    if ((uint8_t)sub_144e72d10(*(uint64_u *)v8) != 0) {
        a1->f0x27a8_8 = 1;
        return;
    }
    v9 = (struct s_140291340_33 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x94_32;
    a1->f0x27ac_32 = v10;
    if (v10 == 0) {
        return;
    }
    local_60 = sub_1452eb880(v9, 30);
    local_68 = sub_1452eb880(v9, 32);
    v11 = sub_1452eb880(v9, 31);
    local_78 = sub_1452eb880(v9, 33);
    local_70 = sub_1452eb880(v9, 34);
    local_80 = sub_1452eb880(v9, 35);
    local_88 = sub_1452eb880(v9, 42);
    local_90 = sub_1452eb880(v9, 43);
    local_98 = sub_1452eb880(v9, 48);
    local_a0 = sub_1452eb880(v9, 49);
    local_a8 = sub_1452eb880(v9, 36);
    local_b0 = sub_1452eb880(v9, 37);
    local_b8 = sub_1452eb880(v9, 44);
    local_c0 = sub_1452eb880(v9, 45);
    local_c8 = sub_1452eb880(v9, 38);
    local_d0 = sub_1452eb880(v9, 39);
    local_d8 = sub_1452eb880(v9, 46);
    local_e0 = sub_1452eb880(v9, 47);
    v12 = sub_1452eb880(v9, 40);
    v13 = sub_1452eb880(v9, 41);
    v14 = sub_1452eb880(v9, 50);
    v15 = sub_1452eb880(v9, 51);
    v16 = local_78;
    v17 = local_70;
    v18 = local_80;
    v19 = *(v256_t *)&g_146178b80;
    v20 = v10 < 22 ? v10 : 22;
    a1->f0x26a0_64 = local_60;
    a1->f0x26a8_64 = local_68;
    v21 = v11 == 0;
    v22 = ((uint8_t)v20 & 1) == 0;
    a1->f0x26b0_64 = v22 ? v11 : (v21 ? v16 : v11);
    a1->f0x26b8_64 = v16;
    a1->f0x26c0_64 = v17;
    v23 = local_98;
    a1->f0x26c8_64 = v18;
    v24 = local_a0;
    v25 = local_e0;
    a1->f0x26d0_64 = v23;
    v26 = local_88;
    a1->f0x26d8_64 = v24;
    v27 = local_90;
    a1->f0x26e0_64 = v26;
    v28 = local_a8;
    a1->f0x26e8_64 = v27;
    v29 = local_b0;
    a1->f0x26f0_64 = v28;
    v30 = local_b8;
    a1->f0x26f8_64 = v29;
    v31 = local_c0;
    a1->f0x2700_64 = v30;
    v32 = local_c8;
    a1->f0x2708_64 = v31;
    v33 = local_d0;
    a1->f0x2710_64 = v32;
    v34 = local_d8;
    a1->f0x2718_64 = v33;
    a1->f0x2720_64 = v34;
    a1->f0x2728_64 = v25;
    a1->f0x2730_64 = v12;
    a1->f0x2738_64 = v13;
    a1->f0x2740_64 = v14;
    a1->f0x2748_64 = v15;
    a1->f0x2750_64 = 0x200000001e;
    a1->f0x2758_32 = v22 ? 31 : (uint32_t)(((uint64_t)v21 << 1) + 31);
    *(v256_u *)((void *)a1 + 0x275c) = v19;
    *(uint64_u *)((void *)a1 + 0x277c) = 0x2c00000025;
    *(uint64_u *)((void *)a1 + 0x2784) = 0x260000002d;
    a1->f0x278c_64 = 0x2e00000027;
    a1->f0x2794_32 = 47;
    a1->f0x279c_64 = 0x3200000029;
    a1->f0x27a4_32 = 51;
    v35 = *(ptr_u *)v8;
    v36 = 0;
    do {
        sub_140453350(&local_58, v35->f0xf8_64, *(uint32_u *)((void *)a1 + (v36 << 1) + 0x2750));
        v37 = (uint64_t)a1 + 8832 + (v36 << 3);
        *(uint128_t *)v37 = local_58;
        v38 = *(ptr_u *)((void *)a1 + (v36 << 2) + 9888);
        if (v38 != NULL) {
            v39 = v38->f0x1290_32;
            *(uint128_t *)(v37 + 704) = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        }
        v36 = v36 + 2;
    } while (v20 << 1 != v36);
    a1->f0x27a8_8 = 1;
    return;
}
