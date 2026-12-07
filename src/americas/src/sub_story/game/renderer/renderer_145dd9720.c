#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9720.h"
#include "americas/src/sub_story/game/network/network_143f04000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9720(void)
{
    *(ptr_u *)&g_14996a830 = (void *)&g_14996a838;
    *(uint64_u *)&g_14996a828 = 8;
    *(ptr_u *)&g_14996a8c0 = (void *)&g_14996a8c8;
    *(uint64_u *)&g_14996a8b8 = 8;
    *(ptr_u *)&g_14996a950 = (void *)&g_14996a958;
    *(uint64_u *)&g_14996a948 = 32;
    *(uint128_u *)&g_14996ab58 = 0;
    *(ptr_u *)&g_14996a820 = (void *)&g_146566280;
    return atexit(sub_143f04000);
}
