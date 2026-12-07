#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444bc4e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f88b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444bc4e0(struct s_1444bc4e0_0 *a1)
{
    struct s_1444bc4e0_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x54a6c54798fc8a8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bc4e0_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    v2 = sub_1444f89d0(v1->f0x0_32, v1->f0x8_32 != 0, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
