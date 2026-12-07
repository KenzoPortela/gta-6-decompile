#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c13210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_141745e00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c13210(struct s_143c13210_0 *a1)
{
    struct s_143c13210_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_141745eb0_1 *v6;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf8d32a3691b174f6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c13210_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x8_64;
    v5 = v1->f0x10_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141745eb0_1 *)sub_140350170(local_38);
        v1 = (struct s_143c13210_32 *)a1->f0x0_64;
    }
    sub_141745e00(v1->f0x0_32, v6, v2, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
