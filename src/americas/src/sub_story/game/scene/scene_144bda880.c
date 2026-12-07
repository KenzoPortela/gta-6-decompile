#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144bda880.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144bc8510.h"
#include "americas/src/sub_story/game/scene/scene_144be00d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bda880(struct s_144bda880_0 *a1)
{
    struct s_144bda880_32 *v1;
    struct s_144be0120_1 *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x75691fe93672d757;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bda880_32 *)a1->f0x0_64;
    v2 = (struct s_144be0120_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_144be00d0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
