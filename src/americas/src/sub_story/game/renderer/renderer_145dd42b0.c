#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd42b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0dcd0.h"

int32_t sub_145dd42b0(void)
{
    *(ptr_u *)&g_149942ee8 = (void *)&g_149942ef0;
    *(uint64_u *)&g_149942ee0 = 8;
    *(ptr_u *)&g_149942f78 = (void *)&g_149942f80;
    *(uint64_u *)&g_149942f70 = 8;
    *(ptr_u *)&g_149943008 = (void *)&g_149943010;
    *(uint64_u *)&g_149943000 = 32;
    *(uint128_u *)&g_149943210 = 0;
    *(ptr_u *)&g_149942ed8 = (void *)&g_146562720;
    return atexit(sub_143f1e240);
}
