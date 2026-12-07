#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444614b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_14447f650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444614b0(struct s_1444614b0_0 *a1)
{
    struct s_1444614b0_32 *v1;
    struct s_144480f40_2 *v2;
    struct s_144480f40_1 *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf5dc24fd0c884394;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444614b0_32 *)a1->f0x0_64;
    v2 = (struct s_144480f40_2 *)v1->f0x18_64;
    v3 = (struct s_144480f40_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144480f40(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
