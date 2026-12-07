#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ca840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/peds/peds_1444d4dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ca840(struct s_1444ca840_0 *a1)
{
    struct s_1444ca840_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x503859e25f493741;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca840_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_1444d4dc0(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
