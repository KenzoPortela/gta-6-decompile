#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd54a0.h"
#include "americas/src/sub_story/game/scene/scene_143f18430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0aef0.h"

int32_t sub_145dd54a0(void)
{
    *(ptr_u *)&g_14994b570 = (void *)&g_14994b578;
    *(uint64_u *)&g_14994b568 = 8;
    *(ptr_u *)&g_14994b600 = (void *)&g_14994b608;
    *(uint64_u *)&g_14994b5f8 = 8;
    *(ptr_u *)&g_14994b690 = (void *)&g_14994b698;
    *(uint64_u *)&g_14994b688 = 32;
    *(uint128_u *)&g_14994b898 = 0;
    *(ptr_u *)&g_14994b560 = (void *)&g_146563500;
    return atexit(sub_143f18430);
}
