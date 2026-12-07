#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144c207e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12ba0(struct s_144c12ba0_0 *a1)
{
    struct s_144c12ba0_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x81f5674876e7fb8d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x70_32;
    local_58 = *(uint128_u *)((void *)v1 + 96);
    v3 = v1->f0x40_32;
    v4 = v1->f0x58_32;
    v5 = v1->f0x50_32;
    v6 = v1->f0x48_64;
    v7 = v1->f0x38_32;
    v8 = v1->f0x30_32;
    v9 = v1->f0x28_32;
    local_68 = *(uint128_u *)((void *)v1 + 24);
    local_78 = *(uint128_u *)((void *)v1 + 8);
    sub_144c207e0(&local_48, v1->f0x0_32, &local_78, &local_68, v9, v8, v7, v3 != 0, v6, v5, v4, &local_58, v2);
    *(uint128_u *)a1->f0x8_64 = local_48;
    return sub_144d9dab0(&g_14aad44e0);
}
