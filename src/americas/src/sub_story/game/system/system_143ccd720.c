#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ccd720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14208e0d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143ccd720(struct s_143ccd720_0 *a1)
{
    struct s_143ccd720_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x78887e27c51ac622;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143ccd720_32 *)a1->f0x0_64;
    sub_14208e0d0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    return sub_144d9dab0(&g_14aad44e0);
}
