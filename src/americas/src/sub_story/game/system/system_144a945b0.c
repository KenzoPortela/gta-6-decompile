#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144a945b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144a9c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a945b0(struct s_144a945b0_0 *a1)
{
    struct s_144a945b0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_144a9c5a0_0 *v6;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x99a4c19248641873;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a945b0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_38 = *(uint128_u *)((void *)v1 + 16);
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_144a9c5a0_0 *)sub_14526e340(local_48);
    }
    sub_144a9c5a0(v6, &local_38, &local_28, v3 != 0, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
