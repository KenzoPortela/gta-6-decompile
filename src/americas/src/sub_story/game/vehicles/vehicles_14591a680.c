#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a680.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/frontend/frontend_141c2cf00.h"
#include "americas/src/sub_story/game/scene/scene_142a81dd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_14591a740.h"

void sub_14591a680(struct s_141c2cf00_0 *a1, struct s_14591a680_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_141c2ce70_0 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v1 == NULL || *(uint8_t *)v1 == 0) {
        sub_141c2cf00(a1, v2); return;
    }
    v3 = (struct s_141c2ce70_0 *)sub_14591a740();
    v4 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = a1;
        *(uint32_u *)(v4 + 8) = v2;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_142a81dd0;
    *(ptr_u *)&local_89[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_89[81] = (void *)sub_140004380;
    v5 = sub_144fc21d0(v1, 0);
    a2->f0x10_32 = v5;
    sub_141c2ce70(v3, (uint32_t)v5, v1, local_98);
    v6 = *(uint64_u *)&local_89[81];
    if (v6 != 0) {
        ((fn_t)v6)(v4);
    }
    return;
}
