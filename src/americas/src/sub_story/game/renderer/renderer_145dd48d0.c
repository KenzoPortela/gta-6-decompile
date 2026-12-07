#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd48d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1be90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b043f0.h"

int32_t sub_145dd48d0(void)
{
    *(ptr_u *)&g_149945cd8 = (void *)&g_149945ce0;
    *(uint64_u *)&g_149945cd0 = 8;
    *(ptr_u *)&g_149945d68 = (void *)&g_149945d70;
    *(uint64_u *)&g_149945d60 = 8;
    *(ptr_u *)&g_149945df8 = (void *)&g_149945e00;
    *(uint64_u *)&g_149945df0 = 32;
    *(uint128_u *)&g_149946000 = 0;
    *(ptr_u *)&g_149945cc8 = (void *)&g_146562bd0;
    return atexit(sub_143f1be90);
}
