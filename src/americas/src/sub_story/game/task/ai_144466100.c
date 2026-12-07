#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144466100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144478240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144466100(struct s_144466100_0 *a1)
{
    void *v1;
    uint8_t local_38[32];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdc8f68c62e75dbc2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    *(v256_u *)local_38 = *(v256_u *)(v1 + 8);
    sub_144478240(*(uint32_u *)v1, local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
