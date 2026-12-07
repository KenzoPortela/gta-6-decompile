#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7c00.h"
#include "americas/src/sub_story/game/physics/physics_143f0c3a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b097d0.h"

int32_t sub_145dd7c00(void)
{
    *(ptr_u *)&g_14995dcc0 = (void *)&g_14995dcc8;
    *(uint64_u *)&g_14995dcb8 = 8;
    *(ptr_u *)&g_14995dd50 = (void *)&g_14995dd58;
    *(uint64_u *)&g_14995dd48 = 8;
    *(ptr_u *)&g_14995dde0 = (void *)&g_14995dde8;
    *(uint64_u *)&g_14995ddd8 = 32;
    *(uint128_u *)&g_14995dfe8 = 0;
    *(ptr_u *)&g_14995dcb0 = (void *)&g_146565260;
    return atexit(sub_143f0c3a0);
}
