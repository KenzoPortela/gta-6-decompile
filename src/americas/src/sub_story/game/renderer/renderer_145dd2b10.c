#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f550.h"

int32_t sub_145dd2b10(void)
{
    *(ptr_u *)&g_149937db8 = (void *)&g_149937dc0;
    *(uint64_u *)&g_149937db0 = 8;
    *(ptr_u *)&g_149937e48 = (void *)&g_149937e50;
    *(uint64_u *)&g_149937e40 = 8;
    *(ptr_u *)&g_149937ed8 = (void *)&g_149937ee0;
    *(uint64_u *)&g_149937ed0 = 32;
    *(uint128_u *)&g_1499380e0 = 0;
    *(ptr_u *)&g_149937da8 = (void *)&g_146561530;
    return atexit(sub_143f26280);
}
