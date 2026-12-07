#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddaad0.h"
#include "americas/src/sub_story/game/network/network_143efe330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145ddaad0(void)
{
    *(ptr_u *)&g_149973bd8 = (void *)&g_149973be0;
    *(uint64_u *)&g_149973bd0 = 8;
    *(ptr_u *)&g_149973c68 = (void *)&g_149973c70;
    *(uint64_u *)&g_149973c60 = 8;
    *(ptr_u *)&g_149973cf8 = (void *)&g_149973d00;
    *(uint64_u *)&g_149973cf0 = 32;
    *(uint128_u *)&g_149973f00 = 0;
    *(ptr_u *)&g_149973bc8 = (void *)&g_146566dc0;
    return atexit(sub_143efe330);
}
