#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144505450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1dd0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_143c093a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144505450(struct s_144505450_0 *a1)
{
    struct s_144505450_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x58ecf63bf0556ec8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144505450_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_141af1dd0(v1->f0x0_32, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
