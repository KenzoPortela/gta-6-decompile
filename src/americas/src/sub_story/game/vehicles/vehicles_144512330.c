#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512330.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"

void sub_144512330(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a1 * 144;
    *(uint128_t *)(v1 + 48) = *(uint128_t *)a2;
    *(uint8_t *)(v1 + 128) = 1;
    return;
}
