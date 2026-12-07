#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int8_t sub_141a3bff0(struct s_14522cfc0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_141a3c030(a1, &local_28, &local_18, a4, 0x3e19999a);
}
