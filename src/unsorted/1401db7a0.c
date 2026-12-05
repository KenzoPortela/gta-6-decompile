#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008a30.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140137420.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1411db490.h"
#include "unsorted/14186e1d0.h"
#include "unsorted/1418d5260.h"
#include "unsorted/141f79b60.h"
#include "unsorted/142018760.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fab310.h"
#include "unsorted/145099bb0.h"
#include "unsorted/145099c80.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145220e10.h"
#include "unsorted/14523b600.h"
#include "unsorted/1452459f0.h"
#include "unsorted/145245a00.h"
#include "unsorted/1452d5db0.h"
#include "unsorted/145355850.h"
#include "unsorted/1454be170.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bd7790.h"

int8_t sub_1401db7a0(void)
{
    sub_144fab4b0(16);
    sub_1401db7d0();
    sub_144da28d0(16);
    return 1;
}

void sub_1401db7d0(void)
{
    struct s_145099c80_0 *v1;

    sub_1401dc000();
    sub_1401db940();
    v1 = (struct s_145099c80_0 *)sub_14523b600();
    if (v1 != NULL) {
        sub_145099c80(v1);
    }
    sub_1401db810();
    sub_1401db830();
    sub_145099bb0();
    sub_1401db890(); return;
}

void sub_1401db810(void)
{
    sub_1401dbb60();
    sub_1401dbca0();
    sub_1401dbde0();
    sub_1401dba20(); return;
}

void sub_1401db830(void)
{
    struct s_1401db830_33 *v1;
    int32_t v2, v3;
    void *v4;
    uint32_t v5, v6;

    v1 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12) * 24 + 528);
    v2 = *(uint32_u *)&g_14908f6f4;
    v3 = v1->f0x5c4_32;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        v4 = (void *)v1->f0x5c8_64;
        v5 = v2;
        for (;;) {
            v6 = v5 + 1;
            *(uint128_u *)(v4 + ((uint64_t)v5 << 5)) = 0;
            if ((uint32_t)v3 == v6) break;
            v5 = v6;
        }
    }
    return;
}

void sub_1401db890(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1401db890_33 *v5;

    *(v256_u *)&g_14909a3d4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909a3c8 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_145220e10() == 0) {
        v1 = *(uint32_u *)&g_14909ead4;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14909ead8;
            v3 = 0;
            do {
                v4 = v3 + 0x28c0;
                *(uint32_u *)(*(uint64_u *)(v2 + v3) + 436) = 1;
                v3 = v4;
            } while ((uint64_t)v1 * 0x28c0 != v3);
        }
        *(uint32_u *)&g_14909ead4 = 0;
    } else {
        sub_1454be170();
        sub_142018760();
    }
    v5 = *(ptr_u *)&g_14909a410;
    sub_141f79b60(v5);
    if (v5->f0x90_64 != 0) {
        sub_144e8abd0((void *)v5 + 144);
    }
    v5->f0x90_64 = 0;
    return;
}

void sub_1401db940(void)
{
    uint64_t v1;
    float v2, v3, v6, v7;
    struct s_1401db940_32 *v4;
    uint128_t v5, v8;

    sub_144ec8b40();
    v1 = sub_145245a00(sub_1452459f0());
    v2 = *(float_u *)&g_14ab4a338;
    v3 = *(float_u *)&g_14ab4a334;
    *(uint8_t *)&g_14765050d = *(uint8_t *)v1 ^ 1;
    v4 = *(ptr_u *)&g_1468b6cf8;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(v3));
    v6 = v4->f0x0_f32;
    *(float_u *)&g_1468b6ce4 = v6;
    v7 = f32_max_x86(v4->f0x4_f32, v6);
    *(float_u *)&g_1468b6ce8 = v7;
    if (!(v3 >= 0.0f)) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        *(float_u *)&g_1468b6ce4 = v3;
        v8 = (uint128_t)as_u32(v3);
    }
    if (!(as_f32((uint32_t)v5) >= 0.0f)) {
        v5 = (uint128_t)as_u32(v7);
    } else {
        *(uint32_u *)&g_1468b6ce8 = v5;
    }
    *(uint32_u *)&g_147650504 = (uint32_t)sub_1401dba00(v8);
    *(uint32_u *)&g_147650508 = (uint32_t)sub_1401dba00(v5);
    return;
}

float sub_1401dba00(float a1)
{
    return (*(float_u *)&g_1468b6cdc + 1.0f) * a1;
}

uint64_t sub_1401dba20(void)
{
    uint8_t v1;
    bool v2;
    uint64_t v3, v8, v10, v14, v15;
    void *v4, *v9;
    uint32_t v5, v6, v7, v13, v17, v18;
    struct s_1401dba20_33 *v11;
    v256_t v12;
    struct s_1401dba20_32 *v16;

    v1 = *(uint8_t *)&g_148d45550;
    v2 = v1 == 0;
    *(uint8_t *)&g_148d45550 = v2 ? 1 : v1;
    v3 = v2 ? 0 : (uint64_t)v1;
    v4 = *(ptr_u *)&g_148d45510;
    v5 = *(uint32_u *)&g_148d4550c;
    if ((uint8_t)-v1 != 0) {
        v6 = v5;
    } else {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = *(uint32_u *)&g_148d4551c + v5;
            if (v7 > *(uint32_u *)&g_148d45518) {
                sub_145bd7a40(&g_148d45518, v7);
            }
            v3 = (uint64_t)*(uint32_u *)&g_148d4551c * 88 + *(uint64_u *)&g_148d45520;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b17;
                v10 = (uint64_t)v4 + 16 + v8;
                v11 = *(ptr_u *)(v10 - 8);
                *(uint128_u *)v9 = *(uint128_u *)(v10 - 16);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                *(uint32_u *)(v9 + 80) = *(uint32_u *)(v10 + 64);
                v12 = *(v256_u *)v10;
                *(v256_u *)(v9 + 48) = *(v256_u *)(v10 + 32);
                *(v256_u *)(v9 + 16) = v12;
            continue_b17:
                v8 = v8 + 88;
            } while ((uint64_t)v5 * 88 != v8);
            *(uint32_u *)&g_148d4551c = *(uint32_u *)&g_148d4551c + v5;
            v13 = *(uint32_u *)&g_148d4550c;
            v4 = *(ptr_u *)&g_148d45510;
        } else {
            v13 = 0;
        }
        *(uint8_t *)&g_148d45550 = 0;
        v6 = v13;
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        *(uint32_u *)&g_148d4550c = 0;
        return v3;
    }
    v14 = v6;
    v15 = 0;
    v3 = v14;
    for (;;) {
        v16 = *(ptr_u *)(v4 + v15 + 8);
        if (v16 != NULL) {
            v17 = v16->f0x8_32;
            v16->f0x8_32 = v17 - 1;
            if (v17 == 1) {
                v3 = VCALL(v16, 1)(v16);
                v18 = v16->f0xc_32;
                v16->f0xc_32 = v18 - 1;
                if (v18 == 1) {
                    v3 = VCALL(v16, 2)(v16);
                }
            }
        }
        v15 = v15 + 88;
        if (v14 * 88 == v15) break;
    }
    *(uint32_u *)&g_148d4550c = 0;
    return v3;
}

uint64_t sub_1401dbb60(void)
{
    uint8_t v1;
    bool v2;
    void *v3, *v4, *v10;
    uint32_t v5, v6, v7, v12, v16, v17;
    uint64_t v8, v9, v13, v14;
    struct s_1401dbb60_33 *v11;
    struct s_1401dbb60_32 *v15;

    v1 = *(uint8_t *)&g_148d44dd0;
    v2 = v1 == 0;
    *(uint8_t *)&g_148d44dd0 = v2 ? 1 : v1;
    v3 = (void *)(v2 ? 0 : (uint64_t)v1);
    v4 = *(ptr_u *)&g_148d44d90;
    v5 = *(uint32_u *)&g_148d44d8c;
    if (__builtin_expect(!!((uint8_t)-v1 != 0), 1)) {
        v6 = v5;
    } else {
        if (v5 != 0) {
            v7 = *(uint32_u *)&g_148d44d9c + v5;
            if (__builtin_expect(!!(v7 > *(uint32_u *)&g_148d44d98), 0)) {
                sub_1411db520(&g_148d44d98, v7);
            }
            v8 = (uint64_t)*(uint32_u *)&g_148d44d9c * 3856 + *(uint64_u *)&g_148d44da0;
            v9 = 0;
            do {
                v3 = (void *)(v8 + v9);
                if (v3 == NULL) goto continue_b15;
                v10 = v4 + 16 + v9;
                v11 = *(ptr_u *)(v10 - 8);
                *(uint128_u *)v3 = *(uint128_u *)(v10 - 16);
                if (v11 != NULL) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                v3 = (void *)memcpy(v3 + 16, v10, 3840);
            continue_b15:
                v9 = v9 + 3856;
            } while ((uint64_t)v5 * 3856 != v9);
            *(uint32_u *)&g_148d44d9c = *(uint32_u *)&g_148d44d9c + v5;
            v12 = *(uint32_u *)&g_148d44d8c;
            v4 = *(ptr_u *)&g_148d44d90;
        } else {
            v12 = 0;
        }
        *(uint8_t *)&g_148d44dd0 = 0;
        v6 = v12;
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        *(uint32_u *)&g_148d44d8c = 0;
        return (uint64_t)v3;
    }
    v13 = v6;
    v14 = 0;
    v3 = (void *)v13;
    do {
        v15 = *(ptr_u *)(v4 + v14 + 8);
        if (v15 == NULL) goto continue_b7;
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 != 1) goto continue_b7;
        v3 = (void *)VCALL(v15, 1)(v15);
        v17 = v15->f0xc_32;
        v15->f0xc_32 = v17 - 1;
        if (v17 == 1) {
            v3 = (void *)VCALL(v15, 2)(v15);
        }
    continue_b7:
        v14 = v14 + 3856;
    } while (v13 * 3856 != v14);
    *(uint32_u *)&g_148d44d8c = 0;
    return (uint64_t)v3;
}

uint64_t sub_1401dbca0(void)
{
    uint8_t v1;
    bool v2;
    void *v3, *v4, *v10;
    int32_t v5, v6, v7, v12, v16, v17;
    uint64_t v8, v9, v13, v14;
    struct s_1401dbca0_33 *v11;
    struct s_1401dbca0_32 *v15;

    v1 = *(uint8_t *)&g_148d45050;
    v2 = v1 == 0;
    *(uint8_t *)&g_148d45050 = v2 ? 1 : v1;
    v3 = (void *)(v2 ? 0 : (uint64_t)v1);
    v4 = *(ptr_u *)&g_148d45010;
    v5 = *(uint32_u *)&g_148d4500c;
    if (__builtin_expect(!!((uint8_t)-v1 != 0), 1)) {
        v6 = v5;
    } else {
        if (v5 != 0) {
            v7 = *(uint32_u *)&g_148d4501c + v5;
            if (v7 > *(uint32_u *)&g_148d45018) {
                sub_1418d52f0(&g_148d45018, v7);
            }
            v8 = (uint64_t)*(uint32_u *)&g_148d4501c * 4064 + *(uint64_u *)&g_148d45020;
            v9 = 0;
            do {
                v3 = (void *)(v8 + v9);
                if (v3 == NULL) goto continue_b16;
                v10 = v4 + 16 + v9;
                v11 = *(ptr_u *)(v10 - 8);
                *(uint128_u *)v3 = *(uint128_u *)(v10 - 16);
                if (v11 != NULL) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                v3 = (void *)memcpy(v3 + 16, v10, 4048);
            continue_b16:
                v9 = v9 + 4064;
            } while ((uint64_t)v5 * 4064 != v9);
            *(uint32_u *)&g_148d4501c = *(uint32_u *)&g_148d4501c + v5;
            v12 = *(uint32_u *)&g_148d4500c;
            v4 = *(ptr_u *)&g_148d45010;
        } else {
            v12 = 0;
        }
        *(uint8_t *)&g_148d45050 = 0;
        v6 = v12;
    }
    if (v6 == 0) {
        *(uint32_u *)&g_148d4500c = 0;
        return (uint64_t)v3;
    }
    v13 = v6;
    v14 = 0;
    v3 = (void *)v13;
    for (;;) {
        v15 = *(ptr_u *)(v4 + v14 + 8);
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                v3 = (void *)VCALL(v15, 1)(v15);
                v17 = v15->f0xc_32;
                v15->f0xc_32 = v17 - 1;
                if (v17 == 1) {
                    v3 = (void *)VCALL(v15, 2)(v15);
                }
            }
        }
        v14 = v14 + 4064;
        if (v13 * 4064 == v14) break;
    }
    *(uint32_u *)&g_148d4500c = 0;
    return (uint64_t)v3;
}

uint64_t sub_1401dbde0(void)
{
    uint8_t v1;
    bool v2;
    void *v3, *v4, *v10;
    int32_t v5, v6, v7, v12, v16, v17;
    uint64_t v8, v9, v13, v14;
    struct s_1401dbde0_33 *v11;
    struct s_1401dbde0_32 *v15;

    v1 = *(uint8_t *)&g_148d452d0;
    v2 = v1 == 0;
    *(uint8_t *)&g_148d452d0 = v2 ? 1 : v1;
    v3 = (void *)(v2 ? 0 : (uint64_t)v1);
    v4 = *(ptr_u *)&g_148d45290;
    v5 = *(uint32_u *)&g_148d4528c;
    if (__builtin_expect(!!((uint8_t)-v1 != 0), 1)) {
        v6 = v5;
    } else {
        if (v5 != 0) {
            v7 = *(uint32_u *)&g_148d4529c + v5;
            if (v7 > *(uint32_u *)&g_148d45298) {
                sub_14186e4c0(&g_148d45298, v7);
            }
            v8 = (uint64_t)*(uint32_u *)&g_148d4529c * 152 + *(uint64_u *)&g_148d452a0;
            v9 = 0;
            do {
                v3 = (void *)(v8 + v9);
                if (v3 == NULL) goto continue_b16;
                v10 = v4 + 16 + v9;
                v11 = *(ptr_u *)(v10 - 8);
                *(uint128_u *)v3 = *(uint128_u *)(v10 - 16);
                if (v11 != NULL) {
                    v11->f0x8_32 = v11->f0x8_32 + 1;
                }
                v3 = (void *)memcpy(v3 + 16, v10, 136);
            continue_b16:
                v9 = v9 + 152;
            } while ((uint64_t)v5 * 152 != v9);
            *(uint32_u *)&g_148d4529c = *(uint32_u *)&g_148d4529c + v5;
            v12 = *(uint32_u *)&g_148d4528c;
            v4 = *(ptr_u *)&g_148d45290;
        } else {
            v12 = 0;
        }
        *(uint8_t *)&g_148d452d0 = 0;
        v6 = v12;
    }
    if (v6 == 0) {
        *(uint32_u *)&g_148d4528c = 0;
        return (uint64_t)v3;
    }
    v13 = v6;
    v14 = 0;
    v3 = (void *)v13;
    for (;;) {
        v15 = *(ptr_u *)(v4 + v14 + 8);
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                v3 = (void *)VCALL(v15, 1)(v15);
                v17 = v15->f0xc_32;
                v15->f0xc_32 = v17 - 1;
                if (v17 == 1) {
                    v3 = (void *)VCALL(v15, 2)(v15);
                }
            }
        }
        v14 = v14 + 152;
        if (v13 * 152 == v14) break;
    }
    *(uint32_u *)&g_148d4528c = 0;
    return (uint64_t)v3;
}

int32_t sub_1401dbf20(struct s_1401dbf20_0 *a1, int32_t a2)
{
    uint64_t rbp;
    struct s_1401dbf20_32 *v1;
    int32_t v2;
    uint64_t v3, v6, v7;
    uint128_t v4, v5;
    float v8;
    uint8_t local_88[48];

    v1 = (struct s_1401dbf20_32 *)VCALL(a1, 38)(a1);
    v2 = v1->f0x1c_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   a1->f0xac0_64,   &v4,   &v5);
        *(v256_u *)&local_88[16] = concat256_128(v4, v5);
        v6 = 74;
        v7 = 0;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        do {
            if (((((uint8_t)(*(uint8_t *)(v1->f0x48_64 + v6) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) & 0xf) == 0) | (a2 > 2)) != 0) goto continue_b5;
            *(uint128_t *)local_88 = trunc128_256(*(v256_u *)&local_88[16]);
            v8 = as_f32((uint32_t)sub_1452d5db0(a1, (uint32_t)v7, (uint8_t)a2, local_88));
            if (v8 != 0.0f) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b5:
            v7 = v7 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v7 < (uint64_t)v2);
            v6 = v6 + 96;
        } while ((uint64_t)v2 != v7);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1401dc000(void)
{
    uint64_t v1, v3, v6, v8, v11, v14, v17;
    uint32_t v2, v5, v7, v10, v13, v16;
    uint8_t v4, v9, v12, v15, v18;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 0), 0)) {
        v5 = *(uint32_u *)&g_14a94e16c;
    } else {
        v5 = 0x3f800000;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if (__builtin_expect(!!((v4 & 6) != 0), 1)) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    memcpy(&g_148767770, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840, 1840);
    sub_145355850(&g_148767770, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148767e88;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148767770, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint32_u *)v1;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v1;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    memcpy(&g_148767ea0, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v8) * 1840, 1840);
    sub_145355850(&g_148767ea0, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_1487685b8;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148767ea0, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint32_u *)v1;
    if (((uint8_t)v10 & 6) != 0) {
        v11 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(uint32_u *)v1;
        } else {
            v12 = v10;
        }
        if ((v12 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    memcpy(&g_1487685d0, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840, 1840);
    sub_145355850(&g_1487685d0, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148768ce8;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_1487685d0, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint32_u *)v1;
    if (((uint8_t)v13 & 6) != 0) {
        v14 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint32_u *)v1;
        } else {
            v15 = v13;
        }
        if ((v15 & 0x20) == 0) {
            v14 = 88;
        } else {
            v14 = 92;
        }
    }
    memcpy(&g_148768d00, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v14) * 1840, 1840);
    sub_145355850(&g_148768d00, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148769418;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148768d00, local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint32_u *)v1;
    if (((uint8_t)v16 & 6) != 0) {
        v17 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = *(uint32_u *)v1;
        } else {
            v18 = v16;
        }
        if ((v18 & 0x20) == 0) {
            v17 = 88;
        } else {
            v17 = 92;
        }
    }
    memcpy(&g_148769430, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v17) * 1840, 1840);
    sub_145355850(&g_148769430, 1);
    *(uint128_t *)local_58 = *(uint128_u *)&g_148769b48;
    *(uint32_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[20] = v5;
    sub_1451d1b40(&g_148769430, local_58);
    return;
}
