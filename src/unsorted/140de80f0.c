#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de80f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140437110.h"
#include "unsorted/14076f860.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/140de83e0.h"
#include "unsorted/141276650.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14523f870.h"
#include "unsorted/145402560.h"

int32_t sub_140de80f0(struct s_140de80f0_0 *a1)
{
    sub_140de8290(a1);
    sub_140de81c0(a1);
    sub_140de8130(a1);
    a1->f0x848_32 = 0;
    a1->f0x540_32 = 0;
    return 0;
}

void sub_140de8130(struct s_140de8130_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    int32_t v4;

    v1 = a1->f0x128_32;
    v2 = v1;
    while (v2 != 0) {
        a1->f0x128_32 = v2 - 1;
        v3 = a1->f0x124_32;
        v4 = v3 == 3 ? 0 : v3 + 1;
        a1->f0x124_32 = v4;
        sub_140de8190((void *)a1 + (int64_t)v4 * 72);
        v5 = a1->f0x128_32;
        v2 = v5;
    }
    return;
}

void sub_140de8190(struct s_145402560_0 *a1)
{
    sub_145402560(a1);
    sub_145402560((void *)a1 + 24);
    sub_145402560((void *)a1 + 48); return;
}

void sub_140de81c0(struct s_140de81c0_0 *a1)
{
    int32_t v1;
    struct s_140de81c0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v8, v9;
    struct class_1462e6510 *v6;
    struct s_140de81c0_33 *v7;

    v1 = a1->f0x1bc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x1bc_32 = 0;
        return;
    }
    v2 = (void *)a1 + 304;
    v3 = (int64_t)v1 * 9 + (int64_t)v1 * 18 + v1;
    for (;;) {
        v4 = v2->f0x8_32;
        if (__builtin_expect(!!(v4 != -1), 0)) {
            sub_141276940(v4);
        }
        sub_140de83e0(a1->f0xb48_64, v2);
        v5 = v2->f0x14_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct class_1462e6510 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        sub_140de83b0(v6);
        if (v3 == 28) break;
        v2 = (void *)v2 + 28;
        v3 = v3 - 28;
    }
    a1->f0x1bc_32 = 0;
    return;
}

void sub_140de8290(struct s_140de8290_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v9;
    struct s_140de8290_33 *v4;
    uint32_t v5, v7, v8;
    struct s_140de8290_34 *v6;
    struct s_140de83c0_0 *v10;
    struct s_140de8290_35 *v11;

    v1 = a1->f0x2b0_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = sub_1450e1520(*(uint32_u *)(a1->f0xb48_64 + 156));
    if (v2 == 0) {
        a1->f0x2b0_32 = 0;
        return;
    }
    v3 = (void *)a1 + 464;
    for (;;) {
        v4 = *(ptr_u *)sub_140a1bb10(v2 + 88, *(uint64_u *)(v3 - 16), *(uint64_u *)(v3 - 8), 1);
        if (v4 == NULL) goto continue_140de8382;
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) goto continue_140de8382;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_140de8382;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_140de8382;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_140de8382;
        v10 = (struct s_140de83c0_0 *)sub_14523f870(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
        if (v10 == NULL) goto continue_140de8382;
        v11 = (struct s_140de8290_35 *)sub_140de83c0(v10);
        if (v11 != NULL) {
            sub_144f39f60(v11->f0x1fe8_64, *(uint32_u *)v3, 1);
        }
    continue_140de8382:
        if ((uint64_t)v3 + 8 != (uint64_t)a1 + (int64_t)v1 * 24 + 448) {
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    a1->f0x2b0_32 = 0;
    return;
}

void sub_140de83b0(struct class_1462e6510 *a1)
{
    if (a1 != NULL) {
        class_14633e180__vf79_off1(a1); return;
    }
    return;
}

uint64_t sub_140de83c0(struct s_140de83c0_0 *a1)
{
    struct s_140de83c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140de83c0_32 *)a1->f0x340_64;
        if (v1 != NULL) {
            return sub_144f39fd0(v1->f0x9c_32);
        }
    }
    return 0;
}
