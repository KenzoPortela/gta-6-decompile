#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39d60.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144ca7f60.h"

void sub_145f39d60(uint64_t a1, struct class_14671def8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671def8;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
