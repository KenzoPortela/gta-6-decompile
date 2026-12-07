#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd5660.h"
#include "americas/src/sub_story/game/scene/scene_143f17cf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04630.h"

int32_t sub_145dd5660(void)
{
    *(ptr_u *)&g_14994c290 = (void *)&g_14994c298;
    *(uint64_u *)&g_14994c288 = 8;
    *(ptr_u *)&g_14994c320 = (void *)&g_14994c328;
    *(uint64_u *)&g_14994c318 = 8;
    *(ptr_u *)&g_14994c3b0 = (void *)&g_14994c3b8;
    *(uint64_u *)&g_14994c3a8 = 32;
    *(uint128_u *)&g_14994c5b8 = 0;
    *(ptr_u *)&g_14994c280 = (void *)&g_146563640;
    return atexit(sub_143f17cf0);
}
