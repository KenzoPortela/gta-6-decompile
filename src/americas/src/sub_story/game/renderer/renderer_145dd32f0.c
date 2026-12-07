#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd32f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b107b0.h"

int32_t sub_145dd32f0(void)
{
    *(ptr_u *)&g_14993b8c8 = (void *)&g_14993b8d0;
    *(uint64_u *)&g_14993b8c0 = 8;
    *(ptr_u *)&g_14993b958 = (void *)&g_14993b960;
    *(uint64_u *)&g_14993b950 = 8;
    *(ptr_u *)&g_14993b9e8 = (void *)&g_14993b9f0;
    *(uint64_u *)&g_14993b9e0 = 32;
    *(uint128_u *)&g_14993bbf0 = 0;
    *(ptr_u *)&g_14993b8b8 = (void *)&g_146561b80;
    return atexit(sub_143f23630);
}
