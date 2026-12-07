#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144468e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac660.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144468dd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144468e40(struct s_144468e40_0 *a1)
{
    struct s_144468e40_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x969e32aaba75c352;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144468e40_32 *)a1->f0x0_64;
    v2 = v1->f0x28_64;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v3 = sub_1417ac660(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
