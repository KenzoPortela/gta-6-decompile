#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd46a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b0e2f0.h"

int32_t sub_145dd46a0(void)
{
    *(ptr_u *)&g_149944c70 = (void *)&g_149944c78;
    *(uint64_u *)&g_149944c68 = 8;
    *(ptr_u *)&g_149944d00 = (void *)&g_149944d08;
    *(uint64_u *)&g_149944cf8 = 8;
    *(ptr_u *)&g_149944d90 = (void *)&g_149944d98;
    *(uint64_u *)&g_149944d88 = 32;
    *(uint128_u *)&g_149944f98 = 0;
    *(ptr_u *)&g_149944c60 = (void *)&g_146562a40;
    return atexit(sub_143f1ca30);
}
