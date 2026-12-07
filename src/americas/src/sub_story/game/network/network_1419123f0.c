#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419123f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/network/network_141912450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"

void sub_1419123f0(void *a1, struct s_1419123f0_1 *a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0xe3d3278c, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141912450)(local_1c, 140)   == 0) {
        sub_1457dd180(local_1c, 1);
        sub_1409620b0(a1 + 48, 1);
    }
    return;
}
