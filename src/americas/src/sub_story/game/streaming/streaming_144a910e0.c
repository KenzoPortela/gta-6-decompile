#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a910e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa03c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a910e0(struct s_144a910e0_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint64_t v4;
    uint128_t local_88;
    uint8_t local_78[96];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc851e041f21e0da;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 16);
    v3 = *(v256_u *)(v1 + 48);
    *(v256_u *)&local_78[64] = *(v256_u *)(v1 + 80);
    *(v256_u *)&local_78[32] = v3;
    *(v256_u *)local_78 = v2;
    local_88 = *(uint128_u *)v1;
    v4 = sub_144aa03c0(&local_88, local_78);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
