#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d6110.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"

void sub_1457d6110(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_144da2350(a1 + 408);
    v2 = sub_1453c6a60(&local_11);
    (void)(atomic_xchg8(v1, (uint8_t)v2));
    return;
}
