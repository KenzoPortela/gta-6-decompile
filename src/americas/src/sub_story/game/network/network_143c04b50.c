#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c04b50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/network/network_143c38790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c04b50(struct s_143c04b50_0 *a1)
{
    struct s_143c04b50_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3e0305b7e716c140;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c04b50_32 *)a1->f0x0_64;
    v2 = sub_143c38790(v1->f0x0_32, v1->f0x8_32 != 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
