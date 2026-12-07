#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144508620.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144508620(struct s_144508620_0 *a1)
{
    struct s_144508620_32 *v1;
    struct s_14450ffd0_2 *v2;
    uint8_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xae02983b35a67f71;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144508620_32 *)a1->f0x0_64;
    v2 = (struct s_14450ffd0_2 *)v1->f0x18_64;
    v3 = v1->f0x0_8;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_14450ffd0(v3, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
