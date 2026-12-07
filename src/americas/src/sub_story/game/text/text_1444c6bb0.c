#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6bb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145a3d7a0.h"

uint64_t sub_1444c6bb0(struct s_1444c6bb0_0 *a1)
{
    struct s_1444c6bb0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x785d414b252fd61e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6bb0_32 *)a1->f0x0_64;
    local_38 = *(uint128_u *)((void *)v1 + 152);
    local_48 = *(uint128_u *)((void *)v1 + 136);
    v2 = v1->f0x80_32;
    v3 = v1->f0x78_32;
    v4 = v1->f0x70_32;
    v5 = v1->f0x68_32;
    v6 = v1->f0x60_32;
    v7 = v1->f0x58_32;
    v8 = v1->f0x50_32;
    local_58 = *(uint128_u *)((void *)v1 + 64);
    local_68 = *(uint128_u *)((void *)v1 + 48);
    local_78 = *(uint128_u *)((void *)v1 + 32);
    local_88 = *(uint128_u *)((void *)v1 + 16);
    local_98 = *(uint128_u *)v1;
    sub_145a3d7a0(&local_98, &local_88, &local_78, &local_68, &local_58, v8, v7, v6, v5, v4, v3, v2, &local_48, &local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
