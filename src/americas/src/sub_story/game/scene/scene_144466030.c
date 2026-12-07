#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144466030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_144465b40.h"
#include "americas/src/sub_story/game/system/system_1444788d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144466030(struct s_144466030_0 *a1)
{
    struct s_144466030_32 *v1;
    uint32_t v2;
    uint8_t local_40[7];
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3db3e6ecd04cd1b6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144466030_32 *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 16);
    v2 = v1->f0xb_32;
    *(uint32_u *)local_40 = v1->f0x8_32;
    *(uint32_u *)&local_40[3] = v2;
    ((void (*)(FD_ANYARGS))sub_1444788d0)(v1->f0x0_32, local_40, local_38, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
