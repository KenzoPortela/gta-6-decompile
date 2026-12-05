#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140432390.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140193010.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/142680800.h"
#include "unsorted/142d3ce30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14501d380.h"
#include "unsorted/145118ec0.h"

void sub_140432390(struct s_140432440_0 *a1, struct s_140432390_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        sub_140432440(a1, a2); return;
    }
    if (v1 == 3) {
        sub_140432510(a1, a2); return;
    }
    if (v1 == 2) {
        sub_1404325e0(a1, a2); return;
    }
    return;
}

void sub_1404323b0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint16_u *)(sub_144e59150(a1) + 40) != 0xffff), 0)) {
        v1 = sub_140bb8540(a1);
        sub_1404327b0(*(uint64_u *)&g_14ab72e08, v1 + 40); return;
    }
    return;
}

void sub_1404323f0(struct s_1404323f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(sub_144db6340(v1) + 1788) != 0xffff), 0)) {
        v2 = sub_144db6340(v1);
        sub_1404327b0(*(uint64_u *)&g_14a9ec940, v2 + 1788);
        sub_140432990(a1); return;
    }
    return;
}

void sub_140432440(struct s_140432440_0 *a1, struct s_140432440_1 *a2)
{
    struct s_140432440_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x758_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x748_64;
        v7 = a1->f0x750_32 - 1;
        a1->f0x750_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x750_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x750_16;
        v10 = (void *)a1->f0x748_64;
        a1->f0x750_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1896, v2, 0); return;
}

void sub_140432510(struct s_140432510_0 *a1, struct s_140432510_1 *a2)
{
    struct s_140432510_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x788_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x778_64;
        v7 = a1->f0x780_32 - 1;
        a1->f0x780_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x780_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x780_16;
        v10 = (void *)a1->f0x778_64;
        a1->f0x780_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1944, v2, 0); return;
}

void sub_1404325e0(struct s_1404325e0_0 *a1, struct s_1404325e0_1 *a2)
{
    struct s_1404325e0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v8, *v10;
    int16_t v5, v7, v9;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (void *)a1->f0x7b8_64;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 1);
    v5 = *(uint16_u *)v4;
    if ((a2->f0xe9_8 & 1) == 0) {
        if (v5 == 0xffff) {
            return;
        }
        v6 = (void *)a1->f0x7a8_64;
        v7 = a1->f0x7b0_32 - 1;
        a1->f0x7b0_16 = v7;
        v8 = v6 + ((uint64_t)v5 << 1);
        *(uint16_u *)v8 = *(uint16_u *)(v6 + ((uint64_t)v7 << 1));
        *(uint16_u *)v4 = 0xffff;
        if (a1->f0x7b0_16 > v5) {
            *(uint16_u *)(v3 + ((uint64_t)*(uint16_u *)v8 << 1)) = v5;
        }
    } else {
        if (v5 != 0xffff) {
            return;
        }
        v9 = a1->f0x7b0_16;
        v10 = (void *)a1->f0x7a8_64;
        a1->f0x7b0_16 = v9 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v2;
        *(uint16_u *)v4 = v9;
    }
    sub_144e98dd0((void *)a1 + 1992, v2, 0); return;
}

void sub_1404326b0(struct s_1404326b0_0 *a1, struct s_1404326b0_1 *a2)
{
    struct s_1404326b0_33 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v6;
    int32_t v4;
    struct s_1404326b0_32 *v5;

    if (__builtin_expect(!!((a2->f0xe8_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_14501d380(a2->f0x9c_32) != 0) {
            v1 = *(ptr_u *)&g_14abb6918;
            v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
            v3 = a1->f0x730_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
            if (__builtin_expect(!!((*(uint32_u *)v3 >> (v2 & 0x1f)) & 1), 0)) {
                return;
            }
            v4 = a1->f0x740_32 + 1;
            a1->f0x740_32 = v4;
            if (__builtin_expect(!!(v4 > (int32_t)a1->f0x744_32), 0)) {
                a1->f0x740_32 = a1->f0x740_32 - 1;
                return;
            }
            *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            sub_144e98dd0((void *)a1 + 1824, v2, 0); return;
        }
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
    v6 = a1->f0x730_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
    v7 = v2 & 0x1f;
    if (__builtin_expect(!!(!(lshr32(*(uint32_u *)v6, v7) & 1)), 1)) {
        return;
    }
    v8 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v8 & ~shl32(1, v7);
    if (lshr32(v8, v7) & 1) {
        a1->f0x740_32 = a1->f0x740_32 - 1;
        sub_144e98dd0((void *)a1 + 1824, v2, 0); return;
    }
    return;
}

void sub_1404327b0(struct s_1404327b0_0 *a1, void *a2)
{
    uint16_t v1, v3;
    uint32_t v2, v4, v5, v8, v10, v12, v19, v20, v21, v22, v23, v24;
    bool v6, v9, v14, v18;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a1->f0x58_32;
    if (v2 != 0) {
        v3 = v1;
    } else {
        v4 = a1->f0x0_32;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = a1->f0x0_32;
                v6 = v4 == v5;
                a1->f0x0_32 = v6 ? v4 | 0x1000000 : v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = a1->f0x0_32;
                v9 = v4 == v8;
                a1->f0x0_32 = v9 ? v4 + 0x10000 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v11 = a1->f0x10_64;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v13 = a1->f0x10_64;
                        v14 = v11 == v13;
                        a1->f0x10_64 = v14 ? v11 + -4294967296 : v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b18;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = a1->f0x10_64;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b18;
                    }
                    v17 = a1->f0x10_64;
                    v18 = v16 == v17;
                    a1->f0x10_64 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
            L_b18:
                v4 = v7;
            }
        }
        v3 = *(uint16_u *)a2;
    }
    v19 = a1->f0x50_32;
    v20 = a1->f0x4c_32;
    v21 = (uint32_t)v3 >> 2;
    v22 = v19 - 1;
    if (v20 <= v21) {
        sub_142d3ce30(a1, v22, v21);
    } else {
        v23 = v20 - 1;
        v24 = v20 + ((uint64_t)a1->f0x54_8 << 2);
        sub_142d3ce30(a1, v23, v21);
        if (v24 != v19) {
            sub_142d3ce30(a1, v22, v24 - 1);
        }
        a1->f0x4c_32 = v23;
    }
    *(uint16_u *)a2 = 0xffff;
    a1->f0x50_32 = v22;
    sub_14268d440(a1, v2 == 0); return;
}

void sub_140432940(struct s_140432940_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        a1->f0x60_64 = 0;
        *(uint128_u *)&a1->f0x50_64 = 0;
    }
    return;
}

uint64_t sub_140432990(struct s_140432990_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140432a70_0 *v3;
    uint8_t v5;

    v1 = (uint32_t)a1->f0xfa_8 - 1;
    if (__builtin_expect(!!(v1 > 13), 1)) {
        return v1;
    }
    v2 = *(int32_u *)(g_146753d88 + ((uint64_t)v1 << 2)) + (uint64_t)g_146753d88;
    switch ((uint64_t)v1) {
    case 0:
        sub_140432ab0(a1);
        v3 = (struct s_140432a70_0 *)&g_14a4a9a58;
        break;
    case 1: case 6:
        v3 = (struct s_140432a70_0 *)&g_14a4ab1e0;
        break;
    case 2: case 3:
        return v2;
    case 4: case 5:
        sub_140432ab0(a1);
        v4 = sub_140432a70(&g_14a4a8aa8, a1->f0x9c_32);
        v5 = a1->f0xfa_8 - 5;
        if (v5 > 1) {
            return (v4 & 0xffffffffffffff00) | v5;
        }
        v3 = (struct s_140432a70_0 *)&g_14a4a9280;
        break;
    case 7:
        v3 = (struct s_140432a70_0 *)&g_14a4ab9b8;
        break;
    case 8: case 9: case 10:
        v3 = (struct s_140432a70_0 *)&g_14a4aaa08;
        break;
    case 11: case 12: case 13:
        sub_140432a70(&g_14a4aa230, a1->f0x9c_32);
        v2 = sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = (struct s_140432a70_0 *)&g_14a4a82d0;
        break;
    default:
        __unreachable();
    }
    return sub_140432a70(v3, a1->f0x9c_32);
}

int32_t sub_140432a70(struct s_140432a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return (uint64_t)v1;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 2);
    if (v6 != v3) {
        *(uint32_u *)v3 = *(uint32_u *)v6;
        v5 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v5;
    return v5;
}

void sub_140432ab0(void *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_140432ab0_32 *v2;
    uint64_t v5, v6;
    void *v9;
    struct s_140432ab0_33 *v10, *v11;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_147f0ab74;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (v5 << 2) + (uint64_t)g_147f0ab78;
            if (*(uint32_u *)v6 == v1) break;
            v5 = v5 + 1;
            if (v4 == v5) goto L_b10;
        }
        v7 = v4 - 1;
        if (v7 != (uint32_t)v5) {
            *(uint32_u *)v6 = *(uint32_u *)(g_147f0ab78 + ((uint64_t)v7 << 2));
        }
        *(uint32_u *)&g_147f0ab74 = v7;
    }
L_b10:
    v8 = *(uint32_u *)&g_147f0ac58;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)(*(uint64_u *)&g_147f0ac50 + ((uint64_t)(v1 % v8) << 3));
    v10 = *(ptr_u *)v9;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    if (v1 != v10->f0x0_32) {
        for (;;) {
            v11 = (struct s_140432ab0_33 *)v10->f0x30_64;
            if (v11 == NULL) {
                return;
            }
            if (v1 != v11->f0x0_32) {
                v10 = v11;
            } else {
                break;
            }
        }
        v9 = (void *)v10 + 48;
        v10 = v11;
    }
    *(uint64_u *)v9 = v10->f0x30_64;
    sub_144d9c130(v10);
    *(uint32_u *)&g_147f0ac60 = *(uint32_u *)&g_147f0ac60 - 1;
    return;
}
