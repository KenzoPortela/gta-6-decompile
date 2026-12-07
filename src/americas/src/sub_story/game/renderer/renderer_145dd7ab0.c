#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7ab0.h"
#include "americas/src/sub_story/game/physics/physics_143f0cc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09530.h"

int32_t sub_145dd7ab0(void)
{
    *(ptr_u *)&g_14995d2e8 = (void *)&g_14995d2f0;
    *(uint64_u *)&g_14995d2e0 = 8;
    *(ptr_u *)&g_14995d378 = (void *)&g_14995d380;
    *(uint64_u *)&g_14995d370 = 8;
    *(ptr_u *)&g_14995d408 = (void *)&g_14995d410;
    *(uint64_u *)&g_14995d400 = 32;
    *(uint128_u *)&g_14995d610 = 0;
    *(ptr_u *)&g_14995d2d8 = (void *)&g_146565130;
    return atexit(sub_143f0cc10);
}
