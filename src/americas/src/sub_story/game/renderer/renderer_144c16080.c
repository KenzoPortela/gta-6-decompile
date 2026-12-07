#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c16080.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141a26690.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c16080(struct s_144c16080_0 *a1)
{
    struct s_144c16080_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x11df055ca757af15;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c16080_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_141a26700(&local_28, v3 != 0, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
