#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c17410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c22710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c17410(struct s_143c17410_0 *a1)
{
    struct s_143c17410_32 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x79216ea6879a6e26;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c17410_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c22710(&local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
