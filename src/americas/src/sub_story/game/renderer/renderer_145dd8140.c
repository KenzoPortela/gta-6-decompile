#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8140.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8140(void)
{
    *(ptr_u *)&g_149960420 = (void *)&g_149960428;
    *(uint64_u *)&g_149960418 = 8;
    *(ptr_u *)&g_1499604b0 = (void *)&g_1499604b8;
    *(uint64_u *)&g_1499604a8 = 8;
    *(ptr_u *)&g_149960540 = (void *)&g_149960548;
    *(uint64_u *)&g_149960538 = 32;
    *(uint128_u *)&g_149960748 = 0;
    *(ptr_u *)&g_149960410 = (void *)&g_146565600;
    return atexit(sub_143f0a720);
}
