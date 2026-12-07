#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444ccd60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/stats/stats_1444d0f90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444ccd60(struct s_1444ccd60_0 *a1)
{
    struct s_1444ccd60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_28[20];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfa1dbfbd03c82a74;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ccd60_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    *(uint32_u *)&local_28[16] = v2;
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_1444d0f90)(local_28, (uint8_t)v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
