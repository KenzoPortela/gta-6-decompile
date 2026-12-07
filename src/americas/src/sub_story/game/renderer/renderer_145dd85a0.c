#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd85a0(void)
{
    *(ptr_u *)&g_1499624f0 = (void *)&g_1499624f8;
    *(uint64_u *)&g_1499624e8 = 8;
    *(ptr_u *)&g_149962580 = (void *)&g_149962588;
    *(uint64_u *)&g_149962578 = 8;
    *(ptr_u *)&g_149962610 = (void *)&g_149962618;
    *(uint64_u *)&g_149962608 = 32;
    *(uint128_u *)&g_149962818 = 0;
    *(ptr_u *)&g_1499624e0 = (void *)&g_146565880;
    return atexit(sub_143f09280);
}
