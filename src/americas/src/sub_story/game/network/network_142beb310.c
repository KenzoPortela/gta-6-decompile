#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142beb310.h"
#include "americas/src/sub_story/game/physics/physics_141fcc940.h"

void sub_142beb310(uint64_t a1, struct class_146340520 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146340520;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
