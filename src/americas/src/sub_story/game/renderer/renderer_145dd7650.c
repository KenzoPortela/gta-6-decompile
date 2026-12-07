#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7650.h"
#include "americas/src/sub_story/game/physics/physics_143f0de30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145abd900.h"

int32_t sub_145dd7650(void)
{
    *(ptr_u *)&g_14995b218 = (void *)&g_14995b220;
    *(uint64_u *)&g_14995b210 = 8;
    *(ptr_u *)&g_14995b2a8 = (void *)&g_14995b2b0;
    *(uint64_u *)&g_14995b2a0 = 8;
    *(ptr_u *)&g_14995b338 = (void *)&g_14995b340;
    *(uint64_u *)&g_14995b330 = 32;
    *(uint128_u *)&g_14995b540 = 0;
    *(ptr_u *)&g_14995b208 = (void *)&g_146564de0;
    return atexit(sub_143f0de30);
}
