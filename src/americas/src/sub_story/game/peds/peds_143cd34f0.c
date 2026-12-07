#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cd34f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd34f0(struct s_143cd34f0_0 *a1)
{
    struct s_143cd34f0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x85cf5cc01e0013d5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd34f0_32 *)a1->f0x0_64;
    v2 = sub_141027e20(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
