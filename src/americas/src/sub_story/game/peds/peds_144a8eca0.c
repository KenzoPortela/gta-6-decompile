#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a8eca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_144aa2e50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144a8eca0(struct s_144a8eca0_0 *a1)
{
    struct s_144a8eca0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9;
    struct s_144aa2e50_0 *v10;
    uint8_t local_40[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xab6883f352096d4d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8eca0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32;
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_40 = v8;
    *(uint64_u *)&local_40[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_144aa2e50_0 *)sub_14526e340(local_40);
    }
    sub_144aa2e50(v10, v7, v6 != 0, v5, v4 != 0, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
