#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007980.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140114b70.h"
#include "unsorted/14011f640.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196a70.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140358c00.h"
#include "unsorted/140437110.h"
#include "unsorted/140447e40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404be590.h"
#include "unsorted/14053aac0.h"
#include "unsorted/140692440.h"
#include "unsorted/140835770.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/141248ac0.h"
#include "unsorted/1412d64c0.h"
#include "unsorted/1412e2960.h"
#include "unsorted/1425239b0.h"
#include "unsorted/142524630.h"
#include "unsorted/142c7a290.h"
#include "unsorted/144d94c40.h"
#include "unsorted/144d94c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450712c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e0910.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145227760.h"
#include "unsorted/14527b410.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145402550.h"
#include "unsorted/145402560.h"
#include "unsorted/145435dc0.h"
#include "unsorted/1454e2570.h"
#include "unsorted/1456d02e0.h"

void sub_140e0cdc0(struct s_140e0cdc0_0 *a1)
{
    struct s_140e0cdc0_32 *v1, *v6;
    struct s_140e0cdc0_33 *v2, *v7;
    struct s_140e0cdc0_35 *v3;
    struct s_140e0cdc0_34 *v4, *v59;
    uint32_t v5, v13, v14, v16, v17, v35, v55;
    void *v8, *v10, *v18, *v33, *v34, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v54, *v57;
    struct s_140e0cdc0_37 *v9;
    struct s_140e0d790_0 *v11;
    struct s_140e0d5e0_0 *v12;
    struct s_140e0cdc0_36 *v15;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    uint64_t v36, v53, v56, v60, v61, v62;
    struct s_1450cb0e0_0 *v58;

    v1 = (struct s_140e0cdc0_32 *)a1->f0xbc0_64;
    if (v1 != NULL && v1->f0x50_64 != 0) {
        sub_1450e0910(v1);
    }
    v2 = (struct s_140e0cdc0_33 *)a1->f0xbb8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e0cdc0_35 *)v2->f0x50_64;
        if (v3 != NULL) {
            if ((v3->f0x22c_8 & 2) != 0) {
                v4 = (struct s_140e0cdc0_34 *)a1->f0x340_64;
                if (v4 != NULL && v4->f0x30_8 == 4) {
                    v5 = v4->f0x9c_32;
                    if ((uint8_t)sub_1450712c0(v5) != 0) {
                        sub_140e0dae0(((struct s_140e0dae0_0 *)(sub_1454e2570(v5))), v3, 0.125f, 0);
                    }
                }
            }
        }
    }
    v6 = (struct s_140e0cdc0_32 *)a1->f0xbc0_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        a1->f0xbc0_64 = 0;
    }
    v7 = (struct s_140e0cdc0_33 *)a1->f0xbb8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 0)(v7, 1);
        a1->f0xbb8_64 = 0;
    }
    v8 = ((char *)((void *)a1)) + 3016;
    if (__builtin_expect(!!((uint8_t)sub_145227d70(((struct class_146187b70 *)(v8))) != 0), 0)) {
        sub_140993770(((struct class_1463b6720 *)(v8)));
        sub_140993800(v8);
    }
    if (__builtin_expect(!!(a1->f0xc10_64 != 0), 0)) {
        *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
    }
    if ((a1->f0x11cb_8 & 4) != 0) {
        v9 = (struct s_140e0cdc0_37 *)sub_142527ea0(((void *)(a1->f0x28_64)), ((struct s_1400016d0_33 *)(a1->f0x340_64)));
        if (v9 != NULL) {
            v9->f0x2c_32 = a1->f0x10b0_32;
        }
    }
    v10 = ((char *)((void *)a1)) + 848;
    ((struct class_1465fb960 *)((struct class_1465fb960 *)v10))->vf3();
    v11 = (struct s_140e0d790_0 *)a1->f0xbb0_64;
    if (v11 != NULL) {
        sub_140e0d790(v11);
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0xbb0_64 = 0;
    v12 = (struct s_140e0d5e0_0 *)a1->f0x780_64;
    if (v12 != NULL) {
        sub_140e0d5e0(v12);
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x780_64 = 0;
    v13 = a1->f0xcd0_32;
    if (v13 != -1) {
        sub_1456d02e0(v13);
    }
    v14 = a1->f0xcd4_32;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
            v18 = (void *)v15->f0x0_64;
            if (v18 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v18 + v16 * v15->f0x8_32));
            }
        }
    }
    v19 = (struct s_1452e2b10_0 *)a1->f0xf78_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, a1->f0xf70_16);
    }
    a1->f0xf78_64 = 0;
    v20 = (struct s_1452e2b10_0 *)a1->f0xf68_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1452e2b10(v20, a1->f0xf60_16);
    }
    a1->f0xf68_64 = 0;
    v21 = (struct s_1452e2b10_0 *)a1->f0xf58_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1452e2b10(v21, a1->f0xf50_16);
    }
    a1->f0xf58_64 = 0;
    v22 = (struct s_1452e2b10_0 *)a1->f0xea8_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_1452e2b10(v22, a1->f0xea0_16);
    }
    a1->f0xea8_64 = 0;
    v23 = (struct s_1452e2b10_0 *)a1->f0xe98_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_1452e2b10(v23, a1->f0xe90_16);
    }
    a1->f0xe98_64 = 0;
    v24 = (struct s_1452e2b10_0 *)a1->f0xe88_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, a1->f0xe80_16);
    }
    a1->f0xe88_64 = 0;
    v25 = (struct s_1452e2b10_0 *)a1->f0xdd8_64;
    if (v25 != NULL) {
        sub_1452e2b10(v25, a1->f0xdd0_16);
    }
    a1->f0xdd8_64 = 0;
    v26 = (struct s_1452e2b10_0 *)a1->f0xdc8_64;
    if (v26 != NULL) {
        sub_1452e2b10(v26, a1->f0xdc0_16);
    }
    a1->f0xdc8_64 = 0;
    v27 = (struct s_1452e2b10_0 *)a1->f0xdb8_64;
    if (v27 != NULL) {
        sub_1452e2b10(v27, a1->f0xdb0_16);
    }
    a1->f0xdb8_64 = 0;
    v28 = (struct s_1452e2b10_0 *)a1->f0xd08_64;
    if (v28 != NULL) {
        sub_1452e2b10(v28, a1->f0xd00_16);
    }
    a1->f0xd08_64 = 0;
    v29 = (struct s_1452e2b10_0 *)a1->f0xcf8_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, a1->f0xcf0_16);
    }
    a1->f0xcf8_64 = 0;
    v30 = (struct s_1452e2b10_0 *)a1->f0xce8_64;
    if (v30 != NULL) {
        sub_1452e2b10(v30, a1->f0xce0_16);
    }
    a1->f0xce8_64 = 0;
    v31 = (struct s_1450cb0e0_0 *)a1->f0xc80_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)a1)) + 3200);
    }
    a1->f0xc80_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)a1->f0xc30_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)a1)) + 3120);
    }
    a1->f0xc30_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)v8))->dtor_7();
    sub_1412e2960(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 2432)));
    v33 = (void *)a1->f0x990_64;
    if (((v33 == NULL) | ((uint64_t)a1 + 2464 == (uint64_t)v33)) == 0) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x980_32 = 1;
    a1->f0x990_64 = 0;
    v34 = (void *)a1->f0x7a0_64;
    v35 = a1->f0x790_32;
    if (v35 != 0) {
        v36 = 0;
        do {
            v37 = ((char *)(v34)) + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v37)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v37)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v37)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v37)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v37)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v37)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v37)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v37)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v37)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v37)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v37)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v37)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v37)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v37)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v37)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v36 = v36 + 464;
        } while ((uint64_t)v35 * 464 != v36);
        v34 = (void *)a1->f0x7a0_64;
    }
    a1->f0x794_32 = 0;
    if (((v34 == NULL) | ((uint64_t)a1 + 1968 == (uint64_t)v34)) == 0) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0x790_32 = 1;
    a1->f0x7a0_64 = 0;
    a1->f0x774_32 = 0;
    v53 = a1->f0x778_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x770_32 = 0;
    a1->f0x778_64 = 0;
    v54 = (void *)a1->f0x758_64;
    v55 = a1->f0x754_32;
    if (v55 != 0) {
        v56 = 0;
        do {
            v57 = *(ptr_u *)(((char *)(v54)) + v56);
            if (v57 != NULL) {
                VCALL(v57, 0)(v57, 1);
            }
            v56 = v56 + 8;
        } while ((uint64_t)v55 << 3 != v56);
        v54 = (void *)a1->f0x758_64;
    }
    a1->f0x754_32 = 0;
    if (v54 != NULL) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    a1->f0x750_32 = 0;
    a1->f0x758_64 = 0;
    ((struct class_1465fb960 *)((struct class_1465fb960 *)v10))->dtor();
    v58 = (struct s_1450cb0e0_0 *)a1->f0x348_64;
    if (v58 != NULL) {
        sub_1450cb0e0(v58, ((char *)((void *)a1)) + 840);
    }
    a1->f0x348_64 = 0;
    v59 = (struct s_140e0cdc0_34 *)a1->f0x340_64;
    if (v59 != NULL) {
        sub_1450cb0e0(v59, ((char *)((void *)a1)) + 832);
    }
    a1->f0x340_64 = 0;
    if (a1->f0x332_16 != 0) {
        v60 = a1->f0x328_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    a1->f0x1c0_64 = 40;
    a1->f0x1ac_32 = 0;
    v61 = a1->f0x1b0_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x18c_32 = 0;
    v62 = a1->f0x190_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x40_64 = 40;
    return;
}

int32_t class_1465fb960::vf3()
{
    sub_140e0d7f0(this);
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 336)))->vf5();
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_140e0d5e0(struct s_140e0d5e0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_140e0d6e0(a1);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    sub_140e0d670(((struct s_1404bed30_32 *)(a1)));
    if (__builtin_expect(!!(a1->f0x14a_16 != 0), 0)) {
        v1 = a1->f0x140_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x13a_16 != 0) {
        v2 = a1->f0x130_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12a_16 != 0) {
        v3 = a1->f0x120_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_140e0d670(struct s_140e0d670_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = a1->f0xc8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    sub_142c7a530(((struct s_140e0d7f0_33 *)(a1)), v1);
    v2 = (void *)a1->f0xc8_64;
    if (v2 != NULL) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xc8_64 = 0;
    return;
}

void sub_140e0d6e0(struct s_140e0d6e0_0 *a1)
{
    struct s_140e0d6e0_32 *v1;
    struct s_140e0d6e0_33 *v2;
    uint16_t v3;
    void *v4, *v5;
    uint64_t v6, v7;
    uint8_t local_48[45];

    v1 = (struct s_140e0d6e0_32 *)sub_144f3a220(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e0d6e0_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 2) != 0) {
        return;
    }
    *(uint32_u *)&local_48[40] = 0xffffffff;
    *(uint8_t *)&local_48[44] = 0;
    *(uint32_u *)local_48 = 8;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = a1->f0x10_64;
    *(uint128_u *)&local_48[24] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v3 = a1->f0x138_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x130_64;
    v5 = v4;
    do {
        v6 = *(uint64_u *)(((char *)(v5)) + 8);
        if (v6 == 0) goto continue_b9;
        v7 = *(uint64_u *)v5;
        if (v7 == 0) {
            ((fn_t)v6)(local_48);
        } else {
            ((fn_t)v6)(v7, local_48);
        }
    continue_b9:
        v5 = ((char *)(v5)) + 16;
    } while ((uint64_t)v5 != ((uint32_t)v3 << 4) + (uint64_t)v4);
    return;
}

void sub_140e0d790(struct s_140e0d790_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(((char *)((void *)a1)) + v2 + 16);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
    }
    sub_140e0e150(a1);
    v4 = (void *)a1->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 2)(v4); return;
}

void sub_140e0d7f0(struct s_140e0d7f0_0 *a1)
{
    struct s_140e0d7f0_32 *v1;
    struct s_140e0d7f0_33 *v2;
    uint16_t v3, v21;
    void *v4, *v6, *v9, *v10, *v13, *v18, *v19, *v22, *v25, *v26, *v30, *v31, *v34;
    uint64_t v5, v7, v8, v12, v23, v24, v27, v28, v29, v33;
    uint128_t v11, v32;
    uint32_t v14, v16, v17;
    struct s_140e0d7f0_34 *v15;
    struct s_140e0d7f0_35 *v20;
    uint8_t local_48[16];

    v1 = (struct s_140e0d7f0_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x3e0_64 = 0;
        return;
    }
    v2 = (struct s_140e0d7f0_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        *(uint128_t *)local_48 = 0;
        sub_1450dc900(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v3 = v2->f0x138_16;
        v4 = (void *)v2->f0x130_64;
        v5 = (uint32_t)v3 << 4;
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v4, v6);
        } else {
            v7 = *(uint64_u *)&local_48[8];
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v4)) + v8;
                if (*(uint64_u *)v9 == (uint64_t)a1 && *(uint64_u *)(((char *)(v9)) + 8) == v7) break;
                v8 = v8 + 16;
                if (v5 == v8) {
                    v10 = v6;
                    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v10, v6);
                    goto L_b2;
                }
            }
            if (v5 - 16 == v8) {
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v9, v6);
            } else {
                v11 = *(uint128_t *)local_48;
                v12 = v8 + 16;
                for (;;) {
                    v13 = ((char *)(v4)) + v12;
                    if (v11 != *(uint128_u *)v13) {
                        *(uint128_u *)v9 = *(uint128_u *)v13;
                        v9 = ((char *)(v9)) + 16;
                    }
                    v12 = v12 + 16;
                    if (v5 == v12) break;
                }
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v9, v6);
            }
        }
    }
L_b2:
    v14 = a1->f0x298_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if (__builtin_expect(!!((~v17 & v15->f0x30_32) == 0), 0)) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = (void *)sub_1451cada0(*(uint32_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 156));
                    if (v19 != NULL) {
                        v20 = (struct s_140e0d7f0_35 *)sub_144f3a0f0(v19, 0, 1);
                        if (v20 != NULL) {
                            *(uint128_t *)local_48 = 0;
                            sub_1450dc910(a1, &local_48[8]);
                            v21 = v20->f0x138_16;
                            if (v21 != 0) {
                                v22 = (void *)v20->f0x130_64;
                                v23 = *(uint64_u *)&local_48[8];
                                v24 = (uint32_t)v21 << 4;
                                v25 = ((char *)(v22)) + v24;
                                v26 = v22;
                                v27 = v24;
                                while (*(uint64_u *)v26 != (uint64_t)a1 || *(uint64_u *)(((char *)(v26)) + 8) != v23) {
                                    if (v27 == 16) goto L_b3;
                                    v26 = ((char *)(v26)) + 16;
                                    v27 = v27 - 16;
                                }
                                if (!((((uint64_t)v26 - (uint64_t)v22) >> 35) & 1)) {
                                    *(uint128_t *)local_48 = 0;
                                    sub_1450dc910(a1, &local_48[8]);
                                    *(ptr_u *)local_48 = a1;
                                    v28 = *(uint64_u *)&local_48[8];
                                    v29 = 0;
                                    for (;;) {
                                        v30 = ((char *)(v22)) + v29;
                                        if (*(uint64_u *)v30 == (uint64_t)a1 && *(uint64_u *)(((char *)(v30)) + 8) == v28) break;
                                        v29 = v29 + 16;
                                        if (__builtin_expect(!!(v24 == v29), 1)) {
                                            v31 = v25;
                                            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v20)) + 304)), v31, v25);
                                            goto L_b3;
                                        }
                                    }
                                    if (v24 - 16 == v29) {
                                        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v20)) + 304)), v30, v25);
                                    } else {
                                        v32 = *(uint128_t *)local_48;
                                        v33 = v29 + 16;
                                        for (;;) {
                                            v34 = ((char *)(v22)) + v33;
                                            if (v32 != *(uint128_u *)v34) {
                                                *(uint128_u *)v30 = *(uint128_u *)v34;
                                                v30 = ((char *)(v30)) + 16;
                                            }
                                            v33 = v33 + 16;
                                            if (v24 == v33) break;
                                        }
                                        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v20)) + 304)), v30, v25);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b3:
    a1->f0x298_32 = 0x1ffff;
    a1->f0x3e0_64 = 0;
    return;
}

void *sub_140e0da90(struct s_140e0da90_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint32_t v6;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 4) + a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 16;
            *(uint128_u *)v4 = *(uint128_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 16;
        } while ((uint64_t)v3 != v2);
        v6 = a1->f0x8_16;
    } else {
        v6 = v1;
    }
    a1->f0x8_16 = v6 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4);
    return a2;
}

void sub_140e0dae0(struct s_140e0dae0_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    if (a2 == NULL || a1->f0x2c0_64 != (uint64_t)a2) {
        return;
    }
    sub_1412d64c0(a1, 0, a3, a4); return;
}

struct class_1461fb430 *class_1461fb430::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint32_t v2, v8, v9, v10;
    uint64_t v3, v6, v11, v12, v13;
    struct s_140e0db00_32 *v7;
    bool v14;

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
        sub_140189080(v7, this);
    }
    return this;
}

void class_1465fb960::dtor()
{
    struct class_1465fb960 *self = this;
    void *v1;
    struct s_144dd9c90_0 *v2;
    struct s_140835bc0_0 *v3;
    uint64_t v4, v5;

    self->vt = ((struct class_1465fb960_vtbl *)((void *)&g_1465fb960));
    sub_140e0d7f0(self);
    sub_140e0dd80(self);
    if (__builtin_expect(!!(self->f0x3d0_32 != 0), 0)) {
        v1 = (void *)self->f0x3d8_64;
        if (v1 != NULL) {
            v2 = (struct s_144dd9c90_0 *)VCALL(v1, 45)(v1);
            if (v2 != NULL) {
                v3 = (struct s_140835bc0_0 *)sub_144dd9c90(v2, self->f0x3d0_32);
                if (v3 != NULL) {
                    sub_140835bc0(v3);
                }
            }
            sub_140114e20(((struct s_140114d70_32 *)(((char *)((void *)self)) + 976)));
        }
        self->f0x3d0_32 = 0;
    }
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)self + 688)))->ctor_3();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)self + 672)))->dtor();
    self->f0x150_64 = (uint64_t)&g_1465fc210;
    self->f0x27c_32 = 0;
    v4 = self->f0x280_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 608)));
    v5 = self->f0x268_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0x260_32 = 0;
    self->f0x268_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)&self->f0x150_64))->dtor();
    ((struct class_1465fb190 *)((struct class_1465fb190 *)self))->ctor_2(); return;
}

void sub_140e0dd80(struct s_140e0dd80_0 *a1)
{
    struct s_141248b90_0 *v1;
    void *v2;
    struct s_144dd9c90_0 *v3;
    struct s_140835bc0_0 *v4;

    sub_140447e40(a1->f0x3f4_16, 0);
    v1 = (struct s_141248b90_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x439a2ae5);
    if (v1 != NULL) {
        sub_14527b7a0(v1);
        sub_141248b90(v1);
    }
    if (a1->f0x3d0_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3d8_64;
    if (v2 == NULL) {
        a1->f0x3d0_32 = 0;
        return;
    }
    v3 = (struct s_144dd9c90_0 *)VCALL(v2, 45)(v2);
    if (v3 != NULL) {
        v4 = (struct s_140835bc0_0 *)sub_144dd9c90(v3, a1->f0x3d0_32);
        if (v4 != NULL) {
            sub_140835bc0(v4);
        }
    }
    sub_140114e20(((struct s_140114d70_32 *)(((char *)((void *)a1)) + 976)));
    a1->f0x3d0_32 = 0;
    return;
}

struct class_1461fb4c0 *class_1461fb4c0::deleting_dtor(uint32_t a2)
{
    struct s_140e0de30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_140e0df10(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140e0df10(struct class_1461fb4c0 *a1)
{
    void *v1;

    sub_140e0df80(a1);
    sub_140e0df90(a1);
    a1->f0x8c_32 = 0;
    v1 = (void *)a1->f0x90_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 152 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x88_32 = 1;
    a1->f0x90_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 88)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor(); return;
}

void sub_140e0df80(void *a1)
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 88))); return;
}

void sub_140e0df90(struct s_140e0df90_0 *a1)
{
    struct s_140e0df90_33 *v1;
    uint16_t v2;
    void *v3, *v5, *v6, *v11;
    uint64_t v4, v7, v8, v10;
    uint128_t v9;
    uint8_t local_28[16];

    v1 = ((struct s_140e0d7f0_33 *)(*(ptr_u *)(a1->f0x20_64 + 1920)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_140692b40(a1, &local_28[8]);
    *(ptr_u *)local_28 = a1;
    v2 = v1->f0x138_16;
    v3 = (void *)v1->f0x130_64;
    v4 = (uint32_t)v2 << 4;
    v5 = ((char *)(v3)) + v4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v6 = v3;
    } else {
        v7 = *(uint64_u *)&local_28[8];
        v8 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v8;
            if (*(uint64_u *)v6 == (uint64_t)a1 && *(uint64_u *)(((char *)(v6)) + 8) == v7) break;
            v8 = v8 + 16;
            if (v4 == v8) {
                v6 = v5;
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v6, v5);
                return;
            }
        }
        if (v4 - 16 == v8) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v6, v5);
            return;
        }
        v9 = *(uint128_t *)local_28;
        v10 = v8 + 16;
        do {
            v11 = ((char *)(v3)) + v10;
            if (v9 != *(uint128_u *)v11) {
                *(uint128_u *)v6 = *(uint128_u *)v11;
                v6 = ((char *)(v6)) + 16;
            }
            v10 = v10 + 16;
        } while (v4 != v10);
    }
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v6, v5);
    return;
}

struct class_1466c7160 *sub_140e0e070(struct class_1466c7160 *a1, uint32_t a2)
{
    struct s_140e0e070_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_140e0e150(void *a1)
{
    struct s_140e0e150_32 *v1;
    struct s_140e0e150_33 *v2;
    uint16_t v3, v17;
    void *v4, *v6, *v7, *v12, *v13, *v15, *v18, *v20, *v21, *v26;
    uint64_t v5, v8, v9, v11, v19, v22, v23, v25;
    uint128_t v10, v24;
    struct s_140e0e150_34 *v14;
    struct s_140e0e150_35 *v16;
    uint8_t local_38[16];

    v1 = ((struct s_140e0e150_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)sub_142523e70(((struct s_1400b3550_1 *)(v1))) != 0), 0)) {
        return;
    }
    v2 = (struct s_140e0e150_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        *(uint128_t *)local_38 = 0;
        sub_144d94c50(a1, &local_38[8]);
        *(ptr_u *)local_38 = a1;
        v3 = v2->f0x138_16;
        v4 = (void *)v2->f0x130_64;
        v5 = (uint32_t)v3 << 4;
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v7 = v4;
        } else {
            v8 = *(uint64_u *)&local_38[8];
            v9 = 0;
            for (;;) {
                v7 = ((char *)(v4)) + v9;
                if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(((char *)(v7)) + 8) == v8) break;
                v9 = v9 + 16;
                if (v5 == v9) {
                    v7 = v6;
                    goto L_b13;
                }
            }
            if (v5 - 16 != v9) {
                v10 = *(uint128_t *)local_38;
                v11 = v9 + 16;
                do {
                    v12 = ((char *)(v4)) + v11;
                    if (v10 != *(uint128_u *)v12) {
                        *(uint128_u *)v7 = *(uint128_u *)v12;
                        v7 = ((char *)(v7)) + 16;
                    }
                    v11 = v11 + 16;
                } while (v5 != v11);
            }
        }
    L_b13:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
        v1 = ((struct s_140e0e150_32 *)(*(ptr_u *)a1));
    }
    v13 = (void *)v1->f0x348_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_140e0e150_34 *)VCALL(v13, 11)(v13);
    if (v14 == NULL) {
        return;
    }
    v15 = (void *)sub_1451cada0(v14->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_140e0e150_35 *)sub_144f3a0f0(v15, 0, 1);
    if (v16 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    sub_144d94c40(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    v17 = v16->f0x138_16;
    v18 = (void *)v16->f0x130_64;
    v19 = (uint32_t)v17 << 4;
    v20 = ((char *)(v18)) + v19;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v21 = v18;
    } else {
        v22 = *(uint64_u *)&local_38[8];
        v23 = 0;
        for (;;) {
            v21 = ((char *)(v18)) + v23;
            if (*(uint64_u *)v21 == (uint64_t)a1 && *(uint64_u *)(((char *)(v21)) + 8) == v22) break;
            v23 = v23 + 16;
            if (v19 == v23) {
                v21 = v20;
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v16)) + 304)), v21, v20);
                return;
            }
        }
        if (v19 - 16 == v23) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v16)) + 304)), v21, v20);
            return;
        }
        v24 = *(uint128_t *)local_38;
        v25 = v23 + 16;
        do {
            v26 = ((char *)(v18)) + v25;
            if (v24 != *(uint128_u *)v26) {
                *(uint128_u *)v21 = *(uint128_u *)v26;
                v21 = ((char *)(v21)) + 16;
            }
            v25 = v25 + 16;
        } while (v19 != v25);
    }
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v16)) + 304)), v21, v20);
    return;
}
