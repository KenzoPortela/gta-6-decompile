#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a6770.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"

void sub_1424a6770(struct s_1424a6770_0 *a1)
{
    a1->f0x0_64 = a1->f0x0_64 & *(uint64_u *)&g_14760e780;
    a1->f0x8_64 = a1->f0x8_64 & *(uint64_u *)&g_14760e788;
    a1->f0x10_64 = a1->f0x10_64 & *(uint64_u *)&g_14760e790;
    return;
}
