#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404217f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"

uint64_t sub_1404217f0(struct s_144da0e70_0 *a1, int32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144da0e70(a1, (uint32_t)a2, &local_18);
}
