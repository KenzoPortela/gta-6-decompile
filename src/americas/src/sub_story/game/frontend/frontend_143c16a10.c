#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143c16a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c23310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c16a10(struct s_143c16a10_0 *a1)
{
    struct s_143c16a10_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x992fcf3f04af2ebd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c16a10_32 *)a1->f0x0_64;
    v2 = v1->f0x58_32;
    v3 = v1->f0x50_32;
    v4 = v1->f0x48_32;
    v5 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 48);
    local_38 = *(uint128_u *)((void *)v1 + 32);
    local_48 = *(uint128_u *)((void *)v1 + 16);
    sub_143c23310(v1->f0x0_32, v1->f0x8_32, &local_48, &local_38, &local_28, v5, v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
