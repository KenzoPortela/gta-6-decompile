#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

int8_t sub_144fdb170(void *a1, void *a2)
{
    uint128_t v1;
    uint8_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    v2 = (uint8_t)sub_144fdb1a0(&local_18, &local_28) ^ 1;
    return v2;
}
