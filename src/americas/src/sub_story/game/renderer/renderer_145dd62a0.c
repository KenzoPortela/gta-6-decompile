#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd62a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13e40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b0c290.h"

int32_t sub_145dd62a0(void)
{
    *(ptr_u *)&g_149951e70 = (void *)&g_149951e78;
    *(uint64_u *)&g_149951e68 = 8;
    *(ptr_u *)&g_149951f00 = (void *)&g_149951f08;
    *(uint64_u *)&g_149951ef8 = 8;
    *(ptr_u *)&g_149951f90 = (void *)&g_149951f98;
    *(uint64_u *)&g_149951f88 = 32;
    *(uint128_u *)&g_149952198 = 0;
    *(ptr_u *)&g_149951e60 = (void *)&g_146563f70;
    return atexit(sub_143f13e40);
}
