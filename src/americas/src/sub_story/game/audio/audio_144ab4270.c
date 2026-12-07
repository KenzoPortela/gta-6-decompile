#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab4270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144ab4270(struct s_142563ab0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_144ab4270_34 *v2;
    void *v4;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 2 - (uint32_t)a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    local_30 = a2;
    local_2c = v1;
    v2 = (struct s_144ab4270_34 *)sub_142563ab0(a1, &local_30, a3, &local_2c);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x38_64;
        v3 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
    }
    return v3;
}
