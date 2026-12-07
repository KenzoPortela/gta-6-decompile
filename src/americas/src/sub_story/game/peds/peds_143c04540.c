#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c04540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c38e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c04540(struct s_143c04540_0 *a1)
{
    struct s_143c04540_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdb107a3fa834d989;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c04540_32 *)a1->f0x0_64;
    v2 = v1->f0x88_32;
    v3 = v1->f0x90_32;
    v4 = v1->f0x80_32;
    v5 = v1->f0x78_32;
    v6 = v1->f0x70_32;
    v7 = v1->f0x68_32;
    v8 = v1->f0x60_32;
    v9 = v1->f0x58_32;
    v10 = v1->f0x50_32;
    v11 = v1->f0x48_32;
    v12 = v1->f0x40_32;
    v13 = v1->f0x38_32;
    local_68 = *(uint128_u *)((void *)v1 + 40);
    local_78 = *(uint128_u *)((void *)v1 + 24);
    local_88 = *(uint128_u *)((void *)v1 + 8);
    v14 = sub_143c38e20(v1->f0x0_32, &local_88, &local_78, &local_68, v13, v12, v11, v10, v9, v8, v7, v6, v5 != 0, v4 != 0, v2 != 0, v3 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v14;
    return sub_144d9dab0(&g_14aad44e0);
}
