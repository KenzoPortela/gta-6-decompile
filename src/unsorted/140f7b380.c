#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f7b380.h"
#include "unsorted/140001000.h"
#include "unsorted/140034db0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140283c10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140821290.h"
#include "unsorted/140c2e430.h"
#include "unsorted/140c348e0.h"
#include "unsorted/140f18530.h"
#include "unsorted/140f7b860.h"
#include "unsorted/141147e20.h"
#include "unsorted/141b75e60.h"
#include "unsorted/141ff7650.h"
#include "unsorted/141ff7690.h"
#include "unsorted/141ff7740.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144faf080.h"
#include "unsorted/1451b7e20.h"
#include "unsorted/14522c450.h"

void sub_140f7b380(struct s_140f7b380_0 *a1, uint8_t a2)
{
    if ((a1->f0x7fc_8 & 0x40) == 0) {
        sub_140f7b390(a1, a2); return;
    }
    return;
}

uint128_t sub_140f7b390(struct s_140f7b390_0 *a1, uint8_t a2)
{
    struct s_140c2e720_0 *v1;

    v1 = (struct s_140c2e720_0 *)a1->f0x788_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_140c2e720(v1, 0);
    }
    sub_140f7b3f0(a1);
    sub_140f7b560(a1, a2);
    return sub_140f7b3d0(a1);
}

uint128_t sub_140f7b3d0(void *a1)
{
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x2ffff00000000;
    return u128(0x2ffff00000000, 0x0);
}

int8_t sub_140f7b3f0(struct s_140f7b3f0_0 *a1)
{
    void *v1, *v12, *v13;
    struct s_140f7b3f0_32 *v2;
    uint32_t v3, v6, v10, v11;
    uint8_t v4, v5, v8;
    uint64_t v7;
    struct s_140f7b3f0_33 *v9;

    v1 = (void *)a1->f0x7a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1,   &v1);
        a1->f0x7a8_64 = 0;
    }
    v2 = (struct s_140f7b3f0_32 *)a1->f0x7a0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x30_32;
        v2->f0x30_32 = v3 - 1;
        if (__builtin_expect(!!(v3 == 1), 0)) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2,   &v1);
        }
        a1->f0x7a0_64 = 0;
    }
    v4 = a1->f0x804_8;
    v5 = v4;
    if ((v4 & 4) == 0) {
        return v5;
    }
    v6 = a1->f0x18_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = v5 & 0xfb;
        a1->f0x804_8 = v8;
        return v8;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        v8 = v5 & 0xfb;
        a1->f0x804_8 = v8;
        return v8;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
    if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
        v8 = v5 & 0xfb;
        a1->f0x804_8 = v8;
        return v8;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) == v11) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + (uint32_t)v7 * v9->f0x8_32;
            if (*(uint8_t *)(v13 + 48) == 3) {
                sub_140f7b860(sub_144f124c0(*(uint64_u *)(sub_144f12500(*(uint32_u *)(v13 + 156)) + 48), 0), 0, 1, 0.0, 0x3e087fcc, 0, 0, 0);
                v5 = a1->f0x804_8;
            }
        }
    }
    v8 = v5 & 0xfb;
    a1->f0x804_8 = v8;
    return v8;
}

void sub_140f7b560(struct s_140f7b560_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v6, v8, v20;
    uint64_t v2;
    struct s_140f7b560_33 *v3;
    struct s_140f7b560_32 *v4;
    struct s_141b75e60_0 *v7;
    bool v9;
    uint8_t v10, v15;
    struct s_141148800_0 *v11;
    struct s_140f7b560_34 *v12;
    struct s_140c2e720_0 *v13;
    struct s_1411487a0_0 *v14;
    struct s_141148570_0 *v16;
    struct s_140f18530_0 *v17;
    struct s_140817870_0 *v18;
    struct s_140f7b560_35 *v19;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140f7b560_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_141b75e60_0 *)a1->f0x5d0_64;
    if (v7 != NULL && (a1->f0x7fd_8 & 1) != 0) {
        sub_141b75e60(v7, 0.5f);
    }
    v8 = a1->f0x7fc_32;
    a1->f0x7fc_32 = v8 & 0xfffffeff;
    if (((uint8_t)v8 & 0x10) != 0) {
        sub_1430d05e0(a1);
    }
    v9 = v3 == NULL;
    if (((a2 ^ 1) | v9) != 0) {
        if (v9) {
            v10 = 0;
            goto L_b21;
        }
    } else {
        v11 = (struct s_141148800_0 *)sub_1451b7e20(v3->f0x9c_32);
        if (v11 != NULL) {
            sub_141148800(v11, a1);
        }
        if ((a1->f0x7d6_8 & 0x40) != 0) {
            v12 = (struct s_140f7b560_34 *)sub_144faf160(v3->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x1c0_32 = 0;
                v12->f0x18c_32 = 0;
                v12->f0xcc_8 = 0;
                v12->f0x48_32 = 0xbf800000;
            }
        }
        v13 = (struct s_140c2e720_0 *)a1->f0x788_64;
        if (v13 != NULL) {
            sub_140c2e720(v13, 0);
        }
    }
    v14 = (struct s_1411487a0_0 *)sub_14522c450(v3->f0x9c_32);
    if (v14 == NULL) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_1411487a0(v14, a1);
    }
L_b21:
    v15 = a1->f0x139_8;
    sub_1408130c0(a1, 0);
    if (a2 == 0) {
        if (*(uint64_u *)&g_147f0a490 != 0) {
            sub_141ff7650(a1);
        }
    } else {
        sub_141148330(a1, 0);
        v16 = *(ptr_u *)&g_147f0a490;
        if (v16 != NULL) {
            sub_141148530(v16, a1);
        }
    }
    a1->f0x7ec_64 = 0;
    a1->f0x7cc_64 = *(uint64_u *)&g_147f0a480;
    a1->f0x7d4_32 = *(uint32_u *)&g_147f0a488;
    a1->f0x7fc_32 = 0;
    v17 = (struct s_140f18530_0 *)a1->f0x790_64;
    if (v17 != NULL) {
        sub_140f18530(v17);
    }
    a1->f0x7e8_32 = 0x3f800000;
    a1->f0x7d8_64 = 0x3f84b36d3ca3d70a;
    a1->f0x804_8 = a1->f0x804_8 & 0xfe;
    a1->f0x7c0_64 = 0;
    v18 = (struct s_140817870_0 *)a1->f0x798_64;
    if (v18 != NULL) {
        sub_140817870(v18);
        sub_140817870((void *)v18 + 56);
        sub_141ff7690((void *)v18 + 112);
        sub_140817ef0((void *)v18 + 136);
    }
    a1->f0x800_32 = 0;
    a1->f0x7f8_32 = 0;
    a1->f0x708_32 = 0;
    a1->f0x70c_64 = 0x3f800000;
    a1->f0x714_32 = 0x3f800000;
    a1->f0x730_32 = 0;
    a1->f0x734_8 = 0;
    *(uint128_u *)((void *)a1 + 1816) = 0;
    v19 = (struct s_140f7b560_35 *)a1->f0x728_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x30_32;
        v19->f0x30_32 = v20 - 1;
        if (v20 == 1) {
            sub_144e3f350(v19);
            sub_144d9c130(v19);
        }
        a1->f0x728_64 = 0;
    }
    a1->f0x804_8 = a1->f0x804_8 & 0xef;
    sub_1430d06b0((void *)a1 + 320, v15 & a2, v10);
    sub_140f7b3f0(a1);
    sub_141ff7740(a1, 0);
    sub_140c34a20(a1); return;
}
