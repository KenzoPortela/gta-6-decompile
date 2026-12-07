#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_140fee1b0(void)
{
    int64_t v1, v2, v4, v7, v8;
    bool v3, v9;
    uint32_t v5;
    uint8_t v6;
    uint64_t local_28;

    if ((uint8_t)sub_140470ab0() == 0) {
        return;
    }
    if (*(uint32_u *)&g_1478b2910 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1478b2918;
    for (;;) {
        if (v1 < 4294967296) {
            return;
        }
        v2 = atomic_cas64((uint64_t)&g_1478b2918, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v4) {
            v1 = v4;
        } else {
            break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144e9b640)(&g_1478b28f0, 0);
    v5 = *(uint32_u *)&g_1478b290c;
    *(uint32_u *)&g_1478b290c = v5 + 1;
    if (v5 == 0) {
        *(uint32_u *)&g_1478b290c = 0;
    }
    v6 = *(uint8_t *)(g_1478b28e8 + *(int32_u *)&g_1478b290c);
    *(uint32_u *)&g_1478b2910 = *(uint32_u *)&g_1478b2910 - 1;
    sub_144e9b630(&g_1478b28f0);
    v7 = *(uint64_u *)&g_1478b28e0;
    local_28 = v7;
    for (;;) {
        if (v7 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1478b28e0, 1, &local_28) != 0) break;
            v7 = local_28;
        } else {
            v8 = atomic_cas64((uint64_t)&g_1478b28e0, (uint64_t)v7, (uint64_t)(v7 + 4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) break;
            local_28 = v7;
        }
    }
    *(uint8_t *)&g_1478b28b1 = v6;
    *(uint8_t *)&g_1478b28b0 = 0;
    return;
}
