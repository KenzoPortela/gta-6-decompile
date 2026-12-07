#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144465f00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144478ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144465f00(struct s_144465f00_0 *a1)
{
    struct s_144465f00_32 *v1;
    uint32_t v2;
    uint8_t local_40[7];
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb8ec41ad9be24ab8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465f00_32 *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)((void *)v1 + 24);
    v2 = v1->f0x13_32;
    *(uint32_u *)local_40 = v1->f0x10_32;
    *(uint32_u *)&local_40[3] = v2;
    sub_144478ca0(v1->f0x0_32, v1->f0x8_32, local_40, local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
