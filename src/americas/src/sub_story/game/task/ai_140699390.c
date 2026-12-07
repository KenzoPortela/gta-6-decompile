#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_140699390(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    sub_1406993d0(&local_8);
    v1 = atomic_add32((uint64_t)&g_1475e8eb0, 0xffffffff);
    if (v1 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_1475e8eb8); return;
    }
    return;
}

void sub_1406993d0(void *a1)
{
    uint32_t v1;
    int64_t v2, v3;
    bool v4;
    uint64_t local_20;

    sub_144e9b640(&g_1475e8e80);
    if (*(uint32_u *)&g_1475e8ea0 == 32) {
        sub_144e9b630(&g_1475e8e80); return;
    }
    v1 = *(uint32_u *)&g_1475e8e98;
    *(uint32_u *)&g_1475e8e98 = v1 + 1;
    if (v1 == 31) {
        *(uint32_u *)&g_1475e8e98 = 0;
    }
    *(uint64_u *)(g_1475e8d80 + ((int64_t)*(int32_u *)&g_1475e8e98 << 3)) = *(uint64_u *)a1;
    *(uint32_u *)&g_1475e8ea0 = *(uint32_u *)&g_1475e8ea0 + 1;
    sub_144e9b630(&g_1475e8e80);
    v2 = *(uint64_u *)&g_1475e8ea8;
    local_20 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1475e8ea8, 1, &local_20) != 0) break;
            v2 = local_20;
        } else {
            v3 = atomic_cas64((uint64_t)&g_1475e8ea8, (uint64_t)v2, (uint64_t)(v2 + 4294967296));
            v4 = v2 == v3;
            v2 = v4 ? v2 : v3;
            if (local_20 == (uint64_t)v2) break;
            local_20 = v2;
        }
    }
    return;
}
