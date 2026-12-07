#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e23010.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void sub_144e23010(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    v1 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)(a2 + 16);
    local_28 = v1;
    sub_144feda30(&local_28, &local_38, a1, a1 + 16, local_18);
    return;
}
