#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db36c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_14209c9b0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/renderer/renderer_143e00210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db36c0(void *a1, void *a2, void *a3)
{
    if (*(int32_u *)&g_1498c9338 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9338);
        if (*(uint32_u *)&g_1498c9338 == -1) {
            *(uint32_u *)&g_1498c9334 = 0;
            *(uint64_u *)&g_1498c932c = 0;
            sub_1455db934(&g_1498c9338);
        }
    }
    sub_1418e8ff0(&g_1498c9320, 0x477e620e346fee8d, *(uint32_u *)a3, 140, 8, 3, 6);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 8;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 1;
    return;
}

void sub_145db3780(void *a1)
{
    v256_t v1, v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(int32_u *)&g_1498c9310 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9310);
        if (*(uint32_u *)&g_1498c9310 == -1) {
            sub_141b68800(local_58, 0x4ac6e340619eaa4, 0x80000012, 26, 0xffffffff, 4);
            sub_141b68800(local_38, 0x900ddba33b775667, 0x8000000b, 41, 0xffffffff, 0);
            v1 = *(v256_u *)local_58;
            v2 = *(v256_u *)local_38;
            *(uint64_u *)&g_1498c92c8 = 0x200000002;
            *(v256_u *)&g_1498c92d0 = v1;
            *(v256_u *)&g_1498c92f0 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143e00210, 103, 11, 41);
            sub_1455db934(&g_1498c9310);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c92cc;
    return;
}
