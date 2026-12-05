#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140152120.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140068c00.h"
#include "unsorted/140080290.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140151fc0.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f66310.h"
#include "unsorted/144fbbec0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1452ca210.h"

void sub_140152120(struct s_140152120_0 *a1, struct s_140152120_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
        a3 = __clobbered_r8;
    }
    ((struct class_1465287e0 *)((struct class_1465287e0 *)a2))->vf2(__noarg, a3);
    a2->f0x8_64 = 0;
    return;
}

void sub_140152170(struct s_140152170_0 *a1, uint64_t a2)
{
    struct s_140152170_33 *v1;
    struct s_140152170_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 73) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 576)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf48));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_1465287e0::vf2(uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v17;
    struct s_1401521b0_32 *v2;
    struct s_1401521b0_33 *v4;
    uint64_t v5, v7, v8, v9;
    uint128_t v6, v10, v12, v13;
    uint32_t v11;
    struct s_1401521b0_34 *v14;
    struct s_1401521b0_35 *v15;
    struct s_1401521b0_36 *v16;
    int32_t v18;
    int16_t v19;
    uint8_t local_78[64];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 42), 1)) {
        if ((uint8_t)sub_144f66310(((struct s_1400016d0_33 *)(v1))) != 0) {
            sub_14509c650(7, ((struct class_1462e6510 *)(v1)), (a3 & 0xffffffffffffff00) | 1, 0); return;
        }
    }
    if ((uint8_t)sub_1452ca400(7, ((struct class_1462e68f0 *)(v1))) == 0 && this->f0x1e_8 != 1) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + 128)));
    if (v2 == NULL) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_1401521b0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_14925497c);
    if (v4 == NULL) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    v5 = v4->f0xc_64;
    v6 = v4->f0x8_32;
    v7 = v4->f0x18_64;
    v8 = v4->f0x24_64;
    v9 = v4->f0x30_64;
    v10 = v4->f0x2c_32;
    v11 = *(int16_u *)(((char *)(v1)) + 146);
    v12 = v4->f0x20_32;
    v13 = v4->f0x14_32;
    *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(insert128(v13, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v13, 0, 1, 2, 4);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(insert128(v12, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    sub_144fbbec0(v2, v11, ((struct s_144f14830_1 *)(local_78)));
    v14 = (struct s_1401521b0_34 *)v2->f0x80_64;
    if (v14 == NULL || v14->f0x30_8 != 12) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    v15 = (struct s_1401521b0_35 *)v2->f0x110_64;
    if (v15->f0x88_16 <= v11) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    v16 = (struct s_1401521b0_36 *)v14->f0x110_64;
    v17 = (void *)v14->f0x150_64;
    if (v16 == NULL) {
        v18 = 0;
    } else {
        v18 = v16->f0x98_16;
    }
    if (v17 == NULL) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    v19 = *(uint16_u *)(v15->f0x80_64 + ((uint64_t)v11 << 1));
    if (v18 <= v19) {
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
    }
    if ((uint8_t)sub_140080290(((struct s_140080290_0 *)(v14)), 8, (uint32_t)v19) != 0) {
        sub_144fbbec0(v14, (uint32_t)v19, ((struct s_144f14830_1 *)(((char *)(v17)) + ((int64_t)v19 << 6))));
    }
    sub_14509c650(7, ((struct class_1462e6510 *)(v1)), 0, 0); return;
}
