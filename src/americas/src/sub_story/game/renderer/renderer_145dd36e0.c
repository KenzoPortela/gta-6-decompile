#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401629f0.h"
#include "americas/src/sub_story/game/physics/physics_14032fb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f21c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11690.h"

int32_t sub_145dd36e0(void)
{
    *(ptr_u *)&g_14993d650 = (void *)&g_14993d658;
    *(uint64_u *)&g_14993d648 = 8;
    *(ptr_u *)&g_14993d6e0 = (void *)&g_14993d6e8;
    *(uint64_u *)&g_14993d6d8 = 8;
    *(ptr_u *)&g_14993d770 = (void *)&g_14993d778;
    *(uint64_u *)&g_14993d768 = 32;
    *(uint128_u *)&g_14993d978 = 0;
    *(ptr_u *)&g_14993d640 = (void *)&g_146561e90;
    return atexit(sub_143f21c80);
}
