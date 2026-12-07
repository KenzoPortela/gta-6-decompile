#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d51870.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_145d51870(struct s_145d51870_0 *a1, struct s_145d51870_1 *a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, a1->f0x10_32, a2->f0x10_32, 0);
    if ((uint8_t)sub_140b18a70(local_1c) != 0) {
        sub_141795010(local_1c, 1);
    }
    sub_1409620b0((void *)a1 + 16, 1);
    return;
}
