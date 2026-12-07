#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a53e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1427a53e0(uint32_t a1)
{
    struct s_1427a53e0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_1427a53e0_32 *)sub_142772490(a1);
    if (v1 == NULL || v1->f0x7c_8 != 1) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1419e4dd0(v1);
    }
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
