#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9f130.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400546e0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140204900.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1407fe850.h"
#include "unsorted/144f998c0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452ef740.h"
#include "unsorted/1454639c0.h"

void class_1463de210__vf16(void)
{
    sub_1454639c0();
    sub_140a9f150(*(uint64_u *)&g_14875b5a0);
    sub_140a9f210(); return;
}

void sub_140a9f150(struct s_140a9f150_0 *a1)
{
    uint32_t v1, v3, v6, v7;
    void *v2, *v8;
    uint64_t v4;
    struct s_140a9f150_32 *v5;

    if (__builtin_expect(!!(a1->f0x568_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    if ((*(uint32_u *)(v2 + 120) & 0xfffffffe) != 4) {
        return;
    }
    v3 = *(uint32_u *)(v2 + 108);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_1452ef740(v8 + (uint32_t)v4 * v5->f0x8_32, *(uint64_u *)&g_1498e6418 | *(uint64_u *)&g_1498e6410); return;
        }
    }
    return;
}

void sub_140a9f210(void)
{
    struct s_140a9f210_32 *v1;
    uint32_t v2, v4, v6, v8, v9;
    struct s_140a9f210_33 *v3;
    struct s_140a9f210_34 *v5;
    struct s_140a9f210_35 *v7;
    void *v10, *v11;
    struct s_140a9f210_36 *v12;

    if (__builtin_expect(!!(*(uint32_u *)*(uint64_u *)&g_14a02d000 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    sub_1452ef740(v1, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a9f210_33 *)sub_144f99da0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        do {
            if (v3->f0x30_8 == 3) {
                sub_1452ef740(v3, 0);
            }
            v3 = (struct s_140a9f210_33 *)sub_144f99dc0(v3->f0x9c_32);
        } while (v3 != NULL);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_140a9f210_34 *)sub_145226dc0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x660_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10 + v8 * v7->f0x8_32;
    sub_1452ef740(v11, 0);
    v12 = (struct s_140a9f210_36 *)sub_144f99da0(*(uint32_u *)(v11 + 156));
    if (v12 == NULL) {
        return;
    }
    do {
        if (v12->f0x30_8 == 3) {
            sub_1452ef740(v12, 0);
        }
        v12 = (struct s_140a9f210_36 *)sub_144f99dc0(v12->f0x9c_32);
    } while (v12 != NULL);
    return;
}
