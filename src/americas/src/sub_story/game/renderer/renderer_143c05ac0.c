#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c05ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_141818b00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c05ac0(struct s_143c05ac0_0 *a1)
{
    struct s_141818b00_1 *v1;
    uint128_t local_20;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9260b80be1cb2c3a;
    }
    sub_140004b40(&g_14aad44e0);
    local_20 = *(uint128_u *)(a1->f0x0_64 + 8);
    v1 = (struct s_141818b00_1 *)sub_140350170(&local_20);
    sub_141818b00(*(uint32_u *)a1->f0x0_64, v1);
    return sub_144d9dab0(&g_14aad44e0);
}
