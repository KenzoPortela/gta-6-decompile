#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd55f0.h"
#include "americas/src/sub_story/game/scene/scene_143f17ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0b190.h"

int32_t sub_145dd55f0(void)
{
    *(ptr_u *)&g_14994bf48 = (void *)&g_14994bf50;
    *(uint64_u *)&g_14994bf40 = 8;
    *(ptr_u *)&g_14994bfd8 = (void *)&g_14994bfe0;
    *(uint64_u *)&g_14994bfd0 = 8;
    *(ptr_u *)&g_14994c068 = (void *)&g_14994c070;
    *(uint64_u *)&g_14994c060 = 32;
    *(uint128_u *)&g_14994c270 = 0;
    *(ptr_u *)&g_14994bf38 = (void *)&g_1465635f0;
    return atexit(sub_143f17ec0);
}
