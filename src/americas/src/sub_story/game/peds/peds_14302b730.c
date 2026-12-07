#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14302b730(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    sub_140004b40(&g_147f03920);
    if (*(uint64_u *)&g_149e408b0 == (uint64_t)a1) {
        v1 = (void *)&g_149e408b0;
    } else {
        v2 = *(uint32_u *)&g_149e408cc;
        if (v2 != 0) {
            v1 = (void *)&g_149e408d0;
            v3 = v2;
            do {
                if (*(uint64_u *)v1 == (uint64_t)a1) {
                    sub_144d9dab0(&g_147f03920);
                    return (uint64_t)v1;
                }
                v1 = v1 + 24;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        v1 = NULL;
    }
    sub_144d9dab0(&g_147f03920);
    return (uint64_t)v1;
}
