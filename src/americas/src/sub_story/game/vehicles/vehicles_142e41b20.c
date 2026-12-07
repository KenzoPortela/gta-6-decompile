#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e41b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14025d770.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"

int8_t sub_142e41b20(void *a1, struct s_14025d7f0_1 *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1 + 112);
    return sub_14025d7a0(a2, &local_18, 0);
}
