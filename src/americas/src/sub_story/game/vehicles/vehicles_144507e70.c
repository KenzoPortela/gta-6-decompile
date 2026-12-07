#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144507e70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144507e70(struct s_144507e70_0 *a1)
{
    struct s_144507e70_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    uint8_t v4;
    bool v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x514d02f02a033e99;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144507e70_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x0_8;
    v5 = v1->f0x8_32 != 0;
    v6 = v1->f0x30_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    sub_144510b10(v4, v5, &local_28, v3, v2 != 0, v6 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
