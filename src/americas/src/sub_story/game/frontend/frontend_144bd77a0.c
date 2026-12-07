#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd77a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7060.h"
#include "americas/src/sub_story/game/audio/audio_144be2610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bd77a0(struct s_144bd77a0_0 *a1)
{
    struct s_144bd77a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v9;
    struct s_140e8d610_0 *v5;
    struct s_144be2610_0 *v8;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4526e32722845699;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd77a0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140e8d610_0 *)sub_14526e340(local_28);
        v1 = (struct s_144bd77a0_32 *)a1->f0x0_64;
    }
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_28 = v6;
    *(uint64_u *)&local_28[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144be2610_0 *)sub_14526e340(local_28);
    }
    v9 = sub_144be2610(v8, v5, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return sub_144d9dab0(&g_14aad44e0);
}
