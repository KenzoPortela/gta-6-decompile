#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b88400.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c60.h"
#include "unsorted/1406ed200.h"
#include "unsorted/145482c60.h"

void sub_140b88400(void)
{
    sub_145482c60(*(uint64_u *)&g_1498f14c0);
    sub_140b88420(*(uint64_u *)&g_1498f14c0); return;
}

void sub_140b88420(struct s_140b88420_0 *a1)
{
    uint32_t v1, v22, v23;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21;
    struct s_140b88420_32 *v20;
    uint8_t local_48[17];

    if (__builtin_expect(!!(a1->f0x12e0_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a1->f0x14_32 == v1 * 1392 / 100), 0)) {
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (void *)a1 + v2;
                v4 = v3 + 32;
                if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                    *(uint8_t *)v4 = 128;
                }
                v5 = v3 + 33;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v3 + 34;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v3 + 35;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v3 + 36;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v3 + 37;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v3 + 38;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v3 + 39;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v3 + 40;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v3 + 41;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v3 + 42;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v3 + 43;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v3 + 44;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v3 + 45;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v3 + 46;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v3 + 47;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v2 = v2 + 144;
            } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v2);
        }
        a1->f0x14_32 = 0;
    }
    v20 = (struct s_140b88420_32 *)a1->f0x1240_64;
    if (v20 == NULL) {
        a1->f0x12e0_8 = 0;
        return;
    }
    v21 = (void *)a1 + 4680;
    if (v20 == v21) {
        a1->f0x12e0_8 = 0;
        return;
    }
    do {
        if (v20->f0x8_64 != 0) {
            sub_140b88650((void *)a1 + 16, local_48, (void *)v20 + 8);
            if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
                v22 = *(uint32_u *)&local_48[12];
                *(uint64_u *)((uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v22 & 0xf) << 3) + 16) = v20->f0x8_64;
            }
            if (a1->f0x14_32 == a1->f0x10_32 * 1392 / 100) {
                a1->f0x12e0_8 = 0;
                return;
            }
        }
        if (__builtin_expect(!!(v20->f0x10_64 != 0), 0)) {
            sub_140b88650((void *)a1 + 16, local_48, (void *)v20 + 16);
            if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
                v23 = *(uint32_u *)&local_48[12];
                *(uint64_u *)((uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v23 & 0xf) << 3) + 16) = v20->f0x10_64;
            }
            if (a1->f0x14_32 == a1->f0x10_32 * 1392 / 100) {
                a1->f0x12e0_8 = 0;
                return;
            }
        }
        v20 = (struct s_140b88420_32 *)v20->f0x20_64;
        if (v20 == NULL) {
            a1->f0x12e0_8 = 0;
            return;
        }
    } while (v20 != v21);
    a1->f0x12e0_8 = 0;
    return;
}

void sub_140b88650(struct s_140b88650_0 *a1, struct s_140b88650_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v4, v5;
    uint8_t v7;
    uint128_t v11;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v1 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v3) goto continue_140b88748;
                v15 = v2 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_140b88748:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_140b88818;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b18;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_140b88818:
        v8 = v9 + 1;
    }
    return;
}
