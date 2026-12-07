#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae12a0.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ae12a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149251424 = 0;
    v1 = *(uint64_u *)&g_149251428;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149251420 = 0;
    *(uint64_u *)&g_149251428 = 0;
    return;
}
