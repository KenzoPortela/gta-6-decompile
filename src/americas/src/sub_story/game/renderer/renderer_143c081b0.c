#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c081b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141517720.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145520000.h"

uint64_t sub_143c081b0(struct s_143c081b0_0 *a1)
{
    struct s_143c081b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v10;
    struct s_141517720_2 *v6;
    struct s_145520000_0 *v9;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x210599e39b0bdc4b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c081b0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_64;
    v4 = v1->f0x10_64;
    v5 = v1->f0x18_64;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141517720_2 *)sub_14526e340(local_30);
        v1 = (struct s_143c081b0_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_30 = v7;
    *(uint64_u *)&local_30[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_145520000_0 *)sub_14526e340(local_30);
    }
    v10 = sub_145520000(v9, v6, v3, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
