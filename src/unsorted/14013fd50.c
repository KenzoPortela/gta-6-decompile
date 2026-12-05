#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013fd50.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f2aa50.h"

uint64_t sub_14013fd50(struct s_14013fd50_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_14013fd50_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_48[32];

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    sub_14013fe20(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248), a1->f0x9c_32, a2, 0, a3);
    v2 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
    if ((int16_t)v2->f0xbe_16 >= 0) {
        sub_14013fe20(v2, a1->f0x9c_32, a2, 95, a3);
    }
    v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)v1));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = class_1462e6510__vf70((struct class_1462e6510 *)a1, local_48);
        *(uint128_t *)a2 = *(uint128_t *)local_48;
        *(uint128_t *)v1 = *(uint128_t *)&local_48[16];
    } else {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    return v5;
}

void sub_14013fe20(void *a1, uint32_t a2, void *a3, int32_t a4, uint8_t a5)
{
    sub_14013fe40(a2, a3, (uint32_t)*(int16_u *)(a1 + ((int64_t)a4 << 1)), a5); return;
}

void sub_14013fe40(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_14013fe40_33 *v1;
    int16_t v2;
    struct s_14013fe40_34 *v3;
    uint64_t v4, v9, v10, v13, v14;
    uint16_t v5, v6;
    uint128_t v7, v11, v16;
    void *v8, *v12, *v17;
    struct s_14013fe40_35 *v15;

    if (a3 == -1) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e25990(a1) + 24);
    v2 = (uint16_t)sub_144e25cf0(v1, a3);
    if (v2 == -1) {
        return;
    }
    v3 = (struct s_14013fe40_34 *)v1->f0x1a8_64;
    v4 = v3->f0x20_64 + (int64_t)v2 * 112;
    v5 = *(uint16_u *)(v4 + 26);
    v6 = *(uint16_u *)(v4 + 32);
    if (v5 >= v6) {
        return;
    }
    v7 = *(uint128_t *)a2;
    if (a4 == 0) {
        v8 = a2 + 16;
        v9 = (uint64_t)((uint32_t)((uint64_t)v5 * 5) << 4) + 48;
        v10 = v6 - (uint64_t)v5;
        v11 = *(uint128_t *)v8;
        for (;;) {
            v12 = *(ptr_u *)(v3->f0x28_64 + v9);
            v7 = v_fmin_x86_32x4(*(uint128_t *)(v12 + 48), v7);
            v11 = v_fmax_x86_32x4(*(uint128_t *)(v12 + 32), v11);
            *(uint128_t *)a2 = v7;
            *(uint128_t *)v8 = v11;
            if (v10 == 1) {
                return;
            }
            v9 = v9 + 80;
            v10 = v10 - 1;
        }
    }
    v13 = (uint64_t)((uint32_t)((uint64_t)v5 * 5) << 4) + 48;
    v14 = v6 - (uint64_t)v5;
    do {
        v15 = *(ptr_u *)(v3->f0x28_64 + v13);
        if (v15->f0x10_8 != 5) {
            v16 = *(uint128_t *)((void *)v15 + 32);
            v7 = v_fmin_x86_32x4(*(uint128_t *)((void *)v15 + 48), v7);
            *(uint128_t *)a2 = v7;
            v17 = a2 + 16;
            *(uint128_t *)v17 = v_fmax_x86_32x4(v16, *(uint128_u *)v17);
        }
        v13 = v13 + 80;
        v14 = v14 - 1;
    } while (v14 != 0);
    return;
}
