#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144506760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144506760(struct s_144506760_0 *a1)
{
    struct s_144506760_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;
    bool v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x40bab5b3bf4a5426;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144506760_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144512600(&local_28, v5, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
