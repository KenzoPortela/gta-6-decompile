#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4740.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/network/network_145abf840.h"

void sub_1412e4740(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_48[16];
    uint64_t local_30;

    local_30 = a1;
    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_145abf840(local_48, &local_30);
                v4 = *(uint32_u *)&local_48[12];
                v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_48) + 28;
                *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                sub_140465670(&g_1492d7c80); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 0x10000);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_1492d7c90 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_1492d7c90;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_1492d7c90;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_1492d7c90, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_1492d7c90;
            do {
                *(uint64_u *)local_48 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_48) {
                    if ((uint8_t)sub_140006180(&g_1492d7c90, 1, local_48) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&g_1492d7c90, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_48 != (uint64_t)v15);
        L_b17:
            v1 = v6;
        }
    }
}
