#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14048ebe0(void)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_144e4ba80();
    if (*(int32_u *)&g_1499ffa78 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1499ffa78);
        v2 = (uint32_t)v1;
        if (*(uint32_u *)&g_1499ffa78 != -1) {
            v1 = v2;
        } else {
            *(uint32_u *)&g_1499ffa74 = v1;
            sub_1455db934(&g_1499ffa78);
            v1 = v2;
        }
    }
    v3 = *(uint32_u *)&g_1499ffa74;
    *(uint32_u *)&g_149e40a5c = (v3 <= (uint32_t)v1 ? -v3 : ~v3) + (uint32_t)v1;
    return v1;
}
