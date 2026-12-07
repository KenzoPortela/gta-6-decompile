#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445c6e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0acb0.h"
#include "americas/src/sub_story/game/physics/physics_144487e60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445c6e0(struct s_14445c6e0_0 *a1)
{
    struct s_14445c6e0_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc1c7c0904b53c419;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445c6e0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_144487e60(&local_38, v3, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
