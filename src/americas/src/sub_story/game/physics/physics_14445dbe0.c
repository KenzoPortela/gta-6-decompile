#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445dbe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52580.h"

uint64_t sub_14445dbe0(struct s_14445dbe0_0 *a1)
{
    struct s_14445dbe0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x34dbccabdc3002b3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445dbe0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v5 = sub_145e52580(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
