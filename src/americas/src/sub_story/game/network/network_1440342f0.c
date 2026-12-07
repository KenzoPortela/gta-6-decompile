#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440342f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"

void sub_1440342f0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14;
    void *v2;
    uint64_t v6, v15;
    struct s_1440342f0_32 *v7;
    struct s_1440342f0_33 *v9;

    v1 = *(uint32_u *)&g_147455f80;
    v2 = *(ptr_u *)&g_147455f88;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    do {
        v9 = (struct s_1440342f0_33 *)v7->f0x8_64;
        if (v9->f0x18_32 != 1) {
            if (v4 != v8) {
                for (;;) {
                    v10 = v4 + 1;
                    if (v10 >= v8) {
                        if (v10 == v8) break;
                        v4 = v10;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) {
                            v4 = v10;
                            goto L_b24;
                        }
                        v4 = v10;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        } else {
            sub_141f6aeb0(v9);
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v11 = v4 + 1;
                    if (v8 == v11) {
                        v4 = v8;
                        break;
                    }
                    v4 = v11;
                }
            }
            sub_141010e60(&g_147455f80, v4);
            v2 = *(ptr_u *)&g_147455f88;
            v12 = *(uint32_u *)&g_147455f80 << 4;
            if (v4 == v12) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v8 = v12;
                        break;
                    }
                    v13 = v4 + 1;
                    if (v12 == v13) {
                        v8 = v12;
                        v4 = v8;
                        break;
                    }
                    v4 = v13;
                }
            }
        }
    L_b24:
        v14 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        v15 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1440342f0_32 *)(v15 + 16);
    } while (v15 != (uint64_t)(*(uint32_u *)&g_147455f80 & 0xfffffff) * 272 + *(uint64_u *)&g_147455f88);
    return;
}
