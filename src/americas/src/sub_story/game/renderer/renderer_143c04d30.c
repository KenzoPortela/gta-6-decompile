#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04d30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c38090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c04d30(struct s_143c04d30_0 *a1)
{
    struct s_143c04d30_32 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1901fb8088931194;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c04d30_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_143c38090(&local_40, &local_38, &local_28, v2, v4, v3);
    *(uint64_u *)a1->f0x8_64 = local_40;
    return sub_144d9dab0(&g_14aad44e0);
}
