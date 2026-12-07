#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void sub_1407dddc0(struct s_1407dddc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint8_t v7;
    uint64_t v10;
    uint128_t v11;

    v1 = *(uint32_u *)&g_14a150580;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 80 + (uint64_t)g_14a150590;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16);
                if (__builtin_expect(!!(v15 != -1 && v15 == v2), 0)) {
                    v17 = v14 | (v9 << 4);
                    v16 = v1 << 4;
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 80 + (uint64_t)g_14a04ec30) + 0x101960))) {
                                v18 = v19;
                                goto L_b17;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b17:
                    a1->f0x8_32 = v16;
                    a1->f0xc_32 = v18;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_14a150590;
                    return;
                }
                v21 = (v13 - 1) & v13;
                if (v21 == 0) break;
                v13 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v22 == 0) goto continue_1407ddfa9;
        v23 = *(uint32_u *)&g_14a150584;
        if (v23 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v1 << 4;
        *(uint8_t *)(v10 + v24) = v7;
        v26 = (v9 << 4) | v24;
        *(uint32_u *)&g_14a150584 = v23 + 1;
        if (__builtin_expect(!!(v26 == v25), 0)) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 80 + (uint64_t)g_14a04ec30) + 0x101960))) {
                    v27 = v28;
                    goto L_b12;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b12:
        a1->f0x0_64 = (uint64_t)g_14a150590;
        a1->f0x8_32 = v25;
        a1->f0xc_32 = v27;
        a1->f0x10_8 = 1;
        break;
    continue_1407ddfa9:
        v8 = v9 + 1;
    }
    return;
}
