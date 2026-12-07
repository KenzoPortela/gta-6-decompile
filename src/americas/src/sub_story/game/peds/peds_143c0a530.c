#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c0a530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/peds/peds_142084bb0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0a530(struct s_143c0a530_0 *a1)
{
    struct s_143c0a530_32 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2c729aae36200a80;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0a530_32 *)a1->f0x0_64;
    local_30 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v2 = sub_142084bb0(&local_28, &local_30);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
