#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8e570.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/camera/camera_14213ffe0.h"
#include "americas/src/sub_story/game/physics/physics_144b8f780.h"
#include "americas/src/sub_story/game/physics/physics_144b8f8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e8e570(void)
{
    *(uint64_u *)&g_14a958300 = 127;
    *(uint64_u *)&g_14a9582f8 = 0xffffffff00000000;
    *(uint32_u *)&g_14a958308 = 0;
    *(uint32_u *)&g_14a958314 = 1000;
    *(uint64_u *)&g_14a958320 = 127;
    *(uint64_u *)&g_14a958318 = 0xffffffff00000000;
    *(uint32_u *)&g_14a958328 = 0;
    *(uint32_u *)&g_14a958334 = 1000;
    *(uint128_u *)&g_14a958338 = 0;
    atexit(sub_144b8f780);
    *(uint128_u *)&g_14a958348 = 0;
    return atexit(sub_144b8f8c0);
}
