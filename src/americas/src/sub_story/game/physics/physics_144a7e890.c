#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7e890.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a7e890(struct s_144a7e890_0 *a1)
{
    struct s_144a7e890_32 *v1;
    bool v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6442e99b24bdfab4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a7e890_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144abd990(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
