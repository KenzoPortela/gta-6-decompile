#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c13540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/script/script_143c27b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c13540(struct s_143c13540_0 *a1)
{
    struct s_143c13540_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb7ec78a51fa7f137;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13540_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c27b30(&local_28, v3 != 0, v2, __noarg);
    return sub_144d9dab0(&g_14aad44e0);
}
