#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0acb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14155a430.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0acb0(struct s_143c0acb0_0 *a1)
{
    struct s_143c0acb0_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1df6322485c715f2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0acb0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v4 = sub_14155a430(&local_38, v3, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
