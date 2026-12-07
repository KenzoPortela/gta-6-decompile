#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebfe70.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"

uint64_t sub_145ebfe70(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v12;
    uint64_t v5, v6, v11;
    void *v7, *v10;
    uint8_t v9;

    v1 = *(uint32_u *)&g_149dd7cb8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_149dd7cc0;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v7 = (void *)(v5 + v11);
            v12 = *(uint32_u *)v7;
            v9 = v12 != 0;
            if (v12 != 0) continue;
            if (v9 == 0) {
                return 0;
            }
            return (uint64_t)v7;
        } while (v12 != a1);
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        return (uint64_t)v7;
    }
    return 0;
}
