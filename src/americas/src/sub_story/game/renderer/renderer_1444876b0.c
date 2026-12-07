#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444876b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1444876b0(struct s_140069300_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint8_t local_40[32];

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_40[16] = 0;
        *(uint128_u *)&local_40[4] = 0;
    }
    *(uint32_u *)local_40 = ((uint32_t)(uint8_t)a4 << 25) | ((uint32_t)(uint8_t)a3 << 27);
    *(uint32_u *)&local_40[8] = 0x4000;
    v1 = sub_14439df40((uint32_t)a2);
    if (v1 != 0) {
        v2 = sub_14111b630(*(uint64_u *)&g_14ab5d000, v1, a1, 5, local_40);
        return v2 != 0;
    }
    return 0;
}
