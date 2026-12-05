#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc7cd0.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140068c00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bf7b0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140c17d80.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141072ba0.h"
#include "unsorted/14109d7f0.h"
#include "unsorted/1413b4f80.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/144d1a080.h"
#include "unsorted/145282af0.h"
#include "unsorted/145717760.h"
#include "unsorted/145717780.h"
#include "unsorted/145717820.h"
#include "unsorted/145f1b820.h"
#include "unsorted/145f1b8b0.h"
#include "unsorted/145f1b940.h"

void sub_140dc7cd0(struct s_140dc7ce0_0 *a1, struct s_140dc7ce0_1 *a2)
{
    sub_140dc7ce0(a1, a2); return;
}

void sub_140dc7ce0(struct s_140dc7ce0_0 *a1, struct s_140dc7ce0_1 *a2)
{
    uint64_t v1;
    struct s_140dc7ce0_32 *v2;

    v1 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    if ((uint8_t)sub_140dc7fb0(a1, a2) == 0) {
        a1->f0x20_64 = v1;
        return;
    }
    v2 = (struct s_140dc7ce0_32 *)a2->f0x48_64;
    while ((uint64_t)v2 != (uint64_t)a2 + 64) {
        sub_140dc7d50(a1, v2);
        v2 = (struct s_140dc7ce0_32 *)v2->f0x8_64;
    }
    sub_140dc7d40(*(uint64_u *)(a1->f0x18_64 + 64), a2);
    a1->f0x20_64 = v1;
    return;
}

void sub_140dc7d40(uint32_t a1, struct s_140dc7d40_1 *a2)
{
    a2->f0x2c_32 = a1;
    return;
}

void sub_140dc7d50(struct s_140dc7d50_0 *a1, struct s_140dc7d50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = a2->f0x10_32;
    v2 = v1 & 0x1f;
    if (v2 > 23) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a1->f0x0_32;
        if (v1 >> 5 != v3) {
            v4 = v3 << 5;
            a2->f0x10_32 = v4;
        }
        break;
    case 1:
        sub_140dc7ce0(a1, a2); return;
    case 2:
        v5 = a1->f0x0_32;
        if (v1 >> 5 != v5) {
            v6 = (v5 << 5) | 2;
            a2->f0x10_32 = v6;
            sub_140dc8a30(a1, a2, v6); return;
        }
        break;
    case 3:
        v7 = a1->f0x0_32;
        if (v1 >> 5 != v7) {
            a2->f0x10_32 = (v7 << 5) | 3;
            sub_145717820(a1, a2); return;
        }
        break;
    case 4:
        sub_140dc9750(a1, a2); return;
    case 5:
        sub_140dc9850(a1, a2); return;
    case 6:
        sub_140dca690(a1, a2); return;
    case 7:
        sub_1445e2570(a1, a2); return;
    case 8:
        v8 = a1->f0x0_32;
        if (v1 >> 5 != v8) {
            a2->f0x10_32 = (v8 << 5) | 8;
            sub_140dc87d0(a1, a2); return;
        }
        break;
    case 9:
        v9 = a1->f0x0_32;
        if (v1 >> 5 != v9) {
            a2->f0x10_32 = (v9 << 5) | 9;
            sub_140dca020(a1, a2); return;
        }
        break;
    case 10:
        v10 = a1->f0x0_32;
        if (v1 >> 5 != v10) {
            a2->f0x10_32 = (v10 << 5) | 0xa;
            sub_140dc8310(a1, a2); return;
        }
        break;
    case 11:
        v11 = a1->f0x0_32;
        if (v1 >> 5 != v11) {
            v4 = (v11 << 5) | 0xb;
            a2->f0x10_32 = v4;
        }
        break;
    case 12:
        v12 = a1->f0x0_32;
        if (v1 >> 5 != v12) {
            a2->f0x10_32 = (v12 << 5) | 0xc;
            sub_140dc8230(a1, a2); return;
        }
        break;
    case 13:
        v13 = a1->f0x0_32;
        if (v1 >> 5 != v13) {
            a2->f0x10_32 = (v13 << 5) | 0xd;
            sub_140dc83b0(a1, a2); return;
        }
        break;
    case 14:
        v14 = a1->f0x0_32;
        if (v1 >> 5 != v14) {
            a2->f0x10_32 = (v14 << 5) | 0xe;
            sub_140dc8460(a1, a2); return;
        }
        break;
    case 15:
        v15 = a1->f0x0_32;
        if (v1 >> 5 != v15) {
            a2->f0x10_32 = (v15 << 5) | 0xf;
            sub_140dc8020(a1, a2->f0x18_32, *(uint64_u *)(a2->f0x60_64 + 8)); return;
        }
        break;
    case 16:
        v16 = a1->f0x0_32;
        if (v1 >> 5 != v16) {
            a2->f0x10_32 = (v16 << 5) | 0x10;
            sub_140dc85c0(a1, a2); return;
        }
        break;
    case 17:
        v17 = a1->f0x0_32;
        if (v1 >> 5 != v17) {
            a2->f0x10_32 = (v17 << 5) | 0x11;
            sub_140dc9990(a1, a2); return;
        }
        break;
    case 18:
        v18 = a1->f0x0_32;
        if (v1 >> 5 != v18) {
            a2->f0x10_32 = (v18 << 5) | 0x12;
            sub_140dc9e10(a1, a2); return;
        }
        break;
    case 19:
        v19 = a1->f0x0_32;
        if (v1 >> 5 != v19) {
            a2->f0x10_32 = (v19 << 5) | 0x13;
            sub_140dc88e0(a1, a2); return;
        }
        break;
    case 20:
        v20 = a1->f0x0_32;
        if (v1 >> 5 != v20) {
            a2->f0x10_32 = (v20 << 5) | 0x14;
            sub_1445e2760(a1); return;
        }
        break;
    case 21:
        v21 = a1->f0x0_32;
        if (v1 >> 5 != v21) {
            a2->f0x10_32 = (v21 << 5) | 0x15;
            sub_145717780(a1, a2); return;
        }
        break;
    case 22:
        v22 = a1->f0x0_32;
        if (v1 >> 5 != v22) {
            a2->f0x10_32 = (v22 << 5) | 0x16;
            sub_1445e27b0(a1, a2); return;
        }
        break;
    case 23:
        sub_140dc84f0(a1, a2); return;
    default:
        __unreachable();
    }
    return;
}

int8_t sub_140dc7fb0(struct s_140dc7fb0_0 *a1, struct s_140dc7fb0_1 *a2)
{
    uint32_t v1, v2;
    struct s_140dc7fb0_34 *v3, *v5;
    void *v4;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (v1 >> 5 == v2) {
        return 0;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    if (*(uint64_u *)(a1->f0x8_64 + 640) == (uint64_t)a2) {
        return 0;
    }
    a2->f0x28_32 = *(uint32_u *)(a1->f0x18_64 + 64);
    if (a2->f0x34_32 == 0) {
        v3 = (struct s_140dc7fb0_34 *)a2->f0xc8_64;
        v4 = (void *)a2 + 80;
        if (v3 != v4) {
            for (;;) {
                v5 = (struct s_140dc7fb0_34 *)v3->f0x78_64;
                if (v5 != v4) {
                    v3 = v5;
                } else {
                    break;
                }
            }
            a2->f0x34_32 = v3->f0x1c_32;
            return 1;
        }
    }
    return 1;
}

void sub_140dc8020(struct s_140dc8020_0 *a1, uint32_t a2, struct s_140dc8020_2 *a3)
{
    uint64_t v1, v5, v6, v7;
    struct s_140dc8020_32 *v2;
    struct s_140dc8130_0 *v3;
    uint32_t v4, v9;
    bool v8;

    v1 = sub_140bdbe50(a2);
    v2 = (struct s_140dc8020_32 *)a1->f0x18_64;
    v3 = (struct s_140dc8130_0 *)a3->f0x8_64;
    v4 = v1;
    v5 = v2->f0x40_64;
    v6 = sub_140dc8130(v3);
    v7 = sub_140dc8160(v3);
    if (__builtin_expect(!!(a2 <= 11), 0)) {
        switch ((uint64_t)a2) {
        case 0:
            v8 = (uint8_t)sub_140dc9de0(v3) == 0;
            v9 = 34;
            break;
        case 1:
            v8 = (uint8_t)v7 == 0;
            v9 = 84;
            break;
        case 2:
            v8 = (uint8_t)v6 == 0;
            v9 = 63;
            break;
        case 3:
            v8 = (uint8_t)v7 == 0;
            v4 = (uint8_t)v6 != 0 ? 152 : (uint32_t)v1;
            v9 = 53;
            break;
        case 4:
            v8 = (uint8_t)v6 == 0;
            v9 = 152;
            break;
        case 5:
            v8 = (uint8_t)v7 == 0;
            v4 = (uint8_t)v6 != 0 ? 153 : (uint32_t)v1;
            v9 = 54;
            break;
        case 6:
            v8 = (uint8_t)v6 == 0;
            v9 = 153;
            break;
        case 7: case 8: case 9: case 10:
            goto L_b2;
        case 11:
            v8 = (uint8_t)sub_140dc8190(a3->f0x0_32, v3) == 0;
            v9 = 105;
            break;
        default:
            __unreachable();
        }
        v4 = v8 ? v4 : v9;
    }
L_b2:
    sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v5 + 1);
    *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = v4;
    sub_140dc93a0(a1, v5); return;
}

int8_t sub_140dc8130(struct s_140dc8130_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 560) + 208) == (uint64_t)a1;
}

int8_t sub_140dc8160(struct s_140dc8160_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 552) + 208) == (uint64_t)a1;
}

int32_t sub_140dc8190(uint32_t a1, struct s_140dc8190_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 != NULL) {
        if (*(uint64_u *)(*(uint64_u *)(a2->f0x98_64 + 544) + 208) != (uint64_t)a2) {
            if ((uint8_t)sub_140dc81e0(a2) == 0) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1 & 6) == 2);
            }
        }
    }
    return v1;
}

int8_t sub_140dc81e0(struct s_140dc81e0_0 *a1)
{
    uint8_t v1;
    struct s_140dc81e0_32 *v2;
    struct s_140dc81e0_35 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140dc81e0_32 *)a1->f0x98_64;
        v1 = 1;
        if (*(uint64_u *)(v2->f0x228_64 + 208) != (uint64_t)a1 && *(uint64_u *)(v2->f0x230_64 + 208) != (uint64_t)a1) {
            v3 = (struct s_140dc81e0_35 *)v2->f0x238_64;
            v1 = v3->f0xd0_64 == (uint64_t)a1;
        }
    }
    return v1;
}

void sub_140dc8230(struct s_140dc8230_0 *a1, struct s_140dc8230_1 *a2)
{
    struct s_140dc8230_32 *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;
    struct s_140dc8230_34 *v5;

    v1 = (struct s_140dc8230_32 *)a1->f0x18_64;
    v2 = a2->f0x18_32;
    v3 = v1->f0x40_64;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 2) {
            if (v2 == 1) {
                v4 = 111;
            } else if (v2 != 0) {
                v4 = 2;
            } else {
                v4 = 7;
            }
        } else {
            v5 = *(ptr_u *)(a2->f0x40_64 + 8);
            v4 = (uint8_t)sub_140dc8190(v5->f0x0_32, v5->f0x8_64) != 0 ? (uint64_t)107 : 41;
        }
    } else {
        v4 = 29;
    }
    sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v4;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v6 = (struct s_140dc8230_32 *)a1->f0x18_64;
        v7 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v6 + 56, (void *)v6 + 56, v6->f0x40_64 + 1);
        *(uint64_u *)(v6->f0x38_64 + (v6->f0x40_64 << 3) - 8) = v7;
    }
    sub_140dc93a0(a1, v3); return;
}

void sub_140dc8310(struct s_140dc8310_0 *a1, struct s_140dc8310_1 *a2)
{
    uint64_t v1, v3, v5;
    struct s_140dc8310_32 *v2, *v4;

    v1 = sub_140dc8390(a2->f0x18_32);
    v2 = (struct s_140dc8310_32 *)a1->f0x18_64;
    v3 = v2->f0x40_64;
    sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v3 + 1);
    *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = (uint32_t)v1;
    v4 = (struct s_140dc8310_32 *)a1->f0x18_64;
    v5 = (int32_t)a2->f0x1c_32;
    sub_140dc9260((void *)v4 + 56, (void *)v4 + 56, v4->f0x40_64 + 1);
    *(uint64_u *)(v4->f0x38_64 + (v4->f0x40_64 << 3) - 8) = v5;
    sub_140dc93a0(a1, v3); return;
}

int32_t sub_140dc8390(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 5) {
        v2 = 2;
    } else {
        v2 = *(uint32_u *)(g_14663fdfc + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140dc83b0(struct s_140dc83b0_0 *a1, struct s_140dc83b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    struct s_140dc83b0_32 *v3, *v5;

    v1 = a2->f0x18_32;
    v2 = sub_140dc8440(v1);
    v3 = (struct s_140dc83b0_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v4 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = (uint32_t)v2;
    if (v1 <= 2) {
        v5 = (struct s_140dc83b0_32 *)a1->f0x18_64;
        v6 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v5 + 56, (void *)v5 + 56, v5->f0x40_64 + 1);
        *(uint64_u *)(v5->f0x38_64 + (v5->f0x40_64 << 3) - 8) = v6;
    }
    sub_140dc93a0(a1, v4); return;
}

int32_t sub_140dc8440(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fe24 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_140dc8460(struct s_140dc8460_0 *a1, struct s_140dc8460_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    struct s_140dc8460_32 *v3, *v5;

    v1 = a2->f0x18_32;
    v2 = sub_1410730f0(v1);
    v3 = (struct s_140dc8460_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v4 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = (uint32_t)v2;
    if (v1 <= 2) {
        v5 = (struct s_140dc8460_32 *)a1->f0x18_64;
        v6 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v5 + 56, (void *)v5 + 56, v5->f0x40_64 + 1);
        *(uint64_u *)(v5->f0x38_64 + (v5->f0x40_64 << 3) - 8) = v6;
    }
    sub_140dc93a0(a1, v4); return;
}

void sub_140dc84f0(struct s_140dc84f0_0 *a1, struct s_140dc84f0_1 *a2)
{
    uint32_t v1, v2;
    struct s_140dc84f0_32 *v3;
    struct s_140dc94d0_1 *v4;
    uint64_t v5, v6;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 >> 5 == v2), 0)) {
        return;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    v3 = (struct s_140dc84f0_32 *)a1->f0x18_64;
    v4 = (struct s_140dc94d0_1 *)a2->f0x30_64;
    v5 = v3->f0x40_64;
    v6 = (uint32_t)sub_140dc85a0(a2->f0x80_32);
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v5 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = v6;
    if (v4 != NULL) {
        sub_140dc94d0(a1, v4, 0xffffffff);
    }
    sub_140dc93a0(a1, v5); return;
}

int32_t sub_140dc85a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663ff34 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_140dc85c0(struct s_140dc85c0_0 *a1, struct s_140dc85c0_1 *a2)
{
    uint32_t v1, v17;
    uint64_t v2, v5, v7, v8, v9, v12, v13, v16;
    struct s_140dc85c0_32 *v3;
    struct s_140dc85c0_33 *v4, *v19, *v22;
    struct s_140dc8130_0 *v6;
    struct s_140dc85c0_36 *v10;
    void *v11;
    struct s_140dc85c0_35 *v14;
    bool v15;
    int32_t v18, v20, v21;
    uint64_t local_48;

    v1 = a2->f0x18_32;
    v2 = sub_14109d9f0(v1);
    v3 = (struct s_140dc85c0_32 *)a2->f0x50_64;
    v4 = (struct s_140dc85c0_33 *)a1->f0x18_64;
    local_48 = (uint64_t)a1;
    v5 = v4->f0x40_64;
    v6 = *(ptr_u *)(v3->f0x8_64 + 8);
    v7 = sub_140dc8130(v6);
    v8 = sub_140dc87a0(v6);
    v9 = sub_140dc8160(v6);
    if (v1 != 7) {
        if (__builtin_expect(!!(v1 > 6), 0)) {
            sub_140dc9260((void *)v4 + 56, (void *)v4 + 56, v5 + 1);
            v10 = (void *)v4 + 56;
            v11 = (void *)v4 + 64;
            v12 = (uint32_t)v2;
            *(uint64_u *)(v10->f0x0_64 + (*(uint64_u *)v11 << 3) - 8) = v12;
            sub_140dc93a0(a1, v5); return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v13 = (uint8_t)v9 == 0 ? (uint64_t)(uint32_t)v2 : 55;
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v7 == 0;
            v16 = 10;
            break;
        case 1:
            v13 = (uint32_t)v2;
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v7 == 0;
            v16 = 10;
            break;
        case 2:
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v8 == 0;
            v16 = 129;
            v13 = (uint32_t)v2;
            break;
        case 3:
            v13 = (uint8_t)v9 == 0 ? (uint64_t)(uint32_t)v2 : 56;
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v7 == 0;
            v16 = 11;
            break;
        case 4:
            v13 = (uint32_t)v2;
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v7 == 0;
            v16 = 11;
            break;
        case 5:
            v14 = (void *)v4 + 56;
            v15 = (uint8_t)v8 == 0;
            v16 = 130;
            v13 = (uint32_t)v2;
            break;
        case 6:
            v17 = a2->f0x30_32;
            v18 = v17 - 1 < 3 ? v17 + 212 : (uint32_t)v2;
            goto L_b2;
        default:
            __unreachable();
        }
        sub_140dc9260(v14, v14, v5 + 1);
        *(uint64_u *)(v14->f0x0_64 + (v4->f0x40_64 << 3) - 8) = v15 ? v13 : v16;
        v12 = (int32_t)a2->f0x30_32;
        v19 = (struct s_140dc85c0_33 *)a1->f0x18_64;
        sub_140dc9260((void *)v19 + 56, (void *)v19 + 56, v19->f0x40_64 + 1);
        v10 = (void *)v19 + 56;
        v11 = (void *)v19 + 64;
        *(uint64_u *)(v10->f0x0_64 + (*(uint64_u *)v11 << 3) - 8) = v12;
        sub_140dc93a0(a1, v5); return;
    }
    v20 = a2->f0x30_32;
    v18 = v20 < 4 ? (uint32_t)(v20 + 208) : (uint32_t)v2;
L_b2:
    sub_140dc9260((void *)v4 + 56, (void *)v4 + 56, v5 + 1);
    *(uint64_u *)(v4->f0x38_64 + (v4->f0x40_64 << 3) - 8) = v18;
    v21 = a2->f0x30_32;
    if (v21 > 3) {
        v12 = v21;
        v22 = (struct s_140dc85c0_33 *)a1->f0x18_64;
        sub_140dc9260((void *)v22 + 56, (void *)v22 + 56, v22->f0x40_64 + 1);
        v10 = (void *)v22 + 56;
        v11 = (void *)v22 + 64;
        *(uint64_u *)(v10->f0x0_64 + (*(uint64_u *)v11 << 3) - 8) = v12;
    }
    sub_140dc93a0(a1, v5); return;
}

int8_t sub_140dc87a0(struct s_140dc87a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 568) + 208) == (uint64_t)a1;
}

void sub_140dc87d0(struct s_140dc87d0_0 *a1, struct s_140dc87d0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v8, v11;
    struct s_140dc87d0_32 *v3, *v7, *v9, *v10;

    v1 = a2->f0x18_32;
    v2 = sub_140dc88c0(v1);
    v3 = (struct s_140dc87d0_32 *)a1->f0x18_64;
    v4 = lshr32(a2->f0x30_32, (uint8_t)(v1 == 0));
    v5 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v5 + 1);
    v6 = v1 - 7;
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = (uint32_t)v2;
    if (v6 <= 3) {
        v7 = (struct s_140dc87d0_32 *)a1->f0x18_64;
        v8 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v7 + 56, (void *)v7 + 56, v7->f0x40_64 + 1);
        *(uint64_u *)(v7->f0x38_64 + (v7->f0x40_64 << 3) - 8) = v8;
    }
    v9 = (struct s_140dc87d0_32 *)a1->f0x18_64;
    sub_140dc9260((void *)v9 + 56, (void *)v9 + 56, v9->f0x40_64 + 1);
    *(uint64_u *)(v9->f0x38_64 + (v9->f0x40_64 << 3) - 8) = v4;
    if (v6 <= 1) {
        v10 = (struct s_140dc87d0_32 *)a1->f0x18_64;
        v11 = a2->f0x20_32;
        sub_140dc9260((void *)v10 + 56, (void *)v10 + 56, v10->f0x40_64 + 1);
        *(uint64_u *)(v10->f0x38_64 + (v10->f0x40_64 << 3) - 8) = v11;
    }
    sub_140dc93a0(a1, v5); return;
}

int32_t sub_140dc88c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fdb4 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_140dc88e0(struct s_140dc88e0_0 *a1, struct s_140dc88e0_1 *a2)
{
    struct s_140dc88e0_32 *v1, *v5, *v10;
    uint32_t v2, v4;
    uint64_t v3, v7, v9, v11, v12;
    struct s_140dc88e0_34 *v6;
    void *v8;

    v1 = (struct s_140dc88e0_32 *)a1->f0x18_64;
    v2 = a2->f0x18_32;
    v3 = v1->f0x40_64;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v4 = *(uint32_u *)(a2->f0x20_64 + 144) - 1;
        if (__builtin_expect(!!(v4 > 4), 0)) {
            sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
            *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = 128;
            v5 = (struct s_140dc88e0_32 *)a1->f0x18_64;
            v6 = (void *)v5 + 56;
            v7 = v5->f0x40_64 + 1;
            v8 = (void *)v5 + 64;
            v9 = a2->f0x20_64;
        } else {
            v6 = (void *)v1 + 56;
            v7 = v3 + 1;
            v8 = (void *)v1 + 64;
            v9 = *(uint64_u *)(g_146640010 + ((uint64_t)v4 << 3));
        }
        sub_140dc9260(v6, v6, v7);
        *(uint64_u *)(v6->f0x0_64 + (*(uint64_u *)v8 << 3) - 8) = v9;
        v10 = (struct s_140dc88e0_32 *)a1->f0x18_64;
        v11 = a2->f0x28_64;
    } else {
        if (__builtin_expect(!!(v2 == 3), 0)) {
            return;
        }
        v12 = (uint32_t)sub_1413b5540(v2);
        sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
        *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v12;
        if ((v2 & 0xfffffffb) == 0) {
            v10 = (struct s_140dc88e0_32 *)a1->f0x18_64;
            v11 = a2->f0x20_64;
        } else {
            v10 = (struct s_140dc88e0_32 *)a1->f0x18_64;
            v11 = a2->f0x28_64;
        }
    }
    sub_140dc9260((void *)v10 + 56, (void *)v10 + 56, v10->f0x40_64 + 1);
    *(uint64_u *)(v10->f0x38_64 + (v10->f0x40_64 << 3) - 8) = v11;
    sub_140dc93a0(a1, v3); return;
}

void sub_140dc8a30(struct s_140dc8a30_0 *a1, struct s_140dc8a30_1 *a2, uint64_t a3)
{
    struct s_140dc8a30_32 *v1;
    struct s_140dc8a30_33 *v2;
    uint32_t v3, v5, v9, v11, v16, v27, v29, v42, v43, v44;
    uint64_t v4, v6, v13, v14, v15, v17, v20, v23, v25, v30, v31, v35, v39, v45, v46, v50, v51, v53, v54,
        v56, v57, v64, v70, v71;
    struct s_140dc8a30_38 *v7, *v28;
    bool v8, v49;
    void *v10, *v18, *v19, *v22, *v32, *v33, *v34, *v36, *v37, *v40, *v48, *v58, *v60, *v63, *v65, *v66,
        *v67, *v69, *v72, *v73;
    struct s_140dc8a30_40 *v12;
    struct s_140dc8a30_41 *v21;
    int64_t v24, v55, v61, v62, v68, v75;
    struct s_140dc8a30_42 *v26;
    struct s_140dc8a30_43 *v38;
    struct s_140dc8a30_44 *v41;
    struct s_140dc8a30_34 *v47;
    struct s_140dc8a30_36 *v52;
    struct s_140dc8a30_37 *v59;
    struct s_140dc8a30_45 *v74;
    struct s_140dc8a30_39 *v76;
    uint8_t local_80[32];
    uint8_t local_60[24];

    v1 = (struct s_140dc8a30_32 *)a2->f0x20_64;
    v2 = (struct s_140dc8a30_33 *)a1->f0x18_64;
    v3 = v1->f0x0_32;
    v4 = v2->f0x40_64;
    if ((v3 & 6) == 2) {
        sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v4 + 1);
        *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 32;
    } else {
        v5 = (v3 >> 3) & 0xf;
        if (v5 > 9) {
            sub_140dc93a0(a1, v4); return;
        }
        switch ((uint64_t)v5) {
        case 0: case 1: case 2:
            sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v4 + 1);
            *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 33;
            sub_140dc93a0(a1, v4); return;
        case 3:
            sub_140dc93a0(a1, v4); return;
        case 4:
            v6 = v4 + 1;
            v7 = (struct s_140dc8a30_38 *)((uint64_t)v1->f0x10_8 ^ 0x27);
            break;
        case 5:
            sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v4 + 1);
            *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 47;
            v7 = (struct s_140dc8a30_38 *)sub_140dc94b0(a2->f0x20_64);
            v6 = v2->f0x40_64 + 1;
            break;
        case 6:
            v7 = (struct s_140dc8a30_38 *)(uint64_t)(int32_t)v1->f0x10_32;
            sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v4 + 1);
            *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 45;
            v6 = v2->f0x40_64 + 1;
            break;
        case 7:
            v7 = (struct s_140dc8a30_38 *)(uint64_t)v1->f0x10_32;
            sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v4 + 1);
            *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 46;
            v6 = v2->f0x40_64 + 1;
            break;
        case 8:
            v7 = (struct s_140dc8a30_38 *)v1->f0x10_64;
            v8 = v7 == NULL;
            if (__builtin_expect(!!(v8), 0)) {
                v9 = *(uint32_u *)24 - 1;
            } else {
                v9 = v7->f0x18_32;
            }
            v10 = (void *)(a1->f0x10_64 + 144);
            v11 = v7->f0x1c_32;
            v7->f0x18_32 = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                sub_140d0a190(v7, &g_14676a124);
            }
            v12 = *(ptr_u *)v10;
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                v13 = 8;
                v14 = v11;
            } else {
                v15 = v12->f0x8_64;
                v16 = (uint32_t)v15 & v11;
                v17 = (uint64_t)v16 << 4;
                v18 = (void *)v12 + v17;
                v19 = v18 + 16;
                v20 = *(uint64_u *)v19;
                if (v20 == -2) {
                    v14 = v11;
                } else {
                    v21 = *(ptr_u *)(v18 + 24);
                    if ((v21->f0x1c_32 & (uint32_t)v15) == v16) {
                        v22 = (void *)v12 + 16;
                        if ((void *)v21 == v7) {
                            v23 = (uint64_t)v22 + v17 + 8;
                            v7->f0x18_32 = v7->f0x18_32 + 1;
                        } else {
                            v14 = v11;
                            for (;;) {
                                v24 = *(uint64_u *)v19;
                                if (v24 == -1) goto L_b57;
                                *(uint64_u *)&local_80[16] = v14;
                                *(ptr_u *)&local_80[24] = v22;
                                v25 = v24 << 4;
                                v19 = v22 + v25;
                                v26 = *(ptr_u *)(v19 + 8);
                                v27 = v26->f0x1c_32;
                                *(ptr_u *)&local_80[8] = v26;
                                v14 = *(uint64_u *)&local_80[16];
                                v22 = *(ptr_u *)&local_80[24];
                                if ((v27 & (uint32_t)v15) == v16 && *(uint64_u *)&local_80[8] == (uint64_t)v7) {
                                    if (v24 < 0) goto L_b57;
                                    v23 = (uint64_t)v22 + v25 + 8;
                                    if (v8) break;
                                    v7->f0x18_32 = v7->f0x18_32 + 1;
                                    break;
                                }
                            }
                        }
                        v28 = *(ptr_u *)v23;
                        if (v28 != NULL) {
                            v29 = v28->f0x18_32;
                            v28->f0x18_32 = v29 - 1;
                            if (v29 == 1) {
                                sub_140d0a190(v28, v16);
                            }
                        }
                        *(ptr_u *)v23 = v7;
                        goto L_b71;
                    }
                    v14 = v11;
                }
            L_b57:
                v30 = v12->f0x0_64;
                if (v30 * 5 <= (v15 << 2) + 4) {
                    v31 = v16;
                    goto L_b58;
                }
                v13 = (v15 + 1) << 1;
            }
            sub_140dca780(v10, v10, v13);
            v12 = *(ptr_u *)v10;
            v15 = v12->f0x8_64;
            v31 = (uint32_t)v14 & (uint32_t)v15;
            v30 = v12->f0x0_64;
            v20 = *(uint64_u *)((void *)v12 + (v31 << 4) + 16);
        L_b58:
            v12->f0x0_64 = v30 + 1;
            v32 = (void *)v12 + (v31 << 4);
            v33 = v32 + 16;
            if (v20 != -2) {
                v34 = (void *)v12 + 16;
                v35 = v31;
                do {
                    v35 = (v35 + 1) & v15;
                    v36 = v34 + (v35 << 4);
                } while (*(uint64_u *)v36 != -2);
                v37 = v32 + 24;
                v38 = *(ptr_u *)v37;
                v39 = (uint32_t)v15 & v38->f0x1c_32;
                if (v39 != v31) {
                    do {
                        v40 = v34 + (v39 << 4);
                        v39 = *(uint64_u *)v40;
                    } while (v39 != v31);
                    *(uint64_u *)v36 = v20;
                    if (v38 != NULL) {
                        v38->f0x18_32 = v38->f0x18_32 + 1;
                    }
                    *(ptr_u *)(v36 + 8) = v38;
                    *(uint64_u *)v40 = v35;
                    if (!v8) {
                        v7->f0x18_32 = v7->f0x18_32 + 1;
                    }
                    v41 = *(ptr_u *)v37;
                    if (v41 == NULL) {
                        v35 = 0xffffffffffffffff;
                        goto L_b70;
                    }
                    v42 = v41->f0x18_32;
                    v41->f0x18_32 = v42 - 1;
                    v35 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v36 = v20;
                    v38->f0x18_32 = v38->f0x18_32 + 1;
                    *(ptr_u *)(v36 + 8) = v38;
                    if (!v8) {
                        v7->f0x18_32 = v7->f0x18_32 + 1;
                    }
                    v41 = *(ptr_u *)v37;
                    if (v41 == NULL) goto L_b70;
                    v42 = v41->f0x18_32;
                    v41->f0x18_32 = v42 - 1;
                }
                if (v42 == 1) {
                    sub_140d0a190(v41, v31);
                }
            L_b70:
                *(ptr_u *)v37 = v7;
                *(uint64_u *)v33 = v35;
            } else if (v8) {
                *(uint64_u *)v33 = 0xffffffffffffffff;
                *(uint64_u *)(v32 + 24) = 0;
            } else {
                v43 = v7->f0x18_32;
                *(uint64_u *)v33 = 0xffffffffffffffff;
                *(ptr_u *)(v32 + 24) = v7;
                v7->f0x18_32 = v43 + 1;
                if (v43 == -1) {
                    sub_140d0a190(v7, v31);
                }
            }
        L_b71:
            sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v2->f0x40_64 + 1);
            *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 44;
            v6 = v2->f0x40_64 + 1;
            break;
        case 9:
            sub_140dc9340(local_60, v1->f0x10_64);
            v44 = *(uint32_u *)local_60;
            if ((v44 & 0x1f) == 11) {
                v45 = *(uint64_u *)&local_60[16];
                sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v2->f0x40_64 + 1);
                *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 49;
                sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v2->f0x40_64 + 1);
                *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = v45;
            } else {
                sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v2->f0x40_64 + 1);
                *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = 181;
                v46 = *(uint64_u *)(a2->f0x20_64 + 16);
                sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v2->f0x40_64 + 1);
                *(uint64_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = v46;
                v47 = *(ptr_u *)&local_60[16];
                v48 = (void *)(a1->f0x10_64 + 208);
                *(ptr_u *)local_80 = v47;
                v49 = v47 == NULL;
                if (!v49) {
                    v47->f0x8_32 = (v47->f0x8_32 + 1) & 0x8fffffff;
                }
                v50 = (((uint64_t)v47 >> 8) & 0xff) + ((((uint64_t)v47 >> 16) & 0xff) + ((((uint64_t)v47 >> 24) & 0xff) + ((((uint64_t)v47 >> 32) & 0xff) + ((((uint64_t)v47 >> 40) & 0xff) + ((((uint64_t)v47 >> 48) & 0xff) + ((uint64_t)v47 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                v51 = ((uint64_t)v47 & 0xff) + 0xaeb265043c16cb05 + v50 * 0x1003f;
                sub_140a86af0(local_80);
                v52 = *(ptr_u *)v48;
                if (v52 == NULL) {
                    v53 = 8;
                    sub_140dca100(v48, v48, v53);
                    v52 = *(ptr_u *)v48;
                    v54 = v52->f0x8_64;
                    v55 = v51 & v54;
                    v56 = v52->f0x0_64;
                    v57 = *(uint64_u *)((void *)v52 + v55 * 24 + 16);
                } else {
                    v54 = v52->f0x8_64;
                    v55 = v54 & v51;
                    v58 = (void *)v52 + v55 * 24;
                    v59 = v58 + 16;
                    v57 = v59->f0x0_64;
                    if (v57 != -2 && *(uint64_u *)(v58 + 24) == (uint64_t)v55) {
                        v60 = (void *)v52 + 16;
                        v61 = v55;
                        v62 = v55;
                        for (;;) {
                            if (v61 == v55 && v59->f0x10_64 == (uint64_t)v47) {
                                if (v62 < 0) break;
                                v63 = v60 + v62 * 24 + 16;
                                if (*(uint64_u *)v63 == (uint64_t)v47) goto L_b16;
                                if (!v49) {
                                    v47->f0x8_32 = (v47->f0x8_32 + 1) & 0x8fffffff;
                                }
                                sub_140a86af0(v63);
                                *(ptr_u *)v63 = v47;
                                goto L_b16;
                            }
                            v62 = v59->f0x0_64;
                            if (v62 == -1) break;
                            v59 = v60 + v62 * 24;
                            v61 = *(uint64_u *)((void *)v59 + 8);
                        }
                    }
                    v56 = v52->f0x0_64;
                    if (__builtin_expect(!!(v56 * 5 > (v54 << 2) + 4), 0)) {
                        v64 = (v54 + 1) << 1;
                        sub_140dca100(v48, v48, v64);
                        v52 = *(ptr_u *)v48;
                        v54 = v52->f0x8_64;
                        v55 = v51 & v54;
                        v56 = v52->f0x0_64;
                        v57 = *(uint64_u *)((void *)v52 + v55 * 24 + 16);
                    }
                }
                v52->f0x0_64 = v56 + 1;
                v65 = (void *)v52 + v55 * 24;
                v66 = v65 + 16;
                if (v57 == -2) {
                    *(ptr_u *)local_80 = v47;
                    if (!v49) {
                        v47->f0x8_32 = (((v47->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
                    }
                    *(uint64_u *)v66 = 0xffffffffffffffff;
                    *(uint64_u *)(v65 + 24) = 0;
                    *(ptr_u *)(v65 + 32) = v47;
                    sub_140a86af0(local_80);
                    *(uint64_u *)(v65 + 24) = v55;
                } else {
                    v67 = (void *)v52 + 16;
                    v68 = v55;
                    do {
                        v68 = (v68 + 1) & v54;
                        v69 = v67 + v68 * 24;
                    } while (*(uint64_u *)v69 != -2);
                    v70 = *(uint64_u *)(v65 + 24);
                    if (v70 != (uint64_t)v55) {
                        v71 = v70;
                        do {
                            v72 = v67 + v71 * 24;
                            v71 = *(uint64_u *)v72;
                        } while (v71 != (uint64_t)v55);
                        *(uint64_u *)v69 = v57;
                        *(uint64_u *)(v69 + 8) = v70;
                        v73 = v65 + 32;
                        v74 = *(ptr_u *)v73;
                        *(ptr_u *)(v69 + 16) = v74;
                        if (v74 != NULL) {
                            v74->f0x8_32 = (v74->f0x8_32 + 1) & 0x8fffffff;
                        }
                        *(uint64_u *)v72 = v68;
                        if ((void *)v74 == v47) {
                            v75 = 0xffffffffffffffff;
                            *(uint64_u *)v66 = v75;
                            *(uint64_u *)(v65 + 24) = v55;
                            goto L_b16;
                        }
                        v68 = 0xffffffffffffffff;
                    } else {
                        *(uint64_u *)v69 = v57;
                        *(uint64_u *)(v69 + 8) = v55;
                        v73 = v65 + 32;
                        v76 = *(ptr_u *)v73;
                        *(ptr_u *)(v69 + 16) = v76;
                        if (v76 != NULL) {
                            v76->f0x8_32 = (v76->f0x8_32 + 1) & 0x8fffffff;
                        }
                        if ((void *)v76 == v47) {
                            *(uint64_u *)v66 = v68;
                            *(uint64_u *)(v65 + 24) = v55;
                            goto L_b16;
                        }
                    }
                    if (!v49) {
                        v47->f0x8_32 = (v47->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_140a86af0(v73);
                    *(ptr_u *)v73 = v47;
                    *(uint64_u *)v66 = v68;
                    *(uint64_u *)(v65 + 24) = v55;
                }
            }
        L_b16:
            if ((v44 & 0x1e) < 10) {
                sub_140dc93a0(a1, v4); return;
            }
            if ((v44 >> 9) & 1) {
                sub_141a1bbd0(local_60);
                sub_140dc93a0(a1, v4); return;
            }
            sub_145282af0(local_60);
            sub_140dc93a0(a1, v4); return;
        default:
            __unreachable();
        }
        sub_140dc9260((void *)v2 + 56, (void *)v2 + 56, v6);
        *(ptr_u *)(v2->f0x38_64 + (v2->f0x40_64 << 3) - 8) = v7;
    }
    sub_140dc93a0(a1, v4); return;
}

void sub_140dc9260(struct s_140dc9260_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    void *v5, *v10, *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        if (v1 >> 1 > a3) {
            sub_145f1b940(a1, a2, a3);
        }
    } else {
        if (__builtin_expect(!!(v1 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v8 = a1->f0x0_64;
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v9 = v7 << 3;
            if (v8 == 0) {
                v10 = *(ptr_u *)&g_14abcc310;
                local_1c = 347;
                v11 = VCALL(v10, 14)(v10, a2, v9, &local_1c);
                a1->f0x0_64 = v11;
            } else {
                v12 = *(ptr_u *)&g_14abcc310;
                v13 = VCALL(v12, 11)(v12, v8, v9);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_140dc9340(struct s_140dc9340_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a2 & 0xfffffffffffffffd);
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    if (((uint8_t)a2 & 2) != 0) {
        sub_144d1a2c0(a1, v1); return;
    }
    sub_140dc9370(a1, v1); return;
}

int32_t sub_140dc9370(struct s_140dc9370_0 *a1, struct s_140dc9370_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    v1 = (a1->f0x0_32 & 0xffffffe0) | 0xc;
    a1->f0x0_32 = v1;
    a1->f0x10_64 = (uint64_t)a2;
    return v1;
}

void sub_140dc93a0(struct s_140dc93a0_0 *a1, uint64_t a2)
{
    struct s_140dc93a0_32 *v1;
    struct s_140dc93a0_33 *v2;
    void *v3, *v4;
    uint8_t v5, v7;
    uint64_t v6, v10, v11;
    uint32_t v8, v9, v12, v13, v14, v15;

    v1 = (struct s_140dc93a0_32 *)a1->f0x18_64;
    v2 = (struct s_140dc93a0_33 *)a1->f0x20_64;
    v3 = (void *)v1->f0x38_64;
    v4 = v3 + (a2 << 3);
    v5 = *(uint64_u *)v4;
    v6 = (uint64_t)v5 << 1;
    v7 = *(uint8_t *)(g_14663eaf1 + v6);
    v8 = (uint32_t)*(uint8_t *)(g_14663eaf0 + v6) >> 6;
    v9 = -v8;
    if ((v7 & 8) != 0) {
        v10 = a2 + 2;
        if ((uint32_t)((uint64_t)v5 - 185) >= 3 && v5 != 67) {
            v11 = *(uint64_u *)(v4 + 8);
            v12 = *(uint32_u *)(*(uint64_u *)(sub_140420340(*(uint64_u *)(a1->f0x10_64 + 160)) + 136) + (v11 << 4) + 12);
            if (v12 <= 14) {
                v13 = v12 & 0x1f;
                if (lshr32(514, v13) & 1) {
                    v9 = ~v8;
                } else if (lshr32(8224, v13) & 1) {
                    v9 = 0xfffffffe - v8;
                } else if (lshr32(0x4040, v13) & 1) {
                    v9 = ~v8;
                }
            }
        }
    } else {
        v10 = a2 + 1;
    }
    if ((v7 & 4) != 0) {
        v9 = v9 - shl32(*(uint32_u *)(v3 + (v10 << 3)), (uint8_t)(v5 == 85));
    }
    v14 = (v5 != 47 ? (uint32_t)v7 & 3 : 2) + v9 + v2->f0x34_32;
    v2->f0x34_32 = v14;
    v15 = v1->f0x10_32;
    v1->f0x10_32 = v14 <= v15 ? v15 : v14;
    return;
}

void *sub_140dc94b0(struct s_140dc94b0_0 *a1)
{
    if ((a1->f0x0_32 & 0x78) != 40) {
        return (void *)(uint64_t)(int32_t)a1->f0x10_32;
    }
    return (void *)a1->f0x10_64;
}

void sub_140dc94d0(struct s_140dc94d0_0 *a1, struct s_140dc94d0_1 *a2, uint64_t a3)
{
    struct s_140dc94d0_33 *v1, *v33;
    uint64_t v2, v5, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v24, v25, v26, v27, v29,
        v30, v31;
    struct s_140dc94d0_34 *v3, *v4, *v6;
    void *v7, *v11, *v16, *v20, *v23, *v28, *v32;
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 640) == (uint64_t)a2), 1)) {
        return;
    }
    if (a2->f0x10_32 >> 5 == a1->f0x0_32) {
        v1 = (struct s_140dc94d0_33 *)a1->f0x18_64;
        v2 = v1->f0x40_64;
        v3 = (void *)v1 + 56;
        v4 = v3;
        v5 = v2 + 1;
        v6 = v3;
        v7 = (void *)v1 + 64;
        a2 = (struct s_140dc94d0_1 *)((int32_t)a3 - v2 + a2->f0x28_32);
    } else {
        v8 = a1->f0x40_64;
        v9 = a1->f0x48_64;
        v10 = *(uint64_u *)(a1->f0x18_64 + 64);
        v11 = (void *)a1->f0x50_64;
        v12 = v8 + 1;
        if (__builtin_expect(!!(v8 == -1), 0)) {
            if (v9 >> 1 > v12) {
                sub_145f1b820((void *)a1 + 56, v11, v12);
                a3 = (uint32_t)a3;
            }
        } else if (v9 < v12) {
            v13 = (v12 >> 2) + v12;
            if (v9 != v13) {
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v14 = a1->f0x38_64;
                    if (v14 == 0) {
                        v15 = 0;
                        goto L_b10;
                    }
                    v16 = *(ptr_u *)&g_14abcc310;
                    VCALL(v16, 12)(v16, v14, a3, v9);
                    v17 = 0;
                    v15 = 0;
                } else {
                    v18 = a1->f0x38_64;
                    v15 = (v13 + 3) & 0xfffffffffffffffc;
                    v19 = v15 << 3;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v20 = *(ptr_u *)&g_14abcc310;
                        v17 = VCALL(v20, 11)(v20, v18, v19);
                    } else {
                        local_40 = 348;
                        v17 = VCALL(v11, 10)(v11, v19, &local_40);
                    }
                }
                a1->f0x38_64 = v17;
            L_b10:
                a1->f0x48_64 = v15;
                a3 = (uint32_t)a3;
            }
        }
        a1->f0x40_64 = v12;
        *(uint64_u *)(a1->f0x38_64 + (v12 << 3) - 8) = v10;
        v21 = a1->f0x60_64;
        v22 = a1->f0x68_64;
        v23 = (void *)a1->f0x70_64;
        v24 = v21 + 1;
        if (__builtin_expect(!!(v21 == -1), 0)) {
            if (v22 >> 1 > v24) {
                sub_145f1b8b0((void *)a1 + 88, v23, v24);
                a3 = (uint32_t)a3;
            }
        } else if (v22 < v24) {
            v25 = (v24 >> 2) + v24;
            if (v22 != v25) {
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    v26 = a1->f0x58_64;
                    if (v26 == 0) {
                        v27 = 0;
                        goto L_b18;
                    }
                    v28 = *(ptr_u *)&g_14abcc310;
                    VCALL(v28, 12)(v28, v26);
                    v29 = 0;
                    v27 = 0;
                } else {
                    v30 = a1->f0x58_64;
                    v27 = (v25 + 3) & 0xfffffffffffffffc;
                    v31 = v27 << 2;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        v32 = *(ptr_u *)&g_14abcc310;
                        v29 = VCALL(v32, 11)(v32, v30, v31);
                    } else {
                        local_3c = 348;
                        v29 = VCALL(v23, 10)(v23, v31, &local_3c);
                    }
                }
                a1->f0x58_64 = v29;
            L_b18:
                a1->f0x68_64 = v27;
                a3 = (uint32_t)a3;
            }
        }
        a1->f0x60_64 = v24;
        *(uint32_u *)(a1->f0x58_64 + (v24 << 2) - 4) = a3;
        v33 = (struct s_140dc94d0_33 *)a1->f0x18_64;
        v3 = (void *)v33 + 56;
        v4 = v3;
        v5 = v33->f0x40_64 + 1;
        v6 = v3;
        v7 = (void *)v33 + 64;
    }
    sub_140dc9260(v3, v4, v5);
    *(ptr_u *)(v6->f0x0_64 + (*(uint64_u *)v7 << 3) - 8) = a2;
    return;
}

void sub_140dc9750(struct s_140dc9750_0 *a1, struct s_140dc9750_1 *a2)
{
    struct s_140dc9750_32 *v1;
    struct s_140dc94d0_1 *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_140dc9810(a1, a2) == 0), 1)) {
        return;
    }
    v1 = (struct s_140dc9750_32 *)a1->f0x18_64;
    v2 = (struct s_140dc94d0_1 *)a2->f0x30_64;
    v3 = v1->f0x40_64;
    v4 = (uint32_t)sub_140dc97f0(a2->f0x80_32);
    sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v4;
    if (v2 != NULL) {
        sub_140dc94d0(a1, v2, 0xffffffff);
    }
    sub_140dc93a0(a1, v3); return;
}

int32_t sub_140dc97f0(uint32_t a1)
{
    return a1 == 1 ? (uint32_t)16 : 2;
}

int8_t sub_140dc9810(struct s_140dc9810_0 *a1, struct s_140dc9810_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 >> 5 == v2), 0)) {
        return 0;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    return a2->f0x30_64 != *(uint64_u *)(a1->f0x20_64 + 216);
}

void sub_140dc9850(struct s_140dc9850_0 *a1, struct s_140dc9850_1 *a2)
{
    uint32_t v1, v2;
    struct s_140dc9850_32 *v3, *v8;
    uint64_t v4, v6, v7;
    uint128_t v5;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 >> 5 == v2), 0)) {
        return;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    v3 = (struct s_140dc9850_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    if (*(uint64_u *)(a2->f0x28_64 + 48) == *(uint64_u *)(a1->f0x20_64 + 216)) {
        sub_145717760(a2);
        v5 = *(uint128_u *)&a2->f0x28_64;
        *(uint128_u *)&a2->f0x28_64 = v_shuffle32x4(v5, v5, 2, 3, 0, 1);
        v3 = (struct s_140dc9850_32 *)a1->f0x18_64;
        v6 = v3->f0x40_64;
    } else {
        v6 = v4;
    }
    v7 = sub_140dc9bf0(a2);
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v6 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = v7;
    sub_140dc94d0(a1, *(uint64_u *)(a2->f0x28_64 + 48), 0xffffffff);
    if (__builtin_expect(!!(*(uint64_u *)(a2->f0x30_64 + 48) != *(uint64_u *)(a1->f0x20_64 + 216)), 0)) {
        v8 = (struct s_140dc9850_32 *)a1->f0x18_64;
        sub_140dc9260((void *)v8 + 56, (void *)v8 + 56, v8->f0x40_64 + 1);
        *(uint64_u *)(v8->f0x38_64 + (v8->f0x40_64 << 3) - 8) = 16;
        sub_140dc94d0(a1, *(uint64_u *)(a2->f0x30_64 + 48), 0xffffffff);
    }
    sub_140dc93a0(a1, v4); return;
}

void sub_140dc9990(struct s_140dc9990_0 *a1, struct s_140dc9990_1 *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v6, v12, v13, v15, v17, v18, v20, v22, v24, v26, v28;
    struct s_140dc9990_32 *v3;
    struct s_140dc9990_33 *v4;
    struct s_140dc9990_34 *v5;
    struct s_140dc9990_36 *v7;
    struct s_140dc8130_0 *v8;
    uint8_t v10, v11;
    bool v14, v16, v19, v21, v23, v25, v27;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x18_32;
    v2 = sub_140dc9ba0(v1);
    v3 = (struct s_140dc9990_32 *)a2->f0x40_64;
    v4 = (struct s_140dc9990_33 *)a1->f0x18_64;
    v5 = (struct s_140dc9990_34 *)a2->f0x60_64;
    local_48 = (uint64_t)a1;
    v6 = v4->f0x40_64;
    v7 = (struct s_140dc9990_36 *)v5->f0x8_64;
    v8 = *(ptr_u *)(v3->f0x8_64 + 8);
    if (__builtin_expect(!!((uint8_t)sub_140dc8130(v8) != 0), 0)) {
        v9 = (uint32_t)sub_140dc8130(v7->f0x8_64);
        local_4c = v9;
    } else {
        local_4c = 0;
        v9 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140dc87a0(v8) != 0), 1)) {
        v10 = (uint8_t)sub_140dc87a0(v7->f0x8_64);
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140dc8160(v8) != 0), 0)) {
        v11 = (uint8_t)sub_140dc8160(v7->f0x8_64);
    } else {
        v11 = 0;
    }
    v12 = (uint32_t)v2;
    if (__builtin_expect(!!((uint8_t)sub_140dc9bc0(v8) != 0), 0)) {
        v13 = sub_140dc9bc0(v7->f0x8_64);
    } else {
        v13 = 0;
    }
    if (v1 <= 21) {
        switch ((uint64_t)v1) {
        case 0:
            v14 = v11 == 0;
            v15 = 124;
            v12 = v14 ? v12 : v15;
            break;
        case 1:
            v16 = (uint8_t)v9 == 0;
            v17 = 121;
            v12 = v16 ? v12 : v17;
            break;
        case 2:
            v18 = v11 != 0 ? 125 : v12;
            v19 = (uint8_t)v9 == 0;
            v20 = 122;
            v12 = v19 ? v18 : v20;
            break;
        case 3:
            v21 = (uint8_t)v9 == 0;
            v22 = 122;
            v12 = v21 ? v12 : v22;
            break;
        case 4:
            v23 = v11 == 0;
            v24 = 126;
            v12 = v23 ? v12 : v24;
            break;
        case 5:
            v25 = (uint8_t)v9 == 0;
            v26 = 123;
            v12 = v25 ? v12 : v26;
            break;
        case 6:
            v27 = v11 == 0;
            v28 = 127;
            v12 = v27 ? v12 : v28;
            break;
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        case 16: case 18: case 19: case 20: case 21:
            if ((uint8_t)v9 != 0) {
                v12 = v12 | 0x200;
                goto L_b13;
            }
            if (v10 != 0) {
                v12 = v12 | 0x300;
                goto L_b13;
            }
            v12 = v11 != 0 ? v12 | 0x400 : v12;
            goto L_b13;
        case 17:
            if ((uint8_t)v9 == 0) {
                if (v10 == 0) {
                    if (v11 == 0) {
                        v12 = (uint8_t)v13 != 0 ? v12 | 0xa00 : v12;
                    } else {
                        v12 = v12 | 0x400;
                    }
                } else {
                    v12 = v12 | 0x300;
                }
            } else {
                v12 = v12 | 0x200;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b13:
    sub_140dc9260((void *)v4 + 56, (void *)v4 + 56, v6 + 1);
    *(uint64_u *)(v4->f0x38_64 + (v4->f0x40_64 << 3) - 8) = v12;
    sub_140dc93a0(a1, v6); return;
}

int32_t sub_140dc9ba0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 26) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fea0 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int8_t sub_140dc9bc0(struct s_140dc9bc0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 576) + 208) == (uint64_t)a1;
}

uint64_t sub_140dc9bf0(struct s_140dc9bf0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v11, v13, v14, v15, v17, v19, v20;
    struct s_140dc8130_0 *v3;
    struct s_140dc9bf0_34 *v5;
    uint8_t v6, v7, v9;
    struct s_140dc9bf0_35 *v10;
    bool v12, v16, v18;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)sub_140dc9dc0(v1);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 8) + 8);
    v4 = sub_140dc9de0(v3);
    v5 = (struct s_140dc9bf0_34 *)a1->f0x70_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (struct s_140dc9bf0_35 *)v5->f0x8_64;
        v11 = sub_140dc8130(v3);
        v12 = v10 == NULL;
        if (__builtin_expect(!!((v12 | ((uint8_t)v11 ^ 1)) == 0), 0)) {
            v7 = (uint8_t)sub_140dc8130(v10->f0x8_64);
        } else {
            v7 = 0;
        }
        v13 = sub_140dc87a0(v3);
        if (__builtin_expect(!!(v12 || (uint8_t)v13 == 0), 1)) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_140dc87a0(v10->f0x8_64);
        }
        v14 = sub_140dc8160(v3);
        if (__builtin_expect(!!(v12 || (uint8_t)v14 == 0), 1)) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_140dc8160(v10->f0x8_64);
        }
        v15 = sub_140dc9bc0(v3);
        if (__builtin_expect(!!(v12 || (uint8_t)v15 == 0), 1)) {
            v8 = 0;
        } else {
            v8 = sub_140dc9bc0(v10->f0x8_64);
        }
    }
    if (v1 > 13) {
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v16 = (uint8_t)v4 == 0;
        v17 = 51;
        return v16 ? v2 : v17;
    case 1:
        v16 = (uint8_t)v4 == 0;
        v17 = 52;
        return v16 ? v2 : v17;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
        if (__builtin_expect(!!(v7 != 0), 0)) {
            return v2 | 0x200;
        }
        if (v6 != 0) {
            return v2 | 0x300;
        }
        v16 = v9 == 0;
        v17 = v2 | 0x400;
        return v16 ? v2 : v17;
    case 12:
        v18 = (uint8_t)v8 == 0;
        v19 = 2579;
        v20 = v7 == 0 ? (uint64_t)((uint32_t)(v6 ^ 1) << 8) + 787 : 531;
        break;
    case 13:
        v18 = (uint8_t)v8 == 0;
        v19 = 2580;
        v20 = v7 == 0 ? (uint64_t)((uint32_t)(v6 ^ 1) << 8) + 788 : 532;
        break;
    default:
        __unreachable();
    }
    return v9 != 0 ? v20 : (v7 != 0 ? v20 : (v6 != 0 ? v20 : (v18 ? v2 : v19)));
}

int32_t sub_140dc9dc0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 13) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fd44 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int8_t sub_140dc9de0(struct s_140dc9de0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 544) + 208) == (uint64_t)a1;
}

void sub_140dc9e10(struct s_140dc9e10_0 *a1, struct s_140dc9e10_1 *a2)
{
    struct s_140dc9e10_32 *v1, *v8, *v12, *v14, *v15, *v16;
    uint32_t v2;
    uint64_t v3, v6, v7, v13;
    struct s_140dc9e10_35 *v4;
    void *v5;
    struct s_140dc9e10_33 *v9;
    uint8_t v10;
    bool v11;

    v1 = (struct s_140dc9e10_32 *)a1->f0x18_64;
    v2 = a2->f0x18_32;
    v3 = v1->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            if (__builtin_expect(!!(v2 != 2), 1)) {
                if (__builtin_expect(!!(v2 != 3), 0)) {
                    sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
                    v4 = (void *)v1 + 56;
                    v5 = (void *)v1 + 64;
                    v6 = 2;
                    *(uint64_u *)(v4->f0x0_64 + (*(uint64_u *)v5 << 3) - 8) = v6;
                    sub_140dc93a0(a1, v3); return;
                }
                v7 = 106;
            } else {
                v7 = 89;
            }
        } else {
            v7 = 4;
        }
        sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
        *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v7;
        v8 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        v6 = (int32_t)a2->f0x1c_32;
    } else {
        if (a2->f0x80_64 == 0) {
            v9 = (struct s_140dc9e10_33 *)a2->f0xa0_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_140dc81e0(*(uint64_u *)(v9->f0x8_64 + 8)) != 0) {
                    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 8) + 136);
                    sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
                    v11 = (v10 & 1) == 0;
                    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v11 ? (uint64_t)102 : 154;
                    if (v11) goto L_b5;
                    sub_140dc93a0(a1, v3); return;
                }
            }
        }
        sub_140dc9260((void *)v1 + 56, (void *)v1 + 56, v3 + 1);
        *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = 102;
    L_b5:
        v12 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        v13 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v12 + 56, (void *)v12 + 56, v12->f0x40_64 + 1);
        *(uint64_u *)(v12->f0x38_64 + (v12->f0x40_64 << 3) - 8) = v13;
        v14 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        sub_140dc9260((void *)v14 + 56, (void *)v14 + 56, v14->f0x40_64 + 1);
        *(uint64_u *)(v14->f0x38_64 + (v14->f0x40_64 << 3) - 8) = 0;
        v15 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        sub_140dc9260((void *)v15 + 56, (void *)v15 + 56, v15->f0x40_64 + 1);
        *(uint64_u *)(v15->f0x38_64 + (v15->f0x40_64 << 3) - 8) = 0;
        v16 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        sub_140dc9260((void *)v16 + 56, (void *)v16 + 56, v16->f0x40_64 + 1);
        *(uint64_u *)(v16->f0x38_64 + (v16->f0x40_64 << 3) - 8) = 0;
        v8 = (struct s_140dc9e10_32 *)a1->f0x18_64;
        v6 = 0;
    }
    sub_140dc9260((void *)v8 + 56, (void *)v8 + 56, v8->f0x40_64 + 1);
    v4 = (void *)v8 + 56;
    v5 = (void *)v8 + 64;
    *(uint64_u *)(v4->f0x0_64 + (*(uint64_u *)v5 << 3) - 8) = v6;
    sub_140dc93a0(a1, v3); return;
}

void sub_140dca020(struct s_140dca020_0 *a1, struct s_140dca020_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    struct s_140dca020_32 *v3, *v6, *v8;

    v1 = a2->f0x18_32;
    v2 = sub_140dca0e0(v1);
    v3 = (struct s_140dca020_32 *)a1->f0x18_64;
    v4 = a2->f0x28_32;
    v5 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v5 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = (uint32_t)v2;
    if (v1 <= 5) {
        v6 = (struct s_140dca020_32 *)a1->f0x18_64;
        v7 = (int32_t)a2->f0x1c_32;
        sub_140dc9260((void *)v6 + 56, (void *)v6 + 56, v6->f0x40_64 + 1);
        *(uint64_u *)(v6->f0x38_64 + (v6->f0x40_64 << 3) - 8) = v7;
    }
    v8 = (struct s_140dca020_32 *)a1->f0x18_64;
    sub_140dc9260((void *)v8 + 56, (void *)v8 + 56, v8->f0x40_64 + 1);
    *(uint64_u *)(v8->f0x38_64 + (v8->f0x40_64 << 3) - 8) = v4;
    sub_140dc93a0(a1, v5); return;
}

int32_t sub_140dca0e0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fde4 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_140dca100(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v29, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v46, v48, v50, v51, v55;
    uint8_t v3;
    void *v10, *v16, *v27, *v36, *v44, *v45, *v47, *v49, *v52, *v53, *v59;
    struct s_140dca100_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    struct s_140dca100_33 *v28;
    struct s_140dca100_37 *v54;
    struct s_140dca100_36 *v56;
    struct s_140dca100_35 *v57;
    struct s_140dca100_34 *v58;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1402bff00(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    *(ptr_u *)&local_b0[32] = a2;
    local_7c = 341;
    v11 = (struct s_140dca100_32 *)VCALL(v10, 14)(v10, a2, v1 * 24 + 16, &local_7c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_b0 = v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 16;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 + 24) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(v16 + 72) = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 96;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    *(uint64_u *)&local_b0[40] = v24->f0x8_64;
    *(ptr_u *)&local_b0[16] = a1;
    v25 = 0;
    do {
        v26 = *(uint64_u *)a1 + v25 * 24;
        v27 = (void *)(v26 + 16);
        if (*(uint64_u *)v27 == -2) goto continue_b26;
        *(uint64_u *)&local_b0[24] = v25;
        v28 = *(ptr_u *)local_b0;
        v29 = *(uint8_t *)(v26 + 39);
        v30 = *(uint8_t *)(v26 + 38);
        v31 = *(uint8_t *)(v26 + 37);
        v32 = *(uint8_t *)(v26 + 36);
        v33 = *(uint8_t *)(v26 + 35);
        v34 = *(uint8_t *)(v26 + 34);
        v35 = *(uint8_t *)(v26 + 33);
        v36 = (void *)(v26 + 32);
        v37 = *(uint8_t *)v36;
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            *(uint64_u *)&local_b0[8] = v29;
            v38 = 8;
            sub_140dca100(local_b0, *(uint64_u *)&local_b0[32], v38);
            v28 = *(ptr_u *)local_b0;
            v29 = *(uint64_u *)&local_b0[8];
            v39 = v28->f0x0_64;
            v40 = v28->f0x8_64;
        } else {
            v39 = v28->f0x0_64;
            v40 = v28->f0x8_64;
            if (v39 * 5 > (v40 << 2) + 4) {
                *(uint64_u *)&local_b0[8] = v29;
                v41 = (v40 + 1) << 1;
                sub_140dca100(local_b0, *(uint64_u *)&local_b0[32], v41);
                v28 = *(ptr_u *)local_b0;
                v29 = *(uint64_u *)&local_b0[8];
                v39 = v28->f0x0_64;
                v40 = v28->f0x8_64;
            }
        }
        v28->f0x0_64 = v39 + 1;
        v42 = (v35 + (v34 + (v33 + (v32 + (v31 + (v30 + v29 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v43 = (v37 + 0xaeb265043c16cb05 + v42) & v40;
        v44 = (void *)v28 + v43 * 24;
        v45 = v44 + 16;
        v46 = *(uint64_u *)v45;
        if (v46 != -2) {
            v47 = (void *)v28 + 16;
            v48 = v43;
            do {
                v48 = (v48 + 1) & v40;
                v49 = v47 + v48 * 24;
            } while (*(uint64_u *)v49 != -2);
            v50 = *(uint64_u *)(v44 + 24);
            if (v50 != v43) {
                v51 = v50;
                do {
                    v52 = v47 + v51 * 24;
                    v51 = *(uint64_u *)v52;
                } while (v51 != v43);
                *(uint64_u *)v49 = v46;
                *(uint64_u *)(v49 + 8) = v50;
                v53 = v44 + 32;
                v54 = *(ptr_u *)v53;
                *(ptr_u *)(v49 + 16) = v54;
                if (v54 != NULL) {
                    v54->f0x8_32 = (v54->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)v52 = v48;
                if (v45 == v27) {
                    v55 = 0xffffffffffffffff;
                    a1 = *(ptr_u *)&local_b0[16];
                    v25 = *(uint64_u *)&local_b0[24];
                    *(uint64_u *)v45 = v55;
                    goto L_b25;
                }
                v56 = *(ptr_u *)v36;
                v48 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v49 = v46;
                *(uint64_u *)(v49 + 8) = v43;
                v53 = v44 + 32;
                v57 = *(ptr_u *)v53;
                *(ptr_u *)(v49 + 16) = v57;
                if (v57 != NULL) {
                    v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
                }
                if (v45 == v27) {
                    a1 = *(ptr_u *)&local_b0[16];
                    v25 = *(uint64_u *)&local_b0[24];
                    *(uint64_u *)v45 = v48;
                    goto L_b25;
                }
                v56 = *(ptr_u *)v36;
            }
            if (v56 != NULL) {
                v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140a86af0(v53);
            *(uint64_u *)v53 = *(uint64_u *)v36;
            a1 = *(ptr_u *)&local_b0[16];
            v25 = *(uint64_u *)&local_b0[24];
            *(uint64_u *)v45 = v48;
        } else {
            *(uint64_u *)v45 = 0xffffffffffffffff;
            a1 = *(ptr_u *)&local_b0[16];
            v25 = *(uint64_u *)&local_b0[24];
            v58 = *(ptr_u *)v36;
            *(ptr_u *)(v44 + 32) = v58;
            if (v58 != NULL) {
                v58->f0x8_32 = (v58->f0x8_32 + 1) & 0x8fffffff;
            }
        }
    L_b25:
        *(uint64_u *)(v44 + 24) = v43;
        sub_140a86af0(v36);
        *(uint64_u *)v27 = 0xfffffffffffffffe;
    continue_b26:
        v25 = v25 + 1;
    } while (v25 <= *(uint64_u *)&local_b0[40]);
    v59 = *(ptr_u *)&g_14abcc310;
    VCALL(v59, 12)(v59, *(uint64_u *)a1);
    v11 = *(ptr_u *)local_b0;
    *(ptr_u *)a1 = v11;
    return;
}

void sub_140dca690(struct s_140dca690_0 *a1, struct s_140dca690_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_140dca690_32 *v3, *v6;
    uint64_t v4, v8;
    struct s_140dca690_33 *v5;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 >> 5 == v2), 0)) {
        return;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    v3 = (struct s_140dca690_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v4 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = 27;
    v5 = (struct s_140dca690_33 *)a2->f0x20_64;
    if (v5 != NULL) {
        sub_140dc94d0(a1, v5->f0x30_64, 1);
    }
    v6 = (struct s_140dca690_32 *)a1->f0x18_64;
    v7 = a2->f0x18_32;
    sub_140dc9260((void *)v6 + 56, (void *)v6 + 56, v6->f0x40_64 + 1);
    *(uint64_u *)(v6->f0x38_64 + (v6->f0x40_64 << 3) - 8) = v7 - 1;
    if (v7 != 0) {
        v8 = 0;
        do {
            sub_140dc94d0(a1, *(uint64_u *)(*(uint64_u *)((void *)a2 + (v8 << 3) + 72) + 48), (uint32_t)(v8 + 3));
            v8 = v8 + 1;
        } while (v7 != v8);
    }
    sub_140dc93a0(a1, v4); return;
}

void sub_140dca780(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v31, v32, v33, v34, v38, v40, v45;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v36, *v37, *v39, *v41, *v42, *v46, *v53;
    struct s_140dca780_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint32_t v30, v35, v44, v49, v52;
    struct s_140dca780_36 *v43;
    struct s_140dca780_37 *v47;
    struct s_140dca780_38 *v48;
    struct s_140dca780_34 *v50;
    struct s_140dca780_35 *v51;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1402bffe0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 1)) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 341;
    v11 = (struct s_140dca780_32 *)VCALL(v10, 14)(v10, a2, (v1 << 4) | 0x10, &local_7c);
    *(ptr_u *)local_90 = v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 64;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(v16 - 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 - 32) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 - 16) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 64;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    *(ptr_u *)&local_90[8] = a2;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + (v26 << 4);
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b29;
        v29 = (void *)(v27 + 24);
        v30 = *(uint32_u *)(*(uint64_u *)v29 + 28);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v31 = 8;
            sub_140dca780(local_90, *(uint64_u *)&local_90[8], v31);
            v11 = *(ptr_u *)local_90;
        } else {
            v32 = v11->f0x8_64;
            if (v11->f0x0_64 * 5 > (v32 << 2) + 4) {
                v33 = (v32 + 1) << 1;
                sub_140dca780(local_90, *(uint64_u *)&local_90[8], v33);
                v11 = *(ptr_u *)local_90;
            }
        }
        v34 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v35 = v30 & (uint32_t)v34;
        v36 = (void *)v11 + ((uint64_t)v35 << 4);
        v37 = v36 + 16;
        v38 = *(uint64_u *)v37;
        if (__builtin_expect(!!(v38 != -2), 0)) {
            v39 = (void *)v11 + 16;
            v40 = v35;
            do {
                v40 = (v40 + 1) & v34;
                v41 = v39 + (v40 << 4);
            } while (*(uint64_u *)v41 != -2);
            v42 = v36 + 24;
            v43 = *(ptr_u *)v42;
            v44 = (uint32_t)v34 & v43->f0x1c_32;
            if (v44 != v35) {
                v45 = v44;
                do {
                    v46 = v39 + (v45 << 4);
                    v45 = *(uint64_u *)v46;
                } while (v45 != v35);
                *(uint64_u *)v41 = v38;
                if (v43 != NULL) {
                    v43->f0x18_32 = v43->f0x18_32 + 1;
                }
                *(ptr_u *)(v41 + 8) = v43;
                *(uint64_u *)v46 = v40;
                v47 = *(ptr_u *)v29;
                if (v47 != NULL) {
                    v47->f0x18_32 = v47->f0x18_32 + 1;
                }
                v48 = *(ptr_u *)v42;
                if (v48 == NULL) {
                    v40 = 0xffffffffffffffff;
                    goto L_b38;
                }
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
                v40 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v41 = v38;
                v43->f0x18_32 = v43->f0x18_32 + 1;
                *(ptr_u *)(v41 + 8) = v43;
                v47 = *(ptr_u *)v29;
                if (v47 != NULL) {
                    v47->f0x18_32 = v47->f0x18_32 + 1;
                }
                v48 = *(ptr_u *)v42;
                if (v48 == NULL) goto L_b38;
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
            }
            if (__builtin_expect(!!(v49 == 1), 0)) {
                sub_140d0a190(v48, v38);
                v47 = *(ptr_u *)v29;
                v38 = __clobbered_rdx;
            }
        L_b38:
            *(ptr_u *)v42 = v47;
            *(uint64_u *)v37 = v40;
        } else {
            *(uint64_u *)v37 = 0xffffffffffffffff;
            v50 = *(ptr_u *)v29;
            if (v50 != NULL) {
                v50->f0x18_32 = v50->f0x18_32 + 1;
            }
            *(ptr_u *)(v36 + 24) = v50;
        }
        v51 = *(ptr_u *)v29;
        if (__builtin_expect(!!(v51 != NULL), 0)) {
            v52 = v51->f0x18_32;
            v51->f0x18_32 = v52 - 1;
            if (v52 == 1) {
                sub_140d0a190(v51, v38);
            }
        }
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b29:
        v26 = v26 + 1;
    } while (v26 <= v25);
    v53 = *(ptr_u *)&g_14abcc310;
    VCALL(v53, 12)(v53, *(uint64_u *)a1);
    *(ptr_u *)a1 = v11;
    return;
}
