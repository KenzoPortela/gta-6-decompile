#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140437800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14006a130.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14036aec0.h"
#include "unsorted/140437720.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/14095e550.h"
#include "unsorted/140bd3520.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142977810.h"
#include "unsorted/142d70550.h"
#include "unsorted/1431bb680.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fb70a0.h"
#include "unsorted/145070490.h"
#include "unsorted/145073a70.h"
#include "unsorted/1451cc460.h"
#include "unsorted/1451d3150.h"
#include "unsorted/14526e5d0.h"
#include "unsorted/14526e6b0.h"
#include "unsorted/14526e8b0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140437800(struct s_140437800_0 *a1)
{
    void *v1, *v2;
    struct s_140437800_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v15, v17, v21;
    struct s_140437800_33 *v11;
    int8_t v12, v13, v14, v16, v18, v19, v20;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_140437800_32 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_140437970(a1);
    v3 = (struct s_140437800_32 *)sub_145070490(a1, a1->f0x18c4_32, 0);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_144fb75c0(a1, v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return v4;
    }
    v5 = sub_145311e80(v3);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = sub_14526e6b0(a1, v3);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = sub_14526e5d0(v3, v1);
    sub_140437a70(a1, v3);
    v8 = sub_144e238f0(*(uint32_u *)v2);
    if ((uint8_t)v8 != 0) {
        v9 = sub_145073a70(1);
        v10 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    } else {
        v10 = (v8 & 0xffffffffffffff00) | 1;
    }
    v11 = (struct s_140437800_33 *)v3->f0x160_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0xc_8 >> 7;
    }
    v13 = ((uint8_t)v10 | v12) ^ 1;
    if (((uint8_t)v7 | v13) != 0) {
        return (v10 & 0xffffffffffffff00) | v13;
    }
    v14 = v3->f0x254_8;
    if ((v14 & 2) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_14526e8b0)(a1->f0x8_64, v3,   &v15);
        v16 = v3->f0x254_8 & 0xfd;
        v3->f0x254_8 = v16;
        v17 = (v15 & 0xffffffffffffff00) | v16;
    } else {
        v17 = (v10 & 0xffffffffffffff00) | v14;
    }
    v18 = v3->f0x23c_8;
    if ((v18 & 0x20) == 0) {
        return v17;
    }
    if (v3->f0x234_32 != 0 && (v18 & 1) == 0 && (int32_t)a1->f0x18cc_32 <= -1) {
        v19 = (v18 >> 3) & 8;
        v20 = v18 | 1;
        v3->f0x23c_8 = v20;
        v3->f0x254_8 = ((uint8_t)v17 & 0xf7) | v19;
        v21 = sub_140438190((void *)v3 + 512, (__clobbered_rdx & 0xffffffffffffff00) | v19, ((uint64_t)(uint32_t)((__clobbered_rdx & 0xffffffffffffff00) | v18) & 0xffffffffffffff00) | v20);
        return ((uint64_t (*)(FD_ANYARGS))sub_140438270)(a1->f0x8_64, v3, v3->f0x234_32, (uint8_t)v21);
    }
    return v17;
}

void sub_140437970(struct s_140437970_0 *a1)
{
    uint32_t v1, v2, v11, v12, v15, v16, v18;
    void *v3, *v8, *v10, *v17;
    uint64_t v4, v5, v6, v7, v9, v13;
    struct s_140437970_32 *v14;

    v1 = a1->f0x1894_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (void *)a1 + 6296;
    v4 = v1;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)(v4 - 1);
        v8 = v3 + v5 * 12;
        v9 = (v7 << 2) + (v7 << 3);
        for (;;) {
            v10 = v8 + 8;
            v11 = *(uint32_u *)v10;
            if (v11 == 0 || v11 >= v2) {
                v12 = *(uint32_u *)v8;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16) && v14->f0x0_64 != 0) break;
                    }
                }
            }
            if (v6 + v9 != 0) {
                v17 = v3 + v9;
                *(uint32_u *)v10 = *(uint32_u *)(v17 + 8);
                *(uint64_u *)v8 = *(uint64_u *)v17;
            }
            v18 = (uint32_t)v4 - 1;
            a1->f0x1894_32 = v18;
            if (v18 <= (uint32_t)v5) {
                return;
            }
            v4 = v18;
            v9 = v9 - 12;
        }
        v5 = v5 + 1;
        if (v5 >= (uint32_t)v4) break;
        v6 = v6 - 12;
    }
    return;
}

void sub_140437a70(struct s_140437a70_0 *a1, struct s_140437a70_1 *a2)
{
    uint64_t v1, v14, v22;
    struct s_140437a70_33 *v2;
    bool v3;
    int8_t v4;
    uint8_t v5;
    void *v6, *v7, *v10, *v11;
    struct s_140437a70_34 *v8;
    uint128_t v9, v13, v19, v21;
    float v12;
    uint32_t v15, v16, v18;
    struct s_140437a70_37 *v17;
    struct s_140437a70_39 *v20;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_100[88];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (struct s_140437a70_33 *)sub_142979e90((void *)a2 + 512);
    v3 = (uint8_t)(uint64_t)v2 == 0;
    if (!v3) {
        v2 = (struct s_140437a70_33 *)sub_1406fe130(a2->f0x218_64);
        if (v2 != NULL) {
            v4 = a2->f0x254_8;
            goto L_b7;
        }
    }
    if (a2->f0x40_32 == 0) {
        return;
    }
    v5 = a2->f0x254_8;
    if ((v5 & 1) == 0) {
        return;
    }
    v4 = v5;
    v2 = (void *)a2 + 64;
L_b7:
    v6 = (void *)v2 + (v4 < 0 ? (uint64_t)52 : 64);
    if (__builtin_expect(!!(*(uint8_t *)(v6 + 8) != 0), 1)) {
        return;
    }
    v7 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(float_u *)v6 > 0.0f) {
        v8 = (struct s_140437a70_34 *)sub_1451cc460(*(uint32_u *)(v7 + 156));
        if (v8 == NULL) {
            v9 = 0x3f800000;
        } else {
            v10 = (void *)v8->f0xb8_64;
            if (v10 == NULL) {
                v9 = 0x3f800000;
            } else if ((uint8_t)VCALL(v10, 10)(v10)   == 0) {
                v9 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_1451d31d0)(v10,   &v9);
            }
        }
        if (!(as_f32((uint32_t)v9) >= *(float_u *)v6)) {
            return;
        }
    }
    v11 = v6 + 4;
    v12 = *(float_u *)v11;
    if (v12 != 0.0f) {
        *(uint8_t *)local_100 = 0;
        sub_144fa06a0(a2, local_88);
        if (!(0.0f > as_f32((uint32_t)sub_142d71a80(v7, local_88, local_100)))) {
            sub_144fa06a0(a2, local_a8);
            v13 = sub_142d71a80(v7, local_a8, local_100);
        } else {
            sub_144fa06a0(a2, local_98);
            v13 = as_u128(sub_142d71a80(v7, local_98, local_100)) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (*(uint8_t *)local_100 == 0) {
            return;
        }
        if (!(*(float_u *)v11 * 0.017453292f >= as_f32((uint32_t)v13))) {
            return;
        }
    }
    *(uint128_t *)&local_100[72] = *(uint128_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = v2->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v14 = v2->f0x10_64;
    }
    v15 = v2->f0x18_32;
    local_108 = v2->f0x2c_64;
    local_118 = *(uint128_u *)((void *)v2 + 28);
    if (v7 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = (uint32_t)(((uint64_t)v7 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v19 = *(uint128_t *)&local_100[72];
    *(uint32_u *)local_100 = v16;
    *(uint32_u *)&local_100[4] = v16;
    *(uint128_u *)&local_100[8] = v19;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)&local_100[24] = v14;
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_100[24] = v14;
    }
    v21 = local_118;
    v22 = local_108;
    *(uint32_u *)&local_100[32] = v15;
    *(ptr_u *)local_78 = local_100;
    *(ptr_u *)&local_78[8] = (void *)sub_142979ec0;
    *(ptr_u *)&local_78[16] = (void *)sub_14297a010;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint64_u *)&local_100[52] = v22;
    *(uint128_u *)&local_100[36] = v21;
    *(ptr_u *)&local_100[64] = (void *)a1 + 48;
    sub_1402e5b80(4, local_78);
    if (v3) {
        a2->f0x254_8 = a2->f0x254_8 & 0xfe;
    } else {
        a2->f0x23d_8 = a2->f0x23d_8 | 1;
    }
    return;
}

void sub_140437dc0(struct s_140437dc0_0 *a1)
{
    a1->f0x42a0_32 = 0;
    return;
}

void sub_140437dd0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465d9980 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_140437df0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1463064e0 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_140437e10(struct s_140437e10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[20];

    if (a3 == NULL) {
        if (__builtin_expect(!!(*(int32_u *)&g_148012784 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148012784);
            if (*(uint32_u *)&g_148012784 == -1) {
                *(uint16_u *)&g_148012780 = 0;
                *(uint8_t *)&g_148012782 = 0;
                *(uint8_t *)&g_148012783 = (*(uint8_t *)&g_148012783 & 0xfc) | 2;
                sub_1455db934(&g_148012784);
            }
            a3 = (void *)&g_148012780;
        } else {
            a3 = (void *)&g_148012780;
        }
    }
    if (a1->f0x13bc_8 == 1) {
        v1 = *(uint32_u *)a3;
        *(ptr_u *)local_58 = a1;
        *(uint64_u *)&local_58[8] = a2;
        *(ptr_u *)local_78 = local_58;
        *(ptr_u *)&local_78[8] = (void *)sub_1431bb680;
        *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint32_u *)&local_58[16] = v1;
        return sub_1402e5b80(4, local_78);
    }
    local_80 = a2;
    v2 = a1->f0x4088_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = a1->f0x4088_32;
            v4 = v2 == v3;
            a1->f0x4088_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 == v3) {
                sub_14095e550(a1, (void *)a1 + 5072, local_80, a3);
                return sub_140465670((void *)a1 + 0x4088);
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = a1->f0x4088_32;
            v7 = v2 == v6;
            a1->f0x4088_32 = v7 ? v2 + 0x10000 : v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x4098_64 >> 7) & 0xffffff;
            v9 = a1->f0x4098_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x4098_64;
                } else {
                    v11 = a1->f0x4098_64;
                    v12 = v9 == v11;
                    a1->f0x4098_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b20;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x4098_64;
            do {
                *(uint64_u *)local_78 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x4098, 1, local_78) != 0) goto L_b20;
                }
                v15 = a1->f0x4098_64;
                v16 = v14 == v15;
                a1->f0x4098_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_78 != (uint64_t)v14);
        L_b20:
            v2 = v5;
        }
    }
}

int8_t sub_140438010(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v15, v16, v17, v18;
    uint64_t v2, v3, v4, v14, v19, v20;
    uint128_t v6, v10;
    void *v9, *v21, *v22, *v23;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 1)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a3 >> 32;
        v3 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ v4) * 0xeb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (uint32_t)(a1 - 1);
            v9 = a2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = (uint64_t)v9 + 16 + (v13 << 4);
                    if (*(uint32_u *)(v14 + 4) == (uint32_t)(a3 >> 32) && *(uint32_u *)v14 == (uint32_t)a3) {
                        v15 = v13 | (v8 << 4);
                        if (v15 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            goto L_b5;
                        }
                        v16 = (uint32_t)a1 << 4;
                        if (v15 == v16) {
                            v1 = v15;
                            goto L_b5;
                        }
                        v1 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto L_b5;
                            v17 = v1 + 1;
                            if (v16 == v17) {
                                v1 = v16;
                                goto L_b5;
                            }
                            v1 = v17;
                        }
                    }
                    v18 = (v12 - 1) & v12;
                    if (v18 == 0) break;
                    v12 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b5:
    v19 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v19 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v20 = v19 + 16;
        v21 = a2 + v20;
        v22 = v21 + 14;
        if (*(uint16_u *)v22 != 0) {
            *(uint16_u *)v22 = 0;
            v23 = v21 + 12;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfe;
            return 1;
        }
    }
    return 0;
}

int8_t sub_140438190(struct s_140438190_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140438190_32 *v1, *v2;

    v1 = (struct s_140438190_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 2)(v1, a2, a3)   != 0) {
            v2 = (struct s_140438190_32 *)a1->f0x18_64;
            if (v2 != NULL) {
                return v2->f0x21_8;
            }
        }
    }
    return 0;
}

void *sub_1404381d0(struct s_1404381d0_0 *a1)
{
    uint32_t v1;
    struct s_1404381d0_32 *v2;
    struct s_1404381d0_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_1404381d0_34 *v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1404381d0_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return NULL;
    }
    v3 = (struct s_1404381d0_33 *)sub_144da10f0(v1);
    if (v3 == NULL || (v3->f0x3c6_8 & 4) == 0) {
        return NULL;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 != 0x720000) {
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return NULL;
        }
    }
    v6 = (struct s_1404381d0_34 *)sub_144f3ea40(v3->f0x650_64, 114);
    if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 114) {
        return (void *)v6;
    }
    return NULL;
}

__regs_t sub_140438270(uint64_t a1, struct s_140438270_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t v1, v19, v23, v24, v30, v32;
    uint32_t v2, v20, v22, v26, v27, v33, v35, v37;
    struct s_140438270_32 *v3, *v18;
    uint128_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17;
    float v7, v8, v16;
    struct s_140438270_33 *v21;
    struct s_140438270_34 *v25;
    bool v28, v34, v39, v43;
    uint8_t v29;
    void *v31;
    uint64_t v36, v38, v40, v41, v42;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1 & 0xfffffffffffffff0;
    if (a4 != 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_140438270_32 *)a2->f0x160_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (rbp & 0xffffffffffffff00) | ((v3->f0xc_8 & 0x40) >> 6);
        }
    }
    local_ac = *(uint32_u *)(g_146164b10 + ((uint64_t)((a2->f0x254_8 & 4) == 0) << 2));
    sub_144fa06a0(a2, local_a8);
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v4 = v_fsub32x4(*(uint128_t *)local_a8, local_88);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    local_b0 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    v9 = sub_144f7b090(v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v10 = *(uint128_t *)(v1 + 80);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = as_f32((uint32_t)v9) - as_f32((uint32_t)sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
    v17 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + 3.1415927f), insert128(v9, as_u32(v16), 0, 32), insert128(v9, as_u32(v16 + 6.2831855f), 0, 32)), insert128(v9, as_u32(v16 + -6.2831855f), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_b4 = v17;
    v18 = (struct s_140438270_32 *)a2->f0x160_64;
    if (v18 == NULL) {
        local_c4 = a3;
        v19 = 0;
        v20 = 0;
    } else {
        v21 = (struct s_140438270_33 *)v18->f0x20_64;
        local_c4 = a3;
        if (v21 == NULL) {
            v19 = 0;
            v20 = 0;
        } else {
            if (a3 == 0) {
                local_c4 = v21->f0x1c_32;
            }
            v19 = v21->f0x4_32;
            v20 = v21->f0x10_32;
        }
    }
    sub_140437dd0(local_b8, v19);
    sub_140437df0(local_c0, v20);
    v22 = *(uint32_u *)(v1 + 156);
    v23 = sub_144d9f7c0(v22);
    if (v23 == 0) {
        return __regs(  v23,   v17);
    }
    v24 = sub_144e6ea40(v22);
    if (v24 == 0) {
        return __regs(  v24,   v17);
    }
    *(uint32_u *)&local_c0[4] = v2;
    v25 = (struct s_140438270_34 *)sub_144e6e9f0(v24);
    v26 = v25->f0x4088_32;
    for (;;) {
    continue_b14:
        if (__builtin_expect(!!((v26 & 0x10000ff) == 0), 1)) {
            v27 = v25->f0x4088_32;
            v28 = v26 == v27;
            v25->f0x4088_32 = v28 ? v26 | 0x1000000 : v27;
            if (__builtin_expect(!!(v26 != v27), 1)) {
                v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                continue;
            }
            sub_140438010(v25->f0x13d0_32, v25->f0x13e0_64, 0x2d7f178b);
            sub_140465670((void *)v25 + 0x4088);
            sub_140437e10(v25, 0x37867e4e, 0);
            sub_14017c310(v25, 0x98c33c2a, &local_b0, 0x8000);
            sub_14017c310(v25, 0xdf5dfd1a, &local_b4, 0x8000);
            sub_1404b8950(v25, 0x37867e4e, local_b8, 0x8000);
            v29 = *(uint32_u *)&local_c0[4];
            if (local_c4 == 0) {
                sub_1400b25e0(v25, 0xfb1e7749);
            } else {
                sub_1404b8950(v25, 0xfb1e7749, &local_c4, 0x8000);
            }
            sub_14017c310(v25, 0xb2d6b956, &local_ac, 0x8000);
            if (*(uint32_u *)local_c0 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v25, 0x2d7f178b,   &v17,   &v30);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1404b8950)(v25, 0x2d7f178b, local_c0, 0x8000,   &v17,   &v30);
            }
            v31 = (void *)(v23 + 8144);
            sub_140437dc0(v31);
            if (v29 == 0) {
                v23 = v30;
                break;
            }
            return __tailcall(sub_140bd3520(v31));
        }
        v32 = v26;
        v33 = v25->f0x4088_32;
        v34 = v26 == v33;
        v25->f0x4088_32 = v34 ? v26 + 0x10000 : v33;
        if (v26 != v33) {
            v26 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)v25->f0x4098_64 >> 7) & 0xffffff;
        v36 = v25->f0x4098_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = v25->f0x4098_64;
            } else {
                v38 = v25->f0x4098_64;
                v39 = v36 == v38;
                v25->f0x4098_64 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) {
                    v26 = v32;
                    goto continue_b14;
                }
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = v25->f0x4098_64;
        do {
            *(uint64_u *)local_a8 = v41;
            for (; v41 <= 4294967295; v41 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)v25 + 0x4098, 1, local_a8) != 0) {
                    v26 = v32;
                    goto continue_b14;
                }
            }
            v42 = v25->f0x4098_64;
            v43 = v41 == v42;
            v25->f0x4098_64 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (*(uint64_u *)local_a8 != (uint64_t)v41);
        v26 = v32;
    }
    return __regs(  v23,   v17);
}
