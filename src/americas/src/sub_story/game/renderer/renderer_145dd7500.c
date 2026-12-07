#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f0e470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b08c70.h"

int32_t sub_145dd7500(void)
{
    *(ptr_u *)&g_14995a840 = (void *)&g_14995a848;
    *(uint64_u *)&g_14995a838 = 8;
    *(ptr_u *)&g_14995a8d0 = (void *)&g_14995a8d8;
    *(uint64_u *)&g_14995a8c8 = 8;
    *(ptr_u *)&g_14995a960 = (void *)&g_14995a968;
    *(uint64_u *)&g_14995a958 = 32;
    *(uint128_u *)&g_14995ab68 = 0;
    *(ptr_u *)&g_14995a830 = (void *)&g_146564cf0;
    return atexit(sub_143f0e470);
}
