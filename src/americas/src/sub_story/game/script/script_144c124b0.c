#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c124b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c22d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c124b0(struct s_144c124b0_0 *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint128_t local_98;
    uint8_t local_88[112];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6a3ee91456a88ade;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 16);
    v3 = *(v256_u *)(v1 + 48);
    v4 = *(v256_u *)(v1 + 80);
    *(v256_u *)&local_88[80] = *(v256_u *)(v1 + 96);
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    *(v256_u *)local_88 = v2;
    local_98 = *(uint128_u *)v1;
    sub_144c22d70(&local_98, local_88);
    return sub_144d9dab0(&g_14aad44e0);
}
