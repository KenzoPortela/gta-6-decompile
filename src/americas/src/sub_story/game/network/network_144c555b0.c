#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c555b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_144c555b0(struct s_144c555b0_0 *a1, struct s_144c555b0_1 *a2)
{
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x10_32 = a2->f0x10_32;
    }
    return;
}
