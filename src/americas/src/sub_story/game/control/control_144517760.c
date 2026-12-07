#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517760.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"

void sub_144517760(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a02d000 + 40) + (uint64_t)a2 * 144 + 16);
    return;
}
