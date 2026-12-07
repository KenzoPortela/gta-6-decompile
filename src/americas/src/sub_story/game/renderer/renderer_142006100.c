#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142006100.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"

void sub_142006100(struct s_142006100_0 *a1, void *a2)
{
    struct s_1400b25e0_0 *v1;
    struct s_142006100_32 *v2;
    uint32_t v3, v5, v8;
    struct s_142006100_33 *v4;
    uint64_t v6, v7;
    uint32_t local_1c;

    v1 = (struct s_1400b25e0_0 *)sub_1411417c0(a1->f0x0_64, a1->f0x4329_8);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142006100_32 *)a1->f0x6b8_64;
    if (v2 == NULL) {
        sub_1400b25e0(v1, 0x99555959);
        sub_1400b25e0(v1, 0x179dc4f9); return;
    }
    v3 = v2->f0x30_32;
    if (v3 > 4) {
        sub_1400b25e0(v1, 0x99555959);
        sub_1400b25e0(v1, 0x179dc4f9); return;
    }
    if (!(((uint32_t)22 >> (v3 & 0x1f)) & 1)) {
        sub_1400b25e0(v1, 0x99555959);
        sub_1400b25e0(v1, 0x179dc4f9); return;
    }
    v4 = (struct s_142006100_33 *)a1->f0x7d0_64;
    if (v4 != NULL) {
        v5 = v4->f0x30_32;
        if (v5 <= 4 && ((uint32_t)22 >> (v5 & 0x1f)) & 1) {
            return;
        }
    }
    sub_1404b8950(v1, 0x99555959, a2, 0x8000);
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.15258789f) + *(uint32_u *)a2;
    *(uint64_u *)&g_146df5b88 = v7;
    local_1c = v8;
    sub_1404b8950(v1, 0x179dc4f9, &local_1c, 0x8000);
    return;
}
