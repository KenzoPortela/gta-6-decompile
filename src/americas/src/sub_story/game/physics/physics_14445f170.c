#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445f170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/script/script_1444832d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445f170(struct s_14445f170_0 *a1)
{
    struct s_14445f170_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1421e34acba13c48;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445f170_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = (void *)v1->f0x18_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_1444832d0(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
