#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc7d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

void sub_143dc7d80(uint64_t a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149844970;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149844970, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)&g_149845628;
            v5 = v4 - a1;
            if (v4 > a1) {
                *(uint64_u *)&g_149845628 = v5;
            }
            sub_140465670(&g_149844970);
            sub_145206a00(&local_38, 0);
            return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_149844970, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_149844980 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_149844980;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_149844980;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_149844980, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_149844980;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_149844980, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_149844980, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
