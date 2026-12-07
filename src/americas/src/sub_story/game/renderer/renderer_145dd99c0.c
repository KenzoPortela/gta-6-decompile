#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd99c0.h"
#include "americas/src/sub_story/game/network/network_143f033a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd99c0(void)
{
    *(ptr_u *)&g_14996bbe0 = (void *)&g_14996bbe8;
    *(uint64_u *)&g_14996bbd8 = 8;
    *(ptr_u *)&g_14996bc70 = (void *)&g_14996bc78;
    *(uint64_u *)&g_14996bc68 = 8;
    *(ptr_u *)&g_14996bd00 = (void *)&g_14996bd08;
    *(uint64_u *)&g_14996bcf8 = 32;
    *(uint128_u *)&g_14996bf08 = 0;
    *(ptr_u *)&g_14996bbd0 = (void *)&g_146566400;
    return atexit(sub_143f033a0);
}
