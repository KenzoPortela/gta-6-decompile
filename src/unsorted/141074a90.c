#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141074a90.h"
#include "unsorted/1402ab5e0.h"
#include "unsorted/1404cfc50.h"

void sub_141074a90(struct s_141074a90_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v2, v3, v4, v9, v10;
    uint8_t v6;
    uint128_t v11;

    v1 = *(uint32_u *)g_1478875f0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 272;
        v10 = v9 + (uint64_t)g_147887600;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)((void *)&g_147887610 + v9 + (v14 << 4)) != v2) goto continue_141074ba3;
                v15 = v1 << 4;
                v16 = v14 | (v8 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1478875f0 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf) + 16))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a1->f0x8_32 = v15;
                a1->f0xc_32 = v17;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_147887600;
                return;
            continue_141074ba3:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_141074c7e;
        v22 = *(uint32_u *)&g_1478875f4;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v10 + v23) = v6;
        v25 = (v8 << 4) | v23;
        *(uint32_u *)&g_1478875f4 = v22 + 1;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1478875f0 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf) + 16))) {
                    v26 = v27;
                    goto L_b18;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b18:
        a1->f0x0_64 = (uint64_t)g_147887600;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_141074c7e:
        v7 = v8 + 1;
    }
    return;
}

void sub_141074ca0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v10, v11, v17, v22, v23;
    uint64_t v5, v6, v7, v13, v14, v15, v16, v18, v19, v20, v24;
    void *v8, *v12;
    uint128_t v9, v21;

    v1 = *(uint32_u *)g_1478875f0;
    v2 = a1 >> 4;
    v3 = v2;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v2;
        v6 = v5 * 272;
        v7 = v6 + (uint64_t)g_147887600;
        v8 = (void *)&g_147887610 + v6;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v11 == 0) break;
            v12 = v8;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v1 - 1), (v3 < v17 ? v1 : 0) + (v3 - v17) > (v2 < v17 ? v1 : 0) + (v2 - v17))) {
                v13 = v13 + 1;
                if (__builtin_expect(!!(v11 == v13), 0)) {
                    v18 = v11;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v4;
            v20 = (uint64_t)v3 * 272 + (uint64_t)g_1478875f0;
            *(uint8_t *)(v19 + v20 + 16) = *(uint8_t *)(v7 + v13);
            *(uint128_t *)((v19 << 4) + v20 + 32) = *(uint128_t *)v12;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v11;
            v13 = v4;
        }
        v23 = v18 - 1;
        if (v23 == (uint32_t)v13) {
            v3 = v5;
            v4 = v13;
        } else {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_t *)(v8 + (v24 << 4)) = *(uint128_t *)(v8 + ((uint64_t)v23 << 4));
            v3 = v5;
            v4 = v23;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v2 = (v2 + 1) & (v1 - 1);
    }
    *(uint8_t *)(g_1478875f0 + (uint64_t)v3 * 272 + v4 + 16) = 128;
    *(uint32_u *)&g_1478875f4 = *(uint32_u *)&g_1478875f4 - 1;
    return;
}
