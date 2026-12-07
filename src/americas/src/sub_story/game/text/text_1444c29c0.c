#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c29c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_141544690.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c29c0(struct s_1444c29c0_0 *a1)
{
    struct s_1444c29c0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf812ada38b08b2cd;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c29c0_32 *)a1->f0x0_64;
    sub_141544690(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
