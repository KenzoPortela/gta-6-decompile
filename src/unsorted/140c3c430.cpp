#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3c430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140369730.h"
#include "unsorted/140391380.h"
#include "unsorted/140465670.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14076ac80.h"
#include "unsorted/14087f380.h"
#include "unsorted/14087f680.h"
#include "unsorted/140b46a10.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/140cfb250.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/1411cfd50.h"
#include "unsorted/14124cad0.h"
#include "unsorted/141ca1a30.h"
#include "unsorted/1441a8fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1450c0890.h"
#include "unsorted/1453defa0.h"

void sub_140c3c430(struct s_140c3c430_0 *a1, struct s_140c3c430_1 *a2, uint32_t a3)
{
    uint32_t v1, v6;
    struct s_140c3c430_32 *v2;
    uint64_t v3;
    uint16_t v4;
    uint8_t v5;

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a2->f0x5c4_32;
    if (__builtin_expect(!!((~v1 & 0x1ffff) != 0), 0)) {
        v2 = (struct s_140c3c430_32 *)sub_144de7c70(v1);
        if (v2 != NULL) {
            sub_140c3c920(v2->f0x9c_32);
        }
    }
    sub_140c3c540(a2->f0x0_32, ((struct s_1400601e0_33 *)(a2->f0x5f0_64)), 0);
    a2->f0x5c3_8 = a2->f0x5c3_8 | 1;
    if ((uint8_t)sub_1453df180(a2->f0x5e0_16, ((void *)(a2->f0x5e8_64))) != 0) {
        sub_1411cfe60(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 1504)));
    }
    v3 = a2->f0x2c0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)a2)) + 368, a2->f0x0_32);
    }
    v4 = a2->f0x5c2_16;
    if (__builtin_expect(!!((a2->f0x5c0_8 & 2) != 0 || ((uint32_t)v4 & 1) == 0), 0)) {
        v5 = v4;
    } else {
        sub_140c3c560(((struct s_140579ad0_0 *)(((char *)((void *)a2)) + 1072)));
        v6 = (uint32_t)a2->f0x5c2_16 & 0xfffffffe;
        a2->f0x5c2_16 = v6;
        v5 = v6;
    }
    if ((v5 & 2) != 0) {
        sub_14087f680(((char *)((void *)a2)) + 1496);
        a2->f0x5c2_8 = a2->f0x5c2_8 & 0xfd;
    }
    sub_140c3c940(a1, a2, a3);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

void sub_140c3c540(uint32_t a1, struct s_140c3c8c0_0 *a2, struct s_140c3c8c0_2 *a3)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_140c3c8c0(a2, a1, a3); return;
    }
    return;
}

void sub_140c3c560(struct s_140c3c560_0 *a1)
{
    if (a1->f0x54_32 != 0 && (a1->f0x5c_8 & 0xe) != 2) {
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 84)));
    }
    sub_140c3c590(a1->f0x10c_32); return;
}

uint64_t sub_140c3c590(uint32_t a1)
{
    struct s_140c3c7e0_0 *v1;
    struct s_140c3c590_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8, v10;
    bool v9;

    v1 = (struct s_140c3c7e0_0 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    sub_140c3c7e0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499feeb8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        v10 = v9 ? v6 : v8;
        if (v6 != v8) {
            v6 = v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        return sub_140189080(v2, v1);
    }
    return v10;
}

void sub_140c3c670(struct s_140c3c670_0 *a1)
{
    int32_t v1, v2, v3, v6, v7, v10, v11, v12, v14, v18, v19;
    void *v4, *v8, *v16;
    uint128_t v5, v9;
    uint64_t v13;
    struct s_140cfb7d0_0 *v15;
    uint8_t v17;
    uint32_t local_24;
    uint8_t local_20[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_140b47170(((struct s_140005030_32 *)(local_20)), a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147895a98)));
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
        return;
    }
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + 16 + (v12 << 4);
                if (*(uint32_u *)v13 != v2 || *(uint32_u *)(v13 + 4) != v3) goto continue_140c3c713;
                v14 = (v7 << 4) | v12;
                if (v14 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                    return;
                }
                v15 = ((struct s_140391fc0_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
                v16 = ((char *)((void *)v15)) + 80;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v16)));
                sub_140b47130(&local_24, a1);
                v17 = a1->f0xa_8;
                if ((v17 & 8) != 0) {
                    sub_140cfb960(v15, local_24);
                } else if ((v17 & 4) != 0) {
                    sub_140cfb8e0(v15, local_24);
                } else {
                    v18 = local_24;
                    if ((v17 & 2) != 0) {
                        sub_140cfb7d0(v15, v18);
                    } else {
                        sub_140cfb850(v15, v18);
                    }
                }
                sub_140522430(((struct s_1400716e0_0 *)(v16)));
                return;
            continue_140c3c713:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147895a98)));
    return;
}

void sub_140c3c7e0(struct s_140c3c7e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v9;
    uint32_t v4, v7;
    struct s_1441a9810_0 *v5;
    struct s_144d9c190_0 *v8;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 32;
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)v1;
            sub_140073530(((struct class_14670d520 *)(local_30)), v3, v3 >> 32);
            ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->vf3();
            v2 = v2 + 1;
            if (v2 >= a1->f0x18_32) break;
            v1 = ((char *)(v1)) + 16;
        }
    }
    v4 = a1->f0x32c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((struct s_141ca1a30_33 *)(((char *)((void *)a1)) + 816));
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        for (;;) {
            sub_1441a9810(v5);
            if (v6 == 48) break;
            v5 = ((struct s_141ca1a30_33 *)(((char *)((void *)v5)) + 48));
            v6 = v6 - 48;
        }
    }
    a1->f0x328_64 = 2;
    v7 = a1->f0x224_32;
    if (v7 != 0) {
        v8 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 552));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0x220_64 = 16;
    a1->f0x14_64 = 32;
    return;
}

void sub_140c3c8c0(struct s_140c3c8c0_0 *a1, uint32_t a2, struct s_140c3c8c0_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140c3c8c0_32 *v3;

    if (a1->f0x4_32 != a2) {
        return;
    }
    a1->f0x8_8 = 1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    return;
}

void sub_140c3c920(uint32_t a1)
{
    sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(a1))), 1); return;
}

void sub_140c3c940(struct s_140c3c940_0 *a1, struct s_140c3c940_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v7, v8, v16, v17, v18, v27, v29, v31;
    bool v5, v22, v28, v33, v37;
    int32_t v6;
    void *v9, *v23, *v24, *v25;
    uint64_t v10, v11, v12, v13, v14, v19, v20, v21, v26;
    struct s_140c3c940_32 *v15;
    uint64_t v30, v32, v34, v35, v36;
    uint64_t local_48;

    v1 = a2->f0x5c0_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        a1->f0x2c_32 = a1->f0x2c_32 - 1;
        v2 = a2->f0x5c0_16;
    }
    if ((v2 & 0x40) != 0) {
        a1->f0x30_32 = a1->f0x30_32 - 1;
    }
    if (a2->f0x494_8 == 1) {
        a1->f0x34_32 = a1->f0x34_32 - 1;
    }
    a1->f0x38_32 = a1->f0x38_32 - 1;
    v3 = a1->f0x0_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0x0_32;
            v5 = v3 == v4;
            a1->f0x0_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (a3 < 0) {
                v6 = a2->f0x0_32;
                if (v6 < 0) {
                    v7 = 0xffffffff;
                } else {
                    v8 = a1->f0x1c_32;
                    if (v8 == 0) {
                        v7 = 0xffffffff;
                    } else {
                        v9 = (void *)a1->f0x20_64;
                        v10 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(((char *)(v9)) + (v10 << 3)) == (uint32_t)v6) break;
                            v10 = v10 + 1;
                            if (v8 == v10) {
                                v7 = 0xffffffff;
                                goto L_b24;
                            }
                        }
                        v7 = v10;
                    }
                }
            } else {
                v7 = a3;
            }
        L_b24:
            sub_14087f380(a2);
            sub_14087f680(((char *)((void *)a2)) + 1496);
            sub_140c50220(((struct s_140579ad0_0 *)(((char *)((void *)a2)) + 1072)));
            v11 = a2->f0x420_64;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                ((fn_t)v11)(((char *)((void *)a2)) + 896);
            }
            v12 = a2->f0x378_64;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                ((fn_t)v12)(((uint64_t)a2 + 743) & 0xfffffffffffffff0);
            }
            v13 = a2->f0x2d0_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                ((fn_t)v13)(((char *)((void *)a2)) + 368);
            }
            v14 = a2->f0x168_64;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                ((fn_t)v14)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
            }
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_149299748));
            v16 = ((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
            v19 = v15->f0x20_64;
            v15->f0x10_32 = v15->f0x10_32 - 1;
            v20 = v18 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
                v21 = v15->f0x20_64;
                v22 = v19 == v21;
                v15->f0x20_64 = v22 ? (v19 & 0xffffffff00000000) + v20 + 0x100000000 : v21;
                if (v19 != v21) {
                    v19 = v22 ? v19 : v21;
                } else {
                    break;
                }
            }
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, a2);
            }
            v23 = (void *)a1->f0x20_64;
            v24 = ((char *)(v23)) + ((uint64_t)v7 << 3);
            v25 = ((char *)(v24)) + 8;
            memmove(v24, v25, ((uint64_t)(((char *)(v23)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v25)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v26 = v3;
        v27 = a1->f0x0_32;
        v28 = v3 == v27;
        a1->f0x0_32 = v28 ? v3 + 0x10000 : v27;
        if (v3 != v27) {
            v3 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x10_64;
            v31 = v29;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = a1->f0x10_64;
                } else {
                    v32 = a1->f0x10_64;
                    v33 = v30 == v32;
                    a1->f0x10_64 = v33 ? v30 + -4294967296 : v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b23;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x10_64;
        do {
            local_48 = v35;
            for (; v35 <= 4294967295; v35 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b23;
            }
            v36 = a1->f0x10_64;
            v37 = v35 == v36;
            a1->f0x10_64 = v37 ? v35 + -4294967296 : v36;
            v35 = v37 ? v35 : v36;
        } while (local_48 != (uint64_t)v35);
    L_b23:
        v3 = v26;
    }
}
