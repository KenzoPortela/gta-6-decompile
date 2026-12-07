#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d001a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_141d001a0(void)
{
    uint8_t local_138[304];

    *(uint32_u *)&g_14a4b9c20 = (uint32_t)sub_143108e20();
    if ((uint8_t)sub_1451ed070() == 0) {
        sub_1417f48d0(local_138, 1);
        sub_143e58230(local_138, 4096);
    }
    return;
}
