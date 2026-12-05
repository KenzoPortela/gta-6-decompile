#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2e680.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401881b0.h"
#include "unsorted/1407cb700.h"
#include "unsorted/1407cd510.h"
#include "unsorted/1408b1720.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140a60570.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141fc0910.h"
#include "unsorted/142a96300.h"
#include "unsorted/142a966d0.h"
#include "unsorted/142a99240.h"
#include "unsorted/142aa2b90.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145212d60.h"
#include "unsorted/1452cb7a0.h"

void sub_140f2e680(struct s_140f2e680_0 *a1)
{
    uint128_t v1;
    void *v2, *v9;
    uint16_t v3;
    int64_t v4, v5;
    uint64_t v6, v11, v12;
    struct s_140f2e680_32 *v7;
    int32_t v8, v10;

    ((void (*)(FD_ANYARGS))sub_140f2e770)(a1,   &v1);
    sub_140f2e7a0(a1);
    v2 = (void *)a1 + 88;
    sub_140004b40(v2);
    v3 = a1->f0x80_16;
    if (v3 == 0) {
        sub_144d9dab0(v2);
        sub_140f2ebe0(a1); return;
    }
    v4 = v3;
    for (;;) {
        v5 = v4 - 1;
        v6 = v4 << 3;
        sub_142aa3260(*(uint64_u *)(a1->f0x78_64 + v6 - 8), v1);
        v7 = *(ptr_u *)(a1->f0x78_64 + v6 - 8);
        v8 = v7->f0x14_32;
        if (((v8 != 5) & (v8 > 0)) == 0) {
            sub_142a96300(v7);
            v9 = *(ptr_u *)(a1->f0x78_64 + (v5 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v10 = (uint32_t)a1->f0x80_16 - 1;
            if (v10 > (uint16_t)v5) {
                v11 = (uint16_t)v5;
                do {
                    v12 = a1->f0x78_64 + (v11 << 3);
                    *(uint64_u *)v12 = *(uint64_u *)(v12 + 8);
                    v11 = v11 + 1;
                } while (v11 < (uint32_t)v10);
            }
            a1->f0x80_16 = v10;
        }
        if (v4 < 2) break;
        v4 = v5;
    }
    sub_144d9dab0(v2);
    sub_140f2ebe0(a1); return;
}

void sub_140f2e770(struct s_1407cd510_0 *a1)
{
    sub_1407cd510(a1);
    return;
}

void sub_140f2e7a0(struct s_140f2e7a0_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v20;
    void *v5, *v19;
    uint32_t v9, v11, v13, v17, v18;
    struct s_140f2e7a0_32 *v10;
    struct s_140f2e7a0_33 *v12;
    struct s_140f2e7a0_35 *v14;
    struct s_140f2e7a0_36 *v15;
    struct s_140f2e7a0_34 *v16;
    uint8_t local_40[24];

    v1 = a1->f0x40_16;
    if (*(int32_u *)&g_14aaf2fc4 > 0) {
        v2 = v1;
    } else {
        if (v1 == 0) goto L_b21;
        v3 = 0;
        v4 = 0;
        v2 = v1;
        do {
            v5 = (void *)(a1->f0x38_64 + v3);
            if ((uint8_t)sub_140f2ea50(a1, v5) != 0) {
                sub_142aa3760(local_40, v5);
                sub_140add3d0(a1, local_40);
                v2 = a1->f0x40_16;
            }
            v4 = v4 + 1;
            v3 = v3 + 144;
        } while (v4 < v2);
    }
    if (v2 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = a1->f0x38_64 + v6;
            v9 = *(uint32_u *)(v8 + 88);
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = *(ptr_u *)&g_14abb6918;
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0 && *(uint8_t *)(v8 + 132) == 1) {
                    v12 = (struct s_140f2e7a0_33 *)sub_140f2eb10(*(uint64_u *)(v8 + 80), v9, 0);
                    if (v12 != NULL) {
                        if ((uint8_t)sub_145009150(v12, 3, 0) != 0) {
                            v13 = 3;
                        } else {
                            if ((uint8_t)sub_145009150(v12, 1, 0) == 0) goto L_b17;
                            v13 = 1;
                        }
                        v14 = *(ptr_u *)&g_14abb6918;
                        sub_142aa3790(a1, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v14->f0x8_32 + v14->f0x0_64, v13);
                    L_b17:
                        if (*(uint32_u *)&g_14abbef44 - v12->f0x90_32 < 2) {
                            v15 = *(ptr_u *)&g_14abb6918;
                            sub_142aa3860(local_40, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v15->f0x8_32 + v15->f0x0_64);
                            sub_140add3d0(a1, local_40);
                        }
                        if ((int32_t)a1->f0x1e4_32 <= 0) {
                            if ((uint8_t)sub_140f2f040(v12->f0x40_64) != 0) {
                                v16 = *(ptr_u *)&g_14abb6918;
                                sub_142aa3860(local_40, (*(uint32_u *)(a1->f0x38_64 + v6 + 88) & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64);
                                sub_140add3d0(a1, local_40);
                            }
                        }
                    }
                }
            }
            v7 = v7 + 1;
            if (v7 >= a1->f0x40_16) break;
            v6 = v6 + 144;
        }
    }
L_b21:
    v17 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v17 >= a1->f0x30_16), 1)) {
        return;
    }
    v18 = a1->f0x1bc_32;
    if (v18 != a1->f0x1c0_32) {
        if ((uint8_t)sub_140adbee0((uint64_t)v17 * 224 + a1->f0x28_64, v18) != 0) {
            v19 = (void *)((uint64_t)a1->f0x1e4_32 * 224 + a1->f0x28_64);
            v20 = sub_1408b19b0(v19, a1->f0x1bc_32);
            if (v20 != sub_1408b19b0(v19, a1->f0x1c0_32)) {
                sub_142aa3890(local_40);
                sub_140add3d0(a1, local_40);
            }
        }
    }
    return;
}

int32_t sub_140f2ea50(struct s_140f2eb70_0 *a1, struct s_140f2ea50_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v8, v10;
    uint64_t v2, v6, v9;
    struct s_140f2ea50_32 *v3;
    uint8_t v11;

    v1 = a2->f0x58_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = a2->f0x80_32;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = v6 + v4 * v3->f0x8_32;
    if (v9 == sub_140f2eb70(a1)) {
        v10 = a2->f0x78_32;
        if (v10 != 0) {
            v11 = v8 - v10 > 500;
            v2 = (rsi & 0xffffffffffffff00) | (((v7 < v8) & (v7 != 0)) | v11);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v11 = 0;
    v2 = (rsi & 0xffffffffffffff00) | (((v7 < v8) & (v7 != 0)) | v11);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_140f2eb10(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140f2eb10_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a2 == 0x1ffff) {
        return (void *)(a3 != 0 ? a1 : 0);
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            return sub_140a60af0(v4 + v2 * v1->f0x8_32, 8);
        }
    }
    return (void *)(a3 != 0 ? a1 : 0);
}

uint64_t sub_140f2eb70(struct s_140f2eb70_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_140f2eb70_32 *v2;
    struct s_140f2eb70_33 *v4;

    v1 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v1 >= a1->f0x30_16), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)v1 * 224 + 168);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    return 0;
}

void sub_140f2ebe0(struct s_140f2ebe0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v11, *v36, *v38;
    uint16_t v3, v10, v37;
    uint8_t v5, v8, v9, v35;
    uint64_t v6, v7, v18, v22, v23, v28, v29, v30, v39;
    uint128_t v12, v15, v17, v19, v20, v21, v26;
    v256_t v13, v14, v16, v24, v25, v27, v31, v32, v33, v34;

    if ((uint8_t)sub_141fc0910(a1) != 0) {
        a1->f0x200_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = a1->f0x19c_32;
    if (v1 - 4 > 2) {
        if (v1 != 7) {
            return;
        }
        v2 = (void *)a1 + 88;
        sub_140004b40(v2);
        v3 = a1->f0x80_16;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)a1->f0x78_64;
            if (__builtin_expect(!!(*(int32_u *)(*(uint64_u *)v4 + 20) > 1), 0)) {
                v5 = 1;
            } else {
                v6 = 0;
                for (;;) {
                    if ((uint64_t)v3 - 1 == v6) goto L_140f2ecdf;
                    v7 = v6 + 1;
                    if (*(int32_u *)(*(uint64_u *)(v4 + (v6 << 3) + 8) + 20) >= 2) {
                        v5 = v7 < v3;
                        break;
                    }
                    v6 = v7;
                }
            }
            sub_144d9dab0(v2);
            goto L_b23;
        }
    L_140f2ecdf:
        sub_144d9dab0(v2);
        v8 = a1->f0x219_8;
        if ((v8 & 6) != 2) {
            v5 = 0;
        } else if ((v8 & 8) == 0 || a1->f0x1e4_32 >= a1->f0x30_16) {
            v5 = 0;
        } else if ((uint8_t)sub_140adbeb0(a1) != 0) {
            v5 = 0;
        } else {
            sub_142aa3360(a1);
            v5 = 0;
        }
    L_b23:
        if ((uint32_t)sub_140ad9f20((void *)a1 + 208) != 1) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)&g_14abbef40 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bc8070 + ((uint64_t)*(uint8_t *)&g_147bc807c << 2))) + a1->f0xdc_32;
        }
        if (v5 != 0) {
            return;
        }
        if ((((sub_1451dc190(a1->f0xd0_64) != 0) | v9) & 1) != 0) {
            return;
        }
        v10 = a1->f0x40_16;
        if (v10 != 0) {
            v11 = (void *)a1->f0x38_64;
            v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v13 = zext256_64((uint64_t)v10 - 1);
            v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
            v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
            v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = u128(0x1, 0x0);
            v18 = 0;
            v19 = u128(0x3, 0x2);
            v20 = u128(0x5, 0x4);
            v21 = u128(0x7, 0x6);
            do {
                v22 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v12);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 124) = 0;
                }
                if (((uint8_t)(v23 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 268) = 0;
                }
                v24 = concat256_128(v19, v17);
                v25 = concat256_128(v21, v20);
                v26 = v_truncsats32to16x8(v25);
                v27 = concat256_128(v26, v_truncsats32to16x8(v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v28 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128) ^ v12);
                if (((uint8_t)v28 & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 412) = 0;
                }
                if (((uint8_t)(v28 >> 16) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 556) = 0;
                }
                v29 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v12);
                if (((uint8_t)(v30 >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 700) = 0;
                }
                if (((uint8_t)(v30 >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 844) = 0;
                }
                v31 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v32 = concat256_128(v_truncsats32to16x8(v31), v26);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 988) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                    *(uint32_u *)(v11 + v18 + 1132) = 0;
                }
                v33 = v_add64x4(v24, v256(0x8, 0x8, 0x8, 0x8));
                v34 = v_add64x4(v25, v256(0x8, 0x8, 0x8, 0x8));
                v18 = v18 + 1152;
                v17 = trunc128_256(v33);
                v19 = extract128_256(v33, 128);
                v20 = trunc128_256(v34);
                v21 = extract128_256(v34, 128);
            } while ((uint64_t)((uint32_t)((uint64_t)v10 + 7) >> 3 << 7) * 9 != v18);
        }
        v35 = a1->f0x218_8;
        a1->f0x218_8 = v35 & 0xdf;
        a1->f0x219_8 = a1->f0x219_8 & 0xf9;
        if ((v35 & 8) != 0) {
            sub_142a966d0(a1); return;
        }
        sub_142a97060(a1); return;
    }
    if ((a1->f0x218_8 & 0x20) == 0) {
        return;
    }
    v36 = (void *)a1 + 88;
    sub_140004b40(v36);
    v37 = a1->f0x80_16;
    if (v37 != 0) {
        v38 = (void *)a1->f0x78_64;
        v39 = 0;
        do {
            if (*(int32_u *)(*(uint64_u *)(v38 + (v39 << 3)) + 20) > 1) {
                sub_144d9dab0(v36);
                sub_142a99620(a1); return;
            }
            v39 = v39 + 1;
        } while (v37 != v39);
    }
    sub_144d9dab0(v36);
    a1->f0x218_8 = a1->f0x218_8 & 0xdf;
    return;
}

int8_t sub_140f2f040(struct s_145213ad0_0 *a1)
{
    struct s_140f2f040_32 *v1;
    struct s_140f2f040_33 *v2;
    struct s_140f2f040_34 *v3;
    struct s_140f2f040_35 *v4;
    struct s_140f2f040_36 *v5;
    uint32_t v6, v7, v9, v10, v12, v16, v19, v20, v25, v26, v27, v31, v33;
    uint64_t v8, v11, v14, v21, v22, v24, v29, v34, v35;
    struct s_140f2f040_37 *v13;
    bool v15, v30;
    struct s_140f2f040_38 *v17;
    float v18, v38;
    void *v23;
    struct s_140f2f040_39 *v28;
    struct s_140f2f040_40 *v32;
    int64_t v36, v37;
    uint128_t v39;
    uint8_t local_a0[72];

    v1 = (struct s_140f2f040_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f2f040_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140f2f040_34 *)sub_144f3ea40(v2->f0x650_64, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140f2f040_35 *)v3->f0x4c0_64;
    if (v4 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_a0[64] = v3;
    v5 = (struct s_140f2f040_36 *)v4->f0x40_64;
    *(ptr_u *)local_a0 = v5;
    *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_a0[40] = 0x1b60404db80c6ae8;
    *(uint32_u *)&local_a0[48] = 0x4339dab6;
    v6 = v5->f0x1c_32;
    *(uint64_u *)&local_a0[24] = 0;
    *(uint64_u *)&local_a0[8] = 0xffffffff;
    *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
    v7 = v6 & 0x7fffffff;
    if (v7 == 0) {
        return 0;
    }
    *(uint64_u *)&local_a0[56] = v7;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        if ((v12 & v9) == 0) {
            v13 = *(ptr_u *)local_a0;
            v14 = v13->f0x20_64;
            v15 = (uint8_t)sub_140a0dee0(local_a0, (v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11) != 0;
            if (v15) {
                v16 = v12;
            } else {
                v16 = 0;
            }
            if (v15) break;
            v9 = v9 | v12;
            v10 = v10 | v16;
        } else if ((v12 & v10) != 0) break;
        v11 = v11 + 80;
        if (((uint64_t)v7 << 4) + ((uint64_t)v7 << 6) == v11) {
            v8 = *(uint64_u *)&local_a0[56];
            break;
        }
        v8 = v8 + 1;
    }
    v17 = *(ptr_u *)local_a0;
    v18 = *(float_u *)&local_a0[32];
    v19 = v17->f0x1c_32;
    *(uint32_u *)&local_a0[16] = v8;
    v20 = v19 & 0x7fffffff;
    if (!(v18 > 0.0f)) {
        v21 = 0;
    } else {
        if (v20 == 0) {
            return 0;
        }
        v22 = v17->f0x20_64;
        v23 = (void *)((v22 == 1 ? 0 : v22 + (uint64_t)v17 + 32) + 72);
        v21 = 0;
        for (;;) {
            if (*(float_u *)v23 >= v18) break;
            v21 = v21 + 1;
            if (v20 == v21) {
                v21 = 0;
                break;
            }
            v23 = v23 + 80;
        }
    }
    *(uint32_u *)&local_a0[12] = v21;
    *(uint32_u *)&local_a0[8] = 0xffffffff;
    *(uint32_u *)&local_a0[28] = 0;
    *(uint64_u *)&local_a0[20] = 0xffffffff;
    if (v20 == 0) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    for (;;) {
        v27 = (int32_t)(v24 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v24 & 0x1f);
        if ((v27 & v25) == 0) {
            v28 = *(ptr_u *)local_a0;
            v29 = v28->f0x20_64;
            v30 = (uint8_t)sub_140a0dee0(local_a0, (uint64_t)((uint32_t)(v21 + v24) % v20) * 80 + (v29 != 1 ? v29 + (uint64_t)v28 + 32 : 0)) != 0;
            if (v30) break;
            v25 = v25 | v27;
            v26 = v26 | (v30 ? v27 : 0);
        } else if ((v27 & v26) != 0) break;
        v31 = (uint32_t)v24 + 1;
        if (v20 == v31) {
            v24 = v20;
            break;
        }
        v24 = v31;
    }
    v32 = *(ptr_u *)local_a0;
    v33 = v32->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v24 < v33) {
        v34 = v32->f0x20_64;
        v35 = (uint64_t)&v32->f0x20_64 + v34;
        if (((v35 == 0) | (v34 == 1)) == 0) {
            v36 = (int32_t)((uint32_t)v24 + *(uint32_u *)&local_a0[12]);
            v37 = v36 / v33;
            if ((int32_t)v37 != v37) __trap("de");
            v38 = *(float_u *)(v35 + (uint64_t)(uint32_t)(v36 % v33) * 80 + 76);
            v39 = sub_1452cb7a0(*(uint64_u *)&local_a0[64]);
            if (v38 > as_f32((uint32_t)v39)) {
                return 1;
            }
        }
    }
    return 0;
}
