#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8a70(void)
{
    *(ptr_u *)&g_149964908 = (void *)&g_149964910;
    *(uint64_u *)&g_149964900 = 8;
    *(ptr_u *)&g_149964998 = (void *)&g_1499649a0;
    *(uint64_u *)&g_149964990 = 8;
    *(ptr_u *)&g_149964a28 = (void *)&g_149964a30;
    *(uint64_u *)&g_149964a20 = 32;
    *(uint128_u *)&g_149964c30 = 0;
    *(ptr_u *)&g_1499648f8 = (void *)&g_146565b40;
    return atexit(sub_143f07bd0);
}
