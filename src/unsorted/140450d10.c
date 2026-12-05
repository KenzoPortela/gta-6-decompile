#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140450d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140047d40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140063c30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400b44f0.h"
#include "unsorted/1400c6700.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f68b0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140218100.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140280040.h"
#include "unsorted/14031a940.h"
#include "unsorted/140323580.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14037c1d0.h"
#include "unsorted/140455620.h"
#include "unsorted/140456270.h"
#include "unsorted/140465670.h"
#include "unsorted/14049f9d0.h"
#include "unsorted/1404a0060.h"
#include "unsorted/140844220.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/1409ea8b0.h"
#include "unsorted/140b381d0.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/143101770.h"
#include "unsorted/1431019b0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/1432e8770.h"
#include "unsorted/1432ec5f0.h"
#include "unsorted/1433ea560.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/143815580.h"
#include "unsorted/143b5d170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e68450.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f16110.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f7b090.h"
#include "unsorted/144f91750.h"
#include "unsorted/144f917a0.h"
#include "unsorted/145000690.h"
#include "unsorted/145024890.h"
#include "unsorted/1450ebf70.h"
#include "unsorted/145155340.h"
#include "unsorted/145155b80.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/145289d30.h"
#include "unsorted/145289d60.h"
#include "unsorted/1452aeef0.h"
#include "unsorted/1452aef40.h"
#include "unsorted/1452b16d0.h"
#include "unsorted/1453c5c40.h"
#include "unsorted/1453f71f0.h"
#include "unsorted/145572490.h"
#include "unsorted/1455b9420.h"
#include "unsorted/1455bddf0.h"
#include "unsorted/1455c4c10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456aaba0.h"
#include "unsorted/1457c2690.h"

void sub_140450d10(struct s_140450d10_0 *a1, struct s_140450d10_1 *a2)
{
    struct s_140450d10_32 *v1, *v5;
    uint8_t v2;
    void *v3, *v4, *v6, *v9;
    struct s_140450d10_33 *v7;
    uint32_t v8;
    uint64_t v10, v12;
    struct s_140450d10_34 *v11;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_140450d10_32 *)sub_144e929d0(a2->f0x630_32);
    v2 = v1->f0x99_8;
    v3 = (void *)a2 + 216;
    v4 = (void *)a1 + 96;
    local_4d = 0;
    v5 = (v2 & 7) == 5 ? v1 : NULL;
    a1->f0x5c_32 = a2->f0x69c_32;
    a1->f0x10_32 = v5->f0x3c_32;
    a1->f0x30_32 = a2->f0x630_32;
    a1->f0x50_32 = (a2->f0x2d8_32 << 16) | a2->f0x2d4_16;
    a1->f0x54_32 = a2->f0x2d0_32;
    a1->f0x58_32 = a2->f0x2dc_32;
    sub_145288b90(v4, v3);
    sub_140453b30(&local_4c, &local_4d, v4);
    a1->f0x18_32 = local_4c;
    a1->f0x0_8 = (a1->f0x0_8 & 0xfb) | (local_4d << 2);
    sub_140b381d0(&local_48, v4, v1->f0x60_64);
    v6 = (void *)a1 + 28;
    sub_1404530e0(v6, v5, v3, a2->f0x120_32, (void *)a2 + 1616, local_48, 2, 0);
    if ((uint8_t)sub_140452090(v5->f0x2a0_64) == 0) {
        return;
    }
    v7 = (struct s_140450d10_33 *)a1->f0x40_64;
    if (v7 == NULL) {
        sub_143109bd0(v6, 0); return;
    }
    v8 = v7->f0x44_32;
    if (v8 == 0) {
        sub_143109bd0(v6, 0); return;
    }
    v9 = (void *)v7->f0x48_64;
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)(v9 + v10);
        if ((uint8_t)VCALL(v11, 0)(v11, 0xcf6086c5)   != 0) break;
        v10 = v10 + 8;
        if ((uint64_t)v8 << 3 == v10) {
            sub_143109bd0(v6, 0); return;
        }
    }
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | (v11->f0x29_8 & 1);
    sub_143109bd0(v6, v12); return;
}

int32_t sub_140450eb0(struct s_140450eb0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v8, v15, v16, v19, v24, v30, v31, v32, v34, v35;
    struct s_140450eb0_32 *v2;
    struct s_140450eb0_33 *v3, *v9;
    void *v5, *v6, *v11, *v12, *v20, *v21, *v27, *v28;
    uint64_t v7, v13, v14, v17, v22, v23, v29;
    int32_t v10, v26;
    struct s_140450eb0_34 *v18;
    struct s_140450eb0_35 *v25;
    uint8_t v33, v36;

    if ((uint8_t)sub_1400c6700(a2) == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a1->f0x54_8 == 0), 0)) {
        v1 = a1->f0x48_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            rbp = v1;
        } else if ((uint8_t)sub_1432e8770(v1) != 0) {
            rbp = v1;
        } else {
            v2 = *(ptr_u *)&g_14a922f30;
            if (((a2 == 0) | (v2 == NULL)) != 0) {
                v3 = NULL;
            } else {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v4 = v2->f0x14_32;
                    if (v4 == 0) {
                        v3 = NULL;
                        goto L_b23;
                    }
                    v5 = (void *)v2->f0x18_64;
                    v6 = *(ptr_u *)&g_14ab83ec0;
                    v7 = 0;
                    for (;;) {
                        v8 = *(uint32_u *)(v5 + v7);
                        v9 = v6 + v8;
                        if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
                        v7 = v7 + 4;
                        if ((uint64_t)v4 << 2 == v7) {
                            v3 = NULL;
                            goto L_b23;
                        }
                    }
                } else {
                    v10 = v2->f0x14_32 - 1;
                    if (v10 < 0) {
                        v3 = NULL;
                        goto L_b23;
                    }
                    v11 = (void *)v2->f0x18_64;
                    v12 = *(ptr_u *)&g_14ab83ec0;
                    v13 = 0;
                    v14 = (uint32_t)v10;
                    for (;;) {
                        v15 = (uint32_t)(v13 + v14) >> 1;
                        v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                        v9 = v12 + v16;
                        v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                        if (v17 == a2) break;
                        if (v17 > a2) {
                            v14 = v15 - 1;
                        } else {
                            v13 = v15 + 1;
                        }
                        if ((int32_t)v13 > (int32_t)v14) {
                            v3 = NULL;
                            goto L_b23;
                        }
                    }
                }
                if (v9 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v9->f0x19_8 != 0 ? v9 : NULL;
                }
            }
        L_b23:
            v18 = *(ptr_u *)&g_14a922f18;
            if (v18 == NULL) {
                rbp = v1;
            } else {
                if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                    v19 = v18->f0x14_32;
                    if (v19 == 0) {
                        rbp = v1;
                        goto L_b43;
                    }
                    v20 = (void *)v18->f0x18_64;
                    v21 = *(ptr_u *)&g_14ab83ec0;
                    v22 = (uint64_t)v19 << 2;
                    v23 = 0;
                    for (;;) {
                        v24 = *(uint32_u *)(v20 + v23);
                        v25 = v21 + v24;
                        if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v1) break;
                        v23 = v23 + 4;
                        if (__builtin_expect(!!(v22 == v23), 1)) {
                            rbp = v1;
                            goto L_b43;
                        }
                    }
                } else {
                    v26 = v18->f0x14_32 - 1;
                    if (v26 < 0) {
                        rbp = v1;
                        goto L_b43;
                    }
                    v27 = (void *)v18->f0x18_64;
                    v28 = *(ptr_u *)&g_14ab83ec0;
                    v29 = 0;
                    v22 = (uint32_t)v26;
                    for (;;) {
                        v30 = (uint32_t)(v29 + v22) >> 1;
                        v31 = *(uint32_u *)(v27 + ((uint64_t)v30 << 2));
                        v25 = v28 + v31;
                        v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v25 : (uint64_t)v31) + 32);
                        if (v32 == v1) break;
                        if (v32 > v1) {
                            v22 = v30 - 1;
                        } else {
                            v29 = v30 + 1;
                        }
                        if ((int32_t)v29 > (int32_t)v22) {
                            rbp = v1;
                            goto L_b43;
                        }
                    }
                }
                if (v25 == NULL) {
                    rbp = v1;
                } else {
                    v33 = v25->f0x19_8;
                    if (v3 == NULL || v33 == 0) {
                        rbp = v1;
                    } else if ((uint8_t)sub_140005970((v22 & 0xffffffffffffff00) | *(uint8_t *)(v3->f0x10_64 + 169)) != 0) {
                        if ((uint8_t)sub_1457c2690((v22 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)((v33 != 0 ? (uint64_t)v25 : 0) + 16) + 131)) == 0) {
                            return 0;
                        }
                        rbp = v1;
                    } else {
                        rbp = v1;
                    }
                }
            }
        }
    }
L_b43:
    if (__builtin_expect(!!(a1->f0x53_8 != 0), 1)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v34 = a1->f0x0_32;
    v35 = a1->f0x48_32;
    if ((uint8_t)sub_143815820(0, v34, v35, a2) == 0) {
        return 0;
    }
    if (a3 == 0) {
        rbp = 0;
    } else {
        v36 = (v34 != 0) & (a1->f0x4_32 != -1);
        if (v35 == 0) {
            if (v36 == 0) {
                return 0;
            }
            rbp = 0;
        } else {
            if (v36 != 0) {
                return 0;
            }
            rbp = 0;
        }
    }
    return (rbp & 0xffffffffffffff00) | 1;
}

void *sub_140451110(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v5, *v13, *v23;
    uint128_t v10, v14;
    uint64_t v22, v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a4a1490;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a4a1490;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4a1490 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4a1480;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = *(ptr_u *)&g_14a4a1488;
                v6 = v4 << 4;
            } else {
                v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v5 = *(ptr_u *)&g_14a4a1488;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v5 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v15 != 0), 0)) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v13 + 16 + (v17 << 4)) == a1) {
                                v18 = v17 | (v12 << 4);
                                if (v18 == -1) {
                                    v6 = v4 << 4;
                                    goto L_b27;
                                }
                                v19 = v4 << 4;
                                if (__builtin_expect(!!(v18 == v19), 0)) {
                                    v6 = v18;
                                    goto L_b27;
                                }
                                v6 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b27;
                                    v20 = v6 + 1;
                                    if (v19 == v20) {
                                        v6 = v19;
                                        goto L_b27;
                                    }
                                    v6 = v20;
                                }
                            }
                            v21 = (v16 - 1) & v16;
                            if (v21 == 0) break;
                            v16 = v21;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v6 = v4 << 4;
            }
        L_b27:
            v22 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v22 != (uint64_t)(v4 & 0xfffffff) * 272) {
                v23 = *(ptr_u *)(v5 + (v22 + 16) + 8);
            } else {
                v23 = NULL;
            }
            sub_140323580(&g_14a4a1490);
            return v23;
        }
        v24 = v1;
        v25 = *(uint32_u *)&g_14a4a1490;
        v26 = v1 == v25;
        *(uint32_u *)&g_14a4a1490 = v26 ? v1 + 256 : v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14a4a1498 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14a4a1498;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_14a4a1498;
            } else {
                v30 = *(uint64_u *)&g_14a4a1498;
                v31 = v28 == v30;
                *(uint64_u *)&g_14a4a1498 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v1 = v24;
                    goto continue_b1;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14a4a1498;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a4a1498, 1, &local_38) != 0) {
                    v1 = v24;
                    goto continue_b1;
                }
            }
            v34 = *(uint64_u *)&g_14a4a1498;
            v35 = v33 == v34;
            *(uint64_u *)&g_14a4a1498 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
        v1 = v24;
    }
}

int8_t sub_140451360(struct s_140451360_0 *a1)
{
    void *v1;
    uint32_t v2, v9, v10, v11, v12, v13, v14, v20, v21, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v17, v19;
    struct s_140451360_33 *v15;
    struct s_140451360_34 *v16;
    struct s_140451360_32 *v18;
    uint8_t v23;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, a1->f0x2b0_32) != -1) {
        a1->f0x2a1_8 = 0;
    }
    v1 = (void *)a1 + 328;
    if ((uint8_t)sub_1452af4d0(a1->f0x728_64) == 0 && (a1->f0x10_8 & 1) != 0) {
        v2 = a1->f0x478_32;
        if ((~v2 & 0x3fffff) != 0) {
            if ((uint8_t)sub_144f16110(v2) != 0) {
                sub_140456270(v1, (void *)a1 + 736);
                sub_1452aeef0(v1, v2);
            }
        }
    }
    if ((a1->f0x10_8 & 1) != 0) {
        if ((~a1->f0x30_32 & 0x3fffff) != 0) goto L_b12;
    }
    sub_145155b80((void *)a1 + 736);
    a1->f0x488_64 = 0xffffffffffffffff;
    *(uint64_u *)&a1->f0x478_32 = 0x3fffff;
    *(uint64_u *)((void *)a1 + 1152) = 0xffffffff00004000;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1213) = v256(0, 0, 0, 0);
    a1->f0x4f0_64 = 0xffffffffffffffff;
    a1->f0x4f8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 1248) = 0x3fffffffffffff;
    *(uint64_u *)((void *)a1 + 1256) = 0x400000000000;
    *(v256_u *)((void *)a1 + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1321) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x55c_32 != 0), 0)) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = v3 + 1;
            v5 = a1->f0x560_64 + v4;
            *(uint64_u *)(v5 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v5 = 0x3fffff;
            *(uint64_u *)((void *)v5 + 8) = 0xffffffff00004000;
            *(v256_u *)(v5 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v5 + 104) = 0xffffffff;
            if (v3 >= a1->f0x55c_32) break;
            v4 = v4 + 112;
        }
    }
    if (__builtin_expect(!!(a1->f0x56c_32 != 0), 0)) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v6 = v6 + 1;
            v8 = a1->f0x570_64 + v7;
            *(uint64_u *)(v8 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v8 = 0x3fffff;
            *(uint64_u *)((void *)v8 + 8) = 0xffffffff00004000;
            *(v256_u *)(v8 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v8 + 104) = 0xffffffff;
            if (v6 >= a1->f0x56c_32) break;
            v7 = v7 + 112;
        }
    }
    a1->f0x550_8 = 0;
L_b12:
    if ((uint8_t)sub_145572490(a1) == 0) {
        v9 = a1->f0x20_32;
        if (v9 == 2) {
            sub_143101770(a1);
        } else if (v9 == 1) {
            sub_1452aeef0(v1, a1->f0x30_32);
            v10 = a1->f0x2c_32;
            if (v10 != -1) {
                a1->f0x1ca_16 = v10;
                a1->f0x1cc_32 = 0;
            }
            sub_1404a0060(a1);
            v11 = a1->f0x1c8_32;
            v12 = a1->f0x2b0_32;
            sub_1452b16d0(a1, v12, v12, v11 < 0xffff0000 ? v11 >> 16 : 0xffffffff, v1, 1);
            local_20 = 0xffffffff;
            sub_1431019b0(a1, &local_1c, a1->f0x2b0_32, v1, &local_20);
            v13 = local_1c;
            if ((~v13 & 0x3fffff) != 0) {
                sub_1452b16d0(a1, v13, a1->f0x2b0_32, local_20, (void *)a1 + 472, 0);
            }
        } else if (v9 == 0) {
            sub_14049f9d0(a1);
        }
    }
    v14 = a1->f0x2b0_32;
    if (__builtin_expect(!!((~v14 & 0x3fffff) == 0), 0)) {
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    if ((uint8_t)sub_1455c4c10() == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1456aaba0(v14) != 0), 0)) {
            sub_1409ea8b0(a1, 2500, 150, 1);
            return 0;
        }
    }
    v15 = (struct s_140451360_33 *)sub_144e929d0(v14);
    if (v15 == NULL) {
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    if (v15->f0x1dc_32 - 9 <= 2) {
        v16 = *(ptr_u *)&g_1499aad70;
        if (v16->f0xc_32 == v16->f0x10_32) {
            sub_1409ea8b0(a1, 2500, 150, 1);
            return 0;
        }
    }
    v17 = sub_144f16110(v14);
    if ((a1->f0x13_8 & 4) != 0) {
        a1->f0x2a1_8 = 1;
        return 1;
    }
    v18 = (struct s_140451360_32 *)a1->f0x728_64;
    v19 = sub_1452af4d0(v18);
    v20 = a1->f0x2b0_32;
    if ((uint8_t)v19 != 0) {
        v21 = v18->f0x30_32 & 0x3fffff;
        v22 = v20 & 0x3fffff;
        v23 = (v22 == v21) & (v22 != 0x3fffff);
        if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)v23 : (uint32_t)(v22 == 0x3fffff)) != 0) {
            a1->f0x2a1_8 = 1;
            return 1;
        }
    }
    if ((uint8_t)sub_1452af4f0(v20) != 0) {
        sub_145155b80(v1);
        sub_1409ea8b0(a1, 2500, 150, 1);
        return 0;
    }
    sub_1450ebf70(a1);
    a1->f0x2a1_8 = 1;
    return 1;
}

uint64_t sub_140451760(struct s_140451760_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v14, v16, v17, v20, v22, v24, v31, v33, v34, v35,
        v38, v39, v42, v43, v44, v45, v46, v48, v51, v52, v55, v56, v57, v58, v59, v61, v62, v63, v64,
        v65, v66, v68, v71, v74, v75, v78, v79, v80, v81, v82, v84, v85, v90, v92, v94;
    bool v4, v18, v21, v26, v30, v67, v91, v96, v100;
    uint64_t v6, v15, v19, v47, v60, v69, v83, v86, v88, v89;
    uint8_t v13, v32;
    uint64_t v23, v25, v27, v28, v29, v93, v95, v97, v98, v99;
    void *v36, *v40, *v49, *v53, *v70, *v72, *v76, *v87;
    uint128_t v37, v41, v50, v54, v73, v77;
    uint8_t local_70[28];
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    local_50 = a4;
    v1 = a1->f0x2b0_32;
    v2 = a1->f0x29c_32 & 0x3fffff;
    v3 = v1 & 0x3fffff;
    v4 = v2 == 0x3fffff;
    if ((uint8_t)(v3 != 0x3fffff ? (uint32_t)((v2 == v3) & (v2 != 0x3fffff)) : (uint32_t)v4) != 0) {
        v5 = v1;
        v6 = v3;
    } else {
        if (v4) {
            v6 = v3;
            v5 = v1;
        } else {
            sub_1410f65f0(&local_50, (void *)a1 + 668);
            a1->f0x29c_32 = 0x3fffff;
            v7 = a1->f0x2b0_32;
            v6 = v7 & 0x3fffff;
            v5 = v7;
        }
        if ((uint32_t)v6 != 0x3fffff) {
            v6 = sub_144e929d0(v5);
            if (__builtin_expect(!!(v6 != 0), 1)) {
                *(uint32_u *)local_70 = v5;
                v6 = sub_1453c5c40((void *)a1 + 680, local_70);
                v8 = a1->f0x2b0_32;
                a1->f0x29c_32 = v8;
                v5 = v8;
            }
        }
    }
    v9 = a1->f0x1c8_32;
    v10 = a3 & 0x3fffff;
    if (v9 == a2) {
        v11 = v5 & 0x3fffff;
        v12 = v10 != 0x3fffff ? (uint32_t)((v11 == v10) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff);
        if ((uint8_t)v12 != 0) {
            return v12;
        }
        v6 = v12;
    }
    v13 = (uint16_t)a2 != 0x4000;
    if (((v10 != 0x3fffff) & v13) != 1) {
        v14 = v9;
        v15 = (v6 & 0xffffffffffffff00) | v13;
    } else {
        *(uint32_u *)&local_70[24] = a3;
        v16 = *(uint32_u *)&g_1498e6bb0;
        for (;;) {
            if ((v16 & 0x10000ff) == 0) {
                v17 = *(uint32_u *)&g_1498e6bb0;
                v18 = v16 == v17;
                *(uint32_u *)&g_1498e6bb0 = v18 ? v16 | 0x1000000 : v17;
                if (v16 == v17) break;
                v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
            } else {
                v19 = v16;
                v20 = *(uint32_u *)&g_1498e6bb0;
                v21 = v16 == v20;
                *(uint32_u *)&g_1498e6bb0 = v21 ? v16 + 0x10000 : v20;
                if (v16 != v20) {
                    v16 = v21 ? v19 : (uint64_t)v20;
                    continue;
                }
                v22 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
                v23 = *(uint64_u *)&g_1498e6bc0;
                v24 = v22;
                while (v24 != 0) {
                    if (v23 < 4294967296) {
                        pause();
                        v23 = *(uint64_u *)&g_1498e6bc0;
                    } else {
                        v25 = *(uint64_u *)&g_1498e6bc0;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_1498e6bc0 = v26 ? v23 + -4294967296 : v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) goto L_b25;
                        v23 = v27;
                    }
                    v24 = v24 - 1;
                }
                v28 = *(uint64_u *)&g_1498e6bc0;
                do {
                    *(uint64_u *)local_70 = v28;
                    for (; v28 <= 4294967295; v28 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_70) != 0) goto L_b25;
                    }
                    v29 = *(uint64_u *)&g_1498e6bc0;
                    v30 = v28 == v29;
                    *(uint64_u *)&g_1498e6bc0 = v30 ? v28 + -4294967296 : v29;
                    v28 = v30 ? v28 : v29;
                } while (*(uint64_u *)local_70 != (uint64_t)v28);
            L_b25:
                v16 = v19;
            }
        }
        v31 = *(uint32_u *)&g_1498e6bd0;
        v32 = *(uint32_u *)&local_70[24];
        if (v31 != 0) {
            v33 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
            v35 = (v34 >> 16) ^ v34;
            v36 = *(ptr_u *)&g_1498e6be0;
            v37 = (uint8_t)v35 & 0x7f;
            v38 = v35 >> 7;
            for (;;) {
                v39 = v38 & (v31 - 1);
                v40 = v36 + (uint64_t)v39 * 5392;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = (uint16_t)v42;
                    do {
                        v44 = ctz32(v43);
                        v45 = *(uint32_u *)(v40 + 16 + (uint64_t)v44 * 336);
                        if (v45 == -49152 || v45 != a2) goto continue_140451a0a;
                        v46 = (v39 << 4) | v44;
                        if (v46 == -1) goto break_b46;
                        v47 = (uint64_t)(v44 & 0xf) * 336 + ((uint64_t)v36 + (uint64_t)(v46 >> 4) * 5392);
                        v48 = *(uint32_u *)(v47 + 32);
                        if (v48 == 0) goto break_b46;
                        v49 = *(ptr_u *)(v47 + 48);
                        v50 = v32 & 0x7f;
                        v51 = v10 >> 7;
                        for (;;) {
                            v52 = v51 & (v48 - 1);
                            v53 = v49 + (uint64_t)v52 * 144;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v55 != 0) {
                                v56 = (uint16_t)v55;
                                do {
                                    v57 = ctz32(v56);
                                    v58 = *(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) & 0x3fffff;
                                    if (v58 == 0x3fffff || v10 != v58) goto continue_140451aba;
                                    v59 = (v52 << 4) | v57;
                                    if (v59 == -1) goto break_b46;
                                    v60 = (uint64_t)v49 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20;
                                    *(uint32_u *)v60 = *(uint32_u *)v60 - 1;
                                    goto break_b46;
                                continue_140451aba:
                                    v61 = (v56 - 1) & v56;
                                    v56 = v61;
                                } while (v56 != 0);
                            }
                            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) goto break_b46;
                            v51 = v52 + 1;
                        }
                    continue_140451a0a:
                        v62 = (v43 - 1) & v43;
                        v43 = v62;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                v38 = v39 + 1;
            }
        }
    break_b46:
        v15 = sub_140465670(&g_1498e6bb0);
        v14 = a1->f0x1c8_32;
    }
    if (__builtin_expect(!!((uint16_t)v14 == 0x4000), 1)) {
        return v15;
    }
    v63 = a1->f0x2b0_32;
    v64 = v63 & 0x3fffff;
    if (v64 == 0x3fffff) {
        return v15;
    }
    v65 = *(uint32_u *)&g_1498e6bb0;
    for (;;) {
        if ((v65 & 0x10000ff) == 0) {
            v66 = *(uint32_u *)&g_1498e6bb0;
            v67 = v65 == v66;
            *(uint32_u *)&g_1498e6bb0 = v67 ? v65 | 0x1000000 : v66;
            if (v65 != v66) {
                v65 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                continue;
            }
            local_54 = v63;
            local_44 = v14;
            sub_1455b9420(&g_1498e6bd0, local_70, &local_44);
            v68 = *(uint32_u *)&local_70[12];
            v69 = (uint64_t)(v68 & 0xf) * 336 + ((uint64_t)(v68 >> 4) * 5392 + *(uint64_u *)local_70);
            v70 = (void *)(v69 + 32);
            v71 = *(uint32_u *)v70;
            if (v71 != 0) {
                v72 = *(ptr_u *)(v69 + 48);
                v73 = (uint8_t)v63 & 0x7f;
                v74 = v64 >> 7;
                for (;;) {
                    v75 = v74 & (v71 - 1);
                    v76 = v72 + (uint64_t)v75 * 144;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            v81 = *(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) & 0x3fffff;
                            if (v81 == 0x3fffff || v64 != v81) goto continue_140451ccc;
                            v82 = (v75 << 4) | v80;
                            if (v82 == -1) goto break_b77;
                            v83 = (uint64_t)v72 + (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v80 & 0xf) << 3) + 20;
                            *(uint32_u *)v83 = *(uint32_u *)v83 + 1;
                            return sub_140465670(&g_1498e6bb0);
                        continue_140451ccc:
                            v84 = (v79 - 1) & v79;
                            v79 = v84;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                    v74 = v75 + 1;
                }
            }
        break_b77:
            sub_1430f96a0(v70, local_70, &local_54);
            v85 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v86 = v85 >> 4;
                v87 = *(ptr_u *)local_70;
                v88 = v85 & 0xf;
            } else {
                v87 = *(ptr_u *)local_70;
                v88 = v85 & 0xf;
                v86 = v85 >> 4;
                *(uint32_u *)(v87 + v86 * 144 + (v88 << 3) + 16) = v63;
            }
            *(uint32_u *)(v87 + v86 * 144 + (v88 << 3) + 20) = 1;
            return sub_140465670(&g_1498e6bb0);
        }
        v89 = v65;
        v90 = *(uint32_u *)&g_1498e6bb0;
        v91 = v65 == v90;
        *(uint32_u *)&g_1498e6bb0 = v91 ? v65 + 0x10000 : v90;
        if (v65 != v90) {
            v65 = v91 ? v89 : (uint64_t)v90;
            continue;
        }
        v92 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
        v93 = *(uint64_u *)&g_1498e6bc0;
        v94 = v92;
        while (v94 != 0) {
            if (v93 < 4294967296) {
                pause();
                v93 = *(uint64_u *)&g_1498e6bc0;
            } else {
                v95 = *(uint64_u *)&g_1498e6bc0;
                v96 = v93 == v95;
                *(uint64_u *)&g_1498e6bc0 = v96 ? v93 + -4294967296 : v95;
                v97 = v96 ? v93 : v95;
                if (v93 == v97) goto L_b66;
                v93 = v97;
            }
            v94 = v94 - 1;
        }
        v98 = *(uint64_u *)&g_1498e6bc0;
        do {
            *(uint64_u *)local_70 = v98;
            for (; v98 <= 4294967295; v98 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_70) != 0) goto L_b66;
            }
            v99 = *(uint64_u *)&g_1498e6bc0;
            v100 = v98 == v99;
            *(uint64_u *)&g_1498e6bc0 = v100 ? v98 + -4294967296 : v99;
            v98 = v100 ? v98 : v99;
        } while (*(uint64_u *)local_70 != (uint64_t)v98);
    L_b66:
        v65 = v89;
    }
}

void sub_140451d80(struct s_140451d80_0 *a1)
{
    struct s_140451d80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    v256_t v9;

    v1 = *(ptr_u *)&g_1498d79b0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = *(v256_t *)&g_1461612a0;
            *(uint64_u *)(v8 + 256) = 0;
            *(v256_u *)(v8 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)v8 = v9;
            *(v256_u *)(v8 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(v256_u *)(v8 + 64) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            *(uint32_u *)(v8 + 104) = 0xffffffff;
            *(v256_u *)(v8 + 112) = v256(0, 0, 0, 0);
            sub_145155ab0(v8 + 144);
            *(v256_u *)(v8 + 264) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 280) = v256(0, 0, 0, 0);
            *(uint64_u *)(v8 + 312) = 0xffffffff;
            a1->f0x48_64 = (uint64_t)v8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t sub_140451eb0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v12, v14, v16, v18;
    struct s_140451eb0_32 *v2;
    uint64_t v3, v4, v7, v8, v15, v20, v21;
    struct s_140451eb0_33 *v5;
    struct s_140451eb0_34 *v6;
    bool v9;
    struct s_140451eb0_35 *v10;
    uint128_t v11;
    void *v13, *v19;
    struct s_140451eb0_36 *v17;
    uint128_t local_48;

    if (__builtin_expect(!!((~a4 & 0x3fffff) == 0), 0)) {
        return 0;
    }
    v1 = a5;
    v2 = (struct s_140451eb0_32 *)sub_144e929d0(a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    if ((~v1 & 0x3fffff) == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_140451eb0_33 *)sub_144e929d0(v1);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x60_64;
        }
    }
    v6 = (struct s_140451eb0_34 *)sub_144f91750(a1);
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v8 = sub_1409d3e70(0x5e10a198, v7);
    v9 = v6 == NULL;
    if (!v9 && (uint8_t)v8 != 0 && v6->f0x10_64 == 0xc1d9b34869ae5ba6) {
        v10 = (struct s_140451eb0_35 *)sub_144e929d0(a4);
        if (v10 != NULL && v10->f0x118_32 == 0x9c46d824) {
            *(uint64_u *)a2 = 0x44457590c489c6d3;
            *(uint64_u *)(a2 + 8) = 0xc489c6d3408c3b97;
            v11 = u128(0xbc06e7e63f7fed31, 0x3cb84125bc06e7e6);
            *(uint128_t *)a3 = v11;
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_1409d3e70(0xc11253d9, v7) == 0) {
        if (v9) {
            return 0;
        }
    } else {
        if (v9) {
            return 0;
        }
        if (v6->f0x10_64 == 0xa32dfbb9eee78af6) {
            v10 = (struct s_140451eb0_35 *)sub_144e929d0(a4);
            if (v10 != NULL && v10->f0x118_32 == 0x7d7c88c0) {
                *(uint64_u *)a2 = 0xc5b2e822c47995f0;
                *(uint64_u *)(a2 + 8) = 0xc47995f0bdd8d36b;
                v11 = u128(0xbc5dca4b3f7ff4dc, 0xbc4d4aa1bc5dca4b);
                *(uint128_t *)a3 = v11;
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v12 = v6->f0x48_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = (void *)a7;
    v14 = a6;
    v15 = 0;
    for (;;) {
        v16 = *(uint32_u *)((void *)v6 + (v15 << 2) + 40);
        if ((v16 & 0x3f8000) == 0x148000) break;
        v15 = v15 + 1;
        if (__builtin_expect(!!(v12 == v15), 0)) {
            return 0;
        }
    }
    v17 = *(ptr_u *)&g_14ab7f7d8;
    v18 = v16 & 0x7fff;
    v19 = (void *)v17->f0x0_64;
    if (__builtin_expect(!!(((v19 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & v17->f0x30_32) != 0)) == 0), 0)) {
        v20 = v18 * v17->f0x8_32;
        local_48 = *(uint128_t *)v13;
        v21 = sub_1433ea560(*(uint64_u *)(v19 + v20), a2, a3, v3, v4, v14, v6, &local_48);
        return v21;
    }
    return 0;
}

int8_t sub_140452090(uint64_t a1)
{
    return sub_1430eeb90(a1);
}

void sub_1404520a0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_1404520a0_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x138000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f7c8;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!(((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0), 0)) {
        v2 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 20);
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_140452110(struct s_140452110_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452110_32 *v5;
    void *v7, *v15;
    struct s_140452110_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 8);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return v8;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (v9 == 0) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return v10;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return v10;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 8);
        *(uint32_u *)a2 = v10;
        return v10;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return v10;
}

void sub_140452210(struct s_140452210_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452210_32 *v5;
    void *v7, *v15;
    struct s_140452210_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 16);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 16);
        *(uint32_u *)a2 = v10;
        return;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return;
}

void sub_140452310(struct s_140452310_0 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v14;
    struct s_140452310_32 *v5;
    void *v7, *v15;
    struct s_140452310_33 *v13;

    v1 = sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 84);
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(v1 + (v3 << 2) + 64);
                if ((v4 & 0x3f8000) == 0x138000) {
                    v5 = *(ptr_u *)&g_14ab7f7c8;
                    v6 = v4 & 0x7fff;
                    v7 = (void *)v5->f0x0_64;
                    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) break;
                    v8 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 12);
                    *(uint32_u *)a2 = v8;
                    if (v8 == 0) break;
                    return;
                }
                v3 = v3 + 1;
                if (v2 == v3) break;
            }
        }
    }
    v9 = a1->f0x48_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        *(uint32_u *)a2 = v10;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x138000) break;
        v11 = v11 + 1;
        if (v9 == v11) {
            v10 = 0;
            *(uint32_u *)a2 = v10;
            return;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f7c8;
    v14 = v12 & 0x7fff;
    v15 = (void *)v13->f0x0_64;
    if (((v15 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0)) == 0) {
        v10 = *(uint32_u *)(v15 + v14 * v13->f0x8_32 + 12);
        *(uint32_u *)a2 = v10;
        return;
    }
    v10 = 0;
    *(uint32_u *)a2 = v10;
    return;
}

int8_t sub_140452410(struct s_144e68450_0 *a1, uint32_t a2)
{
    uint64_t rax;
    float v1, v7;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_30;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        if (*(float_u *)&g_14ab46204 >= 0.05f) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_144e68450(a1) == 0) {
            return 0;
        }
        if (*(float_u *)&g_14ab46204 >= 0.05f) {
            return 0;
        }
        rax = 0;
    }
    v1 = *(float_u *)&g_14ab46208;
    if (((v1 >= 0.2f) | (uint8_t)a2) != 0) {
        return !(v1 >= 0.2f);
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_144e523e0(&local_30, (uint32_t)v3 & 0x7fff);
    v4 = local_30;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    local_30 = v5;
    v6 = sub_144db8060();
    if ((uint8_t)v6 != 0) {
        v7 = 0.2f;
    } else {
        v7 = 0.3f;
    }
    return v7 >= (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
}

int8_t sub_140452510(struct s_140452510_0 *a1)
{
    uint64_t r13;
    uint64_t rbp;
    int8_t v1, v3, v12, v47, v48, v71, v72, v77, v78, v90;
    struct s_140452510_34 *v2, *v5, *v81, *v86, *v87;
    uint32_t v4, v9, v22, v23, v31, v32, v35, v37, v39, v53, v54, v55, v57, v58, v65, v73, v74;
    uint16_t v6, v7, v10, v13, v24, v27, v75, v79, v82, v83;
    uint64_t v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v46, v49, v50, v51, v52, v64, v84,
        v85, v89;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v56, v62, v66, v67, v70, v76, v80, v88;
    void *v30, *v59, *v63;
    int64_t v38, v40, v42, v43, v44, v60, v61, v68, v69;
    uint8_t local_58[24];

    if (a1 == NULL) {
        a1 = *(ptr_u *)&g_14ab56e38;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140452510_34 *)sub_144f68b80(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v5 = v2;
    } else {
        v6 = v2->f0xccd0_16;
        v5 = (struct s_140452510_34 *)((uint64_t)v6 & 0xff);
        if ((uint64_t)v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b42;
        }
        v7 = ((uint32_t)v6 & 0xffffff00) + (uint64_t)v5 + 256;
        v8 = v6;
        v9 = v6;
        for (;;) {
            v10 = v2->f0xccd0_16;
            v11 = (uint16_t)v8 == v10;
            v2->f0xccd0_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_58[8] = a1;
        *(uint32_u *)&local_58[20] = v4;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0xccd0_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140452611:
                v14 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = *(uint64_u *)&g_14a9b3da8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                if (v17) {
                    v12 = v14 >> 32;
                } else {
                    v18 = v17 ? v14 : v16;
                    for (;;) {
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_140452611;
                        v19 = v18 >> 48;
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v18 == v20;
                        *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            v12 = v18 >> 32;
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v22 = v12;
            v23 = v9 | 0x100;
            v24 = v2->f0xccd0_16;
            v25 = (uint16_t)v23 == v24;
            v2->f0xccd0_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v2->f0xccd0_16;
                v25 = (uint16_t)v26 == v27;
                v2->f0xccd0_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = (void *)g_14a9b3710 + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = *(uint32_u *)v29;
                v36 = v31 == v35;
                *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                if (__builtin_expect(!!(v31 != v35), 1)) {
                    v31 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v38 = *(uint64_u *)v30;
                v39 = v37;
                while (v39 != 0) {
                    if (__builtin_expect(!!(!(v38 < 4294967296)), 1)) {
                        v40 = *(uint64_u *)v30;
                        v41 = v38 == v40;
                        *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) goto L_b40;
                        v38 = v42;
                    } else {
                        pause();
                        v38 = *(uint64_u *)v30;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_58 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v30, 1, local_58) != 0) goto L_b40;
                    }
                    v44 = *(uint64_u *)v30;
                    v45 = v43 == v44;
                    *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_58 != (uint64_t)v43);
            L_b40:
                v31 = v34;
            }
        }
        a1 = *(ptr_u *)&local_58[8];
        v4 = *(uint32_u *)&local_58[20];
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v46 = (uint64_t)v5 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v12 & 0x3f));
        r13 = 0xffffffff00000000;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
    L_b42:
        if ((int32_t)v2->f0xcc84_32 > 0) {
            v47 = 1;
        } else {
            v47 = (v2->f0xcc8d_8 & 2) >> 1;
        }
        if ((uint8_t)v4 != 0) {
            *(ptr_u *)&local_58[8] = a1;
            v48 = v2->f0xccd0_16;
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v48 >> 6) << 3) + 5016;
            *(uint64_u *)v49 = *(uint64_u *)v49 & rol64(0xfffffffffffffffe, v48 & 0x3f);
            v50 = (uint8_t)v2->f0xccd0_16;
            v51 = v50 * 24;
            v52 = v51 + (uint64_t)g_14a9b3708;
            v53 = *(uint32_u *)v52 - 1;
            *(uint32_u *)v52 = v53;
            if (__builtin_expect(!!((uint8_t)v53 == 0), 0)) {
                if ((v53 & 0xff0000) == 0) {
                    if ((v53 & 0xff00) != 0) {
                        v54 = *(uint32_u *)v52;
                        for (;;) {
                            v55 = *(uint32_u *)v52;
                            v56 = v54 == v55;
                            *(uint32_u *)v52 = v56 ? v54 & 0xffff00ff : v55;
                            v57 = v56 ? (uint64_t)v54 : (uint64_t)v55;
                            if (v54 != v55) {
                                v54 = v57;
                            } else {
                                break;
                            }
                        }
                        v58 = (v57 >> 8) & 0xff;
                        if (v58 != 0) {
                            v59 = (void *)g_14a9b3710 + v51;
                            v60 = *(uint64_u *)v59;
                            *(uint64_u *)local_58 = v60;
                            for (;;) {
                                if (v60 < 0) {
                                    if ((uint8_t)sub_1400062d0(v59, v58, local_58) != 0) break;
                                    v60 = *(uint64_u *)local_58;
                                } else {
                                    v61 = *(uint64_u *)v59;
                                    v62 = v60 == v61;
                                    *(uint64_u *)v59 = v62 ? v60 + ((uint64_t)v58 << 32) : (uint64_t)v61;
                                    v60 = v62 ? v60 : v61;
                                    if (*(uint64_u *)local_58 == (uint64_t)v60) break;
                                    *(uint64_u *)local_58 = v60;
                                }
                            }
                        }
                    }
                } else {
                    v63 = (void *)g_14a9b3718 + v51;
                    v64 = v53;
                    for (;;) {
                        if (((uint32_t)v64 & 0xff0000) == 0) break;
                        v65 = *(uint32_u *)v52;
                        v66 = (uint32_t)v64 == v65;
                        *(uint32_u *)v52 = v66 ? (uint32_t)(v64 - 0x10000) : v65;
                        v67 = (uint32_t)v64 != v65;
                        if (__builtin_expect(!!(v67), 1)) {
                            v64 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
                        } else {
                            v68 = *(uint64_u *)v63;
                            for (;;) {
                                *(uint64_u *)local_58 = v68;
                                for (;;) {
                                    if (v68 > -1) {
                                        v69 = *(uint64_u *)v63;
                                        v70 = v68 == v69;
                                        *(uint64_u *)v63 = v70 ? v68 + 4294967296 : v69;
                                        v68 = v70 ? v68 : v69;
                                        if (*(uint64_u *)local_58 == (uint64_t)v68) goto break_b70;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v63, 1, local_58) != 0) goto break_b70;
                                    v68 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b70:
                        if (!v67) break;
                    }
                }
            }
            v71 = v2->f0xccd1_8;
            v72 = v2->f0xccd0_8;
            v73 = (uint64_t)v71 - 1;
            v74 = ((uint32_t)v71 << 8) | v72;
            v75 = v2->f0xccd0_16;
            v76 = (uint16_t)v74 == v75;
            v2->f0xccd0_16 = v76 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v73 == 0) | v72) | ((uint32_t)(uint8_t)v73 << 8)) : v75;
            v5 = (struct s_140452510_34 *)(v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75);
            if (v76) {
                v77 = v73;
            } else {
                for (;;) {
                    v78 = (uint8_t)((uint64_t)v5 >> 8) - 1;
                    v79 = v2->f0xccd0_16;
                    v80 = (uint16_t)(uint64_t)v5 == v79;
                    v2->f0xccd0_16 = v80 ? (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v78 << 8)) : v79;
                    v81 = (struct s_140452510_34 *)(v80 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v79);
                    if ((uint16_t)(uint64_t)v5 != v79) {
                        v5 = v81;
                    } else {
                        v77 = v78;
                        v5 = v81;
                        break;
                    }
                }
            }
            a1 = *(ptr_u *)&local_58[8];
            if (v77 == 0) {
                v82 = *(uint16_u *)&g_14a9b3dac;
                v83 = *(uint16_u *)&g_14a9b3dae;
                v5 = (struct s_140452510_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                do {
                    v84 = v82;
                    *(uint16_u *)(g_14a9b3d20 + (v50 << 1)) = v82;
                    v85 = (uint32_t)(uint64_t)v5;
                    v86 = (struct s_140452510_34 *)((v84 << 32) | ((uint64_t)v83 << 48) | v85);
                    v87 = *(ptr_u *)&g_14a9b3da8;
                    v88 = v86 == v87;
                    *(uint64_u *)&g_14a9b3da8 = v88 ? (v84 << 48) | (v50 << 32) | v85 : (uint64_t)v87;
                    v5 = v88 ? v86 : v87;
                    v82 = (uint64_t)v5 >> 32;
                    v83 = (uint64_t)v5 >> 48;
                } while (v86 != v87);
            }
        }
        if (v47 != 0) {
            return 1;
        }
    }
    v89 = sub_144ef6280(a1->f0x9c_32);
    if (v89 != 0) {
        v90 = 1;
        if ((*(uint8_t *)(v89 + 120) & 2) != 0 || (*(uint8_t *)(v89 + 260) & 2) != 0) {
            return v90;
        }
    }
    return 0;
}

void sub_140452aa0(void *a1)
{
    *(uint32_u *)a1 = 0x8f86e0c6;
    return;
}

float sub_140452ab0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12;
    float v10, v13;
    uint32_t v11;
    uint8_t local_118[8];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, -1, -1), a1, 0, 1, -1, 4);
    v2 = v_shuffle32x4(a3, a4, 0, 4, -1, -1);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = sub_144f7b090(a3, a4);
    v9 = insert128(a1, as_u32(as_f32((uint32_t)a1) * -2.0f), 0, 32);
    local_a8 = v7;
    local_c8 = v1;
    local_b8 = v_shuffle32x4(v9, v9, 0, -1, -1, 4);
    sub_140452ce0(&local_108, &local_c8, &local_b8, &local_a8, local_118, local_88, local_98);
    if (__builtin_expect(!!(local_108 != 0), 0)) {
        v10 = as_f32((uint32_t)sub_140452e80(v8, sub_144f7b090(*(uint32_u *)local_118, *(uint32_u *)&local_118[4])));
        v11 = as_u32(f32_min_x86(6.2831855f, f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)));
    } else {
        v11 = 0x40c90fdb;
    }
    v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) * -2.0f), 0, 32);
    local_d8 = v7;
    local_f8 = v1;
    local_e8 = v_shuffle32x4(v12, v12, -1, 4, -1, -1);
    sub_140452ce0(&local_108, &local_f8, &local_e8, &local_d8, local_118, local_88, local_98);
    if (local_108 != 0) {
        v13 = as_f32((uint32_t)sub_140452e80(sub_144f7b090(*(uint32_u *)local_118, *(uint32_u *)&local_118[4]), v8));
        v11 = as_u32(f32_min_x86(as_f32(v11), f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)));
    }
    return as_f32(v11);
}

void sub_140452ce0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a4;
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v11, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v17, v17, v_fmul32x4(v_fsub32x4(v11, v14), v7));
    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v18, 0)) == 0), 1)) {
        v8 = 0;
        *(uint128_t *)a1 = v8;
        return;
    }
    v19 = rcpps(v7);
    v20 = rsqrtps(v18);
    v21 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v18), v17), v_fmuladd32x4(v_fmuladd32x4(v19, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    if ((v_fcmp_uge32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = 0;
    } else if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21)) == 0) {
        v8 = 0;
    } else {
        *(uint128_t *)v3 = v21;
        v22 = *(uint128_t *)a3;
        v23 = v_fmuladd32x4(v22, v21, *(uint128_u *)a2);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = 0;
        } else {
            v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v23);
            *(uint128_t *)v2 = v30;
            v31 = v_fmul32x4(v30, *(uint128_u *)a4);
            *(uint128_t *)v1 = v31;
            v8 = v_eq32x4(v31, v31);
        }
    }
    *(uint128_t *)a1 = v8;
    return;
}

uint128_t sub_140452e80(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = cosf(a1);
    v2 = as_u128(sinf(a1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = cosf(a2);
    v4 = sinf(a2);
    v5 = (uint64_t)v_shuffle32x4(v2, v1, 0, 4, -1, -1);
    v6 = (uint64_t)v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1);
    v7 = v_shuffle64x2(v6, v6, 0, 0);
    v8 = v_fmul32x4(v7, v_shuffle64x2(v5, v5, 0, 0));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint64_t)v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 4, 1, 5);
    v11 = v_fmul32x4(v7, v_shuffle64x2(v10, v10, 0, 0));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = acosf(v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32)));
    return v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
}

void sub_140452f90(struct s_140452f90_0 *a1, struct s_140452f90_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140452f90_32 *v2, *v3;
    void *v4;
    struct s_140452f90_33 *v5, *v7;
    uint8_t v6;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    if ((~a3 & 0x3fffff) == 0) {
        return;
    }
    v1 = a2->f0x630_32;
    v2 = (struct s_140452f90_32 *)sub_144e929d0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (v2->f0x99_8 & 7) == 5 ? v2 : NULL;
    }
    v4 = (void *)a2 + 216;
    local_4d = 0;
    *(uint32_u *)a1->f0x48_64 = v1;
    v5 = (struct s_140452f90_33 *)a1->f0x48_64;
    v5->f0xc_64 = a2->f0x2d8_64;
    v5->f0x14_32 = a2->f0x69c_32;
    sub_145288b90((void *)v5 + 144, v4);
    sub_140453b30(&local_4c, &local_4d, a1->f0x48_64 + 144);
    *(uint32_u *)(a1->f0x48_64 + 316) = local_4c;
    v6 = (a1->f0x0_8 & 0xf7) | (local_4d << 3);
    a1->f0x0_8 = v6;
    v7 = (struct s_140452f90_33 *)a1->f0x48_64;
    a1->f0x0_8 = (v6 & 0xef) | ((v7->f0x13c_32 != 0) << 4);
    sub_140b381d0(&local_48, (void *)v7 + 144, v2->f0x60_64);
    sub_1404530e0(a1->f0x48_64 + 312, v3, v4, a2->f0x120_32, (void *)a2 + 1616, local_48, 2, 0);
    return;
}

uint64_t sub_1404530e0(struct s_1404530e0_0 *a1, struct s_1404530e0_1 *a2, struct s_1435cf450_3 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1;
    struct s_144f14830_1 *v2;
    uint64_t v3, v8, v10;
    int16_t v4;
    void *v5;
    uint32_t v6, v9;
    uint32_t v7;
    uint32_t local_5c;

    v1 = a8;
    local_5c = a7;
    v2 = (struct s_144f14830_1 *)a5;
    sub_140004b40(&g_147f56698);
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return sub_144d9dab0(&g_147f56698);
    }
    v3 = sub_1408465d0(a2, a3, a4);
    v4 = a1->f0x2_16;
    v5 = (void *)(((uint64_t)(uint32_t)v3 << 6) + *(uint64_u *)&g_148d7a9f8);
    if (__builtin_expect(!!(v4 > -1), 0)) {
        v6 = v4;
    } else {
        v7 = (uint32_t)sub_1430ee990(v5, a1, v1);
        if (v7 < 0) {
            return sub_144d9dab0(&g_147f56698);
        }
        v6 = v7;
    }
    a1->f0x0_16 = v3;
    a1->f0x2_16 = v6;
    sub_145000690(*(uint64_u *)v5, v6, v2);
    ((float (*)(FD_ANYARGS))sub_1453f71f0)(sub_144d9d700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + 56) + 272) + 144), v6), &a6,   &v8);
    v9 = local_5c;
    if (v9 == 2) {
        v10 = (v8 & 0xffffffffffff0000) | 0xfffe;
    } else if (v9 == 1) {
        v10 = (v8 & 0xffffffffffff0000) | 0xffff;
    } else {
        v10 = sub_1435cf320(a1, a2->f0x60_64, a4, a3);
    }
    *(uint16_u *)(*(uint64_u *)(v5 + 32) + ((uint64_t)v6 << 1)) = v10;
    return sub_144d9dab0(&g_147f56698);
}

int8_t sub_140453220(struct s_140453220_0 *a1)
{
    uint64_t v1;
    struct s_140453220_32 *v2;
    uint16_t v3;

    if ((uint8_t)VCALL(a1, 1)(a1, 0x15671697)   != 0) {
        return 0;
    }
    v1 = VCALL(a1, 1)(a1, 0x5fb5faf3);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = a1->f0x28_32;
    if (v2 != NULL) {
        if ((v3 >> 10) & 1) {
            v1 = sub_141097410(v2->f0x9c_32, 12);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)v3 & 0x20) != 0) {
            v1 = sub_141097410(v2->f0x9c_32, 8);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v1 = sub_143b5f780();
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1404532b0(uint32_t a1, void *a2, void *a3)
{
    struct s_1404532b0_32 *v1;

    v1 = (struct s_1404532b0_32 *)sub_144e929d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x84_8 & 8) == 0), 0)) {
        return;
    }
    sub_1404532f0(v1, a2, a3); return;
}

void sub_1404532f0(struct s_1404532f0_0 *a1, void *a2, void *a3)
{
    struct s_145289d60_3 *v1;

    v1 = (struct s_145289d60_3 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    sub_145289d60(a1, a2, a3, v1, a1->f0x1ec_32, a1->f0x1f0_32, 0, 0);
    return;
}

uint128_t sub_140453350(void *a1, struct s_140453350_1 *a2, uint32_t a3)
{
    uint128_t v1;

    if (a2 == NULL || a2->f0x8a8_16 == 0) {
        *(uint128_t *)a1 = 0;
        return 0;
    }
    v1 = *(uint128_t *)(a2->f0x8a0_64 + ((uint64_t)(a3 - 30) << 4));
    *(uint128_t *)a1 = v1;
    return v1;
}

void *sub_140453390(uint32_t a1, struct s_140453390_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint8_t v1, v6;
    uint16_t v2;
    void *v3, *v5, *v7, *v10, *v15;
    uint64_t v4, v11, v12, v16;
    uint32_t v8, v9, v13, v14;

    v1 = a5;
    if (__builtin_expect(!!(((a2 != NULL) | (a6 ^ 1)) != 0 && a2 != NULL), 0)) {
        v2 = a2->f0x10_16;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            if (__builtin_expect(!!(v1 == 0), 0)) {
                v4 = 0;
                v5 = NULL;
                v6 = 0;
                for (;;) {
                    v7 = v3 + v4 * 240;
                    v8 = *(uint32_u *)(v7 + 216);
                    if (((uint8_t)v8 & 4) != 0) {
                        rbp = (rbp & 0xffffffffffffff00) | ((v5 == NULL) & a4);
                    } else {
                        rbp = 0;
                    }
                    if (__builtin_expect(!!(((((uint8_t)v8 >> 1) & a4) | ((uint8_t)v8 & a3) | (uint8_t)rbp) != 0), 1)) {
                        return v7;
                    }
                    if ((v8 & 8) != 0) {
                        return v7;
                    }
                    v9 = *(uint32_u *)(v7 + 228);
                    if (v9 != 0) {
                        v10 = *(ptr_u *)(v7 + 232);
                        v11 = 0;
                        do {
                            if (__builtin_expect(!!(*(uint32_u *)(v10 + v11) == a1), 0)) {
                                v5 = v7;
                                v6 = 1;
                                goto continue_b29;
                            }
                            v11 = v11 + 4;
                        } while ((uint64_t)v9 << 2 != v11);
                    }
                continue_b29:
                    v4 = v4 + 1;
                    if (v4 == v2) {
                        if ((v6 & 1) == 0) {
                            v7 = v3;
                        } else {
                            v7 = v5;
                        }
                        return v7;
                    }
                }
            } else {
                v12 = 0;
                v6 = 0;
                v5 = NULL;
            }
            do {
                v7 = v3 + v12 * 240;
                v13 = *(uint32_u *)(v7 + 216);
                if (((uint8_t)v13 & a3) != 0 || (((uint8_t)v13 >> 1) & a4) != 0) {
                    return v7;
                }
                if ((v13 & 0xc) != 0) {
                    return v7;
                }
                v14 = *(uint32_u *)(v7 + 228);
                if (v14 != 0) {
                    v15 = *(ptr_u *)(v7 + 232);
                    v16 = 0;
                    do {
                        if (__builtin_expect(!!(*(uint32_u *)(v15 + v16) == a1), 0)) {
                            v5 = v7;
                            v6 = 1;
                            goto continue_b16;
                        }
                        v16 = v16 + 4;
                    } while ((uint64_t)v14 << 2 != v16);
                }
            continue_b16:
                v12 = v12 + 1;
            } while (v12 != v2);
            if ((v6 & 1) == 0) {
                v7 = v3;
            } else {
                v7 = v5;
            }
            return v7;
        }
    }
    if (*(int32_u *)&g_1492e3520 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_1492e3430;
    }
    sub_1455db8cc(&g_1492e3520);
    if (*(uint32_u *)&g_1492e3520 != -1) {
        return (void *)&g_1492e3430;
    }
    sub_140faf270(&g_1492e3430);
    atexit(sub_1424f1a80);
    sub_1455db934(&g_1492e3520);
    return (void *)&g_1492e3430;
}

void sub_140453560(struct s_140453560_0 *a1, struct s_140453560_1 *a2, struct s_140453560_2 *a3)
{
    int32_t v1;
    struct s_140453560_32 *v2, *v13, *v40;
    uint32_t v3, v4, v5, v7, v18, v23, v26, v27, v31, v32, v33, v35;
    void *v6, *v10, *v16, *v20, *v21, *v25, *v28, *v34, *v37;
    uint64_t v8, v9, v11, v12, v15, v17, v19, v24, v29, v36;
    bool v14;
    struct s_140453560_34 *v22;
    v256_t v30, v38;
    struct s_140453560_35 *v39;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[40];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = a3->f0x2bc_32;
    if (__builtin_expect(!!((a3->f0x2cc_32 | v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_140453560_32 *)a1->f0x48_64;
    v3 = a2->f0x4_32;
    v4 = v2->f0x84_32;
    if (__builtin_expect(!!(v4 < v3), 1)) {
        if (v2->f0x80_32 >= v3) {
            v5 = v4;
            v6 = (void *)v2->f0x88_64;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 3);
            v7 = v2->f0x84_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v6, v2->f0x88_64, (uint64_t)v7 << 3);
            }
            v8 = v2->f0x88_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            v2->f0x88_64 = (uint64_t)v6;
            v2->f0x80_32 = v3;
            v5 = v2->f0x84_32;
        }
        if (v5 != v3) {
            v9 = (uint64_t)v5 << 3;
            v10 = v6 + v9;
            v11 = ((uint64_t)v3 << 3) - v9;
            do {
                if (v10 != NULL) {
                    *(uint32_u *)v10 = 0xffffffff;
                }
                v10 = v10 + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v2->f0x84_32 = v3;
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        return;
    }
    local_110 = (uint64_t)a2;
    local_118 = (uint64_t)a1;
    *(v256_u *)&local_100[8] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v12 = 0;
    for (;;) {
        v13 = (struct s_140453560_32 *)a1->f0x48_64;
        v14 = (int64_t)v12 >= v1;
        v15 = a2->f0x8_64 + v12 * 1840;
        v16 = (void *)(v15 + 1584);
        v17 = *(uint64_u *)(v15 + 724);
        local_11c = *(uint32_u *)v16;
        local_124 = *(uint32_u *)(v15 + 732);
        local_128 = *(uint32_u *)(v15 + 1692);
        local_120 = *(uint32_u *)(*(uint64_u *)((void *)a3 + ((uint32_t)v14 << 4) + 704) + (uint64_t)((uint32_t)v12 - (v14 ? v1 : 0)) * 24 + 8);
        v18 = v13->f0x10c_32;
        if (v18 != v13->f0x108_32) {
            v19 = v18;
        } else {
            sub_140453a40((void *)v13 + 264, (v18 < 2 ? 1 : v18 >> 1) + v18);
            v19 = v13->f0x10c_32;
        }
        v20 = (void *)v13->f0x110_64;
        v21 = (void *)(v15 + 216);
        v13->f0x10c_32 = v19 + 1;
        local_108 = (uint64_t)v21;
        if (v20 != NULL) {
            sub_1404539e0(v20 + (uint64_t)(uint32_t)v19 * 120, v21);
        }
        v22 = *(ptr_u *)(local_118 + 72);
        v23 = v22->f0x74_32;
        if (v23 != v22->f0x70_32) {
            v24 = v23;
            v25 = (void *)v22->f0x78_64;
        } else {
            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v25 = (void *)sub_144d9c140(4, (uint64_t)v26 * 108);
            v27 = v22->f0x74_32;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                v28 = (void *)v22->f0x78_64;
                local_130 = (uint64_t)v25;
                memcpy(v25, v28, (uint64_t)v27 * 108);
                v25 = (void *)local_130;
            }
            v29 = v22->f0x78_64;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                local_130 = (uint64_t)v25;
                sub_144d9c130(v29);
                v25 = (void *)local_130;
            }
            v22->f0x78_64 = (uint64_t)v25;
            v22->f0x70_32 = v26;
            v24 = v22->f0x74_32;
        }
        v30 = *(v256_u *)&local_100[8];
        v31 = local_11c;
        v32 = local_128;
        v22->f0x74_32 = v24 + 1;
        v33 = local_124;
        v34 = v25 + (uint64_t)(uint32_t)v24 * 108;
        *(uint32_u *)v34 = v31;
        *(uint32_u *)(v34 + 4) = 0;
        *(uint64_u *)(v34 + 8) = v17;
        *(uint32_u *)(v34 + 16) = v33;
        *(uint32_u *)(v34 + 20) = v32;
        v35 = local_120;
        *(v256_u *)(v34 + 24) = v30;
        *(v256_u *)(v34 + 56) = v30;
        *(uint64_u *)(v34 + 88) = 0xffffffff00000000;
        a1 = (struct s_140453560_0 *)local_118;
        *(uint32_u *)(v34 + 96) = 0;
        *(uint8_t *)(v34 + 100) = 0;
        *(uint32_u *)(v34 + 104) = v35;
        v36 = v12 << 3;
        *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 136) + v36) = ((uint64_t)v14 << 32) | 0xffffffff;
        v37 = (void *)a3 + ((uint64_t)((uint32_t)v14 << 6) + 1616);
        v38 = *(v256_u *)v37;
        *(v256_u *)&local_d8[32] = *(v256_u *)(v37 + 32);
        *(v256_u *)local_d8 = v38;
        sub_140453f80(a3, local_98, local_d8, a3->f0x2b0_32, *(uint32_u *)((void *)a3 + ((uint64_t)v14 << 2) + 688), v31, v35, v14);
        v39 = (struct s_140453560_35 *)sub_144e929d0(*(uint32_u *)v16);
        v40 = (struct s_140453560_32 *)a1->f0x48_64;
        sub_140b381d0(local_100, (uint64_t)(v40->f0x10c_32 - 1) * 120 + v40->f0x110_64, v39->f0x60_64);
        sub_1404530e0(v36 + *(uint64_u *)(a1->f0x48_64 + 136), v39, local_108, *(uint32_u *)(v15 + 288), local_98, *(uint64_u *)local_100, 2, 0);
        a2 = (struct s_140453560_1 *)local_110;
        v12 = v12 + 1;
        if (v12 >= a2->f0x4_32) break;
    }
    return;
}

struct s_1404539e0_0 *sub_1404539e0(struct s_1404539e0_0 *a1, struct s_145288d70_1 *a2)
{
    *(v256_u *)a1 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)((void *)a1 + 64) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    a1->f0x52_8 = 0;
    sub_145155b10((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 104) = 0;
    sub_145288d70(a1, a2);
    return a1;
}

void sub_140453a40(struct s_140453a40_0 *a1, uint32_t a2)
{
    struct s_1404539e0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_1404539e0_0 *)sub_144d9c140(8, (uint64_t)a2 * 120);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1404539e0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 120;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1404539e0(v5, v6);
            }
            v5 = (void *)v5 + 120;
            v6 = (void *)v6 + 120;
            v7 = v7 - 120;
        } while (v7 != 0);
        v8 = 0;
        for (;;) {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 108) = 0;
            v10 = v9 + 112;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 104) = 0;
            *(uint64_u *)v10 = 0;
            sub_145224170(*(uint64_u *)(v9 + 88));
            v8 = v8 + 120;
            if (v4 == v8) break;
        }
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_140453b30(void *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v14, v15, v16, v17, v20, v21, v25, v32, v33, v34, v37, v39, v43, v50, v51, v52,
        v53, v55, v61, v62;
    struct s_140453b30_32 *v2;
    void *v4, *v5, *v10, *v11, *v22, *v23, *v28, *v29, *v40, *v41, *v46, *v47;
    uint64_t v6, v12, v13, v24, v30, v31, v35, v36, v42, v48, v49, v54, v60;
    struct s_140453b30_33 *v8;
    uint32_t v9, v27, v45, v56;
    uint8_t v18, v57, v58;
    struct s_140453b30_34 *v19;
    struct s_140453b30_35 *v26;
    struct s_140453b30_37 *v38;
    struct s_140453b30_38 *v44;
    struct s_140453b30_39 *v59;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)(a3 + 72);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922f18;
        if (v2 == NULL) {
            *(uint32_u *)a1 = 0;
            return;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v1) break;
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
            }
        } else {
            v9 = v2->f0x14_32 - 1;
            if (v9 < 0) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v10 = (void *)v2->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == v1) break;
                if (__builtin_expect(!!(v16 > v1), 0)) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
            }
        }
        if (v8 == NULL || v8->f0x19_8 != 1) {
            *(uint32_u *)a1 = 0;
            return;
        }
        sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 108), a1);
        v17 = *(uint32_u *)a1;
        if (v17 == 0 || v17 == 0x3adb3357) {
            v18 = 0;
        } else {
            v18 = v17 != 0x743e1628;
        }
        *(uint8_t *)a2 = v18;
        return;
    }
    v19 = *(ptr_u *)&g_14a922f28;
    if (v19 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v20 = *(uint32_u *)a3;
    if (v20 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
        v21 = v19->f0x14_32;
        if (__builtin_expect(!!(v21 == 0), 1)) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v22 = (void *)v19->f0x18_64;
        v23 = *(ptr_u *)&g_14ab83ec0;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(v22 + v24);
            v26 = v23 + v25;
            if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v20) break;
            v24 = v24 + 4;
            if ((uint64_t)v21 << 2 == v24) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v27 = v19->f0x14_32 - 1;
        if (v27 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v28 = (void *)v19->f0x18_64;
        v29 = *(ptr_u *)&g_14ab83ec0;
        v30 = 0;
        v31 = (uint32_t)v27;
        for (;;) {
            v32 = (uint32_t)(v30 + v31) >> 1;
            v33 = *(uint32_u *)(v28 + ((uint64_t)v32 << 2));
            v26 = v29 + v33;
            v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
            if (v34 == v20) break;
            if (v34 > v20) {
                v31 = v32 - 1;
            } else {
                v30 = v32 + 1;
            }
            if ((int32_t)v30 > (int32_t)v31) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v26 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v26->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1452891d0(v26, a3);
    v35 = 8;
    do {
        v36 = a3 + (v35 << 3);
        v37 = *(uint32_u *)v36;
        if (v37 == 0) goto continue_b76;
        v38 = *(ptr_u *)&g_14a922f28;
        if (v38 == NULL) goto continue_b76;
        if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
            v39 = v38->f0x14_32;
            if (v39 == 0) goto continue_b76;
            v40 = (void *)v38->f0x18_64;
            v41 = *(ptr_u *)&g_14ab83ec0;
            v42 = 0;
            for (;;) {
                v43 = *(uint32_u *)(v40 + v42);
                v44 = v41 + v43;
                if (*(uint32_u *)((v43 != 0 ? (uint64_t)v44 : (uint64_t)v43) + 32) == v37) break;
                v42 = v42 + 4;
                if ((uint64_t)v39 << 2 == v42) goto continue_b76;
            }
        } else {
            v45 = v38->f0x14_32 - 1;
            if (v45 < 0) goto continue_b76;
            v46 = (void *)v38->f0x18_64;
            v47 = *(ptr_u *)&g_14ab83ec0;
            v48 = 0;
            v49 = (uint32_t)v45;
            for (;;) {
                v50 = (uint32_t)(v48 + v49) >> 1;
                v51 = *(uint32_u *)(v46 + ((uint64_t)v50 << 2));
                v44 = v47 + v51;
                v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v44 : (uint64_t)v51) + 32);
                if (v52 == v37) break;
                if (v52 > v37) {
                    v49 = v50 - 1;
                } else {
                    v48 = v50 + 1;
                }
                if ((int32_t)v48 > (int32_t)v49) goto continue_b76;
            }
        }
        if (v44 == NULL || v44->f0x19_8 != 1) goto continue_b76;
        v53 = *(uint32_u *)(v44->f0x10_64 + 12);
        sub_140019da0(v53, &local_4c);
        if (local_4c == 0) {
            v54 = (uint64_t)&local_4c;
        } else {
            sub_140019da0(v53, &local_44);
            sub_140019da0(*(uint32_u *)(v26->f0x10_64 + 12), &local_48);
            if (local_44 != local_48) goto continue_b76;
            v54 = a3;
        }
        if ((uint8_t)sub_1409d3e70(0xf6be9d6, (v54 & 0xffffffffffffff00) | 1) != 0) {
            v55 = v44->f0x20_32;
            if (v55 == 0xf4bef96) {
                *(uint32_u *)a1 = 0;
                return;
            }
            v56 = v26->f0x20_32;
            v57 = 1;
            if (__builtin_expect(!!(v56 > 986159258), 0)) {
                if (__builtin_expect(!!(v56 == 986159259), 0)) {
                    v58 = v56 == 473318528;
                    goto L_b72;
                }
                if (v56 == 1401326119) {
                    v58 = v56 == 473318528;
                    goto L_b72;
                }
            } else {
                if (v56 == -332322565) {
                    v58 = v56 == 473318528;
                    goto L_b72;
                }
                if (v56 == 443723215) {
                    v58 = v56 == 473318528;
                    goto L_b72;
                }
            }
            v58 = 1;
            v57 = v56 == -716104325;
            if (v56 > 109728536) {
                if (v56 != 109728537 && v56 != 1353987718) {
                    v58 = v56 == 473318528;
                }
            } else if (v56 != -1782603498 && v56 != -1712230794) {
                v58 = v56 == 473318528;
            }
        L_b72:
            if (v55 == 0x218f8714 && (v57 | v58) != 0) goto continue_b76;
        }
        v59 = (struct s_140453b30_39 *)v44->f0x10_64;
        sub_1432ec5f0(v59, &local_4c, *(uint32_u *)(v36 + 4));
        v60 = sub_1455bddf0(v59);
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v60;
        v61 = local_4c;
        if (v61 != 0) {
            if (v61 == 0x743e1628 || v61 == 0x3adb3357) {
                v62 = 0;
            } else {
                v62 = v61;
            }
            *(uint32_u *)a1 = v62;
            return;
        }
    continue_b76:
        v35 = v35 - 1;
    } while (v35 != -1);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_140453f80(struct s_140453f80_0 *a1, struct s_140453f80_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    v256_t v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_140453f80_32 *v5;
    uint64_t v7;
    float v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = *(v256_u *)a3;
    v2 = a5;
    v3 = a6;
    v4 = (void *)a2 + 32;
    *(v256_u *)v4 = *(v256_u *)(a3 + 32);
    *(v256_u *)a2 = v1;
    if (__builtin_expect(!!((~v2 & 0x3fffff) == 0), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140453f80_32 *)sub_144e929d0(v2);
    }
    v6 = a7;
    if ((~v3 & 0x3fffff) != 0) {
        v7 = sub_144e929d0(v3);
        if (v5 != NULL && v7 != 0) {
            v8 = f32_fma(v5->f0x38_f32 - v5->f0x48_f32, 0.5f, a2->f0x38_f32);
            a2->f0x38_f32 = v8;
            a2->f0x38_f32 = v8 - v5->f0x38_f32;
        }
    }
    local_f8 = 0;
    local_108 = 0;
    local_c8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140451eb0(a1->f0x8_32, &local_f8, &local_108, v3, a4, v6, &local_c8) != 0), 0)) {
        v9 = *(uint128_t *)((void *)a1 + 1440);
        if (a8 != 0) {
            ((float (*)(FD_ANYARGS))sub_1452878e0)(a1, v2,   &v10);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.017453292f);
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.01111111f);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
            v16 = v_sitof32x4(v15);
            v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
            v18 = v_fmul32x4(v17, v17);
            v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
            v20 = v15 & u128(0x100000001, 0x100000001);
            v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
            v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
            v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
            v27 = v_fadd32x4(v25, v26);
            v9 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v9, v27, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v28 = local_108;
        v29 = local_f8;
        local_d8 = v9;
        local_e8 = v28;
        sub_145287ac0(local_b8, &local_e8, &local_d8);
        v30 = *(uint128_t *)&local_b8[32];
        *(v256_u *)a2 = *(v256_u *)local_b8;
        *(uint128_t *)v4 = v30;
        *(uint128_t *)((void *)a2 + 48) = v29;
    }
    return;
}
