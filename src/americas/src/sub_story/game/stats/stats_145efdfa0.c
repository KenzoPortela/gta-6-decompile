#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efdfa0.h"
#include "americas/src/sub_story/game/network/network_143df6e20.h"

int32_t sub_145efdfa0(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498c4864;
    *(uint32_u *)&g_1498c4864 = v1 + 1;
    *(uint64_u *)(g_1498c4868 + ((uint64_t)v1 << 3)) = a1;
    return v1;
}
