#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206cb20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6f0.h"

void sub_14206cb20(void *a1)
{
    uint32_t v1;
    uint16_t v2, v3, v6;
    void *v4, *v8;
    uint64_t v5, v7;
    uint64_t local_10;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
    v2 = *(uint32_u *)&g_14ab4e8c0 > v1 ? v1 : 0xffff;
    sub_140347fd0(&local_10, &g_14ab54e20);
    v3 = *(uint16_u *)&g_14ab54e50;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab54e48;
        v5 = 0;
        do {
            if (v2 == *(uint16_u *)(v4 + (v5 << 1))) {
                sub_1402c59f0(local_10);
                return;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    sub_1402c59f0(local_10);
    sub_1400fd6e0(&g_14ab54e20);
    v6 = *(uint16_u *)&g_14ab54e50;
    if (v6 != *(uint16_u *)&g_14ab54e52) {
        v7 = v6;
    } else {
        sub_141d3f6f0(&g_14ab54e48, (uint64_t)v6 + 16, v6);
        v7 = *(uint16_u *)&g_14ab54e50;
    }
    v8 = *(ptr_u *)&g_14ab54e48;
    *(uint16_u *)&g_14ab54e50 = v7 + 1;
    *(uint16_u *)(v8 + ((uint64_t)(uint16_t)v7 << 1)) = v2;
    ((void (*)(FD_ANYARGS))sub_140522430)(&g_14ab54e20, __noarg);
    return;
}
