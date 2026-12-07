#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8e60(void)
{
    *(ptr_u *)&g_149966690 = (void *)&g_149966698;
    *(uint64_u *)&g_149966688 = 8;
    *(ptr_u *)&g_149966720 = (void *)&g_149966728;
    *(uint64_u *)&g_149966718 = 8;
    *(ptr_u *)&g_1499667b0 = (void *)&g_1499667b8;
    *(uint64_u *)&g_1499667a8 = 32;
    *(uint128_u *)&g_1499669b8 = 0;
    *(ptr_u *)&g_149966680 = (void *)&g_146565d80;
    return atexit(sub_143f06940);
}
