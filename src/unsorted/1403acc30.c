#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403acc30.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080400.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140132370.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403ac810.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1408afd00.h"
#include "unsorted/141551060.h"
#include "unsorted/141b880e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1403acc30(void *a1, uint64_t a2, struct s_1403acc30_2 *a3, uint8_t a4)
{
    uint64_t rdi;
    uint128_t v1;
    uint32_t v2;
    struct s_1403acc30_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = *(uint128_t *)a1;
        rdi = (uint32_t)a2;
        local_38 = *(uint128_t *)((void *)a3 + 112);
        local_28 = v1;
        if ((uint8_t)sub_1403ad040(&local_28, &local_38) == 0) {
            return 0;
        }
        a2 = rdi;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (a3->f0x30_8 != 3) {
        return v2;
    }
    v3 = (struct s_1403acc30_32 *)sub_144fc04a0((uint32_t)a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v2;
    }
    if ((uint8_t)sub_14062e540(v3->f0x40_64, v3->f0x50_64, a3) == 0) {
        return v2;
    }
    return 0;
}

int32_t sub_1403accb0(uint32_t a1, uint32_t a2)
{
    struct s_1403accb0_32 *v1;
    uint64_t v2, v8, v9, v11, v12;
    uint32_t v3, v5, v6, v7, v10, v14, v15;
    void *v4, *v13;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = sub_144fdf3e0(a1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    if (*(uint32_u *)v2 == 0 && *(uint32_u *)(v2 + 4) == 0 && *(uint32_u *)(v2 + 8) == 0 && *(uint32_u *)(v2 + 12) == 0) {
        return 0;
    }
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x10_64;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1040 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1040;
    v9 = v6 >> 4;
    v10 = (v9 & 0xffffffffffffff00) | 1;
    v11 = v9 * 1040 + ((v6 & 0xf) << 6);
    if (v11 == v8) {
        return v10;
    }
    v12 = v11 + 16;
    do {
        v13 = v4 + v12;
        v14 = *(uint32_u *)v13;
        if (v14 != 0 && (*(uint32_u *)(v13 + 8) & a2) != 0 && !((*(uint32_u *)(v2 + ((uint64_t)(v14 >> 5) << 2)) >> (v14 & 0x1f)) & 1)) {
            return 0;
        }
        if (v6 == v5) {
            v15 = v5;
            goto continue_b20;
        }
        v15 = v6 + 1;
        for (;;) {
            if (v15 >= v5) {
                if (__builtin_expect(!!(v15 == v5), 1)) {
                    v15 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b20:
        v12 = (uint64_t)(v15 >> 4) * 1040 + ((v15 & 0xf) << 6) + 16;
        v6 = v15;
    } while (v12 != v8 + 16);
    return v10;
}

struct s_1403ace00_0 *sub_1403ace00(struct s_1403ace00_0 *a1)
{
    struct s_1403ad2a0_0 *v1;
    int64_t v2;
    struct s_14048ab40_0 *v3;
    struct s_1403ace00_32 *v4;
    uint32_t v5, v6, v7;
    uint64_t v8, v9, v10;
    bool v11;

    if ((int32_t)a1->f0xf0_32 > 0) {
        v1 = (void *)a1 + 16;
        v2 = 0;
        for (;;) {
            sub_1403ad2a0(v1);
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0xf0_32) break;
            v1 = (void *)v1 + 56;
        }
    }
    a1->f0xf0_32 = 0;
    v3 = (struct s_14048ab40_0 *)a1->f0xf8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14048aae0(v3);
        v4 = *(ptr_u *)&g_14a02df88;
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_8 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_1403acf50(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(sub_144e59150(a2) + 316);
    return;
}

int8_t sub_1403acf70(uint8_t a1)
{
    return (a1 & 4) == 0;
}

int8_t sub_1403acf80(uint32_t a1)
{
    struct s_1403acf80_35 *v1;
    struct s_1403acf80_36 *v2;
    struct s_1403acf80_33 *v3;
    struct s_1403acf80_34 *v4;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_14997837c != 1) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(a1) + 3657) & 1) != 0) {
        if ((uint8_t)sub_144e238f0(a1) == 0) {
            v1 = (struct s_1403acf80_35 *)sub_144da10f0(a1);
            if (v1 == NULL) {
                return 0;
            }
            v2 = (struct s_1403acf80_36 *)sub_144f3ea40(v1->f0x650_64, 221);
            if (v2 == NULL || v2->f0x760_32 - 1 >= 2) {
                return 0;
            }
        } else {
            v3 = (struct s_1403acf80_33 *)sub_144da6540(a1);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_1403acf80_34 *)v3->f0x10c0_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x6a8_8;
            if (v5 == 1) {
                if ((uint32_t)sub_141b880e0(v5, v4->f0x6ac_32) - 1 >= 2) {
                    return 0;
                }
            }
        }
    }
    sub_144da3570(local_18);
    v6 = sub_144da3550(*(uint64_u *)&local_18[8]);
    return (uint8_t)v6 ^ 1;
}

uint64_t sub_1403ad040(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, local_48);
    return sub_144fdf5f0(*(float_u *)&local_48[8] - *(float_u *)&local_38[8]);
}

uint64_t sub_1403ad0a0(struct s_1408b0940_1 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    struct s_1408b0940_2 *v1;
    uint64_t v2, v3, v10, v11, v12, v14;
    void *v4, *v7, *v15;
    uint8_t v5, v6;
    struct s_1403ad0a0_33 *v8, *v16;
    struct s_1403ad0a0_34 *v9;
    bool v13;

    v1 = (struct s_1408b0940_2 *)sub_144f20050(a2);
    v2 = a3;
    v3 = (v2 << 8) + (v2 << 3);
    v4 = (void *)g_1477af8b0 + v3;
    v5 = *(uint8_t *)v4;
    if (a4 == 0) {
        v6 = v5 & 0xfe;
    } else {
        v6 = v5 | 1;
    }
    *(uint8_t *)v4 = v6;
    v7 = (void *)g_1477af8a8 + v3;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        v9 = *(ptr_u *)&g_14a02df88;
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = v9->f0x20_64;
            v13 = v10 == v12;
            v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
            if (v10 == v12) {
                v9->f0x10_32 = v9->f0x10_32 + 1;
                v14 = v9->f0x28_64 + v11;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                v15 = (void *)v9->f0x0_64;
                if (v15 == NULL) break;
                v8 = v15 + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v8);
                }
                v8->f0x0_64 = 0xffffffffffffffff;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v8->f0x8_32 = 0;
                }
                v8->f0xc_64 = 0x1ffff0001ffff;
                v8->f0x14_32 = 0x1ffff;
                v8->f0x18_8 = v8->f0x18_8 & 0xfc;
                *(ptr_u *)v7 = v8;
                goto L_b13;
            }
            v10 = v13 ? v10 : v12;
        }
        __trap("bp");
    }
L_b13:
    sub_14062ea80(v8, 7);
    v16 = *(ptr_u *)v7;
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        return sub_1408b0940(v16, a1, v1, 0);
    }
    v16 = (struct s_1403ad0a0_33 *)sub_141551060();
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        *(ptr_u *)v7 = v16;
        return sub_1408b0940(v16, a1, v1, 0);
    }
    v16->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v16->f0x8_32 = 0;
    }
    v16->f0xc_64 = 0x1ffff0001ffff;
    v16->f0x14_32 = 0x1ffff;
    v16->f0x18_8 = v16->f0x18_8 & 0xfc;
    *(ptr_u *)v7 = v16;
    return sub_1408b0940(v16, a1, v1, 0);
}

void sub_1403ad2a0(struct s_1403ad2a0_0 *a1)
{
    struct s_1403ad2a0_32 *v1;

    v1 = (struct s_1403ad2a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0x35_8 == 1), 0)) {
            v1->f0x54_8 = v1->f0x54_8 - 1;
            a1->f0x35_8 = 0;
        }
    }
    a1->f0x0_32 = 0;
    a1->f0x36_8 = 0;
    *(v256_u *)((void *)a1 + 21) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    return;
}
