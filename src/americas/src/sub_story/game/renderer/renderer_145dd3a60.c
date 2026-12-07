#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b033d0.h"

int32_t sub_145dd3a60(void)
{
    *(ptr_u *)&g_14993f090 = (void *)&g_14993f098;
    *(uint64_u *)&g_14993f088 = 8;
    *(ptr_u *)&g_14993f120 = (void *)&g_14993f128;
    *(uint64_u *)&g_14993f118 = 8;
    *(ptr_u *)&g_14993f1b0 = (void *)&g_14993f1b8;
    *(uint64_u *)&g_14993f1a8 = 32;
    *(uint128_u *)&g_14993f3b8 = 0;
    *(ptr_u *)&g_14993f080 = (void *)&g_146562110;
    return atexit(sub_143f20b90);
}
