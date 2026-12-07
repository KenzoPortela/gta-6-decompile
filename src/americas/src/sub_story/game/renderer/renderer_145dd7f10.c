#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b09d10.h"

int32_t sub_145dd7f10(void)
{
    *(ptr_u *)&g_14995f3b8 = (void *)&g_14995f3c0;
    *(uint64_u *)&g_14995f3b0 = 8;
    *(ptr_u *)&g_14995f448 = (void *)&g_14995f450;
    *(uint64_u *)&g_14995f440 = 8;
    *(ptr_u *)&g_14995f4d8 = (void *)&g_14995f4e0;
    *(uint64_u *)&g_14995f4d0 = 32;
    *(uint128_u *)&g_14995f6e0 = 0;
    *(ptr_u *)&g_14995f3a8 = (void *)&g_1465654b0;
    return atexit(sub_143f0b170);
}
