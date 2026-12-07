#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f009d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"

void sub_145f009d0(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = *(uint32_u *)&g_14a9b1218;
    if (*(uint32_u *)&g_14a9b1220 - *(uint32_u *)&g_14a9b121c >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_14a9b1220;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b1228 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_14a9b1220;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_14a9b1220, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint64_t)((uint32_t)v10 & v3) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14a9b1230 + v11) = *(uint32_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_14a9b1228 + v11) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_14a9b1218;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_14a9b121c < v2);
    return;
}
