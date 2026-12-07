#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433151d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_1433151d0(struct s_1433151d0_0 *a1, struct s_1433151d0_1 *a2)
{
    uint8_t local_1c[12];

    sub_1409620b0((void *)a1 + 16, 1);
    sub_1401807d0(local_1c, a1->f0x10_32, a2->f0x10_32, a1->f0x18_32);
    sub_141795010(local_1c, 1);
    return;
}
