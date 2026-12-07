#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a90380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/peds/peds_144aa1500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a90380(struct s_144a90380_0 *a1)
{
    struct s_144a90380_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe4dd7adca161102b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a90380_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_32;
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144aa1500(&local_28, v4, v5, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
