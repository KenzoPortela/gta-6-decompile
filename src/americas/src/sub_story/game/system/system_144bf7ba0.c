#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bf7ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c04860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf7ba0(struct s_144bf7ba0_0 *a1)
{
    struct s_144bf7ba0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd3dcfaf693c353c9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf7ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    local_18 = v1->f0x0_64;
    sub_144c04860(&local_18, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
