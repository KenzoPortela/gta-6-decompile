#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c790.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"

int32_t sub_1426cc7f0(struct s_14060c790_0 *a1, struct s_1426cc7f0_1 *a2)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a2->f0x9c_32;
    local_18 = *(uint128_t *)((void *)a2 + 112);
    if ((uint8_t)sub_144f68bd0(&local_18, v1, 56) == 0) {
        return sub_14060c790(a1);
    }
    return 0;
}
