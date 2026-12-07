#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd92c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f054a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd92c0(void)
{
    *(ptr_u *)&g_149968760 = (void *)&g_149968768;
    *(uint64_u *)&g_149968758 = 8;
    *(ptr_u *)&g_1499687f0 = (void *)&g_1499687f8;
    *(uint64_u *)&g_1499687e8 = 8;
    *(ptr_u *)&g_149968880 = (void *)&g_149968888;
    *(uint64_u *)&g_149968878 = 32;
    *(uint128_u *)&g_149968a88 = 0;
    *(ptr_u *)&g_149968750 = (void *)&g_146566000;
    return atexit(sub_143f054a0);
}
