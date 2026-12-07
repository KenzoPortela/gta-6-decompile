#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c136d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145872c60.h"

uint64_t sub_143c136d0(struct s_143c136d0_0 *a1)
{
    struct s_143c136d0_32 *v1;
    uint32_t v2, v3, v5;
    bool v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x53e25c7adc65ccae;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c136d0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32 != 0;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_145872c60(&local_38, &local_28, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v5 != 0), v4, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
