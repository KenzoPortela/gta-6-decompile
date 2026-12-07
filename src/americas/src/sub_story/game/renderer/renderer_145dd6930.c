#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd6930.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/physics/physics_140caac80.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145a85a30.h"

int32_t sub_145dd6930(void)
{
    *(ptr_u *)&g_149954fa8 = (void *)&g_149954fb0;
    *(uint64_u *)&g_149954fa0 = 8;
    *(ptr_u *)&g_149955038 = (void *)&g_149955040;
    *(uint64_u *)&g_149955030 = 8;
    *(ptr_u *)&g_1499550c8 = (void *)&g_1499550d0;
    *(uint64_u *)&g_1499550c0 = 32;
    *(uint128_u *)&g_1499552d0 = 0;
    *(ptr_u *)&g_149954f98 = (void *)&g_146564430;
    return atexit(sub_143f11760);
}
