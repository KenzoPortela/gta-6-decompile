#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a87a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8a5d0.h"
#include "americas/src/sub_story/game/network/network_144aa9ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a87a70(struct s_144a87a70_0 *a1)
{
    struct s_144a87a70_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9a7476cb0b95515e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a87a70_32 *)a1->f0x0_64;
    v2 = sub_144aa9ca0(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
