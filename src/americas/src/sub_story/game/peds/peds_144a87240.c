#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a87240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144a871d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145e8bd40.h"

uint64_t sub_144a87240(struct s_144a87240_0 *a1)
{
    struct s_144a87240_32 *v1;
    struct s_1402a6520_1 *v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x613cf8be307985dc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a87240_32 *)a1->f0x0_64;
    v2 = (struct s_1402a6520_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_145e8bd40(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
