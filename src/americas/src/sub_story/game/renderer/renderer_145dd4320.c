#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd4320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ddd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0ddb0.h"

int32_t sub_145dd4320(void)
{
    *(ptr_u *)&g_149943230 = (void *)&g_149943238;
    *(uint64_u *)&g_149943228 = 8;
    *(ptr_u *)&g_1499432c0 = (void *)&g_1499432c8;
    *(uint64_u *)&g_1499432b8 = 8;
    *(ptr_u *)&g_149943350 = (void *)&g_149943358;
    *(uint64_u *)&g_149943348 = 32;
    *(uint128_u *)&g_149943558 = 0;
    *(ptr_u *)&g_149943220 = (void *)&g_146562770;
    return atexit(sub_143f1ddd0);
}
