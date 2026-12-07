#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0140.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/network/network_1444bb430.h"
#include "americas/src/sub_story/game/network/network_1444bb570.h"
#include "americas/src/sub_story/game/network/network_1444bb5e0.h"
#include "americas/src/sub_story/game/network/network_1444bb6e0.h"
#include "americas/src/sub_story/game/network/network_1444bb7e0.h"
#include "americas/src/sub_story/game/network/network_1444bb800.h"
#include "americas/src/sub_story/game/network/network_1444bb810.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/text/text_1444f9760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0230.h"

int32_t sub_145bd0140(void)
{
    *(uint32_u *)&g_149e24904 = 0;
    *(uint64_u *)&g_149e248fc = 0;
    *(uint128_u *)&g_149e24908 = 0;
    atexit(sub_1444bb430);
    *(uint64_u *)&g_149e24920 = 127;
    *(uint64_u *)&g_149e24918 = 0xffffffff00000000;
    *(uint32_u *)&g_149e24928 = 0;
    *(uint32_u *)&g_149e24934 = 1000;
    *(uint128_u *)&g_149e24938 = 0;
    atexit(sub_1444bb570);
    *(uint128_u *)&g_149e24948 = 0;
    atexit(sub_1444bb5e0);
    *(uint128_u *)&g_149e24958 = 0;
    atexit(sub_1444bb6e0);
    sub_145bd0230();
    atexit(sub_1444bb7e0);
    sub_141834470(&g_149e24a58);
    atexit(sub_1444bb800);
    *(v256_u *)&g_149e24ba0 = v256(0, 0, 0, 0);
    return atexit(sub_1444bb810);
}
