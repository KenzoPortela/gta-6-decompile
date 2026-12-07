#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c0df30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c0d9a0.h"
#include "americas/src/sub_story/game/script/script_143c2c550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0df30(struct s_143c0df30_0 *a1)
{
    struct s_143c0df30_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf5e9e6c1f3d9cb3b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0df30_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    v5 = sub_143c2c550(&local_48, &local_38, &local_28, v4, v3 != 0, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
