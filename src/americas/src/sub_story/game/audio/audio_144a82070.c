#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a82070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_144ab41d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a82070(struct s_144a82070_0 *a1)
{
    struct s_144a82070_32 *v1;
    uint32_t v2, v3, v4;
    struct s_141079700_0 *v5;
    uint64_t v6, v7;
    struct s_142563ab0_0 *v8;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5ba70317cd6a8746;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a82070_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = (struct s_141079700_0 *)v1->f0x10_64;
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_30 = v6;
    *(uint64_u *)&local_30[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_142563ab0_0 *)sub_14526e340(local_30);
    }
    sub_144ab41d0(v8, v5, v4, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v3 != 0), v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
