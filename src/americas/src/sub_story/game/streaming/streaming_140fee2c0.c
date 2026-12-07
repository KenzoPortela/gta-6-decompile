#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_14020a1c0.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_140fee2c0(void)
{
    int64_t v1, v2, v4, v9, v10;
    bool v3, v11;
    uint32_t v5;
    uint64_t v6;
    struct s_140fee2c0_32 *v7;
    uint8_t v8;
    uint64_t local_30;

    if ((uint8_t)sub_140470ad0() == 0) {
        return;
    }
    if (*(uint32_u *)&g_1478b2998 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1478b29a0;
    for (;;) {
        if (v1 < 4294967296) {
            return;
        }
        v2 = atomic_cas64((uint64_t)&g_1478b29a0, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v4) {
            v1 = v4;
        } else {
            break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144e9b640)(&g_1478b2978, 0);
    v5 = *(uint32_u *)&g_1478b2994;
    *(uint32_u *)&g_1478b2994 = v5 + 1;
    if (v5 == 0) {
        *(uint32_u *)&g_1478b2994 = 0;
    }
    v6 = (int64_t)*(int32_u *)&g_1478b2994 << 4;
    v7 = *(ptr_u *)(g_1478b2968 + v6);
    v8 = *(uint8_t *)(g_1478b2970 + v6);
    *(uint32_u *)&g_1478b2998 = *(uint32_u *)&g_1478b2998 - 1;
    sub_144e9b630(&g_1478b2978);
    v9 = *(uint64_u *)&g_1478b2960;
    local_30 = v9;
    for (;;) {
        if (v9 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1478b2960, 1, &local_30) != 0) break;
            v9 = local_30;
        } else {
            v10 = atomic_cas64((uint64_t)&g_1478b2960, (uint64_t)v9, (uint64_t)(v9 + 4294967296));
            v11 = v9 == v10;
            v9 = v11 ? v9 : v10;
            if (local_30 == (uint64_t)v9) break;
            local_30 = v9;
        }
    }
    if (v7 != NULL) {
        if (v7->f0x8_32 - 2 <= 2) {
            v7->f0x68_32 = ((uint32_t)v8 & 1) | 2;
        }
    }
    *(uint8_t *)&g_1478b2930 = 0;
    return;
}
