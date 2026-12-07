#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8220.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8220(void)
{
    *(ptr_u *)&g_149960ab0 = (void *)&g_149960ab8;
    *(uint64_u *)&g_149960aa8 = 8;
    *(ptr_u *)&g_149960b40 = (void *)&g_149960b48;
    *(uint64_u *)&g_149960b38 = 8;
    *(ptr_u *)&g_149960bd0 = (void *)&g_149960bd8;
    *(uint64_u *)&g_149960bc8 = 32;
    *(uint128_u *)&g_149960dd8 = 0;
    *(ptr_u *)&g_149960aa0 = (void *)&g_146565680;
    return atexit(sub_143f0a300);
}
