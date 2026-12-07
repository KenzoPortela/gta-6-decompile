#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214b2c0.h"
#include "americas/src/sub_story/game/scene/scene_141333ce0.h"

int8_t sub_14214b2c0(void *a1, struct s_14214b2c0_1 *a2)
{
    struct s_141333d30_0 *v1;
    uint128_t local_18;

    v1 = (struct s_141333d30_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_141333d30(v1, &local_18);
}
