#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c30100.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140341670.h"
#include "unsorted/144d9dab0.h"

void sub_140c30100(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v14, v16, v17;
    uint128_t v5, v9;
    uint64_t v8, v13, v15, v18;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_140004b40(&g_14a04ebe0);
    v1 = *(uint32_u *)&g_14a04d980;
    if (v1 != 0) {
        if ((uint16_t)a1 != 0xffff) {
            v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
            v4 = (v3 >> 16) ^ v3;
            v5 = (uint8_t)v4 & 0x7f;
            v6 = v4 >> 7;
            for (;;) {
                v7 = v6 & (v1 - 1);
                v8 = (uint64_t)v7 * 144 + (uint64_t)g_14a04d990;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = v8 + ((uint64_t)v12 << 3) + 16;
                        if (*(uint16_u *)v13 != 0xffff && *(uint32_u *)v13 == a1) {
                            v14 = (v7 << 4) | v12;
                            if (v14 == -1) goto break_140c30196;
                            v15 = (uint64_t)(v14 >> 4) * 144 + (uint64_t)g_14a031820 + ((uint64_t)(v12 & 0xf) << 3) + 0x1c184;
                            *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
                            sub_144d9dab0(&g_14a04ebe0); return;
                        }
                        v16 = (v11 - 1) & v11;
                        if (v16 == 0) break;
                        v11 = v16;
                    }
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    }
break_140c30196:
    sub_140c30240(local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        sub_144d9dab0(&g_14a04ebe0); return;
    }
    v17 = *(uint32_u *)&local_28[12];
    v18 = (uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v17 & 0xf) << 3);
    *(uint32_u *)(v18 + 16) = a1;
    *(uint8_t *)(v18 + 20) = 1;
    sub_144d9dab0(&g_14a04ebe0); return;
}

void sub_140c30240(struct s_140c30240_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t v8;
    uint64_t v10, v15, v23;
    uint128_t v11, v27;

    v1 = *(uint32_u *)&g_14a04d980;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 0)) {
        for (;;) {
            v9 = v7 & v3;
            v10 = (uint64_t)v9 * 144 + (uint64_t)g_14a04d990;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = v10 + ((uint64_t)v14 << 3) + 16;
                    if (*(uint16_u *)v15 != 0xffff && *(uint32_u *)v15 == v2) {
                        v16 = v1 << 4;
                        v17 = (v9 << 4) | v14;
                        if (__builtin_expect(!!(v17 != v16), 0)) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf) + 0x1c170))) {
                                    v19 = v18;
                                    goto L_b24;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b24:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)g_14a04d990;
                        return;
                    }
                    v21 = (v13 - 1) & v13;
                    if (v21 == 0) break;
                    v13 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
            if (v22 != 0) break;
            v7 = v9 + 1;
        }
        v23 = v9;
        v24 = v22;
        v25 = v9;
    } else {
        for (;;) {
            v26 = v7 & v3;
            v27 = *(uint128_t *)(g_14a04d990 + (uint64_t)v26 * 144);
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            if (__builtin_expect(!!(v28 != 0), 1)) {
                v23 = v26;
                v24 = v28;
                v25 = v26;
                break;
            }
            v7 = v26 + 1;
        }
    }
    v29 = *(uint32_u *)&g_14a04d984;
    if (__builtin_expect(!!(v29 == v1 * 1392 / 100), 0)) {
        __trap("bp");
    }
    v30 = ctz32(v24);
    v31 = v1 << 4;
    v32 = (v25 << 4) | v30;
    *(uint8_t *)(g_14a031820 + v23 * 144 + v30 + 0x1c170) = v8;
    *(uint32_u *)&g_14a04d984 = v29 + 1;
    if (v32 == v31) {
        v33 = v31;
    } else {
        v34 = v32;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf) + 0x1c170))) {
                v33 = v34;
                goto L_b13;
            }
            v35 = v34 + 1;
            v34 = v35;
        } while (v31 != v34);
        v33 = v31;
    }
L_b13:
    a1->f0x0_64 = (uint64_t)g_14a04d990;
    a1->f0x8_32 = v31;
    a1->f0xc_32 = v33;
    a1->f0x10_8 = 1;
    return;
}
