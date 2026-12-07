#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9330.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9330(void)
{
    *(ptr_u *)&g_149968aa8 = (void *)&g_149968ab0;
    *(uint64_u *)&g_149968aa0 = 8;
    *(ptr_u *)&g_149968b38 = (void *)&g_149968b40;
    *(uint64_u *)&g_149968b30 = 8;
    *(ptr_u *)&g_149968bc8 = (void *)&g_149968bd0;
    *(uint64_u *)&g_149968bc0 = 32;
    *(uint128_u *)&g_149968dd0 = 0;
    *(ptr_u *)&g_149968a98 = (void *)&g_146566040;
    return atexit(sub_143f05290);
}
