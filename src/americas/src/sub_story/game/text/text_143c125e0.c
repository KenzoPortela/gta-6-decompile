#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c125e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_143c05a40.h"
#include "americas/src/sub_story/game/script/script_143c28630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c125e0(struct s_143c125e0_0 *a1)
{
    struct s_143c125e0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x51e810d95b44fff6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c125e0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_32;
    local_28 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v4 = v1->f0x8_64;
    local_38 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    sub_143c28630(v1->f0x0_32, &local_38, &local_28, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
