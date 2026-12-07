#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd21e0.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/peds/peds_140c7a360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11310.h"

int32_t sub_145dd21e0(void)
{
    *(ptr_u *)&g_1499338d0 = (void *)&g_1499338d8;
    *(uint64_u *)&g_1499338c8 = 8;
    *(ptr_u *)&g_149933960 = (void *)&g_149933968;
    *(uint64_u *)&g_149933958 = 8;
    *(ptr_u *)&g_1499339f0 = (void *)&g_1499339f8;
    *(uint64_u *)&g_1499339e8 = 32;
    *(uint128_u *)&g_149933bf8 = 0;
    *(ptr_u *)&g_1499338c0 = (void *)&g_146560e40;
    return atexit(sub_143f29fd0);
}
