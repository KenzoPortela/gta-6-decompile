#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"

uint64_t sub_1451773b0(struct s_1451773b0_0 *a1, uint64_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v4, v7;
    struct s_1451773b0_32 *v5;
    uint32_t v8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_149fe5f78;
    v4 = *(uint64_u *)&g_149fe64f0;
    v5 = (struct s_1451773b0_32 *)((v1 < 0 ? v4 : v3) + v2);
    if ((uint32_t)a2 != 0) {
        for (;;) {
            v6 = v5->f0x1c_32;
            v7 = (uint64_t)(uint32_t)v6 & 0x7fffffff;
            if (v7 == 0) {
                return 0;
            }
            v5 = (struct s_1451773b0_32 *)((v6 < 0 ? v4 : v3) + v7);
            v8 = (uint32_t)a2 - 1;
            if ((uint32_t)a2 == 1) break;
            a2 = v8;
        }
    }
    return (uint64_t)v5;
}
