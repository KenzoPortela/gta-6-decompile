#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7880.h"
#include "americas/src/sub_story/game/physics/physics_143f0d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b091b0.h"

int32_t sub_145dd7880(void)
{
    *(ptr_u *)&g_14995c280 = (void *)&g_14995c288;
    *(uint64_u *)&g_14995c278 = 8;
    *(ptr_u *)&g_14995c310 = (void *)&g_14995c318;
    *(uint64_u *)&g_14995c308 = 8;
    *(ptr_u *)&g_14995c3a0 = (void *)&g_14995c3a8;
    *(uint64_u *)&g_14995c398 = 32;
    *(uint128_u *)&g_14995c5a8 = 0;
    *(ptr_u *)&g_14995c270 = (void *)&g_146564fa0;
    return atexit(sub_143f0d520);
}
