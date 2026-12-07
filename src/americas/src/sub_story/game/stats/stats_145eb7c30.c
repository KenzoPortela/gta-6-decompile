#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/stats/MapUnit_2.h"

uint64_t sub_145eb7c30(struct s_145eb7c30_0 *a1)
{
    uint64_t v1;

    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)&g_1476bcac0;
    v1 = *(uint64_u *)&g_1476bcad0;
    a1->f0x4c_64 = v1;
    return v1;
}
