#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd2aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f26450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0f470.h"

int32_t sub_145dd2aa0(void)
{
    *(ptr_u *)&g_149937a70 = (void *)&g_149937a78;
    *(uint64_u *)&g_149937a68 = 8;
    *(ptr_u *)&g_149937b00 = (void *)&g_149937b08;
    *(uint64_u *)&g_149937af8 = 8;
    *(ptr_u *)&g_149937b90 = (void *)&g_149937b98;
    *(uint64_u *)&g_149937b88 = 32;
    *(uint128_u *)&g_149937d98 = 0;
    *(ptr_u *)&g_149937a60 = (void *)&g_1465614e0;
    return atexit(sub_143f26450);
}
