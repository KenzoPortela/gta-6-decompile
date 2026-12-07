#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a91330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a91330(struct s_144a91330_0 *a1)
{
    struct s_144a91330_32 *v1;
    uint128_t v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9e756c70052aed9b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a91330_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144aa0020(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
