#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144a95de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144a99f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a95de0(struct s_144a95de0_0 *a1)
{
    struct s_144a95de0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x24e30812cedc0559;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a95de0_32 *)a1->f0x0_64;
    v2 = v1->f0xb8_32;
    v3 = v1->f0xb0_32;
    v4 = v1->f0xa8_32;
    v5 = v1->f0xa0_32;
    v6 = v1->f0x98_32;
    *(uint64_u *)&local_78[16] = v1->f0x90_64;
    *(uint128_t *)local_78 = *(uint128_u *)((void *)v1 + 128);
    v7 = v1->f0x60_32;
    v8 = v1->f0x78_32;
    v9 = v1->f0x70_32;
    v10 = v1->f0x68_32;
    v11 = v1->f0x58_32;
    v12 = v1->f0x50_32;
    v13 = v1->f0x48_32;
    v14 = v1->f0x40_32;
    v15 = v1->f0x38_32;
    v16 = v1->f0x30_32;
    v17 = v1->f0x28_32;
    v18 = v1->f0x20_32;
    local_88 = *(uint128_u *)((void *)v1 + 16);
    local_98 = *(uint128_u *)v1;
    sub_144a99f10(&local_98, &local_88, v18, v17, v16, v15, v14, v13, v12 != 0, v11, v7 != 0, v10, v9, v8, local_78, v6, v5, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
