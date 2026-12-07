#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_143e42e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140037af0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = *(uint64_u *)&g_1498cc2c8;
    v2 = a1 & 0x1fffffff;
    if (((v1 == 0) | (v2 == 0)) == 0) {
        v3 = (void *)(v1 + ((uint64_t)(v2 - 1) << 4) + 8);
    } else if (*(int32_u *)&g_1498cc204 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        v3 = (void *)&g_1498cc200;
    } else {
        sub_1455db8cc(&g_1498cc204);
        if (*(uint32_u *)&g_1498cc204 == -1) {
            *(uint32_u *)&g_1498cc200 = 0;
            atexit(sub_143e42e80);
            sub_1455db934(&g_1498cc204);
        }
        v3 = (void *)&g_1498cc200;
    }
    return v3;
}
