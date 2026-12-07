#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd7b90.h"
#include "americas/src/sub_story/game/physics/physics_143f0c570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b096f0.h"

int32_t sub_145dd7b90(void)
{
    *(ptr_u *)&g_14995d978 = (void *)&g_14995d980;
    *(uint64_u *)&g_14995d970 = 8;
    *(ptr_u *)&g_14995da08 = (void *)&g_14995da10;
    *(uint64_u *)&g_14995da00 = 8;
    *(ptr_u *)&g_14995da98 = (void *)&g_14995daa0;
    *(uint64_u *)&g_14995da90 = 32;
    *(uint128_u *)&g_14995dca0 = 0;
    *(ptr_u *)&g_14995d968 = (void *)&g_146565200;
    return atexit(sub_143f0c570);
}
