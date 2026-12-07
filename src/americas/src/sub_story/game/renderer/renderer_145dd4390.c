#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1dc00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0de90.h"

int32_t sub_145dd4390(void)
{
    *(ptr_u *)&g_149943578 = (void *)&g_149943580;
    *(uint64_u *)&g_149943570 = 8;
    *(ptr_u *)&g_149943608 = (void *)&g_149943610;
    *(uint64_u *)&g_149943600 = 8;
    *(ptr_u *)&g_149943698 = (void *)&g_1499436a0;
    *(uint64_u *)&g_149943690 = 32;
    *(uint128_u *)&g_1499438a0 = 0;
    *(ptr_u *)&g_149943568 = (void *)&g_1465627c0;
    return atexit(sub_143f1dc00);
}
