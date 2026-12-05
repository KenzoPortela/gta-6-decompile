#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061b410.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140063c30.h"
#include "unsorted/140088aa0.h"
#include "unsorted/14016a500.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1413dba20.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/14523a860.h"
#include "unsorted/145347f80.h"
#include "unsorted/1453f82d0.h"

void sub_14061b410(struct s_14061b410_0 *a1)
{
    void *v1, *v5;
    uint64_t v2;
    float v3;
    uint32_t v4, v6, v7;
    struct s_14061b410_33 *v8;
    struct s_14061b410_34 *v9;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 48) != 3), 1)) {
        return;
    }
    v2 = sub_14061b570(v1);
    v3 = a1->f0x44_f32;
    if ((uint8_t)v2 != 0) {
        v3 = as_f32((uint32_t)v_select32x4(insert128(0x3f333333, (uint32_t)-(int32_t)(0.7f < *(float_u *)&g_14ab46204), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v3)));
    }
    if (__builtin_expect(!!(v3 >= 0.1f), 0)) {
        if (__builtin_expect(!!(a1->f0x154_32 != 3), 0)) {
            sub_14523a860(a1);
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x158_32 = v4;
        if (v3 >= 0.6f) {
            a1->f0x15c_32 = v4;
        }
        if (v3 >= 1.0f) {
            a1->f0x160_32 = v4;
        }
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = v1 + 156;
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!((uint8_t)sub_14061b5e0(v6) != 0), 0)) {
        sub_1413dba20(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0);
        v7 = *(uint32_u *)v5;
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v7) == 0), 1)) {
        v8 = *(ptr_u *)(sub_144e63d10(v7) + 2344);
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)(v8->f0xc_8 - 3) < 254) {
            return;
        }
    }
    v9 = (struct s_14061b410_34 *)sub_144f99da0(v7);
    while (v9 != NULL) {
        if (v9->f0x30_8 == 3) {
            sub_1453f82d0(v9, 1, 1, 1);
        }
        v9 = (struct s_14061b410_34 *)sub_144f99dc0(v9->f0x9c_32);
    }
    return;
}

uint64_t sub_14061b570(struct s_145347f80_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_145347f80(a1, 0) != 0), 0)) {
        return 0;
    }
    return sub_14061b590();
}

uint64_t sub_14061b590(void)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab46204) & v_fcmp_uge32x4(0x3f000000, (uint128_t)*(uint32_u *)&g_14ab49f70);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (*(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56) != 0xd281f7ac));
}

int8_t sub_14061b5e0(uint32_t a1)
{
    struct s_14061b5e0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14061b5e0_33 *v3;
    void *v6, *v7;
    struct s_14061b5e0_34 *v8;

    v1 = (struct s_14061b5e0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!((v1->f0x224_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v2 = v1->f0x984_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if ((uint8_t)(*(uint8_t *)(v7 + 250) - 9) > 2) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(a1) != 0) {
        return 0;
    }
    v8 = (struct s_14061b5e0_34 *)sub_144f80af0(*(uint32_u *)(v7 + 156));
    if (v8 != NULL && v8->f0x608_8 == 0) {
        if (0.2f > v8->f0x5b4_f32) {
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v7 + 32) + 1052) & 8) == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}
