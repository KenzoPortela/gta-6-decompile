#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d965d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/network/network_142097b40.h"
#include "americas/src/sub_story/game/stats/MapUnit_2.h"
#include "americas/src/sub_story/game/stats/stats_143dd9e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141d965d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v23;
    uint128_t v8, v12;
    uint64_t v11, v14, v21;
    void *v22;

    sub_140004b40(&g_1498c0e70);
    v1 = *(uint32_u *)&g_1498b2c50;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = v2;
    } else {
        v4 = v1 - 1;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = (uint64_t)v10 * 1808;
            v12 = *(uint128_t *)(g_1498b2c60 + v11);
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + (uint64_t)&g_1498b2c70;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 112) != a1) goto continue_141d96677;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v2 = v1 << 4;
                        v3 = v2;
                        goto L_b16;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        v2 = v17;
                        goto L_b16;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) + 0x51d0))) {
                            v2 = v18;
                            goto L_b16;
                        }
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v2 = v18;
                            v3 = v2;
                            goto L_b16;
                        }
                        v3 = v19;
                    }
                continue_141d96677:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = v1 << 4;
        v3 = v2;
    }
L_b16:
    v21 = (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) * 112;
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_1457d1ec0(&g_146c31f30, 5, 1189, 0xd8f0d336);
    } else {
        v22 = (void *)&g_1498b2c78 + v21;
        if (*(uint8_t *)(*(uint64_u *)((void *)&g_1498adaa0 + v21 + (uint64_t)*(uint32_u *)(g_1498b2cd8 + v21) * 24 + 0x5208) + 50) == 0) {
            sub_143dd9c70(v22);
        }
        if ((uint8_t)a2 != 0) {
            sub_144d9dab0(&g_1498c0e70); return;
        }
        sub_142097b40(v22);
        if (v3 == v2) {
            sub_143dd9e00(v2);
            sub_144d9dab0(&g_1498c0e70); return;
        }
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) + 0x51d0))) {
                v2 = v3;
                sub_143dd9e00(v2);
                sub_144d9dab0(&g_1498c0e70); return;
            }
            v23 = v3 + 1;
            v3 = v23;
        } while (v2 != v3);
        sub_143dd9e00(v2);
    }
    sub_144d9dab0(&g_1498c0e70); return;
}
