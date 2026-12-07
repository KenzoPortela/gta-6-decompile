#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444d1130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/stats/stats_1444d1120.h"

int32_t sub_1444d1130(uint32_t a1, struct s_144035e90_2 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_144035e90(sub_1444d1120(), a1, a2);
}
