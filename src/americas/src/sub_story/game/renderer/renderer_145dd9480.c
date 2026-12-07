#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd9480.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04c60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd9480(void)
{
    *(ptr_u *)&g_149969480 = (void *)&g_149969488;
    *(uint64_u *)&g_149969478 = 8;
    *(ptr_u *)&g_149969510 = (void *)&g_149969518;
    *(uint64_u *)&g_149969508 = 8;
    *(ptr_u *)&g_1499695a0 = (void *)&g_1499695a8;
    *(uint64_u *)&g_149969598 = 32;
    *(uint128_u *)&g_1499697a8 = 0;
    *(ptr_u *)&g_149969470 = (void *)&g_146566100;
    return atexit(sub_143f04c60);
}
