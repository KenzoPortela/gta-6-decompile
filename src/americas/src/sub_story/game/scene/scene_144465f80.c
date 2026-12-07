#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144465f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_144465f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145c4ca00.h"

uint64_t sub_144465f80(struct s_144465f80_0 *a1)
{
    struct s_144465f80_32 *v1;
    uint32_t v2;
    uint8_t local_18[7];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x61e8027667a9ffc6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465f80_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    *(uint32_u *)&local_18[3] = v1->f0x13_32;
    *(uint32_u *)local_18 = v2;
    sub_145c4ca00(v1->f0x0_32, v1->f0x8_32, local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
