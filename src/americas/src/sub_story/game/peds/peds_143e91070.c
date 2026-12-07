#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e91070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143e95c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e91070(struct s_143e91070_0 *a1)
{
    struct s_143e91070_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29d7cbbb791d763f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e91070_32 *)a1->f0x0_64;
    sub_143e95c40(v1->f0x0_32, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
