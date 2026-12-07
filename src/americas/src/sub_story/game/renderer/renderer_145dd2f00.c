#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f25160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0fef0.h"

int32_t sub_145dd2f00(void)
{
    *(ptr_u *)&g_149939b40 = (void *)&g_149939b48;
    *(uint64_u *)&g_149939b38 = 8;
    *(ptr_u *)&g_149939bd0 = (void *)&g_149939bd8;
    *(uint64_u *)&g_149939bc8 = 8;
    *(ptr_u *)&g_149939c60 = (void *)&g_149939c68;
    *(uint64_u *)&g_149939c58 = 32;
    *(uint128_u *)&g_149939e68 = 0;
    *(ptr_u *)&g_149939b30 = (void *)&g_146561800;
    return atexit(sub_143f25160);
}
