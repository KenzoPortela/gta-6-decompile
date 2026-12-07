#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144505020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144513750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144505020(struct s_144505020_0 *a1)
{
    struct s_144505020_32 *v1;
    v256_t v2, v5;
    uint64_t v3, v6;
    uint32_t v4;
    uint8_t local_c8[172];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2b0f9cba8d1367cd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144505020_32 *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = v1->f0xa0_64;
    v4 = v1->f0xa8_32;
    *(v256_u *)&local_c8[32] = *(v256_u *)((void *)v1 + 32);
    *(v256_u *)local_c8 = v2;
    v5 = *(v256_u *)((void *)v1 + 92);
    *(v256_u *)&local_c8[64] = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_c8[92] = v5;
    *(v256_u *)&local_c8[128] = *(v256_u *)((void *)v1 + 128);
    *(uint64_u *)&local_c8[160] = v3;
    *(uint32_u *)&local_c8[168] = v4;
    v6 = sub_144513ad0(local_c8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
