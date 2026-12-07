#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd80d0(void)
{
    *(ptr_u *)&g_1499600d8 = (void *)&g_1499600e0;
    *(uint64_u *)&g_1499600d0 = 8;
    *(ptr_u *)&g_149960168 = (void *)&g_149960170;
    *(uint64_u *)&g_149960160 = 8;
    *(ptr_u *)&g_1499601f8 = (void *)&g_149960200;
    *(uint64_u *)&g_1499601f0 = 32;
    *(uint128_u *)&g_149960400 = 0;
    *(ptr_u *)&g_1499600c8 = (void *)&g_1465655c0;
    return atexit(sub_143f0a930);
}
