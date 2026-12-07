#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c3d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312c3d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148002f04 = 0;
    v1 = *(uint64_u *)&g_148002f08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148002f00 = 0;
    *(uint64_u *)&g_148002f08 = 0;
    return;
}
