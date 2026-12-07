#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f4a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_14555f4a0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    sub_140004b40(&g_14763b298);
    v1 = *(uint32_u *)&g_14a9ec5bc;
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + (uint64_t)&g_14a9ec5c0;
    if (v1 != 0) {
        v4 = (uint64_t)&g_14a9ec5c0;
        do {
            if (*(uint64_u *)*(uint64_u *)v4 == (uint64_t)a1) {
                sub_144d9dab0(&g_14763b298);
                return v4 != v3;
            }
            v4 = v4 + 8;
            v2 = v2 - 8;
        } while (v2 != 0);
        v4 = v3;
    } else {
        v4 = (uint64_t)&g_14a9ec5c0;
    }
    sub_144d9dab0(&g_14763b298);
    return v4 != v3;
}
