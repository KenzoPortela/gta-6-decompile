#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct s_14302c200_0 *sub_14302c200(struct s_14302c200_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1450cb0e0_0 *v5;

    v1 = *(uint32_u *)&g_149e408cc - 1;
    v2 = v1 * 24;
    v3 = v2 + (uint64_t)g_149e408d0;
    if (v3 != (uint64_t)a1) {
        sub_14546b690(a1, *(uint64_u *)v3);
        a1->f0x10_16 = *(uint16_u *)(g_149e408e0 + v2);
        a1->f0x8_64 = *(uint64_u *)(g_149e408d8 + v2);
        v1 = *(uint32_u *)&g_149e408cc - 1;
    }
    *(uint32_u *)&g_149e408cc = v1;
    v4 = (void *)g_149e408d0 + v1 * 24;
    sub_1408cde90(v4);
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, v4);
    }
    *(uint64_u *)v4 = 0;
    return a1;
}
