#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a81510.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_144a814a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ab6010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a81510(struct s_144a81510_0 *a1)
{
    struct s_144a81510_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc9944b00bbaaa5b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81510_32 *)a1->f0x0_64;
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | v1->f0x20_8;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144ab6010(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
