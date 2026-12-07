#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14302c290(struct s_1415a1b60_0 *a1)
{
    uint32_t v1, v4;
    struct s_14302c290_32 *v2;
    uint64_t v3, v5, v7;
    struct s_14302c290_33 *v6;
    struct s_1450cb0e0_0 *v8;

    sub_140004b40(&g_147f03920);
    if (a1 == NULL) {
        sub_144d9dab0(&g_147f03920); return;
    }
    if (*(uint64_u *)&g_149e408b0 == (uint64_t)a1) {
        sub_1408cde90(&g_149e408b0);
    }
    v1 = *(uint32_u *)&g_149e408cc;
    if (v1 != 0) {
        v2 = (struct s_14302c290_32 *)&g_149e408d0;
        v3 = 0;
        v4 = v1;
        do {
            if (v2->f0x0_64 == (uint64_t)a1) {
                sub_1408cde90(v2);
                v4 = *(uint32_u *)&g_149e408cc;
            }
            v3 = v3 + 1;
            v5 = v4;
            v2 = (void *)v2 + 24;
        } while (v3 < v5);
        if (v4 != 0) {
            v6 = (struct s_14302c290_33 *)&g_149e408d0;
            v7 = (v5 << 3) + (v5 << 4);
            do {
                sub_1408cde90(v6);
                v8 = (struct s_1450cb0e0_0 *)v6->f0x0_64;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v6);
                }
                v6->f0x0_64 = 0;
                v6 = (void *)v6 + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
    }
    *(uint64_u *)&g_149e408c8 = 16;
    sub_1415a1b60(a1, 0);
    sub_144d9dab0(&g_147f03920); return;
}
