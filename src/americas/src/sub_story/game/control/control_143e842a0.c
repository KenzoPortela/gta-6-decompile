#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e842a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb4160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143e842a0(struct s_143e842a0_0 *a1)
{
    struct s_143e842a0_32 *v1;
    uint128_t v2, v6, v9;
    uint32_t v3, v4, v5, v7, v8, v10, v11;
    bool v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8bf8f9b5401a8a91;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e842a0_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)v1 + 128);
    v3 = v1->f0x78_32;
    v4 = v1->f0x70_32;
    v5 = v1->f0x68_32;
    v6 = *(uint128_u *)((void *)v1 + 88);
    v7 = v1->f0x50_32;
    v8 = v1->f0x48_32;
    v9 = *(uint128_u *)((void *)v1 + 56);
    v10 = v1->f0x30_32;
    v11 = v1->f0x20_32;
    v12 = v1->f0x28_32 != 0;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    local_68 = v6;
    local_58 = v9;
    local_78 = v2;
    sub_143eb4160(&local_48, &local_38, v11, v12, v10, &local_58, v8 != 0, v7, &local_68, v5 != 0, v4 != 0, v3 != 0, &local_78);
    return sub_144d9dab0(&g_14aad44e0);
}
