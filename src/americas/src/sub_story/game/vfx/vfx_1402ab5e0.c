#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void sub_1402ab5e0(struct s_1402ab5e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint8_t v7;
    uint64_t v10, v11, v14;
    uint128_t v12;

    v1 = *(uint32_u *)&g_1487a3980;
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
        v10 = (uint64_t)v9 * 272;
        v11 = v10 + (uint64_t)g_1487a3990;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_1487a39a0;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_1402ab6de;
                v17 = v1 << 4;
                v18 = v16 | (v9 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf) + 0x2840))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a1->f0x8_32 = v17;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_1487a3990;
                return;
            continue_1402ab6de:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_1402ab7b7;
        v24 = *(uint32_u *)&g_1487a3984;
        if (v24 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v7;
        v27 = (v9 << 4) | v25;
        *(uint32_u *)&g_1487a3984 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf) + 0x2840))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a1->f0x0_64 = (uint64_t)g_1487a3990;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_1402ab7b7:
        v8 = v9 + 1;
    }
    return;
}
