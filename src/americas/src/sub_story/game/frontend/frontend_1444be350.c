#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444be350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444be350(struct s_1444be350_0 *a1)
{
    struct s_1444be350_32 *v1;
    uint32_t v2, v3, v4, v6;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x17b3e5ebdb922fb6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444be350_32 *)a1->f0x0_64;
    v2 = v1->f0x60_32;
    local_28 = *(uint128_u *)((void *)v1 + 80);
    v3 = v1->f0x48_32;
    v4 = v1->f0x38_32;
    v5 = (void *)v1->f0x30_64;
    v6 = v1->f0x28_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    sub_1444f6650(v1->f0x0_32, &local_38, v6, v5, v4, v3 != 0, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
