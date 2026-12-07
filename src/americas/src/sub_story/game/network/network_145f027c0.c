#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f027c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b80.h"

uint128_t sub_145f027c0(uint128_t a1, struct s_145f027c0_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_14617a2e0;
        *(v256_u *)a2 = v1;
        a2->f0x30_32 = 1;
        *(uint64_u *)((void *)a2 + 32) = 0x4248000043520000;
        *(uint64_u *)((void *)a2 + 40) = 0x43160000;
        a2->f0x34_64 = 0;
        a1 = trunc128_256(v1);
    }
    return a1;
}
