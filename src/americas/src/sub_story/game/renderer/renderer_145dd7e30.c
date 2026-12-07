#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7e30.h"
#include "americas/src/sub_story/game/scene/scene_143f0b9c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09b50.h"

int32_t sub_145dd7e30(void)
{
    *(ptr_u *)&g_14995ed28 = (void *)&g_14995ed30;
    *(uint64_u *)&g_14995ed20 = 8;
    *(ptr_u *)&g_14995edb8 = (void *)&g_14995edc0;
    *(uint64_u *)&g_14995edb0 = 8;
    *(ptr_u *)&g_14995ee48 = (void *)&g_14995ee50;
    *(uint64_u *)&g_14995ee40 = 32;
    *(uint128_u *)&g_14995f050 = 0;
    *(ptr_u *)&g_14995ed18 = (void *)&g_146565410;
    return atexit(sub_143f0b9c0);
}
