#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5d00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c5d00(struct s_1444c5d00_0 *a1)
{
    struct s_1444c5d00_32 *v1;
    struct s_1444c5d00_33 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xace584fd471329e0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5d00_32 *)a1->f0x0_64;
    v2 = (struct s_1444c5d00_33 *)v1->f0x78_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else if ((v2->f0x14_8 & 4) == 0) {
        v3 = (void *)v2 + 40;
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v4 = v1->f0x70_32;
    v5 = v1->f0x68_32;
    v6 = v1->f0x60_32;
    v7 = v1->f0x58_32;
    v8 = v1->f0x50_32;
    v9 = v1->f0x48_32;
    v10 = v1->f0x40_32;
    v11 = *(uint128_u *)((void *)v1 + 40);
    v12 = v1->f0x20_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    local_58 = v11;
    sub_1444e6ce0(&local_48, &local_38, v12, &local_58, v10, v9, v8, v7, v6, v5, v4, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
