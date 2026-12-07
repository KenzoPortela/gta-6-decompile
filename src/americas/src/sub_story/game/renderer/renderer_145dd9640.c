#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9640.h"
#include "americas/src/sub_story/game/network/network_143f04420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9640(void)
{
    *(ptr_u *)&g_14996a1a0 = (void *)&g_14996a1a8;
    *(uint64_u *)&g_14996a198 = 8;
    *(ptr_u *)&g_14996a230 = (void *)&g_14996a238;
    *(uint64_u *)&g_14996a228 = 8;
    *(ptr_u *)&g_14996a2c0 = (void *)&g_14996a2c8;
    *(uint64_u *)&g_14996a2b8 = 32;
    *(uint128_u *)&g_14996a4c8 = 0;
    *(ptr_u *)&g_14996a190 = (void *)&g_146566200;
    return atexit(sub_143f04420);
}
