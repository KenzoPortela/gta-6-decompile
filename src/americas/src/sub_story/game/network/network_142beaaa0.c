#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142beaaa0.h"
#include "americas/src/sub_story/game/peds/peds_14142ff00.h"
#include "americas/src/sub_story/game/physics/physics_141fcc8e0.h"

void sub_142beaaa0(uint64_t a1, struct class_14633edb0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14633edb0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
