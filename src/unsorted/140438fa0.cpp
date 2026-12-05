#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007340.h"
#include "unsorted/140018d40.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14079c080.h"
#include "unsorted/140a35d40.h"
#include "unsorted/140a36880.h"
#include "unsorted/1416287d0.h"
#include "unsorted/141868520.h"
#include "unsorted/142962a80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f476f0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526f740.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145973140.h"

int32_t class_14665a4f0::vf29()
{
    struct s_140438fa0_32 *v1;
    uint64_t v2, v3;
    struct s_1452dfd90_0 *v4;
    struct s_140438fa0_34 *v5;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_140438fa0_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3677;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    sub_1404390b0(v1->f0x9c_32, this->f0xd0_32);
    sub_1404393b0(this, v1);
    v3 = this->f0x9f8_64;
    if (__builtin_expect(!!(!((v3 >> 43) & 1) && this->f0x578_32 - 1 < 2), 0)) {
        sub_1416287d0(((struct s_140a51a00_0 *)(((char *)((void *)this)) + 1360)));
        v3 = this->f0x9f8_64;
    }
    this->f0x9f8_64 = v3 & 0xfefff7fbff7fdedf;
    sub_140439100(this);
    if (__builtin_expect(!!(this->f0x358_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)this->f0x358_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1452dfd90(v4, ((char *)((void *)this)) + 856);
        }
        this->f0x358_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if ((this->f0x9f6_8 & 1) != 0) {
        v5 = (struct s_140438fa0_34 *)sub_145311f50(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x10_8 = v5->f0x10_8 | 2;
        }
    }
    sub_144ecf9b0();
    return 0;
}

void sub_1404390b0(uint32_t a1, uint32_t a2)
{
    sub_140439150(((struct class_146302ea0 *)(sub_144eda820(a1))), 1, (a2 & 0x1fc0000) == 0x200000 ? (uint32_t)8 : 1, 5.0f, 1);
    return;
}

void sub_140439100(struct class_14665a4f0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x740_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40(((char *)((void *)a1)) + 1856, 0);
    }
    a1->f0x9fd_8 = a1->f0x9fd_8 & 0xdf;
    return;
}

void sub_140439150(struct s_140439150_0 *a1, uint8_t a2, int32_t a3, float a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v7, v10, v12, v13, v14, v15, v16, v18, v19;
    int64_t v2;
    uint64_t v3, v11, v17;
    uint16_t v6, v8;
    void *v9;
    uint32_t local_4c;

    if (a3 == 0) {
        sub_144f61e80(&local_4c);
        v1 = local_4c;
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_145973140(a1, v1);
            v2 = 0;
            goto L_b8;
        }
        if (__builtin_expect(!!(!(0.0f > a4)), 0)) {
            v3 = (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        } else {
            v3 = 0xffffffff;
        }
        sub_1429634a0(a1, v1, v3);
    } else {
        if (a2 == 0) {
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 116) = 0;
            v2 = (uint32_t)a3;
            goto L_b8;
        }
        if (!(0.0f > a4)) {
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 116) = (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        } else {
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a3 << 2) + 116) = 0xffffffff;
        }
    }
    v4 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    if (__builtin_expect(!!(a5 == 0), 0)) {
        v5 = ~v4;
        v6 = (uint16_t)v5 & a1->f0x70_16;
    } else {
        v6 = (uint16_t)v4 | a1->f0x70_16;
    }
    a1->f0x70_16 = v6;
    goto L_b17;
L_b8:
    if ((uint8_t)sub_144f476f0(a1, v2) == 0) {
        a1->f0x70_16 = a1->f0x70_16 & (uint16_t)rol32(0xfffffffe, (uint8_t)a3 & 0x1f);
    }
L_b17:
    a1->f0xc8_64 = 0;
    v7 = a1->f0xb8_32;
    v8 = a1->f0x70_16;
    v9 = (void *)a1->f0xc0_64;
    v10 = v7 << 4;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 116);
        if (v11 == 0) {
            if (v10 == 0) {
                v15 = 0;
            } else {
                v15 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v15 >> 4) * 144 + (v15 & 0xf)))) break;
                    v16 = v15 + 1;
                    if (v10 == v16) {
                        v15 = v10;
                        break;
                    }
                    v15 = v16;
                }
            }
            v17 = (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 16;
            while (v17 != (uint64_t)(v7 & 0xfffffff) * 144 + 16) {
                v18 = *(uint32_u *)(((char *)(v9)) + v17 + 4);
                if (v15 == v10) {
                    v19 = v10;
                    goto continue_b40;
                }
                v19 = v15 + 1;
                for (;;) {
                    if (v19 >= v10) {
                        if (v19 == v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) goto continue_b40;
                    v19 = v19 + 1;
                }
                v19 = v10;
            continue_b40:
                v17 = (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16;
                v14 = v18 > v14 ? v18 : v14;
                v15 = v19;
            }
        }
        if (v14 > v12) {
            a1->f0xc8_32 = v14;
            v12 = v14;
        }
        if ((v8 & (uint16_t)((uint32_t)1 << ((uint8_t)v11 & 0x1f))) != 0 && v14 > v13) {
            a1->f0xcc_32 = v14;
            v13 = v14;
        }
        v11 = v11 + 1;
    } while (v11 != 16);
    return;
}

uint64_t sub_1404393b0(struct class_14665a4f0 *a1, struct s_1404393b0_1 *a2)
{
    uint32_t v1, v3, v10, v11, v12, v16;
    struct s_1404393b0_33 *v2;
    struct s_1404393b0_34 *v4;
    uint64_t v5, v14, v17;
    struct s_1404393b0_35 *v6;
    uint8_t v7, v8;
    struct s_1404393b0_36 *v9;
    struct s_1404393b0_37 *v13;
    bool v15;
    uint128_t v18;
    uint8_t local_98[104];

    v1 = a1->f0xd0_32;
    v2 = (struct s_1404393b0_33 *)sub_140439600(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    if (__builtin_expect(!!((((v1 & 0x1fc0000) != 0x500000) & (uint8_t)(uint64_t)v2) != 1), 0)) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x9c_32;
    v2 = (struct s_1404393b0_33 *)sub_14526f780(v3);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1404393b0_34 *)v2->f0x1880_64;
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = sub_145451d40(v3, 39);
    v6 = (struct s_1404393b0_35 *)v2->f0x1b80_64;
    if (__builtin_expect(!!(v6 == NULL || (v6->f0x18_8 & 1) == 0), 1)) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_140439910(((void *)(v4->f0x2e8_64)), v4->f0x2f0_16, ((struct s_1401d85a0_41 *)(v6)));
        v5 = (uint32_t)v5;
    }
    v8 = (uint8_t)v5 | v7;
    if (__builtin_expect(!!(v8 == 0 && (v4->f0x2a096_8 & 8) == 0), 0)) {
        return (v5 & 0xffffffffffffff00) | v8;
    }
    sub_140439660(a1, ((struct s_140439660_1 *)(((char *)((void *)v2)) + 6576)));
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v2->f0x1938_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v2)) + 6464)), ((struct s_140792d60_1 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))));
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x100000), 0)) {
        v11 = 500;
        v12 = 0;
    } else {
        v13 = (struct s_1404393b0_37 *)sub_145311de0(((struct s_1401774e0_36 *)(a1)));
        sub_14079c3e0(v13->f0x10_32, v13->f0x48_32);
        if (__builtin_expect(!!(3.0f > a1->f0xd8_f32), 0)) {
            v14 = a1->f0x9f8_64 & 0x20000000000000;
            if (__builtin_expect(!!((v7 | (uint8_t)(v14 >> 53)) != 0), 0)) {
                v11 = v14 >> 53 != 0 ? (uint32_t)500 : 100;
                v12 = (uint32_t)(v14 >> 52) ^ 2;
            } else {
                v15 = v2->f0x1be8_64 != 0;
                v11 = v15 ? (uint32_t)100 : 500;
                v12 = v15;
            }
        } else {
            v11 = 500;
            v12 = 0;
        }
    }
    v16 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = sub_144e3f250(v11 + v2->f0x1a08_32, v16 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)));
    if ((uint8_t)v17 == 0) {
        v2 = (struct s_1404393b0_33 *)v17;
    } else {
        *(uint128_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[96] = 0;
        v2 = (struct s_1404393b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1404396f0)(((char *)((void *)v2)) + 6304, v12, local_98,   &v18);
        *(uint128_u *)(((char *)((void *)a1)) + 2584) = v_eq32x4(v18, v18);
    }
    return (uint64_t)v2;
}

int8_t sub_140439600(struct s_140439600_0 *a1, uint32_t a2)
{
    struct s_140439600_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140439600_32 *)sub_14526f740(a1);
    if (v1 == NULL || (v1->f0x37_8 & 0x10) == 0) {
        v2 = sub_14526f780(a1->f0x9c_32);
        if (v2 != 0) {
            v2 = sub_1404cbce0(((struct s_1404cbce0_0 *)(v2 + 4256)));
            if ((uint32_t)v2 == 0) {
                return 0;
            }
        }
        v3 = (int32_t)(a2 << 7) >> 25;
        return (v3 != 9) & (v3 != 15);
    }
    return 0;
}

void sub_140439660(struct class_14665a4f0 *a1, struct s_140439660_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_140439660_32 *v5;
    struct s_140439660_33 *v6;

    v1 = a2->f0x1c_32;
    v2 = v1 | 0x18008;
    a2->f0x1c_32 = v2;
    if ((a1->f0x9f6_8 & 1) != 0) {
        v3 = v2;
    } else {
        v4 = v1 | 0x38008;
        a2->f0x1c_32 = v4;
        v3 = v4;
    }
    v5 = (struct s_140439660_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140a36780(sub_140a394a0(v5->f0x9c_32), 4) != 0), 0)) {
        a2->f0x1c_32 = v3 | 4;
    }
    v6 = (struct s_140439660_33 *)sub_14526f740(v5);
    if (v6 != NULL) {
        a2->f0x14_32 = v6->f0x48_32;
        a2->f0x18_32 = v6->f0x54_32;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 32) = *(uint128_u *)(((char *)((void *)a1)) + 2584);
    return;
}

uint64_t sub_1404396f0(struct s_1404396f0_0 *a1, uint32_t a2, struct s_1404396f0_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v12;
    uint64_t v2, v7, v9, v13, v14, v15;
    struct s_1404396f0_32 *v3;
    void *v6, *v11;

    v1 = a1->f0x98_32;
    if (v1 == 0x1ffff) {
        v2 = a3->f0x60_64;
        if (v2 != 0) {
            return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = a3->f0x60_64;
        if (v2 != 0) {
            return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = a3->f0x60_64;
        if (v2 != 0) {
            return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v2 = a3->f0x60_64;
        if (v2 != 0) {
            return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        return v2;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = a2 != 2 ? a2 : 2 - ((uint32_t)a1->f0x172_8 & 1);
    if (__builtin_expect(!!(v8 == 2), 0)) {
        a1->f0x172_8 = 1;
        v9 = (uint64_t)v6 + v7 + 156;
        v10 = *(uint32_u *)v9;
        if ((uint8_t)sub_1404399a0(v10) != 0) {
            v2 = a3->f0x60_64;
            if (v2 != 0) {
                return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            }
            return v2;
        }
        sub_141868520(v10);
        if ((uint8_t)sub_1404399f0(*(uint32_u *)v9) == 0) {
            v2 = a3->f0x60_64;
            if (v2 != 0) {
                return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            }
            return v2;
        }
        v11 = ((char *)((void *)a1)) + 48;
        if (v11 == a3) {
            v12 = 1;
            goto L_b14;
        }
        v13 = a1->f0x90_64;
        if (v13 != 0) {
            ((fn_t)v13)(v11);
        }
        v14 = a3->f0x58_64;
        v12 = 1;
    } else {
        if ((uint8_t)sub_1404398a0(*(uint32_u *)(((char *)(v6)) + v7 + 156)) == 0) {
            v2 = a3->f0x60_64;
            if (v2 != 0) {
                return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            }
            return v2;
        }
        v11 = ((char *)((void *)a1)) + 48;
        if (v11 == a3) {
            v12 = v8;
            goto L_b14;
        }
        v15 = a1->f0x90_64;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            ((fn_t)v15)(v11);
        }
        v14 = a3->f0x58_64;
        v12 = v8;
    }
    if (__builtin_expect(!!(v14 != 0), 0)) {
        ((fn_t)v14)(v11, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x80_64 = a3->f0x50_64;
    a1->f0x88_64 = v14;
    a1->f0x90_64 = a3->f0x60_64;
L_b14:
    a1->f0x16c_32 = v12;
    a1->f0x171_8 = 1;
    v2 = a3->f0x60_64;
    if (v2 != 0) {
        return ((fn_t)v2)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v2;
}

int32_t sub_1404398a0(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149af5740)));
    if (__builtin_expect(!!((uint8_t)sub_1405b90e0(a1) == 0), 0)) {
        v1 = *(uint32_u *)&g_149af5764;
        if (v1 != *(uint32_u *)&g_149af5760) {
            v2 = (uint64_t)v1 * 0x27f0;
            *(uint32_u *)&g_149af5764 = v1 + 1;
            *(uint32_u *)(g_149af5770 + v2) = a1;
            sub_1405b7db0(((struct s_1405b7c30_0 *)(((char *)((void *)&g_149af5780)) + v2)));
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
    return v3;
}

int8_t sub_140439910(void *a1, uint16_t a2, struct s_140439910_2 *a3)
{
    uint64_t v1, v2, v3, v4, v8, v9;
    uint8_t v5, v7, v11;
    void *v6, *v10;

    v1 = a3->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 0;
        }
        if (a2 == 0) {
            return 0;
        }
        v3 = a2;
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = ((char *)(a1)) + v4;
            v7 = (*(uint32_u *)(((char *)(v6)) + 52) != 0) & (*(uint64_u *)(((char *)(v6)) + 16) == v2);
            v5 = v7;
            if (v7 != 0) break;
            if ((uint64_t)((uint32_t)(v3 * 5) << 4) - 80 == v4) break;
            v4 = v4 + 80;
        }
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v8 = a2;
            v9 = 0;
            v5 = v8;
            for (;;) {
                v10 = ((char *)(a1)) + v9;
                v11 = (*(uint32_u *)(((char *)(v10)) + 52) != 0) & (*(uint64_u *)(((char *)(v10)) + 8) == v1);
                v5 = v11;
                if (v11 != 0) {
                    return v5;
                }
                if ((uint64_t)((uint32_t)(v8 * 5) << 4) - 80 == v9) {
                    return v5;
                }
                v9 = v9 + 80;
            }
        }
        v5 = 0;
    }
    return v5;
}

int8_t sub_1404399a0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_149b95374;
    v2 = (uint64_t)v1 * 0x27f0;
    v3 = v2 + (uint64_t)&g_149b95380;
    if (v1 == 0) {
        v4 = (uint64_t)&g_149b95380;
    } else {
        v4 = (uint64_t)&g_149b95380;
        do {
            if (*(uint32_u *)v4 == a1) {
                return v4 != v3;
            }
            v4 = v4 + 0x27f0;
            v2 = v2 - 0x27f0;
        } while (v2 != 0);
        v4 = v3;
    }
    return v4 != v3;
}

int32_t sub_1404399f0(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149af5740)));
    if ((uint8_t)sub_1405b90e0(a1) == 0) {
        v1 = *(uint32_u *)&g_149b95374;
        if (v1 != *(uint32_u *)&g_149b95370) {
            v2 = (uint64_t)v1 * 0x27f0;
            *(uint32_u *)&g_149b95374 = v1 + 1;
            *(uint32_u *)(g_149b95380 + v2) = a1;
            sub_1405b7db0(((struct s_1405b7c30_0 *)(((char *)((void *)&g_149b95390)) + v2)));
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
    return v3;
}
