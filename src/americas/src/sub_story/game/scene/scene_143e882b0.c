#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e882b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145dc3930.h"

uint64_t sub_143e882b0(struct s_143e882b0_0 *a1)
{
    struct s_143e882b0_32 *v1;
    uint128_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcbfbc5628262af10;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e882b0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_145dc3930)(v1->f0x0_32, v1->f0x8_32 != 0, v1->f0x10_32 != 0, v1->f0x18_32 != 0,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
