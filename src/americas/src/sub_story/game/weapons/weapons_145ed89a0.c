#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed89a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ed89a0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_1485682c8;
    if (v1 == 0) {
        if (*(int32_u *)&g_1485682c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1485682c0);
            if (*(uint32_u *)&g_1485682c0 == -1) {
                *(uint128_u *)&g_1485682b0 = 0;
                atexit(sub_1432cdc20);
                sub_1455db934(&g_1485682c0);
            }
        }
        v2 = (void *)&g_1485682b0;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
