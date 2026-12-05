#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f3de40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006d200.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140077e40.h"
#include "unsorted/14010a3c0.h"
#include "unsorted/140151a80.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140275110.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402a8460.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14032f930.h"
#include "unsorted/14042a280.h"
#include "unsorted/140465670.h"
#include "unsorted/140510ca0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406042b0.h"
#include "unsorted/1408b1620.h"
#include "unsorted/1408b1670.h"
#include "unsorted/140a8a880.h"
#include "unsorted/140a8a8c0.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140c6b030.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140e4d770.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141a23220.h"
#include "unsorted/14205c130.h"
#include "unsorted/14205d950.h"
#include "unsorted/1420a34a0.h"
#include "unsorted/143833250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145071210.h"
#include "unsorted/1451258d0.h"
#include "unsorted/145155340.h"
#include "unsorted/145224180.h"
#include "unsorted/145285440.h"
#include "unsorted/1454d7b90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145807d70.h"

struct s_140f3deb0_0 *sub_140f3de40(struct s_140f3de40_0 *a1)
{
    struct s_140f3deb0_0 *v1;
    uint8_t local_20[16];

    v1 = (struct s_140f3deb0_0 *)sub_140f3e640(a1->f0x630_32, a1->f0x634_32);
    if (v1 != NULL) {
        sub_140f3dfb0(((struct s_140f3dfb0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct s_140001440_32 *)(v1)));
        if (a1->f0x690_8 == 1) {
            sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_20)), 2);
        }
        sub_140f3deb0(v1, ((struct s_140f3deb0_1 *)(a1)));
    }
    return v1;
}

void sub_140f3deb0(struct s_140f3deb0_0 *a1, struct s_140f3deb0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    a1->f0xe8_32 = ((a2->f0x638_32 & 0xf) << 18) | (v1 & 0xfc03ffff) | ((v1 << 4) & 0x3c00000);
    a1->f0x96_16 = ((uint32_t)a1->f0x96_16 & 0xffffff8f) | 0x20;
    a1->f0x9a_16 = 4;
    sub_145071240(a1, 20);
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    sub_140f3ec60(((struct s_140f3ec60_0 *)(sub_140f3df40(((struct s_140001440_32 *)(a1))))), a2);
    a1->f0xc2_16 = a2->f0x644_16;
    return;
}

void *sub_140f3df40(struct s_140f3df40_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140f3df40_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140f3df40_33 *)(*(ptr_u *)&g_14abbe000));
        v4 = (void *)v3->f0xd0_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0xd8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 104);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

uint64_t sub_140f3dfb0(struct s_140f3dfb0_0 *a1, struct s_140f3dfb0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3458_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 0)) {
            v2 = a1->f0x3458_32;
            v3 = v1 == v2;
            a1->f0x3458_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_1420a34a0(a2->f0x9c_32, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 0x3290)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3458)))));
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x3458_32;
            v6 = v1 == v5;
            a1->f0x3458_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3468_64 >> 7) & 0xffffff;
            v8 = a1->f0x3468_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x3468_64;
                } else {
                    v10 = a1->f0x3468_64;
                    v11 = v8 == v10;
                    a1->f0x3468_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x3468_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3468, 1, &local_48) != 0) goto L_b16;
                }
                v14 = a1->f0x3468_64;
                v15 = v13 == v14;
                a1->f0x3468_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

uint64_t sub_140f3e0d0(void *a1, uint64_t a2, uint32_t a3, struct class_146544000 *a4)
{
    struct s_140f3e0d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140f3e0d0_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 208) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974db0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544000 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544000 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974db0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146544000 *class_146544000::ctor()
{
    uint64_t v1, v2, v3;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146544000_vtbl *)((void *)&g_146544000));
    sub_145285e30(((struct s_140143bb0_42 *)(((char *)((void *)this)) + 24)));
    this->f0x1c_32 = 1;
    this->f0x30_8 = 0;
    this->f0x38_64 = 0;
    this->f0x20_64 = 0;
    this->f0x26_64 = 0;
    this->f0x40_8 = this->f0x40_8 & 0xfe;
    this->f0x48_64 = 0xffffffffe38fcf16;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0xffffffffffffffff;
    this->f0x70_8 = 0;
    this->f0x78_16 = 0;
    this->f0x7a_8 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 149) = v256(0, 0, 0, 0);
    this->f0xbc_8 = 0;
    this->f0xb8_32 = 0;
    this->f0xbd_16 = 1;
    this->f0xc0_64 = 0xbf80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0xc8_32 = 0;
    }
    this->f0xcc_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0xbf800000bf800000;
    this->f0xe0_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    sub_145155ab0(((struct s_145155ab0_0 *)(((char *)((void *)this)) + 248)));
    this->f0x170_32 = 0;
    sub_145285e70(((struct s_145285e70_0 *)(((char *)((void *)this)) + 372)));
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = 0;
    this->f0x2f0_64 = 22;
    this->f0x5c0_32 = 0;
    this->f0x5c4_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0x400000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1496) = 0xffffffffffffffff;
    this->f0x5e0_64 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5ec_8 = 0;
    this->f0x5f0_32 = 0;
    this->f0x5f3_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x5f8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5fc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x600_32 = 0;
    }
    this->f0x604_8 = 0;
    this->f0x608_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1548) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    this->f0x62c_8 = 0;
    this->f0x630_64 = 0;
    this->f0x638_32 = 0;
    this->f0x640_64 = (uint64_t)&g_146546160;
    this->f0x648_64 = 0;
    this->f0x650_8 = 0;
    sub_140f3e620(((char *)((void *)this)) + 1632);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
        this->f0x690_32 = 0;
    }
    this->f0x698_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x6a0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x6a4_32 = 0;
    }
    this->f0x6a8_64 = 0x1ffff00000000;
    this->f0x6b0_16 = 0;
    this->f0x6b2_8 = this->f0x6b2_8 & 0x80;
    this->f0x6b4_64 = 16;
    this->f0x6fc_32 = 0xffff;
    return this;
}

void *sub_140f3e620(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 9) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void *sub_140f3e640(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v7, v27, v36, v45;
    struct s_140f3e640_33 *v2;
    uint64_t v3, v4, v5, v9, v10, v11, v13, v16, v17, v19, v20, v23, v24, v25, v28, v29, v32, v33, v34,
        v37, v38, v41, v42, v43, v46, v47, v49, v50, v53, v54, v55, v57, v60, v61, v62, v64, v67, v68,
        v69, v71, v73, v75, v77, v79;
    bool v6, v12, v18, v21, v26, v30, v35, v39, v44, v48, v51, v56, v63, v70;
    struct s_140f3e640_39 *v8;
    void *v14, *v15, *v58, *v65, *v72, *v74, *v76, *v78, *v80;
    struct s_140f3e640_36 *v22;
    struct s_140f3e640_40 *v31;
    struct s_140f3e640_35 *v40;
    struct s_140f3e640_38 *v52;
    struct s_140f3e640_37 *v59;
    struct s_140f3e640_34 *v66;

    v1 = *(uint32_u *)(((char *)(sub_144e929d0(a1))) + 476);
    if (v1 > 14) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint32_t)v3;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v6) {
                v7 = v4;
                goto L_b49;
            }
            v3 = v6 ? v3 : v5;
        }
        break;
    case 1:
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = v8->f0x20_64;
            v12 = v9 == v11;
            v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
            if (v9 != v11) {
                v9 = v12 ? v9 : v11;
            } else {
                break;
            }
        }
        v8->f0x10_32 = v8->f0x10_32 + 1;
        v13 = v8->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
        v14 = (void *)v8->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
        if (v8->f0x18_64 != 0) {
            sub_14004c030(v8, v15);
        }
        ((struct class_1465121d0 *)((struct class_1465121d0 *)v15))->ctor(a2);
        break;
    case 2:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v16 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint32_t)v16;
            v17 = v2->f0x20_64;
            v18 = v16 == v17;
            v2->f0x20_64 = v18 ? (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v16 & 0xffffffff00000000) : v17;
            if (v16 == v17) {
                v7 = v4;
                goto L_b49;
            }
            v16 = v18 ? v16 : v17;
        }
        break;
    case 3:
        v15 = NULL;
        break;
    case 4:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v19 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint32_t)v19;
            v20 = v2->f0x20_64;
            v21 = v19 == v20;
            v2->f0x20_64 = v21 ? (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v19 & 0xffffffff00000000) : v20;
            if (v21) {
                v7 = v4;
                goto L_b49;
            }
            v19 = v21 ? v19 : v20;
        }
        break;
    case 5:
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint32_t)v23;
            v25 = v22->f0x20_64;
            v26 = v23 == v25;
            v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + (v24 << 2)) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
            if (v26) {
                v27 = v24;
                goto L_b31;
            }
            v23 = v26 ? v23 : v25;
        }
        break;
    case 6:
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint32_t)v28;
            v29 = v22->f0x20_64;
            v30 = v28 == v29;
            v22->f0x20_64 = v30 ? (*(uint32_u *)(v22->f0x28_64 + (v24 << 2)) & 0x1ffff) | (v28 & 0xffffffff00000000) : v29;
            if (v28 == v29) {
                v27 = v24;
                goto L_b31;
            }
            v28 = v30 ? v28 : v29;
        }
        break;
    case 7:
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v32 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v33 = (uint32_t)v32;
            v34 = v31->f0x20_64;
            v35 = v32 == v34;
            v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + (v33 << 2)) & 0x1ffff) | (v32 & 0xffffffff00000000) : v34;
            if (v35) {
                v36 = v33;
                goto L_b67;
            }
            v32 = v35 ? v32 : v34;
        }
        break;
    case 8:
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v37 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v37 == 0x1fffe) {
                __trap("bp");
            }
            v33 = (uint32_t)v37;
            v38 = v31->f0x20_64;
            v39 = v37 == v38;
            v31->f0x20_64 = v39 ? (*(uint32_u *)(v31->f0x28_64 + (v33 << 2)) & 0x1ffff) | (v37 & 0xffffffff00000000) : v38;
            if (v37 == v38) {
                v36 = v33;
                goto L_b67;
            }
            v37 = v39 ? v37 : v38;
        }
        break;
    case 9:
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v41 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v41 == 0x1fffe) {
                __trap("bp");
            }
            v42 = (uint32_t)v41;
            v43 = v40->f0x20_64;
            v44 = v41 == v43;
            v40->f0x20_64 = v44 ? (*(uint32_u *)(v40->f0x28_64 + (v42 << 2)) & 0x1ffff) | (v41 & 0xffffffff00000000) : v43;
            if (v41 == v43) {
                v45 = v42;
                goto L_b78;
            }
            v41 = v44 ? v41 : v43;
        }
        break;
    case 10:
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v46 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v46 == 0x1fffe) {
                __trap("bp");
            }
            v42 = (uint32_t)v46;
            v47 = v40->f0x20_64;
            v48 = v46 == v47;
            v40->f0x20_64 = v48 ? (*(uint32_u *)(v40->f0x28_64 + (v42 << 2)) & 0x1ffff) | (v46 & 0xffffffff00000000) : v47;
            if (v48) {
                v45 = v42;
                goto L_b78;
            }
            v46 = v48 ? v46 : v47;
        }
        break;
    case 11:
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v49 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) {
                __trap("bp");
            }
            v42 = (uint32_t)v49;
            v50 = v40->f0x20_64;
            v51 = v49 == v50;
            v40->f0x20_64 = v51 ? (*(uint32_u *)(v40->f0x28_64 + (v42 << 2)) & 0x1ffff) | (v49 & 0xffffffff00000000) : v50;
            if (v51) {
                v45 = v42;
                goto L_b78;
            }
            v49 = v51 ? v49 : v50;
        }
        break;
    case 12:
        v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v53 = v52->f0x20_64;
        for (;;) {
            if ((uint32_t)v53 == 0x1fffe) {
                __trap("bp");
            }
            v54 = (uint64_t)(uint32_t)v53 << 2;
            v55 = v52->f0x20_64;
            v56 = v53 == v55;
            v52->f0x20_64 = v56 ? (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000) : v55;
            if (v53 != v55) {
                v53 = v56 ? v53 : v55;
            } else {
                break;
            }
        }
        v52->f0x10_32 = v52->f0x10_32 + 1;
        v57 = v52->f0x28_64 + v54;
        *(uint32_u *)v57 = *(uint32_u *)v57 | v52->f0x30_32;
        v58 = (void *)v52->f0x0_64;
        if (v58 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v58)) + v52->f0x8_32 * (uint32_t)v53;
        if (v52->f0x18_64 != 0) {
            sub_14004c030(v52, v15);
        }
        ((struct class_146512660 *)((struct class_146512660 *)v15))->ctor(a2);
        break;
    case 13:
        v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v60 = v59->f0x20_64;
        for (;;) {
            if ((uint32_t)v60 == 0x1fffe) {
                __trap("bp");
            }
            v61 = (uint64_t)(uint32_t)v60 << 2;
            v62 = v59->f0x20_64;
            v63 = v60 == v62;
            v59->f0x20_64 = v63 ? (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000) : v62;
            if (v60 != v62) {
                v60 = v63 ? v60 : v62;
            } else {
                break;
            }
        }
        v59->f0x10_32 = v59->f0x10_32 + 1;
        v64 = v59->f0x28_64 + v61;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v59->f0x30_32;
        v65 = (void *)v59->f0x0_64;
        if (v65 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60;
        if (v59->f0x18_64 != 0) {
            sub_14004c030(v59, v15);
        }
        ((struct class_146512b00 *)((struct class_146512b00 *)v15))->ctor(a2);
        break;
    case 14:
        v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v67 = v66->f0x20_64;
        for (;;) {
            if ((uint32_t)v67 == 0x1fffe) {
                __trap("bp");
            }
            v68 = (uint64_t)(uint32_t)v67 << 2;
            v69 = v66->f0x20_64;
            v70 = v67 == v69;
            v66->f0x20_64 = v70 ? (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000) : v69;
            if (v67 != v69) {
                v67 = v70 ? v67 : v69;
            } else {
                break;
            }
        }
        v66->f0x10_32 = v66->f0x10_32 + 1;
        v71 = v66->f0x28_64 + v68;
        *(uint32_u *)v71 = *(uint32_u *)v71 | v66->f0x30_32;
        v72 = (void *)v66->f0x0_64;
        if (v72 == NULL) {
            __trap("bp");
        }
        v15 = ((char *)(v72)) + v66->f0x8_32 * (uint32_t)v67;
        if (v66->f0x18_64 != 0) {
            sub_14004c030(v66, v15);
        }
        ((struct class_146512fa0 *)((struct class_146512fa0 *)v15))->ctor(a2);
        break;
    default:
        __unreachable();
    }
    return v15;
L_b67:
    v31->f0x10_32 = v31->f0x10_32 + 1;
    v73 = v31->f0x28_64 + (v33 << 2);
    *(uint32_u *)v73 = *(uint32_u *)v73 | v31->f0x30_32;
    v74 = (void *)v31->f0x0_64;
    if (v74 == NULL) {
        __trap("bp");
    }
    v15 = ((char *)(v74)) + v31->f0x8_32 * v36;
    if (v31->f0x18_64 != 0) {
        sub_14004c030(v31, v15);
    }
    ((struct class_146510f50 *)((struct class_146510f50 *)v15))->ctor(a2);
    return v15;
L_b31:
    v22->f0x10_32 = v22->f0x10_32 + 1;
    v75 = v22->f0x28_64 + (v24 << 2);
    *(uint32_u *)v75 = *(uint32_u *)v75 | v22->f0x30_32;
    v76 = (void *)v22->f0x0_64;
    if (v76 == NULL) {
        __trap("bp");
    }
    v15 = ((char *)(v76)) + v22->f0x8_32 * v27;
    if (v22->f0x18_64 != 0) {
        sub_14004c030(v22, v15);
    }
    ((struct class_1465118d0 *)((struct class_1465118d0 *)v15))->ctor(a2);
    return v15;
L_b49:
    v2->f0x10_32 = v2->f0x10_32 + 1;
    v77 = v2->f0x28_64 + (v4 << 2);
    *(uint32_u *)v77 = *(uint32_u *)v77 | v2->f0x30_32;
    v78 = (void *)v2->f0x0_64;
    if (v78 == NULL) {
        __trap("bp");
    }
    v15 = ((char *)(v78)) + v2->f0x8_32 * v7;
    if (v2->f0x18_64 != 0) {
        sub_14004c030(v2, v15);
    }
    ((struct class_146510ac0 *)((struct class_146510ac0 *)v15))->ctor(a2);
    return v15;
L_b78:
    v40->f0x10_32 = v40->f0x10_32 + 1;
    v79 = v40->f0x28_64 + (v42 << 2);
    *(uint32_u *)v79 = *(uint32_u *)v79 | v40->f0x30_32;
    v80 = (void *)v40->f0x0_64;
    if (v80 == NULL) {
        __trap("bp");
    }
    v15 = ((char *)(v80)) + v40->f0x8_32 * v45;
    if (v40->f0x18_64 != 0) {
        sub_14004c030(v40, v15);
    }
    ((struct class_146510f50 *)((struct class_146510f50 *)v15))->ctor(a2);
    return v15;
}

void sub_140f3ec60(struct s_140f3ec60_0 *a1, struct s_140f3ec60_1 *a2)
{
    v256_t v1, v2, v11;
    uint128_t v3, v15, v17, v19, v20, v21;
    uint32_t v4, v6, v12, v13, v27, v34, v37, v40, v42, v46;
    void *v5, *v7, *v14, *v16, *v18, *v23, *v32, *v33, *v38, *v39;
    uint64_t v8, v9, v10, v22, v25, v26, v28, v29, v31, v36, v41, v43, v44, v45;
    struct s_140f3ec60_32 *v24;
    struct s_140f3ec60_34 *v30;
    struct s_140f3ec60_35 *v35;
    struct s_140f3ec60_36 *v47;

    a1->f0x6ff_8 = a2->f0x692_8;
    a1->f0x30_8 = a2->f0x0_8;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v1;
    a1->f0x80_32 = a2->f0x50_32;
    a1->f0x78_64 = a2->f0x48_64;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)(((char *)((void *)a1)) + 132) = *(v256_u *)(((char *)((void *)a2)) + 84);
    *(v256_u *)&a1->f0x98_8 = v2;
    a1->f0x5f8_32 = a2->f0x88_32;
    a1->f0x5fc_32 = a2->f0x8c_32;
    a1->f0x600_32 = a2->f0x90_32;
    a1->f0x604_8 = a2->f0x94_8;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = *(uint128_u *)(((char *)((void *)a2)) + 152);
    a1->f0xc8_32 = a2->f0xa8_32;
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 172);
    *(uint128_u *)(((char *)((void *)a1)) + 216) = *(uint128_u *)(((char *)((void *)a2)) + 184);
    *(uint128_u *)(((char *)((void *)a1)) + 204) = v3;
    if ((void *)&a2->f0xa8_32 != &a1->f0xc8_32) {
        a1->f0xec_32 = 0;
        v4 = a2->f0xcc_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a2->f0xd0_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 232)), v4);
            memcpy(((void *)(a1->f0xf0_64)), v5, (uint64_t)v4 << 2);
            a1->f0xec_32 = v4;
        }
    }
    sub_145288b90(((struct s_1403303f0_32 *)(((char *)((void *)a1)) + 248)), ((struct s_140455ee0_2 *)(((char *)((void *)a2)) + 216)));
    if (a1->f0x149_8 == 1) {
        if ((uint64_t)a2 + 320 != (uint64_t)&a1->f0x160_32) {
            a1->f0x164_32 = 0;
            v6 = a2->f0x144_32;
            if (v6 != 0) {
                v7 = (void *)a2->f0x148_64;
                v8 = (uint64_t)v6 << 3;
                if (__builtin_expect(!!(a1->f0x160_32 < v6), 0)) {
                    v9 = a1->f0x168_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    a1->f0x168_64 = 0;
                    a1->f0x160_32 = 0;
                    v10 = sub_144d9c140(8, v8);
                    a1->f0x168_64 = v10;
                    if (v10 == 0) {
                        __trap("bp");
                    }
                    a1->f0x160_32 = v6;
                }
                memcpy(((void *)(a1->f0x168_64)), v7, v8);
                a1->f0x164_32 = v6;
            }
        }
        sub_140f3f520(((struct s_140004550_1 *)(((char *)((void *)a2)) + 304)), ((char *)((void *)a1)) + 336, 0);
    }
    sub_1408b1670(((struct s_1408b1670_0 *)(((char *)((void *)a1)) + 372)), ((struct s_1408b1670_1 *)(((char *)((void *)a2)) + 336)));
    a1->f0x288_32 = a2->f0x264_32;
    a1->f0x5e0_64 = a2->f0x2e0_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = *(uint128_t *)(((char *)((void *)a2)) + 720);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)(((char *)((void *)a2)) + 624);
    sub_1408b1620(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 672)), ((struct s_14002cd70_41 *)(((char *)((void *)a2)) + 640)));
    a1->f0x5e8_64 = a2->f0x2e8_64;
    a1->f0x5f4_16 = a2->f0x2f4_16;
    a1->f0x5f0_32 = a2->f0x2f0_32;
    a1->f0x1a_8 = a2->f0x2f8_8;
    a1->f0x18_16 = a2->f0x2f6_16;
    *(uint128_u *)&a1->f0x1c_32 = *(uint128_u *)(((char *)((void *)a2)) + 764);
    a1->f0x2c_32 = a2->f0x30c_32;
    a1->f0x5f6_8 = a2->f0x720_8;
    a1->f0x608_16 = a2->f0x310_16;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 804);
    *(v256_u *)(((char *)((void *)a1)) + 1548) = *(v256_u *)(((char *)((void *)a2)) + 788);
    *(v256_u *)(((char *)((void *)a1)) + 1564) = v11;
    if ((uint64_t)a2 + 848 != (uint64_t)&a1->f0x2f0_32) {
        a1->f0x2f4_32 = 0;
        v12 = a2->f0x354_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            if (a1->f0x2f0_32 < v12) {
                a1->f0x2f0_32 = v12;
            }
            memcpy(((char *)((void *)a1)) + 768, ((char *)((void *)a2)) + 864, (uint64_t)v12 << 5);
            a1->f0x2f4_32 = v12;
        }
    }
    a1->f0x5c4_8 = a2->f0x624_8;
    a1->f0x5c0_32 = a2->f0x620_32;
    a1->f0x650_8 = a2->f0x721_8;
    if (__builtin_expect(!!(a2->f0x638_32 - 1 <= 4), 0)) {
        v13 = a2->f0x7c_32;
        if (v13 != 0) {
            if (a1->f0x1c_32 == 20) {
                a1->f0x88_8 = ((uint8_t)v13 & 1) == 0 ? (uint32_t)20 : 1;
                a1->f0x89_8 = (a2->f0x7c_8 & 2) == 0 ? (uint32_t)20 : 1;
                a1->f0x8a_8 = (a2->f0x7c_8 & 4) == 0 ? (uint32_t)20 : 1;
                a1->f0x8b_8 = (a2->f0x7c_8 & 8) == 0 ? (uint32_t)20 : 1;
                a1->f0x8c_8 = (a2->f0x7c_8 & 0x10) == 0 ? (uint32_t)20 : 1;
                a1->f0x8d_8 = (a2->f0x7c_8 & 0x20) == 0 ? (uint32_t)20 : 1;
                a1->f0x8e_8 = (a2->f0x7c_8 & 0x40) == 0 ? (uint32_t)20 : 1;
                a1->f0x8f_8 = (int8_t)a2->f0x7c_8 > -1 ? (uint32_t)20 : 1;
                a1->f0x90_8 = (a2->f0x7c_32 >> 8) & 1 ? (uint32_t)1 : 20;
                a1->f0x91_8 = (a2->f0x7c_32 >> 9) & 1 ? (uint32_t)1 : 20;
                a1->f0x92_8 = (a2->f0x7c_32 >> 10) & 1 ? (uint32_t)1 : 20;
                a1->f0x93_8 = (a2->f0x7c_32 >> 11) & 1 ? (uint32_t)1 : 20;
                a1->f0x94_8 = (a2->f0x7c_32 >> 12) & 1 ? (uint32_t)1 : 20;
                a1->f0x95_8 = (a2->f0x7c_32 >> 13) & 1 ? (uint32_t)1 : 20;
                a1->f0x96_8 = (a2->f0x7c_32 >> 14) & 1 ? (uint32_t)1 : 20;
                a1->f0x97_8 = (int16_t)a2->f0x7c_16 > -1 ? (uint32_t)20 : 1;
                a1->f0x98_8 = (a2->f0x7c_32 >> 16) & 1 ? (uint32_t)1 : 20;
                a1->f0x99_8 = (a2->f0x7c_32 >> 17) & 1 ? (uint32_t)1 : 20;
                a1->f0x9a_8 = (a2->f0x7c_32 >> 18) & 1 ? (uint32_t)1 : 20;
                a1->f0x9b_8 = (a2->f0x7c_32 >> 19) & 1 ? (uint32_t)1 : 20;
                a1->f0x9c_8 = (a2->f0x7c_32 >> 20) & 1 ? (uint32_t)1 : 20;
                a1->f0x9d_8 = (a2->f0x7c_32 >> 21) & 1 ? (uint32_t)1 : 20;
                a1->f0x9e_8 = (a2->f0x7c_32 >> 22) & 1 ? (uint32_t)1 : 20;
                a1->f0x9f_8 = (a2->f0x7c_32 >> 23) & 1 ? (uint32_t)1 : 20;
                a1->f0xa0_8 = (a2->f0x7c_32 >> 24) & 1 ? (uint32_t)1 : 20;
                a1->f0xa1_8 = (a2->f0x7c_32 >> 25) & 1 ? (uint32_t)1 : 20;
                a1->f0xa2_8 = (a2->f0x7c_32 >> 26) & 1 ? (uint32_t)1 : 20;
                a1->f0xa3_8 = (a2->f0x7c_32 >> 27) & 1 ? (uint32_t)1 : 20;
                a1->f0xa4_8 = (a2->f0x7c_32 >> 28) & 1 ? (uint32_t)1 : 20;
                a1->f0xa5_8 = (a2->f0x7c_32 >> 29) & 1 ? (uint32_t)1 : 20;
                a1->f0xa6_8 = (a2->f0x7c_32 >> 30) & 1 ? (uint32_t)1 : 20;
                a1->f0xa7_8 = (int32_t)a2->f0x7c_32 > -1 ? (uint32_t)20 : 1;
                a1->f0x1c_32 = 11;
            }
        }
    }
    v14 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(uint16_u *)(((char *)(v14)) + 248) = a2->f0x69c_16 & 0x7fff;
    VCALL(v14, 9)(v14, a2->f0x630_32);
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 1664);
    v16 = ((char *)(v14)) + 80;
    v17 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 1632), *(uint128_u *)v16, 0, 1, 2, 7);
    v18 = ((char *)(v14)) + 96;
    v19 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 1648), *(uint128_u *)v18, 0, 1, 2, 7);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)(v14)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 1616);
    *(uint128_t *)v16 = v17;
    *(uint128_t *)v18 = v19;
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v15));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)(((char *)(v14)) + 112) = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    v23 = ((char *)(v14)) + 32;
    v24 = ((struct s_140f3ec60_32 *)(*(ptr_u *)v23));
    v25 = sub_140f3f510(v24->f0x28c_32);
    a1->f0x698_64 = v25;
    sub_1406042b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_140051d40_34 *)(v14)), v25, 0);
    v26 = v24->f0xf8_64 + 2260;
    v27 = *(uint32_u *)v26;
    *(uint16_u *)v26 = (uint16_t)v27 < 119 ? v27 + 1 : 120;
    sub_140f3f5c0(v24, v14);
    *(uint32_u *)&g_1492e3148 = *(uint32_u *)&g_1492e3148 + 1;
    v28 = ((uint32_t)*(uint16_u *)(((char *)(v14)) + 234) & 0x3c) + (uint64_t)g_14a4aca34;
    *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
    v29 = ((uint64_t)*(uint8_t *)(((char *)(v14)) + 250) << 2) + (uint64_t)g_14a4ac968;
    *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
    if (a2->f0x638_32 == 7) {
        sub_140cb7070(((struct class_1461f7650 *)(v14)), 0, 1);
    }
    v30 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v31 = *(uint64_u *)(*(uint64_u *)v23 + 96);
    if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
        v32 = (void *)v30->f0x18_64;
        v33 = *(ptr_u *)&g_14ab83ec0;
        v34 = *(uint32_u *)v32;
        v35 = ((struct s_140077e60_33 *)(((char *)(v33)) + v34));
        if (__builtin_expect(!!(*(uint64_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) != v31), 0)) {
            v36 = 4;
            do {
                v37 = *(uint32_u *)(((char *)(v32)) + v36);
                v35 = ((struct s_140077e60_33 *)(((char *)(v33)) + v37));
                v36 = v36 + 4;
            } while (*(uint64_u *)((v37 != 0 ? (uint64_t)v35 : (uint64_t)v37) + 32) != v31);
        }
    } else {
        v38 = (void *)v30->f0x18_64;
        v39 = *(ptr_u *)&g_14ab83ec0;
        v40 = v30->f0x14_32 - 1;
        v41 = v40 >> 1;
        v42 = *(uint32_u *)(((char *)(v38)) + (v41 << 2));
        v35 = ((struct s_140077e60_33 *)(((char *)(v39)) + v42));
        v43 = *(uint64_u *)((v42 != 0 ? (uint64_t)v35 : (uint64_t)v42) + 32);
        v44 = 0;
        v45 = v40;
        while (v43 != v31) {
            if (v43 > v31) {
                v45 = (uint32_t)v41 - 1;
            } else {
                v44 = (uint32_t)v41 + 1;
            }
            v41 = (uint32_t)(v44 + v45) >> 1;
            v46 = *(uint32_u *)(((char *)(v38)) + (v41 << 2));
            v35 = ((struct s_140077e60_33 *)(((char *)(v39)) + v46));
            v43 = *(uint64_u *)((v46 != 0 ? (uint64_t)v35 : (uint64_t)v46) + 32);
        }
    }
    v47 = (struct s_140f3ec60_36 *)sub_1401ec9a0(((void *)(*(uint64_u *)((v35->f0x19_8 != 0 ? (uint64_t)v35 : 0) + 16))));
    sub_14010a3c0(((char *)((void *)a1)) + 1664, ((void *)(v47->f0x8_64)), v47->f0x4_32);
    a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
    sub_1454d7b90(a1, ((struct class_1463e5de0 *)(v24)));
    sub_140f3f560(((struct s_140f3f560_0 *)(((char *)((void *)a1)) + 1632)), ((struct s_140f3f560_1 *)(v14))); return;
}

uint64_t sub_140f3f510(uint32_t a1)
{
    return sub_140b4af00(((struct class_1465608e0 *)(&g_1492e0fb8)), a1);
}

void sub_140f3f520(struct s_140f3f520_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145224180_0 *v2;
    bool v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = ((struct s_140275110_33 *)(*(ptr_u *)a2));
        v3 = v2 != NULL;
        if ((v3 & (a3 ^ 1)) == 0) {
            *(uint64_u *)a2 = v1;
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
            if (__builtin_expect(!!(v3), 0)) {
                sub_145224180(v2); return;
            }
        }
    }
    return;
}

void sub_140f3f560(struct s_140f3f560_0 *a1, struct s_140f3f560_1 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = ((uint64_t)(sub_140562160(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x30_8)));
    return;
}

int8_t class_1461f7650::vf9(uint32_t a2)
{
    uint8_t v1;

    ((struct class_146208200 *)((struct class_146208200 *)this))->vf9(a2);
    v1 = *(uint8_t *)(this->f0x20_64 + 476);
    this->f0xfa_8 = v1;
    return v1;
}

void sub_140f3f5c0(struct s_140f3f5c0_0 *a1, void *a2)
{
    struct s_140f3f5c0_32 *v1;
    uint32_t v2, v3, v4, v17, v19, v21;
    bool v5, v18, v23, v27;
    struct s_140f3f5c0_33 *v6;
    uint16_t v7;
    void *v8, *v11;
    uint64_t v9, v10, v16;
    v256_t v12, v15;
    uint128_t v13, v14;
    uint64_t v20, v22, v24, v25, v26;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if ((uint16_t)(v2 >> 16) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_148fe0898;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_148fe0898;
            v5 = v3 == v4;
            *(uint32_u *)&g_148fe0898 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_140f3f5c0_33 *)a1->f0xf8_64;
            v7 = v6->f0x8b8_16;
            v8 = (void *)v6->f0x8b0_64;
            if (v7 != v6->f0x8ba_16) {
                v9 = v7;
            } else {
                v10 = (uint64_t)v7 << 1;
                v11 = (void *)sub_144d9c140(2, v10 + 32);
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    if (!(v7 != 16)) {
                        v15 = *(v256_u *)v8;
                        v13 = trunc128_256(v15);
                        v14 = extract128_256(v15, 128);
                    } else {
                        if (v7 != 32) {
                            memcpy(v11, v8, v10);
                            goto L_b20;
                        }
                        v12 = *(v256_u *)v8;
                        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
                        v13 = trunc128_256(v12);
                        v14 = extract128_256(v12, 128);
                    }
                    *(v256_u *)v11 = concat256_128(v14, v13);
                    goto L_b29;
                }
            L_b20:
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                L_b29:
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x8ba_16 = v7 + 16;
                v6->f0x8b0_64 = (uint64_t)v11;
                v9 = v6->f0x8b8_16;
                v8 = v11;
            }
            v6->f0x8b8_16 = v9 + 1;
            *(uint16_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 1)) = v2;
            sub_140465670(((struct s_14002cd70_36 *)(&g_148fe0898))); return;
        }
        v16 = v3;
        v17 = *(uint32_u *)&g_148fe0898;
        v18 = v3 == v17;
        *(uint32_u *)&g_148fe0898 = v18 ? v3 + 0x10000 : v17;
        if (v3 != v17) {
            v3 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_148fe08a8 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_148fe08a8;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_148fe08a8;
            } else {
                v22 = *(uint64_u *)&g_148fe08a8;
                v23 = v20 == v22;
                *(uint64_u *)&g_148fe08a8 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b18;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_148fe08a8;
        do {
            local_48 = v25;
            for (; v25 <= 4294967295; v25 = local_48) {
                if ((uint8_t)sub_140006180(&g_148fe08a8, 1, &local_48) != 0) goto L_b18;
            }
            v26 = *(uint64_u *)&g_148fe08a8;
            v27 = v25 == v26;
            *(uint64_u *)&g_148fe08a8 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_48 != (uint64_t)v25);
    L_b18:
        v3 = v16;
    }
}
