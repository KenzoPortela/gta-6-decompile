#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e82a30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_1438268e0.h"
#include "americas/src/sub_story/game/network/network_143eb8f90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e82a30(struct s_143e82a30_0 *a1)
{
    struct s_143e82a30_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[12];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x33e80177b03da5b6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e82a30_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    *(uint32_u *)&local_38[8] = v1->f0x18_32;
    *(uint64_u *)local_38 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143eb8f90(&local_28, local_38, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
