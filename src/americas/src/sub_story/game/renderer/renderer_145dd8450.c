#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd8450.h"
#include "americas/src/sub_story/game/renderer/renderer_143f098b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd8450(void)
{
    *(ptr_u *)&g_149961b18 = (void *)&g_149961b20;
    *(uint64_u *)&g_149961b10 = 8;
    *(ptr_u *)&g_149961ba8 = (void *)&g_149961bb0;
    *(uint64_u *)&g_149961ba0 = 8;
    *(ptr_u *)&g_149961c38 = (void *)&g_149961c40;
    *(uint64_u *)&g_149961c30 = 32;
    *(uint128_u *)&g_149961e40 = 0;
    *(ptr_u *)&g_149961b08 = (void *)&g_1465657c0;
    return atexit(sub_143f098b0);
}
