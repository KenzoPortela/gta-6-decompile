#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd05d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/system/system_143ce39b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd05d0(struct s_143cd05d0_0 *a1)
{
    struct s_143cd05d0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc805f4d4fabb1b87;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd05d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_143ce39b0(&local_2c, &local_28, v2, v5, v4, v3);
    v6 = local_2c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v6;
    return sub_144d9dab0(&g_14aad44e0);
}
