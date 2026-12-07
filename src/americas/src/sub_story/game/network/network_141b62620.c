#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b62620.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_141b62620(struct s_141b62620_0 *a1, struct s_141b62620_1 *a2, void *a3)
{
    void *v1, *v8, *v11;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v3;
    uint8_t v5;
    uint128_t v9;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 6)) != v3) goto continue_141b626a1;
                v14 = v2 << 4;
                v15 = v13 | (v7 << 4);
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v17 >> 4) * 1040 + (v17 & 0xf)))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v16;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_141b626a1:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_141b626b6;
        v21 = a1->f0x4_32;
        if (v21 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v2 << 4;
        *(uint8_t *)(v8 + v22) = v5;
        a1->f0x4_32 = v21 + 1;
        v24 = (v7 << 4) | v22;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v26 >> 4) * 1040 + (v26 & 0xf)))) {
                    v25 = v26;
                    goto L_b24;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v23;
        a2->f0xc_32 = v25;
        a2->f0x10_8 = 1;
        break;
    continue_141b626b6:
        v6 = v7 + 1;
    }
    return;
}
