#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a8f300.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140a17250.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa2720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a8f300(struct s_144a8f300_0 *a1)
{
    struct s_144a8f300_32 *v1;
    uint16_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2476d3254738006c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8f300_32 *)a1->f0x0_64;
    v2 = v1->f0x10_16;
    local_28 = *(uint128_u *)v1;
    sub_144aa2720(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
