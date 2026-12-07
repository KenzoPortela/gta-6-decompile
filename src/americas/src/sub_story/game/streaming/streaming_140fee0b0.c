#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_140fee0b0(void)
{
    int64_t v1, v2, v4, v6, v7;
    bool v3, v8;
    uint32_t v5;
    uint64_t local_20;

    if ((uint8_t)sub_140470a90() == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1478b4a98;
    for (;;) {
        if (v1 < 4294967296) {
            return;
        }
        v2 = atomic_cas64((uint64_t)&g_1478b4a98, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v4) {
            v1 = v4;
        } else {
            break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144e9b640)(&g_1478b4a70, 0);
    v5 = *(uint32_u *)&g_1478b4a8c;
    *(uint32_u *)&g_1478b4a8c = v5 + 1;
    if (v5 == 0) {
        *(uint32_u *)&g_1478b4a8c = 0;
    }
    *(uint32_u *)&g_1478b4a90 = *(uint32_u *)&g_1478b4a90 - 1;
    sub_144e9b630(&g_1478b4a70);
    v6 = *(uint64_u *)&g_1478b4a60;
    local_20 = v6;
    for (;;) {
        if (v6 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1478b4a60, 1, &local_20) != 0) break;
            v6 = local_20;
        } else {
            v7 = atomic_cas64((uint64_t)&g_1478b4a60, (uint64_t)v6, (uint64_t)(v6 + 4294967296));
            v8 = v6 == v7;
            v6 = v8 ? v6 : v7;
            if (local_20 == (uint64_t)v6) break;
            local_20 = v6;
        }
    }
    *(uint8_t *)&g_1478b4ab0 = 1;
    return;
}
