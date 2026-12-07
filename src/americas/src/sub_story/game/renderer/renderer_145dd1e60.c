#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2b310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10c10.h"

int32_t sub_145dd1e60(void)
{
    *(ptr_u *)&g_149931e90 = (void *)&g_149931e98;
    *(uint64_u *)&g_149931e88 = 8;
    *(ptr_u *)&g_149931f20 = (void *)&g_149931f28;
    *(uint64_u *)&g_149931f18 = 8;
    *(ptr_u *)&g_149931fb0 = (void *)&g_149931fb8;
    *(uint64_u *)&g_149931fa8 = 32;
    *(uint128_u *)&g_1499321b8 = 0;
    *(ptr_u *)&g_149931e80 = (void *)&g_146560ba0;
    return atexit(sub_143f2b310);
}
