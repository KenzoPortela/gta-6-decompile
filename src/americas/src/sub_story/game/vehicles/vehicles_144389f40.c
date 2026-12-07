#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389f40.h"

uint64_t sub_144389f40(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return VCALL(a1, 28)(a1, &local_18);
}
