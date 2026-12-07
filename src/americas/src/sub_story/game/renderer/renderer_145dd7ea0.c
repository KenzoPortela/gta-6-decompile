#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7ea0.h"
#include "americas/src/sub_story/game/scene/scene_143f0b7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09c30.h"

int32_t sub_145dd7ea0(void)
{
    *(ptr_u *)&g_14995f070 = (void *)&g_14995f078;
    *(uint64_u *)&g_14995f068 = 8;
    *(ptr_u *)&g_14995f100 = (void *)&g_14995f108;
    *(uint64_u *)&g_14995f0f8 = 8;
    *(ptr_u *)&g_14995f190 = (void *)&g_14995f198;
    *(uint64_u *)&g_14995f188 = 32;
    *(uint128_u *)&g_14995f398 = 0;
    *(ptr_u *)&g_14995f060 = (void *)&g_146565460;
    return atexit(sub_143f0b7f0);
}
