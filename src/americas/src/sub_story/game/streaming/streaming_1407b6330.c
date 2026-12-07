#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1407b6330(uint32_t a1)
{
    uint32_t v1, v2, v3, v6, v7, v9, v10, v11, v13;
    uint64_t v4, v12;
    void *v5, *v8;

    sub_140004b40(&g_147528c58);
    v1 = *(uint32_u *)&g_147528c48;
    if (v1 == 0) {
        return sub_144d9dab0(&g_147528c58);
    }
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        return sub_144d9dab0(&g_147528c58);
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_147528c50;
    v5 = (void *)(v4 + (uint64_t)(v3 & v2) * 160);
    v6 = *(uint32_u *)v5 & 0xfffffff;
    if (v6 == 0xfffffff) {
        return sub_144d9dab0(&g_147528c58);
    }
    v7 = v6;
    for (;;) {
        v8 = (void *)(v4 + (uint64_t)(((uint32_t)(((uint64_t)v5 - v4 + 160) >> 5) * 0xcccccccd) & v3) * 160);
        v9 = *(uint32_u *)v8 & 0xfffffff;
        if (v2 == v7) break;
        if (v9 == 0xfffffff) {
            return sub_144d9dab0(&g_147528c58);
        }
        v7 = v9;
        v5 = v8;
    }
    v10 = v1 + 0xfffffff;
    v11 = v9;
    while (v11 != 0xfffffff) {
        v12 = (uint64_t)(v11 & v10) * 160 + v4;
        if ((uint32_t)((((uint64_t)v5 < v12 ? (uint64_t)v1 : 0) * 160 + (uint64_t)v5 - v12) >> 5) * 0xcccccccd < (uint32_t)((((uint64_t)v8 < v12 ? (uint64_t)v1 : 0) * 160 + (uint64_t)v8 - v12) >> 5) * 0xcccccccd) {
            memcpy(v5, v8, 160);
            v5 = v8;
        }
        v8 = (void *)(v4 + (uint64_t)(v3 & ((uint32_t)(((uint64_t)v8 - v4 + 160) >> 5) * 0xcccccccd)) * 160);
        v13 = *(uint32_u *)v8 & 0xfffffff;
        v11 = v13;
    }
    *(uint32_u *)v5 = 0xfffffff;
    *(uint32_u *)&g_147528c4c = *(uint32_u *)&g_147528c4c - 1;
    return sub_144d9dab0(&g_147528c58);
}
