#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c134d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/script/script_143c27ba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c134d0(struct s_143c134d0_0 *a1)
{
    struct s_143c134d0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf6bac47309907df6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c134d0_32 *)a1->f0x0_64;
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c27ba0(&local_28, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
