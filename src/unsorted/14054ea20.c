#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054ea20.h"
#include "unsorted/140007980.h"
#include "unsorted/140118100.h"
#include "unsorted/140188d30.h"
#include "unsorted/14054e680.h"
#include "unsorted/1416a9910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"
#include "unsorted/1452fe040.h"

void sub_14054ea20(struct s_14054ea20_0 *a1)
{
    struct s_1416a9910_0 *v1;
    struct s_14054ea20_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    sub_1452fe040(a1);
    if (__builtin_expect(!!(a1->f0xc_32 != 0x1ffff), 0)) {
        v1 = (struct s_1416a9910_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            sub_1416a9910(v1);
            sub_144d9c130(v1);
        }
    }
    sub_14054eb30(a1);
    v2 = *(ptr_u *)&g_1498d79a8;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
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
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, a1); return;
    }
    return;
}

void sub_14054eb30(struct s_14054eb30_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_14054ebe0(a1->f0x38_16);
    a1->f0xec_32 = 0;
    v1 = a1->f0xf0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    v2 = a1->f0xe0_64;
    a1->f0xdc_32 = 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v3 = a1->f0xd0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    sub_145224170(a1->f0xb8_64); return;
}

int16_t sub_14054ebe0(uint16_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)a1 << 1) + (uint64_t)g_1498e1e94;
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    *(uint8_t *)&g_1498dfe6c = 1;
    return a1;
}
