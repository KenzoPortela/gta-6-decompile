#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209b6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ef1ba0.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_1412aa6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e001b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a29f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14209b6f0(void)
{
    uint64_t v1;
    uint64_t local_28;

    if (*(int32_u *)&g_1498cb6e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cb6e0);
        if (*(uint32_u *)&g_1498cb6e0 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498caf84 + v1) = 0;
                *(uint64_u *)(g_1498caf94 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498caf9c + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1884);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498cb6e0, 0, 255);
        }
    }
    local_28 = 433;
    sub_14129d500(&g_1498cafa0, 0xfa15a6e7, &local_28, 0x80000011, 2, 1, sub_140ef1ba0, 20);
    local_28 = 54;
    sub_14129d500(&g_1498cafc0, 0xa5736de, &local_28, 0x80000013, 1, 1, sub_143e001f0, 20);
    local_28 = 49;
    sub_14129d500(&g_1498cafe0, 0xed9ab3da, &local_28, 0x8000000b, 1, 1, sub_1451a29f0, 20);
    local_28 = 54;
    sub_14129d500(&g_1498cb000, 0x5d09fe4c, &local_28, 0x80000006, 1, 1, sub_1412aa6f0, 20);
    return;
}
