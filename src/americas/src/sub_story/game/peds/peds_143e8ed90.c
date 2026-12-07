#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e8ed90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e8ed90(struct s_143e8ed90_0 *a1)
{
    struct s_143e8ed90_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7f60561b4c0beb25;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8ed90_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_18 = v1->f0x8_64;
    v4 = sub_1405f2df0(v1->f0x0_32, &local_18, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
