#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab90.h"
#include "americas/src/sub_story/game/network/network_140324990.h"

void sub_1457dab90(void *a1)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 9)(a1);
    v2 = atomic_sub64((uint64_t)&g_1498f86b0, v1);
    return;
}
