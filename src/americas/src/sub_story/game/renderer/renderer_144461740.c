#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144461740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14447f650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144461740(struct s_144461740_0 *a1)
{
    struct s_144461740_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf0458edecc7de566;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144461740_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_1444800e0(&local_28, &local_38, v3, v2);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
