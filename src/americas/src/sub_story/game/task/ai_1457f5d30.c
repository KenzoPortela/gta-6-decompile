#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f5d30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1457f5d30(struct s_1457f5d30_0 *a1, struct s_1457f5d30_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == v3) {
                    v16 = v2 << 4;
                    v17 = v15 | (v10 << 4);
                    if (v17 == v16) {
                        v18 = v16;
                    } else {
                        v19 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))), 0)) {
                                v18 = v19;
                                goto L_b17;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v16 != v19);
                        v18 = v16;
                    }
                L_b17:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v18;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_1457f5ecd;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(v11 + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_1457f5ecd:
        v9 = v10 + 1;
    }
    return;
}
