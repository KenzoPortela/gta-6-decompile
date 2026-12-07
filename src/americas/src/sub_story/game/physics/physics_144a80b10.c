#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a80b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/audio/audio_144ab60d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a80b10(struct s_144a80b10_0 *a1)
{
    struct s_144a80b10_32 *v1;
    uint32_t v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x91c88489a4b3c205;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a80b10_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144ab6bb0(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
