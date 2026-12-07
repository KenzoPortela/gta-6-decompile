#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142984270.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"

void sub_142984270(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147bbb4e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)g_147bbb508 == 0) {
                v4 = 0;
            } else if (*(uint32_u *)&g_147bbb514 == 0) {
                v4 = 1;
            } else if (*(uint32_u *)&g_147bbb520 == 0) {
                v4 = 2;
            } else if (*(uint32_u *)&g_147bbb52c == 0) {
                v4 = 3;
            } else if (*(uint32_u *)&g_147bbb538 == 0) {
                v4 = 4;
            } else if (*(uint32_u *)&g_147bbb544 == 0) {
                v4 = 5;
            } else if (*(uint32_u *)&g_147bbb550 == 0) {
                v4 = 6;
            } else if (*(uint32_u *)&g_147bbb55c == 0) {
                v4 = 7;
            } else if (*(uint32_u *)&g_147bbb568 == 0) {
                v4 = 8;
            } else if (*(uint32_u *)&g_147bbb574 == 0) {
                v4 = 9;
            } else if (*(uint32_u *)&g_147bbb580 == 0) {
                v4 = 10;
            } else if (*(uint32_u *)&g_147bbb58c == 0) {
                v4 = 11;
            } else if (*(uint32_u *)&g_147bbb598 == 0) {
                v4 = 12;
            } else if (*(uint32_u *)&g_147bbb5a4 == 0) {
                v4 = 13;
            } else if (*(uint32_u *)&g_147bbb5b0 == 0) {
                v4 = 14;
            } else {
                if (*(uint32_u *)&g_147bbb5bc != 0) {
                    sub_140465670(&g_147bbb4e8); return;
                }
                v4 = 15;
            }
            v5 = v4 * 12;
            *(uint32_u *)(g_147bbb500 + v5) = a1;
            *(uint32_u *)(g_147bbb504 + v5) = a2;
            *(uint32_u *)(g_147bbb508 + v5) = a3;
            sub_140465670(&g_147bbb4e8); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_147bbb4f8 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_147bbb4f8;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_147bbb4f8;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_147bbb4f8;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(&g_147bbb4f8, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
