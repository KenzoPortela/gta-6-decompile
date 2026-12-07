#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0fc0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458c0fc0(void)
{
    sub_1458c0fd0(); return;
}

void sub_1458c0fd0(void)
{
    void *v1, *v5, *v6, *v9;
    uint32_t v2, v8, v10, v11;
    uint64_t v3, v4, v7, v12;

    v1 = *(ptr_u *)&g_14abcc5d0;
    v2 = *(uint32_u *)&g_14abcc5cc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14abcc5d0;
    }
    *(uint32_u *)&g_14abcc5cc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abcc5d0 = 0;
    *(uint32_u *)&g_14abcc5c8 = 0;
    v8 = *(uint32_u *)&g_14abcc5dc;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14abcc5e0;
        v10 = v8;
        for (;;) {
            if ((~*(uint32_u *)v9 & 0x3fffff) != 0) {
                *(uint32_u *)v9 = 0x3fffff;
                v11 = *(uint32_u *)&g_14abcc5dc - 1;
                *(uint32_u *)&g_14abcc5dc = v11;
                v10 = v11;
            }
            v9 = v9 + 16;
            if (v10 == 0) break;
        }
    }
    if (*(uint32_u *)&g_14abcc5d8 != 0) {
        v12 = *(uint64_u *)&g_14abcc5e0;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)&g_14abcc5e0 = 0;
        *(uint32_u *)&g_14abcc5d8 = 0;
    }
    return;
}
