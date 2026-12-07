#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a85010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/audio/audio_14213c840.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a85010(struct s_144a85010_0 *a1)
{
    struct s_144a85010_32 *v1;
    struct s_141079700_0 *v2;
    uint64_t v3, v4;
    struct s_14213c840_0 *v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4507ab24f1a1bd0e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a85010_32 *)a1->f0x0_64;
    v2 = (struct s_141079700_0 *)v1->f0x10_64;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14213c840_0 *)sub_14526e340(local_18);
    }
    sub_14213c840(v5, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
