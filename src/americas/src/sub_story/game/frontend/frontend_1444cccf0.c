#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444cccf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c06b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444d0fc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444cccf0(struct s_1444cccf0_0 *a1)
{
    struct s_1444cccf0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_28[20];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x60c8b2411c930723;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cccf0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_64;
    *(uint32_u *)&local_28[16] = v2;
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_1444d0fc0)(local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
