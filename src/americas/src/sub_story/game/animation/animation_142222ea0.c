#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142222ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/system/system_14555b390.h"
#include "americas/src/sub_story/game/animation/animation_1455aa800.h"

void sub_142222ea0(struct s_142222ea0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    if (a1->f0x8_64 != 0) {
        return;
    }
    sub_140cb6420((void *)a1 + 8, 2);
    v1 = *(uint32_u *)&g_147445e50;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147445e50, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint32_t)sub_1455aa800((void *)a1 + 8) == -1) {
                sub_14555b390(local_50, (void *)a1 + 8);
                v4 = *(uint32_u *)&local_50[12];
                *(ptr_u *)((uint64_t)(v4 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v4 & 0xf) * 24 + 32) = a1;
            }
            sub_140465670(&g_147445e50); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_147445e50, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_147445e60 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_147445e60;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_147445e60;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_147445e60, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b19;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_147445e60;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147445e60, 1, local_50) != 0) goto L_b19;
            }
            v15 = atomic_cas64((uint64_t)&g_147445e60, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b19:
        v1 = v5;
    }
}
