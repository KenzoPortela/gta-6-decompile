#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a800c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144ab82c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a800c0(struct s_144a800c0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xea99ca4ef14873d4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 40);
    local_38 = *(uint128_u *)(v1 + 24);
    local_48 = *(uint128_u *)(v1 + 8);
    v2 = sub_144ab9dc0(*(uint32_u *)v1, &local_48, &local_38, &local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
