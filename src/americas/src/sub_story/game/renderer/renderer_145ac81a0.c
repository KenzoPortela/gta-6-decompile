#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac81a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_145ac81a0(void)
{
    struct s_1408cde90_0 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3;
    struct s_145ac81a0_32 *v4;
    struct s_1450cb0e0_0 *v6;

    sub_140004b40(&g_147f03920);
    sub_1408cde90(&g_149e408b0);
    if (*(uint32_u *)&g_149e408cc == 0) {
        *(uint64_u *)&g_149e408c8 = 16;
        return sub_144d9dab0(&g_147f03920);
    }
    v1 = (struct s_1408cde90_0 *)&g_149e408d0;
    v2 = 0;
    do {
        sub_1408cde90(v1);
        v3 = *(uint32_u *)&g_149e408cc;
        v2 = v2 + 1;
        v1 = (void *)v1 + 24;
    } while (v2 < v3);
    if (v3 == 0) {
        *(uint64_u *)&g_149e408c8 = 16;
        return sub_144d9dab0(&g_147f03920);
    }
    v4 = (struct s_145ac81a0_32 *)&g_149e408d0;
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    for (;;) {
        sub_1408cde90(v4);
        v6 = (struct s_1450cb0e0_0 *)v4->f0x0_64;
        if (v6 != NULL) {
            sub_1450cb0e0(v6, v4);
        }
        v4->f0x0_64 = 0;
        v4 = (void *)v4 + 24;
        v7 = v5 - 24;
        if (v5 == 24) break;
        v5 = v7;
    }
    *(uint64_u *)&g_149e408c8 = 16;
    return sub_144d9dab0(&g_147f03920);
}
