#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/physics/physics_144a7e0e0.h"
#include "americas/src/sub_story/game/physics/physics_144a7e150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e8b240(void)
{
    *(uint128_u *)&g_14a4a0270 = 0;
    atexit(sub_144a7e0e0);
    *(uint64_u *)&g_14a4a0288 = 127;
    *(uint64_u *)&g_14a4a0280 = 0xffffffff00000000;
    *(uint128_u *)&g_14a4a02a0 = 0;
    *(uint32_u *)&g_14a4a0290 = 0;
    *(uint32_u *)&g_14a4a029c = 1000;
    return atexit(sub_144a7e150);
}
