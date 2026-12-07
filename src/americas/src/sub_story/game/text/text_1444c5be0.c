#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c5be0(struct s_1444c5be0_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint128_t local_78;
    uint8_t local_68[80];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb0e190742894a84b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 16);
    v3 = *(v256_u *)(v1 + 48);
    *(v256_u *)&local_68[48] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_68[32] = v3;
    *(v256_u *)local_68 = v2;
    local_78 = *(uint128_u *)v1;
    sub_1444e7260(&local_78, local_68);
    return sub_144d9dab0(&g_14aad44e0);
}
