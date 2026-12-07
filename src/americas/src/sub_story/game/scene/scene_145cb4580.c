#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb4580.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/system/system_1425ca1b0.h"

int32_t sub_145cb4580(struct s_140115800_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_1468b8ff8;
    return sub_1419cf760(a1, a2, &g_14678d1bb, &local_8, a3);
}
