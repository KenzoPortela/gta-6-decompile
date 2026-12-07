#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a90730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa0f70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a90730(struct s_144a90730_0 *a1)
{
    struct s_144a90730_32 *v1;
    uint128_t v2;
    bool v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[28];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9399b76927e69743;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a90730_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 24);
    *(uint128_u *)&local_38[12] = *(uint128_u *)((void *)v1 + 36);
    *(uint128_t *)local_38 = v2;
    v3 = v1->f0x10_32 != 0;
    local_48 = *(uint128_u *)v1;
    v4 = sub_144aa0f70(&local_48, v3, local_38);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
