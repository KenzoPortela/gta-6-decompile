#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144468370.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_14446ff60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144468370(struct s_144468370_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd9e372b0b61f3c45;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 8);
    sub_14446ff60(*(uint32_u *)v1, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
