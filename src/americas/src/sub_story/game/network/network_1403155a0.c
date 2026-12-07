#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1403155a0(struct s_1403155a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a2 + a3 - 1;
    v2 = -a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v1 & v2;
    if ((*(uint8_t *)(a1->f0x8_64 + 34) & 1) != 0) {
        v4 = ((fn_t)*(uint64_u *)&g_146ca8428)(v3, a3);
    } else {
        v4 = sub_144d9c140(a3, v3);
    }
    return memset(v4, 0, v3);
}
