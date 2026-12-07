#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444c85f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/vfx/vfx_143c048a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_145e528c0.h"

uint64_t sub_1444c85f0(struct s_1444c85f0_0 *a1)
{
    struct s_1444c85f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xedd6eab0adb4abc9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c85f0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x10_32;
    v7 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_145e528c0(&local_28, v6, v5, v7, v4, v2, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
