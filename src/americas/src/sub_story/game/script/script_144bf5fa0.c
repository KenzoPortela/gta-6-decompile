#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_1414a1be0.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf5fa0(struct s_144bf5fa0_0 *a1)
{
    struct s_144bf5fa0_32 *v1;
    uint32_t v2, v4;
    bool v3, v5;
    struct s_1414a1c90_0 *v6;
    uint64_t v7;
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd86446245c11b5f8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf5fa0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32 != 0;
    v4 = v1->f0x20_32;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    v5 = v4 != 0;
    v6 = (struct s_1414a1c90_0 *)sub_1407ba630(&local_48);
    local_48 = *(uint128_u *)a1->f0x0_64;
    v7 = sub_1414a1be0(&local_48, v6, v5, v3, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
