#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc77d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145b84430.h"

uint64_t sub_144bc77d0(struct s_144bc77d0_0 *a1)
{
    struct s_144bc77d0_32 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    bool v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x13ef4b1e67ae2185;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc77d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32 != 0;
    v5 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_145b84430(&local_28, v2, v5 != 0, v4, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
