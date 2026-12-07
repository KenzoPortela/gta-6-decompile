#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144bf3ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c089e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf3ec0(struct s_144bf3ec0_0 *a1)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbaa8c2b9a8a70c35;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144c089e0(&local_2c, &local_28);
    v1 = local_2c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}
