#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c880.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"

void *sub_14206c880(void *a1)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_14ab54e20);
    v1 = *(uint16_u *)&g_14ab54e50;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab54e48;
        v4 = *(ptr_u *)&g_14ab4e8a0;
        v5 = 0;
        for (;;) {
            v2 = v4 + ((uint32_t)((uint64_t)*(uint16_u *)(v3 + (v5 << 1)) * 9) << 5);
            if (*(uint64_u *)(v2 + 96) == (uint64_t)a1) break;
            v5 = v5 + 1;
            if (v1 == v5) {
                v2 = NULL;
                sub_1402c59f0(local_18);
                return v2;
            }
        }
    }
    sub_1402c59f0(local_18);
    return v2;
}
