#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd3280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b106d0.h"

int32_t sub_145dd3280(void)
{
    *(ptr_u *)&g_14993b580 = (void *)&g_14993b588;
    *(uint64_u *)&g_14993b578 = 8;
    *(ptr_u *)&g_14993b610 = (void *)&g_14993b618;
    *(uint64_u *)&g_14993b608 = 8;
    *(ptr_u *)&g_14993b6a0 = (void *)&g_14993b6a8;
    *(uint64_u *)&g_14993b698 = 32;
    *(uint128_u *)&g_14993b8a8 = 0;
    *(ptr_u *)&g_14993b570 = (void *)&g_146561b10;
    return atexit(sub_143f23a60);
}
