#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444bd150.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f79c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bd150(struct s_1444bd150_0 *a1)
{
    struct s_1444bd150_32 *v1;
    bool v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb35c06b9018a1f95;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bd150_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32 != 0;
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_1444f79c0(&local_28, &local_38, v3 != 0, v2);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
