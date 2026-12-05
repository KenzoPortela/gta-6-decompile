#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/1402ab5e0.h"

void sub_1407dddc0(struct s_1407dddc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint8_t v6;
    uint64_t v9;
    uint128_t v10;

    v1 = *(uint32_u *)&g_14a150580;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = (uint64_t)v8 * 80 + (uint64_t)g_14a150590;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16);
                if (__builtin_expect(!!(v14 != -1 && v14 == v2), 0)) {
                    v15 = v1 << 4;
                    v16 = v13 | (v8 << 4);
                    if (v16 == v15) {
                        v17 = v15;
                    } else {
                        v18 = v16;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v18 & 0xf) + ((uint64_t)(v18 >> 4) * 80 + (uint64_t)g_14a04ec30) + 0x101960))) {
                                v17 = v18;
                                goto L_b17;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v15 != v18);
                        v17 = v15;
                    }
                L_b17:
                    a1->f0x8_32 = v15;
                    a1->f0xc_32 = v17;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_14a150590;
                    return;
                }
                v20 = (v12 - 1) & v12;
                if (v20 == 0) break;
                v12 = v20;
            }
        }
        v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v21 == 0) goto continue_1407ddfa9;
        v22 = *(uint32_u *)&g_14a150584;
        if (v22 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v1 << 4;
        *(uint8_t *)(v9 + v23) = v6;
        v25 = (v8 << 4) | v23;
        *(uint32_u *)&g_14a150584 = v22 + 1;
        if (__builtin_expect(!!(v25 == v24), 0)) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)((v27 & 0xf) + ((uint64_t)(v27 >> 4) * 80 + (uint64_t)g_14a04ec30) + 0x101960))) {
                    v26 = v27;
                    goto L_b12;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b12:
        a1->f0x0_64 = (uint64_t)g_14a150590;
        a1->f0x8_32 = v24;
        a1->f0xc_32 = v26;
        a1->f0x10_8 = 1;
        break;
    continue_1407ddfa9:
        v7 = v8 + 1;
    }
    return;
}
