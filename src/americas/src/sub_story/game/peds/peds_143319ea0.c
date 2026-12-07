#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143319ea0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_143319ea0(struct s_143319ea0_0 *a1, struct s_143319ea0_1 *a2)
{
    uint8_t local_14[12];

    sub_1401807d0(local_14, a1->f0x10_32, a2->f0x10_32, a1->f0x18_32);
    sub_141795010(local_14, 1);
    return;
}
