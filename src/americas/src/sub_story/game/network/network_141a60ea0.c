#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_141a60ea0(uint32_t a1)
{
    sub_141a60eb0(a1); return;
}

void sub_141a60eb0(uint32_t a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bbb4e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147bbb508 == a1) {
                *(uint64_u *)&g_147bbb500 = 0;
                *(uint32_u *)&g_147bbb508 = 0;
            }
            if (*(uint32_u *)&g_147bbb514 == a1) {
                *(uint64_u *)&g_147bbb50c = 0;
                *(uint32_u *)&g_147bbb514 = 0;
            }
            if (*(uint32_u *)&g_147bbb520 == a1) {
                *(uint64_u *)&g_147bbb518 = 0;
                *(uint32_u *)&g_147bbb520 = 0;
            }
            if (*(uint32_u *)&g_147bbb52c == a1) {
                *(uint64_u *)&g_147bbb524 = 0;
                *(uint32_u *)&g_147bbb52c = 0;
            }
            if (*(uint32_u *)&g_147bbb538 == a1) {
                *(uint64_u *)&g_147bbb530 = 0;
                *(uint32_u *)&g_147bbb538 = 0;
            }
            if (*(uint32_u *)&g_147bbb544 == a1) {
                *(uint64_u *)&g_147bbb53c = 0;
                *(uint32_u *)&g_147bbb544 = 0;
            }
            if (*(uint32_u *)&g_147bbb550 == a1) {
                *(uint64_u *)&g_147bbb548 = 0;
                *(uint32_u *)&g_147bbb550 = 0;
            }
            if (*(uint32_u *)&g_147bbb55c == a1) {
                *(uint64_u *)&g_147bbb554 = 0;
                *(uint32_u *)&g_147bbb55c = 0;
            }
            if (*(uint32_u *)&g_147bbb568 == a1) {
                *(uint64_u *)&g_147bbb560 = 0;
                *(uint32_u *)&g_147bbb568 = 0;
            }
            if (*(uint32_u *)&g_147bbb574 == a1) {
                *(uint64_u *)&g_147bbb56c = 0;
                *(uint32_u *)&g_147bbb574 = 0;
            }
            if (*(uint32_u *)&g_147bbb580 == a1) {
                *(uint64_u *)&g_147bbb578 = 0;
                *(uint32_u *)&g_147bbb580 = 0;
            }
            if (*(uint32_u *)&g_147bbb58c == a1) {
                *(uint64_u *)&g_147bbb584 = 0;
                *(uint32_u *)&g_147bbb58c = 0;
            }
            if (*(uint32_u *)&g_147bbb598 == a1) {
                *(uint64_u *)&g_147bbb590 = 0;
                *(uint32_u *)&g_147bbb598 = 0;
            }
            if (*(uint32_u *)&g_147bbb5a4 == a1) {
                *(uint64_u *)&g_147bbb59c = 0;
                *(uint32_u *)&g_147bbb5a4 = 0;
            }
            if (*(uint32_u *)&g_147bbb5b0 == a1) {
                *(uint64_u *)&g_147bbb5a8 = 0;
                *(uint32_u *)&g_147bbb5b0 = 0;
            }
            if (*(uint32_u *)&g_147bbb5bc == a1) {
                *(uint64_u *)&g_147bbb5b4 = 0;
                *(uint32_u *)&g_147bbb5bc = 0;
            }
            sub_140465670(&g_147bbb4e8); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&g_147bbb4e8, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_147bbb4f8 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_147bbb4f8;
            v9 = v7;
            for (;;) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_147bbb4f8;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = *(uint64_u *)&g_147bbb4f8;
        do {
            local_38 = v13;
            for (; v13 <= 4294967295; v13 = local_38) {
                if ((uint8_t)sub_140006180(&g_147bbb4f8, 1, &local_38) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&g_147bbb4f8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_38 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}
