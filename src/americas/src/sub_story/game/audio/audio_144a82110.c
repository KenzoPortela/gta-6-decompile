#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a82110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144ab40f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a82110(struct s_144a82110_0 *a1)
{
    struct s_144a82110_32 *v1;
    uint32_t v2, v4;
    struct s_141079700_0 *v3;
    uint64_t v5, v6;
    struct s_141323950_0 *v7;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeb3717478467aff9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a82110_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = (struct s_141079700_0 *)v1->f0x18_64;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_28 = v5;
    *(uint64_u *)&local_28[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_141323950_0 *)sub_14526e340(local_28);
    }
    sub_144ab40f0(v7, v4 != 0, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
