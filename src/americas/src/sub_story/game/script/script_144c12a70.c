#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144c21710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12a70(struct s_144c12a70_0 *a1)
{
    struct s_144c12a70_32 *v1;
    uint32_t v2, v4, v5, v7;
    uint64_t v3, v8;
    bool v6;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x62d7f2a8ec299d67;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12a70_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    v3 = v1->f0x40_64;
    v4 = v1->f0x38_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x20_32 != 0;
    v7 = v1->f0x18_32;
    local_38 = *(uint128_u *)((void *)v1 + 8);
    v8 = sub_144c21710(v1->f0x0_64, &local_38, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v7 != 0), v6, v5 != 0, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v8;
    return sub_144d9dab0(&g_14aad44e0);
}
