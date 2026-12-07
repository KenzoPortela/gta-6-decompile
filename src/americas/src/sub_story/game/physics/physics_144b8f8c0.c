#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b8f8c0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/camera/camera_14213ffe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144b8f8c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a95834c = 0;
    v1 = *(uint64_u *)&g_14a958350;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a958348 = 0;
    *(uint64_u *)&g_14a958350 = 0;
    return;
}
