#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f24cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b100b0.h"

int32_t sub_145dd2f70(void)
{
    *(ptr_u *)&g_149939e88 = (void *)&g_149939e90;
    *(uint64_u *)&g_149939e80 = 8;
    *(ptr_u *)&g_149939f18 = (void *)&g_149939f20;
    *(uint64_u *)&g_149939f10 = 8;
    *(ptr_u *)&g_149939fa8 = (void *)&g_149939fb0;
    *(uint64_u *)&g_149939fa0 = 32;
    *(uint128_u *)&g_14993a1b0 = 0;
    *(ptr_u *)&g_149939e78 = (void *)&g_146561850;
    return atexit(sub_143f24cb0);
}
