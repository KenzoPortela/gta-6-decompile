#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445070e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1445070e0(struct s_1445070e0_0 *a1)
{
    uint64_t v1, v3;
    struct s_1445070e0_32 *v2;
    uint32_t v4;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe7f3e8d743d569fc;
    }
    sub_140004b40(&g_14aad44e0);
    v2 = (struct s_1445070e0_32 *)a1->f0x0_64;
    v3 = v1 + 32;
    v4 = v2->f0x8_32;
    *(v256_t *)v3 = *(v256_u *)v2->f0x0_64;
    sub_144511a20(v3, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
