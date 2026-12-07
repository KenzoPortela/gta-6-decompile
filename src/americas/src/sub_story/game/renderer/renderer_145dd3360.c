#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b10970.h"

int32_t sub_145dd3360(void)
{
    *(ptr_u *)&g_14993bc10 = (void *)&g_14993bc18;
    *(uint64_u *)&g_14993bc08 = 8;
    *(ptr_u *)&g_14993bca0 = (void *)&g_14993bca8;
    *(uint64_u *)&g_14993bc98 = 8;
    *(ptr_u *)&g_14993bd30 = (void *)&g_14993bd38;
    *(uint64_u *)&g_14993bd28 = 32;
    *(uint128_u *)&g_14993bf38 = 0;
    *(ptr_u *)&g_14993bc00 = (void *)&g_146561bd0;
    return atexit(sub_143f23460);
}
