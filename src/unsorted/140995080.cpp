#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140995080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140013c30.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140260530.h"
#include "unsorted/1402e6f00.h"
#include "unsorted/14034fa30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1406bce60.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140890e50.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409976f0.h"
#include "unsorted/140999f30.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140f23030.h"
#include "unsorted/140f975c0.h"
#include "unsorted/140fa1350.h"
#include "unsorted/1411a36d0.h"
#include "unsorted/1417465d0.h"
#include "unsorted/14178ee90.h"
#include "unsorted/141893ce0.h"
#include "unsorted/141a67930.h"
#include "unsorted/1433a8200.h"
#include "unsorted/143996700.h"
#include "unsorted/143996840.h"
#include "unsorted/143997e50.h"
#include "unsorted/143998b20.h"
#include "unsorted/1440b7190.h"
#include "unsorted/1443b5910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145213e80.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1454dcdb0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/14554a710.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e23e0.h"
#include "unsorted/140155240.h"

void sub_140995080(struct s_140995080_0 *a1)
{
    uint64_t v1;
    struct s_140995080_32 *v2;
    struct s_1443b5aa0_0 *v3;

    sub_140995140(((struct s_140995140_0 *)(a1)));
    sub_140f23150(((struct s_140f23030_0 *)(a1)));
    v1 = a1->f0x98_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8310));
        sub_1455060a0(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    }
    a1->f0x98_64 = 0;
    v3 = (struct s_1443b5aa0_0 *)a1->f0x120_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1443b5a50(v3);
        sub_144d9c130(((uint64_t)(v3)));
        a1->f0x120_64 = 0;
    }
    sub_1409951c0(((struct s_1409951c0_0 *)(a1)));
    sub_140995170(((struct s_140995170_0 *)(a1)));
    sub_140995130(a1); return;
}

void sub_140995130(void *a1)
{
    sub_1409961a0(a1); return;
}

void sub_140995140(struct s_140995140_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb0_64 != 0), 0)) {
        if (a1->f0xa0_64 != 0) {
            sub_1456e2510(((struct s_1416f3610_0 *)(((char *)((void *)a1)) + 160))); return;
        }
    }
    return;
}

void sub_140995170(struct s_140995170_0 *a1)
{
    struct s_14178ee90_0 *v1;

    if (__builtin_expect(!!(a1->f0x114_8 == 1), 0)) {
        v1 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x150_64 + 156));
        if (v1 != NULL) {
            sub_14178ee90(v1, 0x57779727, 0);
        }
        a1->f0x114_8 = 0;
    }
    return;
}

void sub_1409951c0(struct s_1409951c0_0 *a1)
{
    struct s_1406bce60_0 *v1, *v2;

    if (__builtin_expect(!!(a1->f0x90_8 == 1), 0)) {
        v1 = (struct s_1406bce60_0 *)a1->f0x88_64;
        if (v1 != NULL) {
            sub_1406bce60(v1);
            a1->f0x90_8 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x88_64 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1406bce60_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 136);
    }
    a1->f0x88_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_140995250(struct class_1461d7390 *a1)
{
    uint32_t v1, v3, v5, v6, v7;
    uint64_t v2;
    struct s_140995250_32 *v4;
    void *v8;

    v1 = a1->f0x707c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x7078_64 = 32;
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 0x7080);
        if (v3 == 0x1ffff) goto continue_b5;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fc910));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b5;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b5;
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            sub_14099ba20(((struct s_14099ba20_0 *)(((char *)(v8)) + v5 * v4->f0x8_32)), 1);
        }
    continue_b5:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    a1->f0x7078_64 = 32;
    return;
}

int32_t sub_1409952f0(struct s_1409952f0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v10;
    void *v2;
    struct s_1409952f0_32 *v3;
    struct s_1409952f0_33 *v6;
    uint64_t v9, v11, v12;
    bool v13;

    VCALL(a1, 18)(a1);
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 16;
        for (;;) {
            v3 = ((struct s_1402e6f00_32 *)(*(ptr_u *)v2));
            v4 = v3->f0x48_32;
            if (__builtin_expect(!!(v4 != 2), 0)) {
                if (v4 != 1) {
                    if (v4 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_145213e80(((struct s_140196350_32 *)(((char *)((void *)v3)) + 76)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0), 0)) {
                            sub_14099f420(a1, v3);
                            goto L_b6;
                        }
                    }
                } else {
                    v5 = v3->f0x4c_32;
                    if (v5 + 2 >= 3) {
                        if (v5 != *(uint32_u *)&g_14ab4344c) {
                            sub_14099f420(a1, v3);
                            goto L_b6;
                        }
                    }
                }
            } else if (v3->f0x4c_32 != 0) {
                sub_14099f420(a1, v3);
                goto L_b6;
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v3)) + 140))) != 0) {
                sub_14099f420(a1, v3);
            }
        L_b6:
            v3->f0x0_64 = 8;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc1410));
            v7 = ((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v11 = v10 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
                v12 = v6->f0x20_64;
                v13 = v9 == v12;
                v6->f0x20_64 = v13 ? (v9 & 0xffffffff00000000) + v11 + 0x100000000 : v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v6->f0x18_64 != 0), 0)) {
                sub_140189080(v6, v3);
            }
            v2 = ((char *)(v2)) + 8;
            if ((uint64_t)v2 == (uint64_t)a1 + ((uint64_t)v1 << 3) + 16) break;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x414_32 = 0;
    a1->f0x181c_32 = 0;
    return 0;
}

void class_1461ddad0::vf18()
{
    uint32_t v1, v3, v7, v8, v9;
    uint64_t v2, v4, v5;
    void *v6;
    uint64_t local_38;

    v1 = this->f0x2c24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x2c20_64 = 128;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = (uint64_t)this + 0x2c28 + (v2 << 4);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            v6 = (void *)(v4 + 8);
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                v8 = v7;
                do {
                    local_38 = v5;
                    *(uint32_u *)v6 = v8 - 1;
                    sub_1408925f0(&local_38);
                    v9 = *(uint32_u *)v6;
                    v8 = v9;
                } while (v8 != 0);
                v3 = this->f0x2c24_32;
            }
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    this->f0x2c20_64 = 128;
    return;
}

uint64_t sub_140995520(struct class_1461d7390 *a1)
{
    uint32_t v1, v6, v7, v9;
    uint64_t v2, v4, v8, v10, v11;
    struct s_140995520_32 *v3;
    struct s_140995520_33 *v5;
    bool v12;

    v1 = a1->f0x6d2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x6d28_64 = 35;
        return v2;
    }
    v3 = ((struct s_140995520_32 *)(((char *)((void *)a1)) + 0x6d30));
    v2 = (uint64_t)v1 * 3;
    do {
        if ((int32_t)v3->f0x10_32 <= 0) goto continue_b3;
        v4 = v3->f0x0_64;
        if (v4 == 0) goto continue_b3;
        sub_140ad78f0(((void *)(v4)));
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147894bc0));
        v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = v5->f0x20_64;
        v9 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
        v5->f0x10_32 = v5->f0x10_32 - 1;
        v10 = v9 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v9 & 0xfffe0000);
            v11 = v5->f0x20_64;
            v12 = v8 == v11;
            v5->f0x20_64 = v12 ? ((v8 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
            sub_140189080(v5, ((void *)(v4)));
        }
        *(uint128_u *)v3 = 0;
        v3->f0x10_64 = 0;
        v2 = (uint64_t)a1;
    continue_b3:
        v3 = ((struct s_140995520_32 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != (uint64_t)a1 + (uint64_t)v1 * 24 + 0x6d30);
    a1->f0x6d28_64 = 35;
    return v2;
}

void class_146545c10::vf4()
{
    sub_14099e0a0(((struct class_146546448 *)(this->f0xd8_64)), this->f0x121_8);
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void class_1465290c0::vf4()
{
    uint64_t v1, v2;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    ((struct class_1465a8df0 *)(this))->sub_14098cc90();
    v2 = (v1 & 0xfffffffffffffff0) + 257;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    return;
}

void sub_1409956d0(struct s_1409956d0_0 *a1, struct s_1409956d0_1 *a2, struct s_1409956d0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8, v13, v15, v19, v20, v25, v28, v36, v38, v39;
    uint64_t v4, v5;
    struct s_1409956d0_32 *v7;
    uint32_t v9, v10, v17, v22, v24, v27, v31, v32, v33, v35, v37;
    uint16_t v11;
    struct s_1409956d0_33 *v12, *v14;
    void *v16, *v18, *v21, *v23, *v26, *v29, *v30, *v34;
    uint8_t local_158[256];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a3 != NULL) {
        if (a3->f0x68_32 != 0) {
            v1 = a3->f0x14_32;
            if (v1 != 0) {
                sub_144e523e0(&local_58, (uint32_t)a2->f0xf8_16 + 0xdead);
                v2 = local_58;
                v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                local_58 = v3;
                v4 = (uint32_t)v3 & 0x7fffffff;
                v5 = v4 / v1;
                if ((int32_t)v5 != v5) __trap("de");
                v6 = (uint64_t)(uint32_t)(v4 % v1) * 24 + a3->f0x18_64;
                v7 = (struct s_1409956d0_32 *)sub_1450a16e0(a2->f0x9c_32);
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&g_14aaeb6ec;
                    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
                    a1->f0x0_64 = v8;
                    return;
                }
                sub_143998b20(((struct s_143998b20_0 *)(v7)), &local_50);
                v9 = local_50;
                v10 = v9 != 0 ? v9 : 0xbcd99747;
                local_50 = v10;
                v11 = *(uint16_u *)(v6 + 16);
                if (v11 != 0) {
                    v12 = ((struct s_140005030_32 *)(*(ptr_u *)(v6 + 8)));
                    v13 = v11;
                    v14 = v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = ((char *)((void *)v14)) + (v15 << 3);
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= v10 ? v15 : ~v15 + v13;
                        v14 = (struct s_1409956d0_33 *)(v17 < v10 ? (uint64_t)v16 + 8 : (uint64_t)v14);
                    } while ((int64_t)v13 > 0);
                    v18 = ((char *)((void *)v12)) + ((uint64_t)v11 << 3);
                    if (v14 == v18 || v14->f0x0_32 != v10) {
                        v19 = v11;
                        do {
                            v20 = v19 >> 1;
                            v21 = ((char *)((void *)v12)) + (v20 << 3);
                            v22 = *(uint32_u *)v21;
                            v19 = v22 > 0x1d632ba0 ? v20 : ~v20 + v19;
                            v12 = (struct s_1409956d0_33 *)(v22 < 0x1d632ba1 ? (uint64_t)v21 + 8 : (uint64_t)v12);
                        } while ((int64_t)v19 > 0);
                        if (v12 == v18 || v12->f0x0_32 != 0x1d632ba1) goto L_140995928;
                        v14 = v12;
                    }
                    __chkstk();
                    *(ptr_u *)&local_48[8] = local_158;
                    *(uint64_u *)local_48 = 64;
                    sub_140fa1680(((struct s_1407c6c60_1 *)(((char *)((void *)v7)) + 200)), 0x380aab3a, 2, ((struct s_140003fc0_0 *)(local_48)));
                    v23 = *(ptr_u *)&local_48[8];
                    v24 = *(uint32_u *)&local_48[4];
                    v25 = (uint64_t)v24 << 2;
                    v26 = ((char *)(v23)) + v25;
                    sub_1417465d0(v23, v26, v24);
                    if (v24 == 0) {
                        v27 = 0;
                    } else {
                        v28 = 4;
                        for (;;) {
                            if (v25 == v28) {
                                v27 = v24;
                                break;
                            }
                            v29 = ((char *)(v23)) + v28;
                            v30 = ((char *)(v29)) - 4;
                            v31 = *(uint32_u *)v30;
                            v28 = v28 + 4;
                            if (v31 == *(uint32_u *)v29) {
                                if ((uint64_t)v29 + 4 == (uint64_t)v26) {
                                    v27 = v24;
                                } else {
                                    v32 = v31;
                                    do {
                                        v33 = *(uint32_u *)(((char *)(v23)) + v28);
                                        if (v32 != v33) {
                                            v30 = ((char *)(v30)) + 4;
                                            *(uint32_u *)v30 = v33;
                                        }
                                        v28 = v28 + 4;
                                        v32 = v33;
                                    } while (v25 != v28);
                                    v27 = *(uint32_u *)&local_48[4];
                                    v23 = *(ptr_u *)&local_48[8];
                                }
                                v26 = ((char *)(v30)) + 4;
                                break;
                            }
                        }
                    }
                    v34 = ((char *)(v23)) + ((uint64_t)v27 << 2);
                    if (v26 != v34) {
                        v35 = v27 - (uint32_t)(((uint64_t)v34 - (uint64_t)v26) >> 2);
                        *(uint32_u *)&local_48[4] = v35;
                        v27 = v35;
                    }
                    if (v27 == 0) {
                        v36 = 0x44e21c90;
                    } else {
                        sub_1433aaee0(&local_4c, v14->f0x4_32, v27, v23);
                        v37 = local_4c;
                        v36 = v37 != 0 ? v37 : 0x44e21c90;
                    }
                    sub_141a67930(((struct s_141a678a0_0 *)(a1)), v14->f0x4_32, 0, v36);
                    sub_143997e50(v7->f0x154_32, ((void *)(v7->f0x300_64)), ((struct s_1400715f0_34 *)(a1)));
                    return;
                }
            L_140995928:
                v38 = *(uint64_u *)&g_14aaeb6ec;
                a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
                a1->f0x0_64 = v38;
                return;
            }
        }
    }
    v39 = *(uint64_u *)&g_14aaeb6ec;
    a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
    a1->f0x0_64 = v39;
    return;
}

void class_146528e70::vf4()
{
    struct s_14099c8c0_1 *v1;

    v1 = (struct s_14099c8c0_1 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14099c8c0(((struct s_1400aec80_0 *)(*(uint64_u *)&g_14ab6c900)), v1);
        this->f0x18_64 = 0;
        sub_14099ca70(this);
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_140995a30(struct s_140995a30_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_140995a30_32 *v5;

    if (*(uint64_u *)&g_147c30998 == (uint64_t)a1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa269b0)));
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
    }
    v2 = *(uint32_u *)&g_14aa269a0;
    if (v2 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
    }
    v3 = v1 * 9;
    v4 = ((v3 >> 11) ^ v3) * 0x8001;
    v5 = ((struct s_140995a30_32 *)(*(ptr_u *)(*(uint64_u *)&g_14aa26998 + ((uint64_t)(v4 % v2) << 3))));
    for (; v5 != NULL; v5 = ((struct s_140995a30_32 *)(v5->f0x10_64))) {
        if (v4 == v5->f0x0_32) {
            v5->f0xc_32 = v5->f0xc_32 - 1;
            break;
        }
    }
    a1->f0xc_32 = a1->f0xc_32 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa269b0))); return;
}

void sub_140995ab0(struct s_140995ab0_0 *a1, uint64_t a2, struct s_140995ab0_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v11, v12, v16, v17, v19, v23, v24, v26, v36, v37, v42, v43, v44, v47;
    int32_t v4, v7, v8, v10, v15, v33, v51, v55;
    struct s_140995ab0_35 *v5;
    v256_t v6, v21, v29, v30, v31, v39, v48, v49, v54;
    void *v9, *v13, *v20, *v22, *v25, *v27, *v28, *v32, *v34, *v38, *v40, *v41, *v46, *v50, *v52;
    struct s_140995ab0_32 *v14, *v18;
    bool v35;
    struct s_140995ab0_33 *v45;
    struct s_140995ab0_34 *v53;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 5) * 3353953467947191203;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_64;
    v4 = v2 + v1;
    if (v4 > a1->f0x0_32) {
        sub_143996700(a1, v4);
    }
    if (__builtin_expect(!!(v2 * 352 + v3 == a2), 0)) {
        if (__builtin_expect(!!(a3 == a4), 1)) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return;
        }
        v5 = (struct s_140995ab0_35 *)((uint64_t)a1->f0x4_32 * 352 + a1->f0x8_64);
        do {
            if (v5 == NULL) goto continue_b39;
            v5->f0x10_64 = a3->f0x10_64;
            *(uint128_t *)v5 = *(uint128_t *)a3;
            v5->f0x18_32 = a3->f0x18_32;
            v6 = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)(((char *)((void *)v5)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
            *(v256_u *)(((char *)((void *)v5)) + 32) = v6;
            v5->f0x58_64 = 64;
            v7 = a3->f0x5c_32;
            if (v7 == 0) goto continue_b39;
            if (v7 >= 65) {
                v5->f0x58_32 = v7;
            }
            memcpy(((char *)((void *)v5)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v7 << 2);
            v5->f0x5c_32 = v7;
        continue_b39:
            a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
            v5 = ((struct s_140995ab0_34 *)(((char *)((void *)v5)) + 352));
        } while (a3 != a4);
    } else {
        v8 = a1->f0x4_32;
        v9 = (void *)a1->f0x8_64;
        v10 = ((int64_t)(a2 - v3) >> 5) * 3353953467947191203;
        v11 = (uint64_t)v10 * 352;
        v12 = (uint64_t)v8 * 352;
        v13 = ((char *)(v9)) + v11;
        v14 = ((struct s_140995ab0_32 *)(((char *)(v9)) + v12));
        v15 = v8 - v10;
        if (__builtin_expect(!!(v15 >= (uint32_t)v1), 0)) {
            v16 = (uint32_t)v1;
            v17 = v16 * 0xfffffffffffffea0;
            if ((uint32_t)v1 != 0) {
                v18 = v14;
                v19 = 0;
                do {
                    if (v18 == NULL) goto continue_b49;
                    v20 = ((char *)((void *)v18)) + v17;
                    v18->f0x10_64 = *(uint64_u *)(((char *)(v20)) + 16);
                    *(uint128_t *)v18 = *(uint128_t *)v20;
                    v18->f0x18_32 = *(uint32_u *)(((char *)(v20)) + 24);
                    v21 = *(v256_u *)(((char *)(v20)) + 32);
                    *(v256_u *)(((char *)((void *)v18)) + 56) = *(v256_u *)(((char *)(v20)) + 56);
                    *(v256_u *)(((char *)((void *)v18)) + 32) = v21;
                    v18->f0x58_64 = 64;
                    v22 = ((char *)(v20)) + 88;
                    v23 = *(uint64_u *)v22;
                    if ((((uint32_t)v23 > 64) | ((uint32_t)(v23 >> 32) == 0)) != 0) {
                        v24 = v23;
                    } else {
                        if ((uint32_t)(v23 >> 32) >= 65) {
                            v18->f0x58_32 = (uint32_t)(v23 >> 32);
                        }
                        memcpy(((char *)((void *)v18)) + 96, ((char *)(v20)) + 96, (uint64_t)(uint32_t)(v23 >> 32) << 2);
                        v24 = *(uint64_u *)v22;
                    }
                    v18->f0x58_64 = v24;
                    *(uint64_u *)v22 = 64;
                continue_b49:
                    v19 = v19 - 352;
                    v18 = ((struct s_140995ab0_32 *)(((char *)((void *)v18)) + 352));
                } while (v17 != v19);
            }
            if (v17 + (uint64_t)v14 != (uint64_t)v13) {
                v25 = ((char *)(v9)) + v17;
                v26 = v16 * 352 + v11;
                do {
                    v27 = ((char *)(v25)) + v12;
                    v28 = ((char *)(v9)) + v12;
                    *(uint64_u *)(((char *)(v28)) - 352) = *(uint64_u *)(((char *)(v27)) - 352);
                    *(uint64_u *)(((char *)(v28)) - 344) = *(uint64_u *)(((char *)(v27)) - 344);
                    *(uint64_u *)(((char *)(v28)) - 336) = *(uint64_u *)(((char *)(v27)) - 336);
                    *(uint32_u *)(((char *)(v28)) - 328) = *(uint32_u *)(((char *)(v27)) - 328);
                    v29 = *(v256_u *)(((char *)(v27)) - 296);
                    *(v256_u *)(((char *)(v28)) - 320) = *(v256_u *)(((char *)(v27)) - 320);
                    *(v256_u *)(((char *)(v28)) - 296) = v29;
                    sub_143996840(((char *)(v28)) - 264, ((char *)(v27)) - 264);
                    v26 = v26 + 352;
                    v25 = ((char *)(v25)) - 352;
                    v9 = ((char *)(v9)) - 352;
                } while (v12 != v26);
            }
            if (a3 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            do {
                v30 = *(v256_u *)a3;
                v31 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)(((char *)(v13)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
                *(v256_u *)(((char *)(v13)) + 32) = v31;
                *(v256_u *)v13 = v30;
                if (v13 == a3) goto continue_b60;
                v32 = ((char *)(v13)) + 92;
                *(uint32_u *)v32 = 0;
                v33 = a3->f0x5c_32;
                if (v33 == 0) goto continue_b60;
                v34 = ((char *)(v13)) + 88;
                if (*(uint32_u *)v34 < v33) {
                    *(uint32_u *)v34 = v33;
                }
                memcpy(((char *)(v13)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v33 << 2);
                *(uint32_u *)v32 = v33;
            continue_b60:
                a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
                v13 = ((char *)(v13)) + 352;
            } while (a3 != a4);
        } else {
            v35 = v10 == v8;
            if (!v35) {
                v36 = 0;
                do {
                    v37 = (uint64_t)v15 * 0xfffffffffffffea0 + ((uint64_t)v14 + (uint64_t)(uint32_t)v1 * 352) + v36;
                    if (v37 == 0) goto continue_b14;
                    v38 = ((char *)(v13)) + 96 + v36;
                    *(uint64_u *)(v37 + 16) = *(uint64_u *)(((char *)(v38)) - 80);
                    *(uint128_t *)v37 = *(uint128_t *)(((char *)(v38)) - 96);
                    *(uint32_u *)(v37 + 24) = *(uint32_u *)(((char *)(v38)) - 72);
                    v39 = *(v256_u *)(((char *)(v38)) - 64);
                    *(v256_u *)(v37 + 56) = *(v256_u *)(((char *)(v38)) - 40);
                    *(v256_u *)(v37 + 32) = v39;
                    v40 = (void *)(v37 + 88);
                    *(uint64_u *)v40 = 64;
                    v41 = ((char *)(v38)) - 8;
                    v42 = *(uint64_u *)v41;
                    if ((((uint32_t)v42 > 64) | ((uint32_t)(v42 >> 32) == 0)) != 0) {
                        v43 = v42;
                    } else {
                        if ((uint32_t)(v42 >> 32) >= 65) {
                            *(uint32_u *)v40 = (uint32_t)(v42 >> 32);
                        }
                        memcpy(((void *)(v37 + 96)), v38, (uint64_t)(uint32_t)(v42 >> 32) << 2);
                        v43 = *(uint64_u *)v41;
                    }
                    *(uint64_u *)v40 = v43;
                    *(uint64_u *)v41 = 64;
                continue_b14:
                    v36 = v36 + 352;
                } while (v12 - v11 != v36);
            }
            v44 = (uint64_t)v15 * 352;
            v45 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + v44));
            if (!v35) {
                v46 = v13;
                v47 = v44;
                do {
                    v48 = *(v256_u *)a3;
                    v49 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)(((char *)(v46)) + 56) = *(v256_u *)(((char *)((void *)a3)) + 56);
                    *(v256_u *)(((char *)(v46)) + 32) = v49;
                    *(v256_u *)v46 = v48;
                    if (v46 == a3) goto continue_b22;
                    v50 = ((char *)(v46)) + 92;
                    *(uint32_u *)v50 = 0;
                    v51 = a3->f0x5c_32;
                    if (v51 == 0) goto continue_b22;
                    v52 = ((char *)(v46)) + 88;
                    if (*(uint32_u *)v52 < v51) {
                        *(uint32_u *)v52 = v51;
                    }
                    memcpy(((char *)(v46)) + 96, ((char *)((void *)a3)) + 96, (uint64_t)v51 << 2);
                    *(uint32_u *)v50 = v51;
                continue_b22:
                    a3 = ((struct s_140995ab0_2 *)(((char *)((void *)a3)) + 352));
                    v46 = ((char *)(v46)) + 352;
                    v47 = v47 - 352;
                } while (v47 != 0);
            }
            if (v45 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            v53 = ((struct s_140995ab0_34 *)(((char *)(v13)) + v44));
            do {
                if (v53 == NULL) goto continue_b30;
                v53->f0x10_64 = v45->f0x10_64;
                *(uint128_t *)v53 = *(uint128_t *)v45;
                v53->f0x18_32 = v45->f0x18_32;
                v54 = *(v256_u *)(((char *)((void *)v45)) + 32);
                *(v256_u *)(((char *)((void *)v53)) + 56) = *(v256_u *)(((char *)((void *)v45)) + 56);
                *(v256_u *)(((char *)((void *)v53)) + 32) = v54;
                v53->f0x58_64 = 64;
                v55 = v45->f0x5c_32;
                if (v55 == 0) goto continue_b30;
                if (v55 >= 65) {
                    v53->f0x58_32 = v55;
                }
                memcpy(((char *)((void *)v53)) + 96, ((char *)((void *)v45)) + 96, (uint64_t)v55 << 2);
                v53->f0x5c_32 = v55;
            continue_b30:
                v45 = ((struct s_140995ab0_2 *)(((char *)((void *)v45)) + 352));
                v53 = ((struct s_140995ab0_34 *)(((char *)((void *)v53)) + 352));
            } while (v45 != a4);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return;
}

void class_1465a3d30::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14003d120(((struct s_14003c8e0_0 *)(this)));
    sub_14003e3e0(this, 1);
    sub_1440b7c60(this, 0);
    this->sub_14554a710();
    sub_140f98070(this->f0x8_64);
    sub_1411a3a50(((struct s_14003c8e0_0 *)(this)));
    sub_140f98620(this, 0);
    sub_1440b7cc0(this->f0x1310_8); return;
}

void sub_1409960e0(void *a1)
{
    *(uint32_u *)a1 = 0xaa6aeedb;
    return;
}

void class_14651f8f0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1403f91b0(((struct s_1403e6660_0 *)(((char *)((void *)this)) + 944)));
    sub_140999f30(this);
    sub_1409976f0(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_140996130(struct s_140996130_0 *a1)
{
    uint64_t v1;

    if (sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xfd8_64))) == 0) {
        return;
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 4056)));
    v1 = a1->f0x12d8_64;
    if ((v1 >> 41) & 1) {
        a1->f0x11d5_64 = 0;
        a1->f0x11d0_64 = 0;
        a1->f0x12d8_64 = v1 & 0xfffffdffffffffff;
    }
    sub_141893ce0(((struct s_1402112f0_0 *)(a1)), 0, 0); return;
}

void *sub_1409961a0(void *a1)
{
    uint64_t v1, v7, v9, v10;
    void *v2;
    struct s_14048ab40_0 *v3;
    struct s_1409961a0_32 *v4;
    uint32_t v5, v6, v8;
    bool v11;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + (v1 << 4);
        v3 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b2;
        sub_14048aae0(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v4->f0x20_64;
        v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v8 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v8 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v7 == v10;
            v4->f0x20_64 = v11 ? ((v7 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    continue_b2:
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(((char *)(v2)) + 8) = 0;
        *(uint8_t *)(((char *)(v2)) + 12) = 0;
        v1 = v1 + 1;
    } while (v1 != 7);
    return a1;
}
