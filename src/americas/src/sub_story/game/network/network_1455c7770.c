#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7770.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/camera/camera_143e58440.h"

void sub_1455c7770(void)
{
    uint16_t v1, v3;
    uint64_t v2;

    memset(&g_1498dfe88, 0, (uint64_t)*(uint32_u *)&g_1498dfe84 << 1);
    v1 = *(uint16_u *)&g_1498dfe88;
    v2 = 0xffffffffffffe000;
    do {
        v3 = v1 + *(uint16_u *)(g_1498e3e94 + v2);
        *(uint16_u *)(g_1498e1e8a + v2) = v3;
        v1 = v3;
        v2 = v2 + 2;
    } while (v2 != 0);
    memset(&g_1498e1e94, 0, (uint64_t)*(uint32_u *)&g_1498e1e90 << 1); return;
}
