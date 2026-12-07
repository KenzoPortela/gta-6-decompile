#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144bf5140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_144c06090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bf5140(struct s_144bf5140_0 *a1)
{
    struct s_144bf5140_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10;
    uint8_t local_48[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa3a3d0595fe75ed1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf5140_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    v7 = v1->f0x18_32;
    v8 = v1->f0x8_64;
    v9 = v1->f0x10_64;
    *(uint64_u *)local_48 = v8;
    *(uint64_u *)&local_48[8] = v9;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v10 = sub_14526e340(local_48);
        v1 = (struct s_144bf5140_32 *)a1->f0x0_64;
    }
    sub_144c07a50(v1->f0x0_32, v10, v7, v6, v5, v4 != 0, v3 != 0, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
