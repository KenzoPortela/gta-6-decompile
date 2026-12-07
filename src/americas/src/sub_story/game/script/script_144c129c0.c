#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c129c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144c21710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c129c0(struct s_144c129c0_0 *a1)
{
    struct s_144c129c0_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    uint64_t v4, v9;
    bool v7;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb5d931480f975ee7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c129c0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x50_32;
    v4 = v1->f0x48_64;
    v5 = v1->f0x40_32;
    v6 = v1->f0x30_32;
    v7 = v1->f0x20_32 != 0;
    v8 = v1->f0x18_32;
    local_38 = *(uint128_u *)((void *)v1 + 8);
    v9 = sub_144c22070(v1->f0x0_64, &local_38, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v8 != 0), v7, v6 != 0, v2 != 0, v5, v4, v3);
    *(uint64_u *)a1->f0x8_64 = v9;
    return sub_144d9dab0(&g_14aad44e0);
}
