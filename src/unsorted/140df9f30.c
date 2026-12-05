#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140df9f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057970.h"
#include "unsorted/140074070.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14042cc10.h"
#include "unsorted/1404dd080.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1406c9b00.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140770b10.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b268c0.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140d9c530.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/141417770.h"
#include "unsorted/141460120.h"
#include "unsorted/14149e500.h"
#include "unsorted/141a84900.h"
#include "unsorted/141f81e50.h"
#include "unsorted/142524630.h"
#include "unsorted/1438e9f30.h"
#include "unsorted/14420eed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74830.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144fa9440.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452da2d0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452f46d0.h"
#include "unsorted/14540f790.h"
#include "unsorted/1454164a0.h"
#include "unsorted/1454d3420.h"

void sub_140df9f30(struct s_140df9f30_0 *a1)
{
    void *v1, *v4;
    struct s_140dfa000_0 *v2;
    struct s_140dfa000_0 *v3;
    uint32_t v5;
    uint64_t v6;
    struct s_140dfa000_0 *v7;
    uint8_t local_78[32];
    uint8_t local_58[8];

    v1 = (void *)a1 + 5136;
    v2 = (struct s_140dfa000_0 *)sub_1452ce3c0(v1, 0);
    if (v2 != NULL) {
        sub_140dfa050(v2);
        sub_140dfa000(v2);
    }
    v3 = (struct s_140dfa000_0 *)sub_1452ce3c0(v1, 1);
    if (v3 != NULL) {
        sub_140dfa050(v3);
        sub_140dfa000(v3);
    }
    v4 = (void *)sub_140b26a60(a1->f0x1420_64, a1->f0x14c0_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    *(uint64_u *)local_58 = 7;
    VCALL(v4, 39)(v4, local_58);
    v5 = *(uint32_u *)&local_58[4];
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(local_78 + v6 + 40);
            sub_140dfa050(v7);
            sub_140dfa000(v7);
            v6 = v6 + 8;
        } while ((uint64_t)v5 << 3 != v6);
    }
    return;
}

void sub_140dfa000(struct s_140dfa000_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = a1->f0x1030_8;
    if (v1 != 0) {
        v2 = a1->f0x1028_32;
        v3 = a1->f0x1024_32;
        v4 = v1;
        do {
            v5 = v3 == 3 ? 0 : v3 + 1;
            v3 = v5;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0x1028_32 = v2 - v1;
        a1->f0x1024_32 = v5;
    }
    a1->f0x1030_8 = 0;
    return;
}

void sub_140dfa050(struct s_140dfa050_0 *a1)
{
    uint64_t v1, v2, v21;
    int32_t v3;
    void *v4, *v5, *v10, *v14;
    struct s_140dfa050_32 *v6;
    struct s_140dfa050_33 *v7;
    uint32_t v8, v9, v12, v13, v16, v17, v18, v19, v23;
    uint128_t v11, v15;
    struct s_140dfa050_34 *v20;
    struct s_140dfa050_35 *v22;

    if (a1->f0x1030_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 + a1->f0x1024_32;
        v3 = v2 + 1;
        v4 = (void *)a1 + 3296 + (int64_t)(int32_t)(v3 - ((v3 > -1 ? (uint32_t)v3 : (uint32_t)(v2 + 4)) & 0xfffffffc)) * 208;
        if ((uint8_t)sub_140dfa9c0(a1, v4) != 0) {
            sub_140dfa230(a1);
        }
        v5 = v4 + 8;
        sub_140dfa670(a1, *(uint64_u *)v5);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b17;
        if (v6->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(v6->f0x9c_32) != 0) goto continue_b17;
        }
        v7 = (struct s_140dfa050_33 *)sub_140770d60();
        if (v7 == NULL) {
            sub_140dfa1f0(a1, v6);
        } else {
            v8 = a1->f0x10_32;
            v9 = v7->f0x90_32;
            if (v9 != 0) {
                v10 = (void *)v7->f0x98_64;
                v11 = (uint8_t)v8 & 0x7f;
                v12 = v8 >> 7;
                for (;;) {
                    v13 = v12 & (v9 - 1);
                    v14 = v10 + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (v18 << 4)) == v8) {
                                if ((v18 | (v13 << 4)) == -1) goto break_b15;
                                goto L_b20;
                            }
                            v19 = (v17 - 1) & v17;
                            v17 = v19;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b15:
            if ((uint8_t)sub_1406d3bd0(v7->f0x138_32, v8) == 0) {
                sub_140dfa1f0(a1, v6);
                goto continue_b17;
            }
        L_b20:
            v20 = (struct s_140dfa050_34 *)a1->f0x28_64;
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v22 = (struct s_140dfa050_35 *)v20->f0x28_64;
                if (v22 == NULL) {
                    v21 = 0;
                } else {
                    v21 = v22->f0x20_32;
                }
            }
            sub_140dfad50(v6, v21);
        }
    continue_b17:
        v23 = (uint32_t)v1 + 1;
        sub_140dfad60(a1, v4);
        v1 = v23;
    } while (v23 < a1->f0x1030_8);
    return;
}

void sub_140dfa1f0(struct s_140dfac30_1 *a1, struct s_140dfa5c0_2 *a2)
{
    struct s_140dfa5c0_0 *v1;

    v1 = (struct s_140dfa5c0_0 *)sub_145073c10();
    sub_140dfa5c0(v1, a1, a2);
    sub_140dfac30(sub_144e74830(), a1, a2); return;
}

void sub_140dfa230(struct s_140dfa230_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = (uint32_t)sub_140dfab30(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x338_32;
        v2 = *(uint32_u *)((v3 < a1->f0x330_16 ? (uint64_t)v3 * 20 + a1->f0x328_64 : 0) + 12);
    }
    sub_140dfa360(a1, v2 - v1, 0xffffffff);
    v4 = a1->f0x338_32;
    if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 0)) {
        v5 = (int16_t)a1->f0x31a_16;
    } else {
        v5 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)v4 * 20 + 16);
    }
    sub_140dfb290(a1, v5 - v1, v4);
    sub_140dfa2e0(a1); return;
}

uint64_t sub_140dfa2e0(struct s_140dfa2e0_0 *a1)
{
    struct s_140dfa2e0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140dfa2e0_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_140dfa2e0_32 *)sub_144f40610(v2);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return   (uint64_t)v1;
    }
    v1 = (struct s_140dfa2e0_32 *)sub_140adfb80(v2);
    if (v1 != NULL) {
        if ((a1->f0x11cb_8 & 2) == 0) {
            v3 = 0;
        } else {
            v4 = a1->f0x338_32;
            v3 = *(uint32_u *)((v4 < a1->f0x330_16 ? (uint64_t)v4 * 20 + a1->f0x328_64 : 0) + 12);
        }
        return ((uint64_t (*)(FD_ANYARGS))sub_141419540)(v1, v3);
    }
    return   (uint64_t)v1;
}

void sub_140dfa360(struct s_140dfa360_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v7, v8;
    int32_t v2, v4;
    struct s_140dfa360_32 *v5;
    void *v6;
    uint64_t v9;

    if ((a1->f0x11cb_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0x338_32;
    v2 = a1->f0x11a0_32;
    v3 = (int32_t)a3 < 0 ? v1 : (a1->f0x330_16 > a3 ? a3 : v1);
    v4 = a2 < 0 ? 0 : (a2 < v2 ? a2 : v2);
    v5 = (struct s_140dfa360_32 *)sub_1450ab140(a1, v3, 0);
    if (v5 != NULL) {
        v6 = (void *)a1->f0x348_64;
        if (v6 != NULL) {
            v7 = v5->f0x20_32;
            v8 = v4 - *(uint32_u *)(a1->f0x328_64 + (uint64_t)v3 * 20 + 12);
            v9 = sub_1401ec990(a1);
            VCALL(v6, 2)(v6, v9, v7, v8);
        }
    }
    *(uint32_u *)(a1->f0x328_64 + (uint64_t)v3 * 20 + 12) = v4;
    if (v4 >= 1) {
        if (__builtin_expect(!!(a1->f0x1058_8 == 5), 0)) {
            a1->f0x1058_8 = 0;
        }
    }
    return;
}

int8_t sub_140dfa440(void *a1, struct s_1454164a0_2 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_140dfa440_33 *v2;
    struct s_144fa9440_0 *v3;

    v1 = a1 - 8;
    v2 = *(ptr_u *)(*(uint64_u *)v1 + 16);
    v3 = (struct s_144fa9440_0 *)sub_140dfa990(v2->f0x60_32, v2->f0x68_64, a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fa9440(v3, *(uint64_u *)v1) != 0) {
            sub_140dfa4a0(a1 - 16, a3, a4);
            return 1;
        }
    }
    return 0;
}

void sub_140dfa4a0(struct s_140dfa4a0_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v15;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v16;
    int32_t v13;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = a1->f0x160_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x170_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_140dfa546;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20;
                    v13 = a3 + *(uint32_u *)v12;
                    *(uint32_u *)v12 = ~(v13 >> 31) & v13;
                    return;
                continue_140dfa546:
                    v14 = (v9 - 1) & v9;
                    v9 = v14;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    local_34 = a2;
    sub_140dfb8d0((void *)a1 + 352, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] != 1) {
        return;
    }
    v15 = *(uint32_u *)&local_30[12];
    v16 = (uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v15 & 0xf) << 3);
    *(uint32_u *)(v16 + 16) = a2;
    *(uint32_u *)(v16 + 20) = ~(a3 >> 31) & a3;
    return;
}

uint64_t sub_140dfa5c0(struct s_140dfa5c0_0 *a1, void *a2, struct s_140dfa5c0_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_140dfa5c0_32 *v3;
    uint32_t v4;
    struct s_1452e2b10_0 *v5;
    uint8_t local_28[10];
    uint64_t local_18;

    v1 = a3->f0x30_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 == 3 && a1->f0x928_64 == (uint64_t)a3) || (v1 == 2 && a1->f0x2a0_64 == (uint64_t)a3)), 0)) {
        v3 = *(ptr_u *)&g_14abbe940;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_28 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        local_18 = (uint64_t)a3;
        *(uint16_u *)&local_28[8] = (uint16_t)sub_1450caf90(a3, &local_18);
        v2 = sub_14420eed0((void *)a1 + 2064, local_28);
        v5 = (struct s_1452e2b10_0 *)local_18;
        if (v5 != NULL) {
            v2 = sub_1452e2b10(v5, *(uint16_u *)&local_28[8]);
        }
    }
    return v2;
}

void sub_140dfa670(struct s_140dfa670_0 *a1, struct s_1412e22f0_0 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint8_t v2;
    uint32_t v4;

    v1 = (void *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v1, 41) != 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_1450e1330(v1, 95);
    }
    if ((uint8_t)sub_1450e1330(v1, 130) != 0) {
        v3 = (void *)a1->f0x348_64;
        if (v3 != NULL) {
            VCALL(v3, 11)(v3, 130);
        }
        a1->f0x11c9_8 = a1->f0x11c9_8 & 0x7f;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x11a0_32 >= 1), 0)) {
        if ((a1->f0x11cb_8 & 2) != 0) {
            v4 = a1->f0x338_32;
            if (*(int32_u *)((v4 < a1->f0x330_16 ? (uint64_t)v4 * 20 + a1->f0x328_64 : 0) + 12) >= 1) goto L_b6;
        }
        if ((uint8_t)sub_1450aafb0(a1, a2) == 0) {
            if ((uint8_t)sub_1412e22f0(a2) == 0) {
                if ((v2 | ((int32_t)sub_1452da2d0(a1, 0xffffffff) < 1)) == 0) {
                    sub_140dfb7f0(a1);
                    sub_140dfa7d0(a1); return;
                }
                a1->f0x1058_16 = 5;
                v5 = (void *)a1->f0x348_64;
                if (v5 != NULL) {
                    VCALL(v5, 11)(v5);
                    v6 = (void *)a1->f0x348_64;
                    if (v6 != NULL) {
                        VCALL(v6, 11)(v6);
                    }
                }
                if ((a1->f0x11ca_8 & 2) != 0 || a1->f0x11cd_8 != 0) {
                    a1->f0x1044_32 = 0;
                }
                sub_140dfa7d0(a1); return;
            }
        }
    }
L_b6:
    a1->f0x1058_8 = (uint8_t)sub_140dfa830(a1, a2);
    sub_140dfa7d0(a1); return;
}

void sub_140dfa7d0(struct s_140dfa7d0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    int64_t v2;
    float v3, v4;

    v1 = a1->f0x30c_32;
    v2 = v1 - a1->f0x11a4_32;
    a1->f0x11a4_32 = v1;
    v3 = (float)v2;
    v4 = v3 * 0.001f;
    if (__builtin_expect(!!(a1->f0x11ac_f32 > v4), 0)) {
        a1->f0x11a8_32 = insert128(xmm0, (uint32_t)-(int32_t)(v4 != 0.0f), 0, 32) & insert128(0x4479ffff, as_u32(999.99994f / v3), 0, 32);
    }
    return;
}

int32_t sub_140dfa830(struct s_140dfa830_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(a1->f0x28_64, 130) != 0), 0)) {
        v1 = (void *)a1->f0x348_64;
        if (v1 != NULL) {
            VCALL(v1, 11)(v1, 130);
        }
        if ((a1->f0x11ca_8 & 1) != 0) {
            v2 = 1;
        } else {
            v2 = 3;
        }
    } else {
        v2 = 3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140dfa8c0)(a1->f0x28_64,   &v3);
    sub_140dfa900(a1, (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v3) * 1000.0f) + a1->f0x30c_32);
    a1->f0x314_32 = a1->f0x310_32;
    return v2;
}

__regs_t sub_140dfa8c0(struct s_140dfa8c0_0 *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = a1->f0x28_64;
        if (rax != 0) {
            return __tailcall(sub_140dfa8f0());
        }
    }
    return __regs(  rax,   0);
}

void sub_140dfa8f0(void)
{
    sub_140004380(); return;
}

void sub_140dfa900(struct s_140dfa900_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140dfa900_32 *v2;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        v2 = (struct s_140dfa900_32 *)sub_1401ec990(a1);
        if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
            VCALL(v1, 4)(v1, v2, a2);
        }
    }
    a1->f0x310_32 = a2;
    return;
}

int8_t sub_140dfa950(void *a1, struct s_1454164a0_2 *a2, uint32_t a3)
{
    struct s_140dfa950_33 *v1;
    struct s_140dfa950_34 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(a1 - 8) + 16);
    v2 = (struct s_140dfa950_34 *)sub_140dfa990(v1->f0x60_32, v1->f0x68_64, a2);
    if (v2 != NULL) {
        v2->f0x68_32 = a3;
    }
    return v2 != NULL;
}

uint64_t sub_140dfa990(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    return sub_140dfa9a0(a1, a2, a3);
}

uint64_t sub_140dfa9a0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    return sub_140dfa9b0(a1, a2, a3);
}

uint64_t sub_140dfa9b0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    return sub_140c59a70(a1, a2, a3);
}

int32_t sub_140dfa9c0(struct s_140dfa9c0_0 *a1, struct s_140dfa9c0_1 *a2)
{
    struct s_140dfa9c0_34 *v1;
    struct s_140dfa9c0_35 *v2;
    struct s_140dfa9c0_36 *v3;
    struct s_140dfa9c0_37 *v4;
    uint32_t v5;
    uint64_t v6, v7, v10;
    struct s_140dfa9c0_38 *v8;
    struct s_14149e500_0 *v9;
    void *v11;

    if (__builtin_expect(!!(a1->f0x14_32 == *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 56)), 1)) {
        return 0;
    }
    v1 = (struct s_140dfa9c0_34 *)sub_1450ab140(a1, 0xffffffff, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140dfa9c0_35 *)a2->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((a2->f0xbf_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412e22f0(v2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 1)) {
        return 1;
    }
    v3 = (struct s_140dfa9c0_36 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140dfa9c0_37 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            v5 = v4->f0x9c_32;
            v6 = sub_14518cf10(v5);
            if (v6 != 0) {
                v7 = sub_144eb3780(v5);
                if (v7 != 0) {
                    v8 = (struct s_140dfa9c0_38 *)sub_141f81e50(v6 + 24, (uint32_t)sub_1450e1d80(v7 + 64, v2));
                    if (v8 != NULL && v8->f0x1c_8 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v9 = (struct s_14149e500_0 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v9 == NULL) {
        v10 = 1;
        return (v10 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 225) == 0) {
        v10 = 1;
    } else if ((uint8_t)sub_1450aafb0(a1, v2) == 0) {
        v10 = 1;
    } else {
        if ((int64_t)sub_14149e500(v9, v1->f0x20_32, 0) > 1) {
            return 0;
        }
        v10 = 0;
    }
    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 20) == 0) {
        v11 = (void *)v9 + 400;
        if ((uint8_t)sub_1401ea7d0(v11, v1->f0x20_32) != 0) {
            return 0;
        }
    }
    return (v10 & 0xffffffffffffff00) | 1;
}

int32_t sub_140dfab30(struct s_140dfab30_0 *a1)
{
    struct s_140dfab30_32 *v1;
    struct s_140dfab30_33 *v2;
    uint32_t v3, v4, v6, v7, v8;
    struct s_140dfab30_34 *v5;
    float v9, v10, v11, v12;

    v1 = (struct s_140dfab30_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140dfab30_33 *)v1->f0x28_64;
    }
    v3 = a1->f0x14_32;
    if (v3 == -1) {
        v4 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else if (v3 >= v2->f0x118_16) {
        v4 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else {
        v5 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)v3 << 3));
        if (v5 == NULL) {
            v4 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else {
            v6 = *(uint32_u *)(v5->f0x10_64 + 224);
            if (v6 != 0) {
                v4 = v6;
            } else {
                v4 = *(uint32_u *)(v2->f0x10_64 + 40);
            }
        }
    }
    if (__builtin_expect(!!(v4 != 4), 1)) {
        return 1;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v7 - a1->f0x104c_32;
    if (v8 > 999) {
        v9 = 0.0f;
    } else {
        v9 = (float)(int64_t)(uint64_t)v8 * 0.001f;
    }
    a1->f0x104c_32 = v7;
    v10 = v9 * *(float_u *)&g_147c23518;
    if ((a1->f0x11cb_8 & 2) != 0) {
        v11 = (float)*(int32_u *)(a1->f0x328_64 + (uint64_t)a1->f0x338_32 * 20 + 16);
    } else {
        v11 = (float)(int32_t)(int16_t)a1->f0x31a_16;
    }
    v12 = f32_max_x86(0.0f, a1->f0x1048_f32 - v10);
    a1->f0x1048_f32 = v12;
    return f32_to_i32_trunc(f32_round_floor(v11 + 0.5f - v12));
}

void sub_140dfac30(void *a1, struct s_140dfac30_1 *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if ((uint8_t)VCALL(a3, 1)(a3, 0x94821659)   == 0) {
        return;
    }
    v1 = (void *)a2->f0x348_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(VCALL(v1, 11)(v1)   == (uint64_t)a3), 0)) {
        if (sub_14520d610() == (uint64_t)a3) {
            v2 = (void *)a2->f0x340_64;
            if (v2 != NULL) {
                v3 = *(uint128_t *)(v2 + 64);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = rsqrtps(v6);
                v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                *(uint128_t *)(a1 + 736) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f80000000000000);
                v13 = *(uint128_t *)(v2 + 112);
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(a1 + 720) = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            }
        }
    }
    return;
}

void sub_140dfad50(struct s_140dfb810_1 *a1, uint32_t a2)
{
    sub_140dfb730(a1, a2); return;
}

void sub_140dfad60(struct s_140dfad60_0 *a1, struct s_140dfad60_1 *a2)
{
    struct s_140dfad60_32 *v1;
    struct s_140dfad60_33 *v2;
    struct s_140dfad60_34 *v3;
    struct s_140dfad60_35 *v4;
    v256_t v5, v6, v37, v38;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    struct s_140dfad60_36 *v36;
    uint8_t local_f0[17];
    uint8_t local_d8[80];

    if ((a2->f0xc0_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_140dfad60_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dfad60_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140dfad60_34 *)v2->f0x10_64;
    v4 = (struct s_140dfad60_35 *)sub_140dfb220(v3->f0x180_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0x38_f32 > 0.0f) {
            if (v4->f0x30_f32 > 0.0f) {
                if (v4->f0x34_f32 > 0.0f) {
                    v5 = *(v256_u *)((void *)v4 + 32);
                    v6 = *(v256_u *)v4;
                    v7 = *(uint128_t *)((void *)a2 + 112);
                    v8 = *(uint128_t *)&a2->f0x80_32;
                    v9 = a2->f0x74_32;
                    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                    *(v256_u *)&local_d8[48] = *(v256_u *)&v4->f0x30_32;
                    *(v256_u *)&local_d8[32] = v5;
                    *(v256_u *)local_d8 = v6;
                    v11 = *(uint128_t *)((void *)a2 + 144);
                    v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v13 = v_shuffle32x4(v11, v_shuffle32x4(v12, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                    v14 = v_shuffle32x4(v_shuffle32x4(v12, v7, 4, 5, 2, 3), v11, 0, 5, 2, 3);
                    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
                    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
                    v17 = v_fadd32x4(v16, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
                    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v19 = rsqrtps(v18);
                    v20 = v_shuffle32x4(v_shuffle32x4(v7, v11, 4, 5, 2, 3), v12, 2, 0, 5, 4);
                    v21 = (uint32_t)v12;
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = v_fadd32x4(v15, v20);
                    v24 = v_fsub32x4(v20, v15);
                    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
                    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
                    v28 = (uint32_t)v25;
                    v29 = a2->f0x98_32;
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = *(uint32_u *)&local_d8[32];
                    v32 = v_fmuladd32x4(v8, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)((void *)a2 + 160)));
                    v33 = (uint32_t)v_fcmp_olt32x4(0, v17);
                    *(uint8_t *)&local_f0[16] = 3;
                    *(uint64_u *)local_f0 = 0;
                    *(ptr_u *)&local_f0[8] = a1;
                    *(uint128_t *)&local_d8[16] = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v30) & v_fcmp_olt32x4(v10, v30), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v10), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v18, 4, 1, 2, 3), v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
                    v34 = *(uint32_u *)&local_d8[36];
                    v35 = *(uint32_u *)&local_d8[40];
                    *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32)));
                    sub_14540f790(local_d8, local_f0, 1);
                    v3 = (struct s_140dfad60_34 *)v2->f0x10_64;
                }
            }
        }
    }
    v36 = (struct s_140dfad60_36 *)sub_140dfb220(v3->f0x184_32);
    if (v36 == NULL) {
        return;
    }
    if (v36->f0x38_f32 > 0.0f) {
        if (v36->f0x30_f32 > 0.0f) {
            if (v36->f0x34_f32 > 0.0f) {
                v37 = *(v256_u *)((void *)v36 + 32);
                v38 = *(v256_u *)v36;
                v39 = *(uint128_t *)((void *)a2 + 112);
                v40 = *(uint128_t *)&a2->f0x80_32;
                v41 = a2->f0x80_32;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                *(v256_u *)&local_d8[48] = *(v256_u *)&v36->f0x30_32;
                *(v256_u *)&local_d8[32] = v37;
                *(v256_u *)local_d8 = v38;
                v43 = *(uint128_t *)((void *)a2 + 144);
                v44 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                v45 = v_shuffle32x4(v43, v_shuffle32x4(v40, v44, 0, 5, 2, 3), 4, 5, 2, 3);
                v46 = v_shuffle32x4(v_shuffle32x4(v40, v44, 4, 5, 2, 3), v43, 0, 5, 2, 3);
                v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
                v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
                v49 = v_fadd32x4(v48, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v48), v49, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = rsqrtps(v50);
                v52 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
                v53 = v_shuffle32x4(v_shuffle32x4(v44, v43, 4, 5, 2, 3), v40, 2, 0, 5, 4);
                v54 = v_fadd32x4(v47, v53);
                v55 = v_fsub32x4(v53, v47);
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
                v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
                v59 = (uint32_t)v56;
                v60 = a2->f0x98_32;
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = *(uint32_u *)&local_d8[32];
                v63 = v_fmuladd32x4(v40, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 160));
                v64 = (uint32_t)v_fcmp_olt32x4(0, v49);
                *(uint8_t *)&local_f0[16] = 3;
                *(uint64_u *)local_f0 = 0;
                *(ptr_u *)&local_f0[8] = a1;
                *(uint128_t *)&local_d8[16] = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v61) & v_fcmp_olt32x4(v52, v61), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v52), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v50, 4, 1, 2, 3), v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
                v65 = *(uint32_u *)&local_d8[36];
                v66 = *(uint32_u *)&local_d8[40];
                *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v43, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v39, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v63))));
                sub_14540f790(local_d8, local_f0, 1);
            }
        }
    }
    return;
}

void *sub_140dfb220(uint32_t a1)
{
    int16_t v1;
    struct s_140dfb220_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1499a6a60;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a6a58;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140dfb220_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

uint64_t sub_140dfb290(struct s_140dfb290_0 *a1, int32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v3, v13;
    uint32_t v2, v15, v23, v24, v35, v36, v37;
    uint64_t v4, v17, v20, v31, v33;
    void *v5, *v29, *v32, *v38;
    struct s_140dfb290_33 *v6, *v19;
    bool v7;
    uint128_t v8, v11, v14;
    float v9, v10, v22;
    struct s_140dfb290_32 *v12;
    struct s_1438e9f30_0 *v16;
    uint8_t v18, v21;
    struct s_140dfb290_42 *v25, *v27, *v28;
    struct s_140dfb290_41 *v26;
    struct s_140dfb290_36 *v30;
    struct s_140dfb290_37 *v34;
    uint8_t local_88[48];

    v1 = a2 < 32767 ? a2 : 32767;
    if ((a1->f0x11cb_8 & 2) == 0) {
        v2 = 0xffffffff;
    } else if ((int32_t)a3 < 0) {
        v2 = a1->f0x338_32;
    } else if (a1->f0x330_16 > a3) {
        v2 = a3;
    } else {
        v2 = a1->f0x338_32;
    }
    v3 = ~(v1 >> 31) & v1;
    v4 = sub_1450ab140(a1, v2, 0);
    v5 = (void *)a1->f0x348_64;
    if (v5 != NULL) {
        v6 = (struct s_140dfb290_33 *)VCALL(v5, 1)(v5, v4, (uint32_t)v3, a1->f0x318_16,   &xmm0);
        if ((uint8_t)(uint64_t)v6 == 0) goto L_b27;
    }
    v7 = (int32_t)v2 < 0;
    if (v7) {
        v8 = insert128(xmm0, as_u32((float)(int32_t)(int16_t)v3), 0, 32);
    } else {
        *(uint32_u *)(a1->f0x328_64 + (uint64_t)v2 * 20 + 16) = v3;
        v8 = insert128(xmm0, as_u32((float)v3), 0, 32);
    }
    a1->f0x31a_16 = v3;
    v9 = a1->f0x1048_f32;
    v10 = v9 - as_f32((uint32_t)v8);
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) >= 1.0f)) {
        v11 = (uint128_t)as_u32(v9);
    } else {
        a1->f0x1048_32 = v8;
        v11 = v8;
    }
    if (a1->f0x104c_32 != 0) {
        v12 = (struct s_140dfb290_32 *)sub_14042cc10(a1->f0x340_64);
        if (v12 != NULL) {
            v13 = a1->f0x11a0_32;
            if (v13 > 0) {
                v14 = insert128(v11, as_u32(as_f32((uint32_t)v11) / (float)v13), 0, 32);
            } else {
                v14 = 0;
            }
            v15 = v12->f0x4_32;
            if (v15 != 0) {
                v16 = (struct s_1438e9f30_0 *)v12->f0x8_64;
                v17 = ((uint64_t)v15 << 6) + ((uint64_t)v15 << 7);
                do {
                    sub_1438e9f30(v16, v14);
                    v16 = (void *)v16 + 192;
                    v17 = v17 - 192;
                } while (v17 != 0);
            }
        }
    }
    if ((uint8_t)sub_1450aa9b0(a1) != 0) {
        v18 = 1;
    } else {
        v18 = (uint8_t)sub_1412e22d0(a1->f0x348_64);
    }
    v19 = (struct s_140dfb290_33 *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v19, 41) == 0) {
        v20 = sub_1450e1330(v19, 95);
        v21 = (uint8_t)v20 ^ 1;
    } else {
        v21 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v19, 225) == 0), 0)) {
        if (__builtin_expect(!!(!v7 && (v21 & (v18 ^ 1)) != 0), 0)) {
            if ((uint8_t)sub_1450e1330(v19, 20) == 0) {
                sub_140dfa360(a1, (uint32_t)v3, 0xffffffff);
            } else {
                if ((a1->f0x11cb_8 & 2) == 0) {
                    v22 = 0.0f;
                } else {
                    v23 = a1->f0x330_16;
                    v24 = v2 < v23 ? v2 : a1->f0x338_32;
                    v22 = (float)*(int32_u *)((v24 < v23 ? (uint64_t)v24 * 20 + a1->f0x328_64 : 0) + 12);
                }
                if (v22 > as_f32((uint32_t)v8)) {
                    sub_140dfa360(a1, (uint32_t)v3, 0xffffffff);
                }
            }
        }
    } else {
        sub_140dfa360(a1, (uint32_t)v3, 0xffffffff);
    }
    v6 = (struct s_140dfb290_33 *)sub_1452da2d0(a1, v2);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v6 == 0), 0)) {
        v6 = (struct s_140dfb290_33 *)a1->f0x28_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v6 = (struct s_140dfb290_33 *)v6->f0x28_64;
            if (v6 != NULL) {
                if (*(uint16_u *)((void *)v6 + 280) == 0) {
                    v25 = *(ptr_u *)((void *)v6 + 16);
                    v6 = (struct s_140dfb290_33 *)(((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)((v25->f0x364_8 & 2) == 0));
                } else {
                    v26 = *(ptr_u *)*(uint64_u *)((void *)v6 + 272);
                    if (v26 == NULL) {
                        v27 = *(ptr_u *)((void *)v6 + 16);
                        v6 = (struct s_140dfb290_33 *)(((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)((v27->f0x364_8 & 2) == 0));
                    } else if (v26->f0x28_64 == 0) {
                        v28 = *(ptr_u *)((void *)v6 + 16);
                        v6 = (struct s_140dfb290_33 *)(((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)((v28->f0x364_8 & 2) == 0));
                    } else {
                        v6 = NULL;
                    }
                }
                if ((v18 | (uint8_t)(uint64_t)v6) == 0) {
                    a1->f0x1058_16 = 5;
                    if (a1->f0x330_16 >= 2) {
                        v6 = (struct s_140dfb290_33 *)sub_1452f46d0(a1, 0, *(uint32_u *)&g_14abbef40);
                    }
                }
            }
        }
    }
L_b27:
    if (a1->f0x1058_8 != 5) {
        return (uint64_t)v6;
    }
    v6 = (struct s_140dfb290_33 *)sub_1450e1330(a1->f0x28_64, 62);
    if ((uint8_t)(uint64_t)v6 == 0) {
        return (uint64_t)v6;
    }
    v29 = (void *)a1->f0x348_64;
    if (v29 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (struct s_140dfb290_33 *)VCALL(v29, 11)(v29, 62);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (struct s_140dfb290_33 *)sub_1450e1520(*(uint32_u *)((void *)v6 + 156));
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v30 = (struct s_140dfb290_36 *)sub_1401ec990(a1);
    v31 = sub_142525480(*(uint32_u *)((*(uint64_u *)((void *)v6 + 8) & 0xfffffffffffffff0) + 156), v30->f0x0_64, v30->f0x8_64, 1);
    if ((uint32_t)v31 == -1) {
        return v31;
    }
    v32 = (void *)v6 + 16;
    v33 = (uint32_t)v31;
    *(uint64_u *)local_88 = 0x300000002;
    *(uint32_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[12] = 0;
    *(uint16_u *)&local_88[13] = 257;
    *(uint32_u *)&local_88[15] = 0;
    *(uint16_u *)&local_88[19] = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_141463b00(v32, 0, v33, local_88);
    if ((int32_t)v31 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v31 & 0x3f)) & 1) == 0) {
        v34 = (struct s_140dfb290_37 *)&g_14ab6c948;
    } else {
        v34 = (void *)v6 + (int64_t)*(int32_u *)(g_14670ec90 + (v33 << 2)) * 40 + 136;
    }
    v6 = (struct s_140dfb290_33 *)v34->f0x8_64;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v35 = *(uint32_u *)((void *)v6 + 24);
    if (v35 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v6 = *(ptr_u *)&g_14abbe2e8;
    v36 = v35 & 0x1ffff;
    v37 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v36 << 2));
    if ((~v37 & *(uint32_u *)((void *)v6 + 48)) == 0 && (v37 & 0x7fe0000) == (v35 & 0xfffe0000)) {
        v38 = *(ptr_u *)v6;
        if (v38 != NULL) {
            v6 = (struct s_140dfb290_33 *)sub_144eaa5a0(*(uint32_u *)(v38 + v36 * *(uint32_u *)((void *)v6 + 8) + 156));
            if ((void *)v6 == a1) {
                *(uint64_u *)local_88 = 0x300000002;
                *(uint32_u *)&local_88[8] = 0;
                *(uint8_t *)&local_88[12] = 0;
                *(uint16_u *)&local_88[13] = 257;
                *(uint32_u *)&local_88[15] = 0;
                *(uint16_u *)&local_88[19] = 0;
                *(uint128_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[40] = 0;
                v6 = (struct s_140dfb290_33 *)sub_141a84900(v32, v33, local_88);
            }
        }
    }
    return (uint64_t)v6;
}

void sub_140dfb730(struct s_140dfb810_1 *a1, uint32_t a2)
{
    sub_140dfb810(sub_140dfb760(), a1, a2); return;
}

void *sub_140dfb760(void)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x137c781;
    for (;;) {
        v4 = v3 & v2;
        v5 = v1 + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x3c3c3c3c3c3c3c3c, 0x3c3c3c3c3c3c3c3c)));
        if (v6 == 0) goto continue_140dfb7bd;
        v7 = (uint16_t)v6;
        do {
            v8 = ctz32(v7);
            if (*(uint32_u *)(v5 + 16 + (v8 << 4)) == 0x9be3c0bc) {
                return *(ptr_u *)(v1 + (uint64_t)(((v4 << 4) | v8) >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            }
            v9 = (v7 - 1) & v7;
            v7 = v9;
        } while (v7 != 0);
    continue_140dfb7bd:
        v3 = v4 + 1;
    }
}

void sub_140dfb7f0(struct s_140dfb7f0_0 *a1)
{
    a1->f0x310_32 = 0;
    a1->f0x11c8_8 = a1->f0x11c8_8 & 0xfe;
    a1->f0x1058_8 = 4;
    return;
}

void sub_140dfb810(struct s_140dfb810_0 *a1, struct s_140dfb810_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v4;
    void *v6;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return;
        }
        v2 = sub_144f96b80();
    } else {
        v2 = sub_14520d610();
    }
    if (v2 != (uint64_t)a2) {
        return;
    }
    v3 = *(uint32_u *)&g_14a95835c;
    sub_1454d3420((void *)a1 + 192, local_38, &local_3c);
    v4 = *(uint32_u *)&local_38[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] == 0), 1)) {
        v5 = v4 >> 4;
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
    } else {
        v6 = *(ptr_u *)local_38;
        v7 = v4 & 0xf;
        v5 = v4 >> 4;
        *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 16) = a3;
    }
    *(uint32_u *)(v6 + v5 * 144 + (v7 << 3) + 20) = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v8);
    a1->f0x134_32 = v8;
    return;
}

void sub_140dfb8d0(struct s_140dfb8d0_0 *a1, struct s_140dfb8d0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v40, *v42, *v45, *v48;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v38, v44, v46, v50;
    uint8_t v8;
    uint128_t v11, v49;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v39, v41, v43, v47, v51;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v6) goto continue_140dfb96d;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_140dfb96d:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 != v2 * 1392 / 100), 1)) {
                v23 = ctz32(v21);
                *(uint8_t *)(v10 + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (v35 < 31) {
            v37 = v1;
            v38 = 1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 9);
            v38 = (uint32_t)(v36 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = v38;
        v39 = 0;
        do {
            *(uint64_u *)(v37 + v39) = 0x8080808080808080;
            *(uint64_u *)(v37 + v39 + 8) = 0x8080808080808080;
            v39 = v39 + 144;
        } while ((v36 & 0xfffffffffffffff0) * 9 != v39);
        if (v5 != 0) {
            v40 = v3;
            do {
                v41 = 0;
                do {
                    v42 = v40 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b21;
                    v43 = (uint64_t)v40 + (v41 << 3) + 16;
                    v44 = *(uint32_u *)v43;
                    v45 = (void *)a1->f0x10_64;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v44 >> 7) & v46;
                    for (;;) {
                        v48 = v45 + v47 * 144;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v44 & 0x7f;
                    *(uint64_u *)(v48 + (v51 << 3) + 16) = *(uint64_u *)v43;
                    *(uint8_t *)v42 = 128;
                continue_b21:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = v40 + 144;
            } while ((uint64_t)v40 != (uint64_t)v5 * 144 + (uint64_t)v3);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
