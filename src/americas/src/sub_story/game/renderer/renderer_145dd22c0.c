#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f299d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e4b0.h"

int32_t sub_145dd22c0(void)
{
    *(ptr_u *)&g_149933f60 = (void *)&g_149933f68;
    *(uint64_u *)&g_149933f58 = 8;
    *(ptr_u *)&g_149933ff0 = (void *)&g_149933ff8;
    *(uint64_u *)&g_149933fe8 = 8;
    *(ptr_u *)&g_149934080 = (void *)&g_149934088;
    *(uint64_u *)&g_149934078 = 32;
    *(uint128_u *)&g_149934288 = 0;
    *(ptr_u *)&g_149933f50 = (void *)&g_146560ee0;
    return atexit(sub_143f299d0);
}
