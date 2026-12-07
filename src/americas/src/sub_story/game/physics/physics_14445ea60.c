#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445ea60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1420f3660.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_14445e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445ea60(struct s_14445ea60_0 *a1)
{
    struct s_14445ea60_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    bool v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa0f855f83db2884b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445ea60_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x38_64;
    v4 = v1->f0x30_64;
    v5 = v1->f0x20_32 != 0;
    local_28 = *(uint128_u *)v1;
    v6 = sub_1420f3660(&local_28, v2, v5, v4, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
