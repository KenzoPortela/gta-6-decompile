#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a83dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145a79980.h"

uint64_t sub_144a83dd0(struct s_144a83dd0_0 *a1)
{
    struct s_144a83dd0_32 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x576c0d444f18393;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a83dd0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_145a79980)(&local_28, v3, v2,   &v4);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v4;
    return sub_144d9dab0(&g_14aad44e0);
}
