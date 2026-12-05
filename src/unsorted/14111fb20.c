#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111fb20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140054850.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140094900.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402a55c0.h"
#include "unsorted/140340570.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140470af0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/140686620.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a5e540.h"
#include "unsorted/1412140a0.h"
#include "unsorted/141219100.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/1413956b0.h"
#include "unsorted/1416a7780.h"
#include "unsorted/1417e2020.h"
#include "unsorted/141adc4e0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141df2980.h"
#include "unsorted/141fc2ca0.h"
#include "unsorted/1425e5070.h"
#include "unsorted/142ad6250.h"
#include "unsorted/142e669e0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f57870.h"
#include "unsorted/1455b93b0.h"
#include "unsorted/14573cb50.h"
#include "unsorted/14573cc10.h"
#include "unsorted/14573cc70.h"
#include "unsorted/14573cce0.h"

void sub_14111fb20(struct s_14111fb20_0 *a1)
{
    sub_14111fcd0(a1);
    sub_14111fd70(a1);
    sub_14111fd20(a1);
    sub_1411200d0(a1);
    sub_14111fc90(a1->f0x8c_32, a1->f0x90_64);
    sub_14111fee0(a1);
    sub_1411204d0(a1);
    sub_14111fdc0(a1);
    sub_14111fbe0(a1);
    sub_141120200(a1);
    sub_14111fbd0(a1);
    a1->f0x14d_16 = 0;
    sub_14111fe20(a1);
    sub_14111ffd0(a1);
    sub_14111fe80(a1);
    sub_14111fc20(a1, __noarg);
    sub_14111fc50(a1);
    sub_14111fbf0(a1); return;
}

void sub_14111fbd0(struct s_14111fbd0_0 *a1)
{
    a1->f0x2c_32 = 0;
    return;
}

void sub_14111fbe0(struct s_14111fbe0_0 *a1)
{
    a1->f0x1c_32 = 0;
    return;
}

void sub_14111fbf0(struct s_14111fbf0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x108_32 != 0), 0)) {
        sub_142e6a300(0);
        a1->f0x108_32 = 0;
    }
    return;
}

void sub_14111fc20(struct s_14111fc20_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0xf8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1425e5070(v1, (a2 & 0xffffffffffffff00) | 1);
        a1->f0xf8_32 = 0;
    }
    return;
}

void sub_14111fc50(struct s_14111fc50_0 *a1)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x100_64 != 0), 0)) {
        local_18 = 0;
        sub_142e77db0(0, &local_18);
        a1->f0x100_64 = 0;
    }
    return;
}

void sub_14111fc90(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_14111fc90_32 *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_14111fc90_32 *)sub_140686700(*(uint64_u *)(a2 + v1));
        if (v2 != NULL) {
            v2->f0x22_8 = v2->f0x22_8 & 0xef;
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) break;
    }
    return;
}

void sub_14111fcd0(struct s_14111fcd0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        for (;;) {
            sub_1416a7780(*(uint32_u *)(v2 + v3));
            v3 = v3 + 4;
            if ((uint32_t)v1 << 2 == v3) break;
        }
    }
    a1->f0x40_16 = 0;
    return;
}

void sub_14111fd20(struct s_14111fd20_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x70_64;
        v3 = v2;
        for (;;) {
            sub_141120480(v3, v3 + 4, 0, 0);
            v3 = v3 + 8;
            if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) break;
        }
    }
    a1->f0x6c_32 = 0;
    return;
}

void sub_14111fd70(struct s_14111fd70_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x50_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x48_64;
        v3 = (uint32_t)v1 << 2;
        for (;;) {
            sub_1411209b0((void *)a1 + 16, v2);
            if (v3 == 4) break;
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
    }
    a1->f0x50_16 = 0;
    return;
}

void sub_14111fdc0(struct s_14111fdc0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_14111fdc0_32 *v5;

    v1 = a1->f0x60_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x60_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        v5 = (struct s_14111fdc0_32 *)sub_141adc590(*(uint32_u *)v4);
        if (v5 != NULL && *(uint32_u *)(v4 + 4) == 0) {
            v5->f0x5_8 = *(uint8_t *)(v4 + 8);
        }
        v3 = v3 + 12;
        if ((uint64_t)((uint32_t)v1 << 2) * 3 == v3) break;
    }
    a1->f0x60_16 = 0;
    return;
}

void sub_14111fe20(struct s_14111fe20_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141397680_0 *v4;

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xdc_32 = 0;
        return;
    }
    v2 = (void *)a1->f0xe0_64;
    v3 = 0;
    for (;;) {
        v4 = (struct s_141397680_0 *)sub_1413975d0(*(uint32_u *)(v2 + v3));
        if (v4 != NULL) {
            sub_1413975b0(v4);
        }
        v3 = v3 + 4;
        if ((uint64_t)v1 << 2 == v3) break;
    }
    a1->f0xdc_32 = 0;
    return;
}

void sub_14111fe80(struct s_14111fe80_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141c11040_0 *v4;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xcc_32 = 0;
        return;
    }
    v2 = (void *)a1->f0xd0_64;
    v3 = 0;
    for (;;) {
        v4 = (struct s_141c11040_0 *)sub_144f57870(*(uint32_u *)(v2 + v3));
        if (v4 != NULL) {
            sub_141c11040(v4, 0);
        }
        v3 = v3 + 4;
        if ((uint64_t)v1 << 2 == v3) break;
    }
    a1->f0xcc_32 = 0;
    return;
}

void sub_14111fee0(struct s_14111fee0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7;
    struct s_14111ffa0_0 *v4;
    struct s_14111ffa0_0 *v8;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14111ffa0_0 *)sub_140686700(*(uint64_u *)(v2 + v3));
            if (v4 != NULL) {
                sub_141219100(v4, 2);
                sub_14111ffa0(v4, 1);
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    v5 = a1->f0xac_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0xb0_64;
    v7 = 0;
    for (;;) {
        v8 = (struct s_14111ffa0_0 *)sub_140686700(*(uint64_u *)(v6 + v7));
        if (v8 != NULL) {
            sub_141219100(v8, 6);
            sub_14111ffa0(v8, 1);
        }
        v7 = v7 + 8;
        if ((uint64_t)v5 << 3 == v7) break;
    }
    return;
}

void sub_14111ffa0(struct s_14111ffa0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 4), 0)) {
        a1->f0xdc_32 = 0;
    }
    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 168) = 0;
    sub_141360690(a1); return;
}

void sub_14111ffd0(struct s_14111ffd0_0 *a1)
{
    struct s_14111ffd0_32 *v1;
    uint32_t v2, v5, v7;
    void *v3, *v4;
    int32_t v6, v8, v10;
    struct s_14111ffd0_33 *v9;

    if (__builtin_expect(!!(a1->f0xec_32 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    v2 = a1->f0xec_32;
    if (v2 == 0) {
        a1->f0xec_32 = 0;
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v3 = (void *)a1->f0xf0_64;
    v4 = v3;
    do {
        v5 = *(uint32_u *)v4;
        sub_140004b40(&g_14ab7f9a0);
        v6 = v1->f0x28c_32;
        sub_144d9dab0(&g_14ab7f9a0);
        if (v6 < 1) goto continue_b11;
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 588) << 4) + 8);
            if (v9 != NULL && (v9->f0x28_8 & 2) != 0 && v5 == v9->f0x10c_32) {
                sub_141df2980(v1, v9);
                v7 = v7 - 1;
                v8 = v8 - 1;
            }
            v10 = v7 + 1;
            v7 = v10;
        } while ((int32_t)v7 < v8);
    continue_b11:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
    a1->f0xec_32 = 0;
    sub_144d9dab0(&g_14ab7f9a0); return;
}

void sub_1411200d0(struct s_1411200d0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11;
    struct s_1411200d0_32 *v2, *v8, *v9;
    uint64_t v3, v12, v15;
    void *v4, *v10, *v13, *v14;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x7c_32 = 0;
        return;
    }
    v2 = (struct s_1411200d0_32 *)a1->f0x80_64;
    v3 = 0;
    do {
        v4 = (void *)v2 + v3;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 != 0) {
            sub_14573cb50(v5, *(uint64_u *)(v4 + 8), *(uint8_t *)(v4 + 20) ^ 1);
        }
        v6 = *(uint32_u *)(v4 + 16);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_143103e30(v6);
        }
        v3 = v3 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    v7 = a1->f0x7c_32;
    if (v7 == 0) {
        a1->f0x7c_32 = 0;
        return;
    }
    v8 = (struct s_1411200d0_32 *)a1->f0x80_64;
    v9 = v8;
    for (;;) {
        v10 = (void *)v9->f0x8_64;
        v11 = v9->f0x4_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = v10 + v12;
                *(uint32_u *)(v13 + 12) = 0;
                v14 = v13 + 16;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v13 + 8) = 0;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 24;
            } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v12);
            v10 = (void *)v9->f0x8_64;
        }
        v9->f0x4_32 = 0;
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v9->f0x0_32 = 0;
        v9->f0x8_64 = 0;
        v9 = (void *)v9 + 24;
        if ((uint64_t)v9 == (uint64_t)v8 + (uint64_t)v7 * 24) break;
    }
    a1->f0x7c_32 = 0;
    return;
}

void sub_141120200(struct s_141120200_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v26, v29, v34, v35, v37, v38;
    void *v2, *v3, *v7, *v11, *v23, *v32;
    struct s_141120200_32 *v4;
    uint128_t v8, v12, v24, v33;
    uint64_t v20, v21, v22, v27, v28, v30, v31, v36;
    uint64_t local_58;

    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x114_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = v2;
    for (;;) {
        v4 = (struct s_141120200_32 *)sub_144f57870(*(uint32_u *)v3);
        if (v4 != NULL) {
            v5 = v4->f0x138_32;
            if (v5 != 0) {
                v6 = *(uint32_u *)(v3 + 4);
                v7 = (void *)v4->f0x140_64;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & (v5 - 1);
                    v11 = v7 + (uint64_t)v10 * 80;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v13 != 0), 0)) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != v6) goto continue_1411202c2;
                            v16 = (v10 << 4) | v15;
                            if (v16 == -1) goto break_b11;
                            v17 = v16 >> 4;
                            local_58 = (uint64_t)v3;
                            v18 = v17;
                            v19 = v15 & 0xf;
                            v20 = v5;
                            for (;;) {
                                v21 = v17;
                                v22 = v21 * 80;
                                v23 = v7 + v22;
                                v24 = *(uint128_t *)v23;
                                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                v26 = v25 == 0 ? 16 : ctz32(v25);
                                if (__builtin_expect(!!(v17 != v18), 1)) {
                                    if (v26 == 0) break;
                                    v27 = 0;
                                    for (;;) {
                                        v28 = (uint64_t)v23 + (v27 << 2) + 16;
                                        v29 = (*(uint32_u *)v28 >> 7) & (uint32_t)(v20 + 0x1ffffff);
                                        if ((v18 < v29 ? (uint32_t)v20 : 0) + (v18 - v29) <= v17 - v29 + (v17 < v29 ? (uint32_t)v20 : 0)) break;
                                        v27 = v27 + 1;
                                        if (__builtin_expect(!!(v26 == v27), 1)) {
                                            v30 = v26;
                                            goto L_b23;
                                        }
                                    }
                                    v31 = v19;
                                    v32 = v7 + (uint64_t)v18 * 80;
                                    *(uint8_t *)(v32 + v31) = *(uint8_t *)(v23 + v27);
                                    *(uint32_u *)(v32 + (v31 << 2) + 16) = *(uint32_u *)v28;
                                    v7 = (void *)v4->f0x140_64;
                                    v23 = v7 + v22;
                                    v33 = *(uint128_t *)v23;
                                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                    v30 = v34 == 0 ? 16 : ctz32(v34);
                                } else {
                                    v30 = v26;
                                    v27 = v19;
                                }
                                v35 = v30 - 1;
                                if (v35 != (uint32_t)v27) {
                                    v36 = (uint32_t)v27;
                                    *(uint8_t *)(v23 + v36) = *(uint8_t *)(v23 + v35);
                                    *(uint32_u *)(v23 + (v36 << 2) + 16) = *(uint32_u *)(v23 + ((uint64_t)v35 << 2) + 16);
                                    v7 = (void *)v4->f0x140_64;
                                    v18 = v21;
                                    v19 = v35;
                                } else {
                                    v18 = v21;
                                    v19 = v27;
                                }
                            L_b23:
                                if ((uint32_t)v30 != 16) break;
                                v37 = v4->f0x138_32;
                                v17 = (v17 + 1) & (v37 - 1);
                                v20 = v37;
                            }
                            *(uint8_t *)(v7 + (uint64_t)v18 * 80 + v19) = 128;
                            v4->f0x13c_32 = v4->f0x13c_32 - 1;
                            goto break_b11;
                        continue_1411202c2:
                            v38 = (v14 - 1) & v14;
                            v14 = v38;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        }
    break_b11:
        v3 = v3 + 8;
        if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) break;
    }
    a1->f0x114_32 = 0;
    return;
}

void sub_141120480(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a4;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142ad6250;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141fc2ca0(local_20, a2, a3);
    return;
}

void sub_1411204d0(struct s_1411204d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;
    uint64_t v6, v7, v8, v13;
    struct s_141361e30_1 *v9;
    struct s_141362410_0 *v10;

    v1 = a1->f0xb8_32;
    v2 = (void *)a1->f0xc0_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v7 + 16;
        do {
            v9 = (struct s_141361e30_1 *)sub_144f57870(*(uint32_u *)(v2 + v8));
            if (v9 != NULL) {
                v10 = (struct s_141362410_0 *)sub_141361cf0(v9);
                if (v10 != NULL) {
                    sub_141362410(v10, 5);
                    sub_14573cc70(v10);
                }
                sub_141120950(v9);
            }
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v11 = v3;
                goto continue_b39;
            }
            v11 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v11 >= v3), 0)) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b39:
            v8 = (uint64_t)(v11 >> 4) * 1040 + ((v11 & 0xf) << 6) + 16;
            v4 = v11;
        } while (v8 != v6 + 16);
        v12 = a1->f0xb8_32;
        v2 = (void *)a1->f0xc0_64;
    } else {
        v12 = v1;
    }
    if (v12 == 0) {
        a1->f0xbc_32 = 0;
        return;
    }
    v13 = 0;
    for (;;) {
        v14 = v2 + v13;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v14 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v13 = v13 + 1040;
        if ((uint64_t)v12 * 1040 == v13) break;
    }
    a1->f0xbc_32 = 0;
    return;
}

void sub_1411207d0(int32_t a1, uint8_t a2)
{
    struct s_1411207d0_32 *v1;
    uint8_t v2;
    void *v3, *v5, *v8;
    int32_t v4;
    uint64_t v6, v7, v9;

    if (a1 < 0) {
        return;
    }
    if ((int32_t)((uint32_t)*(uint16_u *)&g_14a951d10 - 1) <= a1) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint32_t)a1 << 3));
    v2 = v1->f0xed_8;
    if (v2 == a2) {
        return;
    }
    if (v2 == 0) {
        sub_141214b40(v1);
    } else {
        sub_140470d50(v1);
        sub_1411208f0(v1);
        if (__builtin_expect(!!(*(uint64_u *)&g_147f0ad30 == (uint64_t)v1), 0)) {
            *(uint64_u *)&g_147f0ad30 = 0;
        }
        if (*(uint64_u *)&g_147f0ad28 == (uint64_t)v1) {
            *(uint64_u *)&g_147f0ad28 = 0;
        }
    }
    v3 = *(ptr_u *)&g_14a951d40;
    v4 = *(uint32_u *)&g_14a951d3c;
    if (v4 != 0) {
        v5 = v3;
        v6 = (uint64_t)v4 << 2;
        do {
            if (*(uint32_u *)v5 != (uint32_t)a1) goto continue_14112086c;
            v7 = v4 - 1;
            v8 = v3 + (v7 << 2);
            if (v8 != v5) {
                *(uint32_u *)v5 = *(uint32_u *)v8;
                v7 = *(uint32_u *)&g_14a951d3c - 1;
            }
            *(uint32_u *)&g_14a951d3c = v7;
            return;
        continue_14112086c:
            v5 = v5 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
    }
    if (v4 != *(uint32_u *)&g_14a951d38) {
        v9 = v4;
    } else {
        sub_140054850(&g_14a951d38, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v9 = *(uint32_u *)&g_14a951d3c;
        v3 = *(ptr_u *)&g_14a951d40;
    }
    *(uint32_u *)&g_14a951d3c = (uint32_t)v9 + 1;
    *(uint32_u *)(v3 + (v9 << 2)) = a1;
    return;
}

void sub_1411208f0(struct s_1411208f0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_1417e2bb0(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    if (a1->f0xed_8 != 0) {
        a1->f0xed_8 = 0;
        a1->f0x113_8 = 0;
    }
    a1->f0x114_8 = 0;
    sub_1455b93b0(a1); return;
}

void sub_141120950(void *a1)
{
    uint32_t v1, v3;
    struct s_141120950_32 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147c228dc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_147c228e0;
    v3 = 0;
    v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    while (v2->f0x0_64 != (uint64_t)a1) {
        if (v4 == 48) {
            return;
        }
        v2 = (void *)v2 + 48;
        v3 = v3 + 1;
        v4 = v4 - 48;
    }
    sub_14573cc10(v2);
    sub_14573cce0((uint64_t)v3 * 48 + *(uint64_u *)&g_147c228e0); return;
}

void sub_1411209b0(void *a1, uint64_t a2)
{
    struct s_1411209b0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1411209b0_33 *v6;
    uint8_t local_40[41];

    v1 = *(ptr_u *)&g_14ab7eab8;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = (void *)&g_14ab7eab8;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = (void *)&g_14ab7eab8;
    v2 = *(uint64_u *)&g_14ab7ead0;
    *(uint8_t *)&local_40[40] = 255;
    *(ptr_u *)&g_14ab7ead0 = local_40;
    *(uint64_u *)local_40 = v2;
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab7ead0 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a1, a2, 0);
        } else {
            ((fn_t)v4)(v3, a1, a2, 0);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = *(ptr_u *)&local_40[8];
        } else {
            v6 = *(ptr_u *)&local_40[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_1411209b0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)*(uint64_u *)&g_14ab7ead0;
    *(uint64_u *)&g_14ab7ead0 = v2;
    return;
}
