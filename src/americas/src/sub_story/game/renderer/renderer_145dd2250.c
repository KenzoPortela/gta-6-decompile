#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f29e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b114d0.h"

int32_t sub_145dd2250(void)
{
    *(ptr_u *)&g_149933c18 = (void *)&g_149933c20;
    *(uint64_u *)&g_149933c10 = 8;
    *(ptr_u *)&g_149933ca8 = (void *)&g_149933cb0;
    *(uint64_u *)&g_149933ca0 = 8;
    *(ptr_u *)&g_149933d38 = (void *)&g_149933d40;
    *(uint64_u *)&g_149933d30 = 32;
    *(uint128_u *)&g_149933f40 = 0;
    *(ptr_u *)&g_149933c08 = (void *)&g_146560e90;
    return atexit(sub_143f29e00);
}
