#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140557b60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140188d30.h"
#include "unsorted/140305ad0.h"
#include "unsorted/140305b90.h"
#include "unsorted/14068a4d0.h"
#include "unsorted/140844220.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1418b4060.h"
#include "unsorted/141f9de20.h"
#include "unsorted/14206a330.h"
#include "unsorted/142718fd0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97bf0.h"
#include "unsorted/14529f910.h"

int8_t sub_140557b60(struct s_140557b60_0 *a1)
{
    struct s_140557b60_32 *v1, *v8, *v10;
    struct s_140557b60_33 *v2;
    uint64_t v3, v9;
    struct s_140557b60_34 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    v1 = (struct s_140557b60_32 *)sub_140557c80((void *)a1 + 32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_140557b60_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        v2->f0x28_8 = v2->f0x28_8 & 0x7f;
    }
    a1->f0x1a8_32 = a1->f0x1a8_32 - 1;
    sub_140557cd0(a1, v1, __noarg);
    v3 = v1->f0x70_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    }
    v4 = *(ptr_u *)&g_1490996a0;
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = (struct s_140557b60_32 *)v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)(uint64_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
        v10 = (struct s_140557b60_32 *)v4->f0x20_64;
        v11 = v8 == v10;
        v4->f0x20_64 = v11 ? (((uint64_t)v8 & 0xffffffff00000000) | v9) + 0x100000000 : (uint64_t)v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v1);
    }
    return v1 != NULL;
}

void *sub_140557c80(struct s_140557c80_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    void *v6;
    bool v8;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0x1f;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        if (v5 != v3) {
            if ((int32_t)(v5 - v3) < 0) {
                v6 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v7 = a1->f0x4_32;
            v8 = v1 == v7;
            a1->f0x4_32 = v8 ? v5 : v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v6 = *(ptr_u *)((void *)a1 + (v2 << 3) + 136);
                *(uint32_u *)v4 = v1 + 32;
                break;
            }
            v1 = v9;
        }
    }
    return v6;
}

void sub_140557cd0(struct s_140557e60_0 *a1, struct s_140557cd0_1 *a2, uint64_t a3)
{
    struct s_140557cd0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140557cd0_32 *)a2->f0x0_64;
    v2 = (void *)sub_140557d40(a1, v1, (a3 & 0xffffffffffffff00) | a2->f0x8_8, a2->f0x9_8);
    v3 = a2->f0x60_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(((uint64_t)a2 + 31) & 0xfffffffffffffff0, v2);
    }
    if (v2 == v1) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void *sub_140557d40(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1 + 768;
    sub_140004b40(v1);
    v2 = (void *)sub_140557e60(a1, a2, a3, a4);
    sub_144d9dab0(v1);
    return v2;
}

struct class_146209880 *sub_140557da0(struct class_146209880 *a1, uint32_t a2)
{
    struct s_140557da0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    bool v6;

    sub_140557e50(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = *(ptr_u *)&g_14ab5d008;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    *(uint8_t *)v3 = *(uint8_t *)v3 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
    v4 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v4;
        v5 = v1->f0x20_64;
        v6 = v4 == v5;
        v1->f0x20_64 = v6 ? ((v4 & 0xffffffff00000000) | v2) + 0x100000000 : v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_140557e50(struct class_146209880 *a1)
{
    class_146209880__dtor(a1); return;
}

uint64_t sub_140557e60(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v13, v15, v22;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v14, *v16, *v21, *v23;
    uint32_t v6, v20;
    struct s_140557e60_32 *v11;
    uint8_t v12;
    bool v17;
    struct s_140557e60_33 *v18;
    struct s_140557e60_34 *v19;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[12];
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x8_64;
    local_44 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_1418b4060(a2, v2, &local_44);
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    local_59 = a4;
    sub_14068a4d0(a2, v2, local_58);
    local_48 = 7;
    v4 = VCALL(a2, 96)(a2, v2, &local_48);
    v5 = v2 + 156;
    if ((uint8_t)sub_141f9de20(*(uint32_u *)v5) != 0) {
        sub_140847b60(a1, a2, *(uint32_u *)&local_58[4]);
    }
    v6 = a2->f0x10_32;
    v7 = (void *)a1->f0xbf0_64;
    if (v7 != NULL) {
        sub_142718fd0(v7, v2, a2);
    }
    v8 = (void *)a1->f0xbf8_64;
    if (v8 != NULL) {
        sub_142718fd0(v8, v2, a2);
    }
    v9 = (void *)a1->f0xc00_64;
    if (v9 != NULL) {
        sub_142718fd0(v9, v2, a2);
    }
    v10 = (void *)a1->f0xc08_64;
    local_5a = a3;
    if (v10 != NULL) {
        sub_142718fd0(v10, v2, a2);
    }
    v11 = (struct s_140557e60_32 *)sub_14206a330(*(uint32_u *)v5, v6);
    if (v11 == NULL) {
        v12 = 0;
    } else if (v11->f0x4_32 == 0) {
        v12 = 0;
    } else {
        v13 = 0;
        v12 = 0;
        do {
            v14 = *(ptr_u *)(v11->f0x8_64 + (v13 << 3));
            v15 = VCALL(v14, 1)(v14, a2);
            v13 = v13 + 1;
            v12 = v12 | ((uint32_t)v15 != 7);
        } while (v13 < v11->f0x4_32);
    }
    if ((((uint8_t)v4 | v12) & 1) != 0) {
        return 0;
    }
    v16 = (void *)a1 + 768;
    sub_140004b40(v16);
    v17 = a1->f0x2fc_32 != 16;
    sub_144d9dab0(v16);
    if ((v17 | local_59) == 0) {
        return 0;
    }
    v18 = (struct s_140557e60_33 *)sub_140dbd340(a1, local_4c, local_58, a2, 1);
    if (v18 == NULL) {
        return 0;
    }
    v18->f0x20_8 = (v18->f0x20_8 & 0xfe) + local_5a;
    v19 = (struct s_140557e60_34 *)sub_14206a330(*(uint32_u *)v5, v6);
    if (v19 != NULL) {
        v20 = v19->f0x4_32;
        if (v20 != 0) {
            v21 = (void *)v19->f0x8_64;
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v21 + v22);
                VCALL(v23, 2)(v23, a2);
                v22 = v22 + 8;
            } while ((uint64_t)v20 << 3 != v22);
        }
    }
    sub_144f97c90(a1);
    return (uint64_t)v18;
}
