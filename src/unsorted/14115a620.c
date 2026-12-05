#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14115a620.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140ba5190.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/1412ebb90.h"
#include "unsorted/14255ca20.h"
#include "unsorted/143c89d70.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1452e7040.h"
#include "unsorted/14537e370.h"
#include "unsorted/14537e440.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14115a620(void)
{
    sub_14115a630();
    return 1;
}

void sub_14115a630(void)
{
    struct s_14115a630_32 *v1;
    struct s_14115a670_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14115a670_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14115a670(v2); return;
        }
    }
    return;
}

void sub_14115a670(struct s_14115a670_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint8_t local_f8[44];
    uint8_t local_cc[16];
    uint8_t local_bc[4];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = (void *)a1 + (int64_t)(int32_t)a1->f0xf860_32 * 29536;
    if ((uint32_t)sub_14537e440(v1 + 4512) != 1) {
        if (*(uint8_t *)(v1 + 4566) != 1) {
            return;
        }
        if (*(uint8_t *)(v1 + 4567) != 1) {
            return;
        }
    }
    *(uint64_u *)local_cc = 2;
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_14537e370(*(uint64_u *)(v1 + 4536), *(uint8_t *)(v1 + 4566))) break;
        v4 = v3 + 1;
        *(uint32_u *)&local_cc[4] = v4;
        *(uint32_u *)(local_f8 + ((uint64_t)(uint32_t)v3 << 2) + 52) = v2;
        if (v4 != 2) {
            v3 = 1;
        } else {
            v5 = *(uint64_u *)&local_cc[8];
            *(ptr_u *)local_b8 = a1;
            *(uint64_u *)&local_b8[8] = 0x200000002;
            *(ptr_u *)local_a0 = local_b8;
            *(ptr_u *)&local_a0[8] = (void *)sub_143c8a9c0;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[8] = 12;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)&local_a0[16] = (void *)sub_143c8a9d0;
            *(ptr_u *)&local_a0[24] = (void *)sub_14255d610;
            *(uint64_u *)&local_b8[16] = v5;
            sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_bc, local_a0, local_80);
            *(uint32_u *)&local_cc[4] = 0;
            v3 = 0;
        }
        v2 = v2 + 1;
    }
    if ((uint32_t)v3 != 0) {
        sub_14115a7f0(a1, local_cc);
    }
    a1->f0xf864_8 = 2;
    return;
}

uint64_t sub_14115a7f0(struct s_14115a7f0_0 *a1, struct s_14115a7f0_1 *a2)
{
    uint64_t v1, v6, v10, v12, v17, v19, v20, v21;
    void *v2, *v5, *v7, *v8, *v16, *v18, *v23;
    struct s_14115a7f0_33 *v3;
    uint32_t v4, v9, v11, v14, v15;
    struct s_14115a7f0_34 *v13;
    struct s_1412ebb90_0 *v22;
    uint8_t local_5c[20];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (int32_t)a1->f0xf860_32;
    *(uint64_u *)&local_5c[4] = a1->f0x8_64;
    v2 = (void *)a1 + v1 * 0x7360;
    v3 = (struct s_14115a7f0_33 *)sub_14537e440(v2 + 4512);
    if ((uint32_t)(uint64_t)v3 != 1) {
        if (*(uint8_t *)(v2 + 4566) != 1 || *(uint8_t *)(v2 + 4567) != 1) {
            return (uint64_t)v3;
        }
    }
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_5c[4] = *(uint64_u *)&local_5c[4] & 0xfffffffffffffff0;
    *(uint64_u *)&local_5c[12] = *(uint64_u *)v5 + 5192;
    v6 = 0;
    do {
        v7 = v2 + 4536;
        v8 = v2 + 4566;
        v9 = *(uint32_u *)((void *)a2 + v6 + 8);
        v3 = (struct s_14115a7f0_33 *)sub_14537e370(*(uint64_u *)v7, *(uint8_t *)v8);
        if (v9 >= (uint32_t)(uint64_t)v3) goto continue_b15;
        v3 = (struct s_14115a7f0_33 *)sub_1452e7040(*(uint64_u *)v7, *(uint8_t *)v8, v9);
        if (v3 == NULL) goto continue_b15;
        if (v3->f0xe8_32 == 0x1ffff) goto continue_b15;
        v10 = VCALL(v3, 0)(v3, 0xbb25f739);
        if ((uint8_t)v10 == 0) {
            v3 = (struct s_14115a7f0_33 *)v10;
            goto continue_b15;
        }
        v11 = v3->f0xe8_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v3 = (struct s_14115a7f0_33 *)0x1ffff;
            goto continue_b15;
        }
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v3 = (struct s_14115a7f0_33 *)v13;
            goto continue_b15;
        }
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
            v3 = (struct s_14115a7f0_33 *)v13;
            goto continue_b15;
        }
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) {
            v3 = (struct s_14115a7f0_33 *)v13;
            goto continue_b15;
        }
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) {
            v3 = (struct s_14115a7f0_33 *)v13;
            goto continue_b15;
        }
        v17 = (uint32_t)v12 * v13->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = v16 + v17;
        v19 = *(uint64_u *)*(uint64_u *)&local_5c[12] == 0 ? (uint32_t)1 : 0xffffffe9;
        v20 = (uint32_t)(v19 + ((uint64_t)(uint8_t)sub_140450310(a1->f0x8_64, v18) << 1));
        v21 = sub_1404503c0(a1->f0x8_64, v18);
        v22 = *(ptr_u *)&local_5c[4];
        *(uint32_u *)local_5c = v20 + ((uint64_t)(uint8_t)v21 << 2) + 16;
        sub_1412ebb90(v22, v18, local_5c, (void *)v3 + 472);
        v23 = (void *)v3 + 488;
        sub_1406d3730(v23, local_44, v22, v18);
        v3 = (struct s_14115a7f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1406d36d0)(v23, local_48, v22, v18);
    continue_b15:
        v6 = v6 + 4;
    } while ((uint64_t)v4 << 2 != v6);
    return (uint64_t)v3;
}
