#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbcdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbcdd0(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c6030 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6030);
        if (*(uint32_u *)&g_1498c6030 == -1) {
            *(uint64_u *)&g_1498c6020 = 0xffff0000;
            *(uint128_t *)&g_1498c6010 = 0;
            *(uint64_u *)&g_1498c6028 = 0xffffffff;
            sub_1455db934(&g_1498c6030);
        }
    }
    local_8 = 433;
    sub_14129d500(&g_1498c6010, 0xe1d4c673, &local_8, 0x8000000b, 2, 1, sub_140004380, 48);
    return;
}
