#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19e90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19cb0.h"
#include "americas/src/sub_story/game/network/network_1459033d0.h"

void sub_141c19e90(struct s_141c19e90_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_1492dfab0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = *(ptr_u *)&g_1492dfab8;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + (uint64_t)v12 * 24 + 16) == v3) {
                            v13 = v1 << 4;
                            v14 = v12 | (v7 << 4);
                            if (v14 != v13) {
                                v15 = v14;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) {
                                        v16 = v15;
                                        goto L_b20;
                                    }
                                    v17 = v15 + 1;
                                    v15 = v17;
                                } while (v13 != v15);
                                v16 = v13;
                            } else {
                                v16 = v13;
                            }
                        L_b20:
                            a1->f0x8_32 = v13;
                            a1->f0xc_32 = v16;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v18 = (v11 - 1) & v11;
                        if (v18 == 0) break;
                        v11 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v20 = *(uint32_u *)&g_1492dfab4;
            if (v20 != v1 * 1392 / 100) {
                v21 = ctz32(v19);
                v22 = v1 << 4;
                *(uint8_t *)(v8 + v21) = v6;
                *(uint32_u *)&g_1492dfab4 = v20 + 1;
                v23 = (v7 << 4) | v21;
                if (v23 == v22) {
                    v24 = v22;
                } else {
                    v25 = v23;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                            v24 = v25;
                            goto L_b13;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v22 != v25);
                    v24 = v22;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v22;
                a1->f0xc_32 = v24;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v20;
        }
        sub_1459033d0(v2 << 1);
    }
    return;
}
