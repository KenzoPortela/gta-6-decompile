#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cd8e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_143c093a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdc560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd8e90(struct s_143cd8e90_0 *a1)
{
    struct s_143cd8e90_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbaf8f65a463dfb9e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd8e90_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_143cdc560(v1->f0x0_32, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
