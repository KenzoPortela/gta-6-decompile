#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd56d0.h"
#include "americas/src/sub_story/game/scene/scene_143f17b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b270.h"

int32_t sub_145dd56d0(void)
{
    *(ptr_u *)&g_14994c5d8 = (void *)&g_14994c5e0;
    *(uint64_u *)&g_14994c5d0 = 8;
    *(ptr_u *)&g_14994c668 = (void *)&g_14994c670;
    *(uint64_u *)&g_14994c660 = 8;
    *(ptr_u *)&g_14994c6f8 = (void *)&g_14994c700;
    *(uint64_u *)&g_14994c6f0 = 32;
    *(uint128_u *)&g_14994c900 = 0;
    *(ptr_u *)&g_14994c5c8 = (void *)&g_146563690;
    return atexit(sub_143f17b20);
}
