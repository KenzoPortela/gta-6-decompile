#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143318080.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_143318080(void *a1, struct s_143318080_1 *a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x692ff164, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_1c, 100)   != 0) {
        sub_141795010(local_1c, 1);
    }
    sub_1409620b0(a1 + 32, 1);
    return;
}
