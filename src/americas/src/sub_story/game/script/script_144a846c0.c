#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144a846c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144aaf690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a846c0(struct s_144a846c0_0 *a1)
{
    struct s_144a846c0_32 *v1;
    struct s_144a846c0_33 *v2;
    uint8_t local_30[24];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc2cd1fde5f355294;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a846c0_32 *)a1->f0x0_64;
    sub_144aaf910(local_30, v1->f0x0_64, v1->f0x8_32);
    v2 = (struct s_144a846c0_33 *)a1->f0x8_64;
    v2->f0x10_64 = *(uint64_u *)&local_30[16];
    *(uint128_u *)v2 = *(uint128_u *)local_30;
    return sub_144d9dab0(&g_14aad44e0);
}
