#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd78f0.h"
#include "americas/src/sub_story/game/physics/physics_143f0d350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09290.h"

int32_t sub_145dd78f0(void)
{
    *(ptr_u *)&g_14995c5c8 = (void *)&g_14995c5d0;
    *(uint64_u *)&g_14995c5c0 = 8;
    *(ptr_u *)&g_14995c658 = (void *)&g_14995c660;
    *(uint64_u *)&g_14995c650 = 8;
    *(ptr_u *)&g_14995c6e8 = (void *)&g_14995c6f0;
    *(uint64_u *)&g_14995c6e0 = 32;
    *(uint128_u *)&g_14995c8f0 = 0;
    *(ptr_u *)&g_14995c5b8 = (void *)&g_146564ff0;
    return atexit(sub_143f0d350);
}
