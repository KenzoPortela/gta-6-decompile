#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7e310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a7e310(struct s_144a7e310_0 *a1)
{
    struct s_144a7e310_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_48[56];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdfe90fd03f21411;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a7e310_32 *)a1->f0x0_64;
    v2 = v1->f0x0_32;
    *(uint128_u *)&local_48[40] = *(uint128_u *)((void *)v1 + 40);
    *(uint128_u *)&local_48[28] = *(uint128_u *)((void *)v1 + 28);
    *(uint32_u *)local_48 = v2;
    *(uint128_u *)&local_48[4] = *(uint128_u *)((void *)v1 + 4);
    *(uint64_u *)&local_48[20] = v1->f0x14_64;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_144abe050)(local_48, (uint8_t)v2);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
