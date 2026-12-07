#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a87f20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a87f20(struct s_144a87f20_0 *a1)
{
    struct s_144a87f20_32 *v1;
    v256_t v2;
    uint64_t v3, v4, v5;
    uint128_t local_58;
    uint8_t local_48[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf6b90b9a3b4f8493;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a87f20_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 16);
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_64;
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)v1 + 32);
    *(v256_u *)local_48 = v2;
    local_58 = *(uint128_u *)v1;
    v5 = sub_14192ce10(&local_58, local_48, v4, v3);
    *(uint64_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
