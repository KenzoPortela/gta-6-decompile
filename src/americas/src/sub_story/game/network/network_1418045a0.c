#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418045a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141def900.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"

uint64_t sub_1418045a0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    return sub_1418045b0(a2, a3);
}

uint64_t sub_1418045b0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v15, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v6, v11, v18;
    uint8_t v13, v16;
    void *v14;
    int64_t v22, v24, v26, v27, v28;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149df7250;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_144e98420(a2);
            if (v4 == 0) {
                return sub_140465670(&g_149df7250);
            }
            v5 = *(uint32_u *)&g_149df7268;
            if (v5 == 0) {
                return sub_140465670(&g_149df7250);
            }
            v6 = *(uint64_u *)&g_149df7270;
            v7 = v5 - 1;
            v8 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v9 = (v8 >> 13) ^ v8;
            v10 = v9 * 0xc2b2ae35;
            v11 = ((v10 >> 16) ^ v10) & v7;
            v12 = *(uint32_u *)(v6 + (v11 << 3));
            v13 = v12 != 0;
            if (((v12 == v4) | (v12 == 0)) == 0) {
                v14 = (void *)(v6 + 8);
                for (;;) {
                    v11 = (uint32_t)(((uint64_t)v14 + (v11 << 3) - v6) >> 3) & v7;
                    v15 = *(uint32_u *)(v6 + (v11 << 3));
                    v16 = v15 != 0;
                    v13 = v16;
                    if ((v16 & (v15 != v4)) == 0) break;
                }
            }
            if (v13 != 0) {
                local_3c = (uint32_t)sub_144e98420(a1);
                v17 = *(uint32_u *)(v6 + (v11 << 3) + 4);
                sub_141def900(local_58, &local_3c);
                if (*(uint8_t *)&local_58[16] == 1) {
                    *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v17;
                }
            }
            return sub_140465670(&g_149df7250);
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_149df7250, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_149df7260 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_149df7260;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_149df7260;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_149df7260;
        do {
            *(uint64_u *)local_58 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149df7260, 1, local_58) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_149df7260, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_58 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}
