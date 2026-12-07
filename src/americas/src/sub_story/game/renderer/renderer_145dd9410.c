#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9410.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9410(void)
{
    *(ptr_u *)&g_149969138 = (void *)&g_149969140;
    *(uint64_u *)&g_149969130 = 8;
    *(ptr_u *)&g_1499691c8 = (void *)&g_1499691d0;
    *(uint64_u *)&g_1499691c0 = 8;
    *(ptr_u *)&g_149969258 = (void *)&g_149969260;
    *(uint64_u *)&g_149969250 = 32;
    *(uint128_u *)&g_149969460 = 0;
    *(ptr_u *)&g_149969128 = (void *)&g_1465660c0;
    return atexit(sub_143f04e70);
}
