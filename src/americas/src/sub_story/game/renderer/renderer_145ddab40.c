#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddab40.h"
#include "americas/src/sub_story/game/network/network_143efe120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145ddab40(void)
{
    *(ptr_u *)&g_149973f20 = (void *)&g_149973f28;
    *(uint64_u *)&g_149973f18 = 8;
    *(ptr_u *)&g_149973fb0 = (void *)&g_149973fb8;
    *(uint64_u *)&g_149973fa8 = 8;
    *(ptr_u *)&g_149974040 = (void *)&g_149974048;
    *(uint64_u *)&g_149974038 = 32;
    *(uint128_u *)&g_149974248 = 0;
    *(ptr_u *)&g_149973f10 = (void *)&g_146566e00;
    return atexit(sub_143efe120);
}
