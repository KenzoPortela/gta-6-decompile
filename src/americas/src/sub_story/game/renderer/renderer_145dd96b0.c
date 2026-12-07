#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd96b0.h"
#include "americas/src/sub_story/game/network/network_143f04210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd96b0(void)
{
    *(ptr_u *)&g_14996a4e8 = (void *)&g_14996a4f0;
    *(uint64_u *)&g_14996a4e0 = 8;
    *(ptr_u *)&g_14996a578 = (void *)&g_14996a580;
    *(uint64_u *)&g_14996a570 = 8;
    *(ptr_u *)&g_14996a608 = (void *)&g_14996a610;
    *(uint64_u *)&g_14996a600 = 32;
    *(uint128_u *)&g_14996a810 = 0;
    *(ptr_u *)&g_14996a4d8 = (void *)&g_146566240;
    return atexit(sub_143f04210);
}
