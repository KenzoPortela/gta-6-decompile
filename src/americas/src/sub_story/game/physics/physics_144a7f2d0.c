#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7f2d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a7f2d0(struct s_144a7f2d0_0 *a1)
{
    struct s_144a7f2d0_32 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcc88631cffbc6758;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a7f2d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32;
    v4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    v5 = v1->f0x28_32;
    local_28 = *(uint128_u *)v1;
    sub_144abca60(&local_28, v2, v3, v4, v5 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
