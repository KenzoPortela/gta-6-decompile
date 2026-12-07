#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7e70.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"

void *sub_1453b7e70(uint64_t a1)
{
    uint32_t v1, v2, v14, v16;
    uint64_t v3, v4, v5, v6, v8, v11, v13;
    void *v7, *v10, *v15;
    uint8_t v9, v12;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149edd990;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149edd998;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v7 = (void *)(v5 + (v6 << 4));
            v11 = *(uint64_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return NULL;
    }
    v13 = (uint64_t)v7 - v5;
    if (v1 == (uint32_t)(v13 >> 4)) {
        return NULL;
    }
    v14 = v13 >> 4;
    for (;;) {
        v15 = (void *)(v5 + ((uint64_t)v14 << 4));
        if (*(uint64_u *)v15 != 0) break;
        v16 = v14 + 1;
        if (v1 == v16) {
            return NULL;
        }
        v14 = v16;
    }
    if (v14 != v1) {
        return *(ptr_u *)(v15 + 8);
    }
    return NULL;
}
