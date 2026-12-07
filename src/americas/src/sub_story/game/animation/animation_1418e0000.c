#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e0000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1418e0000(struct s_1418e0000_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1418e0000_32 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = sub_140350170(local_18);
        if (v3 != 0) {
            v4 = (void *)sub_144e3bfa0(v3);
            v5 = (struct s_1418e0000_32 *)sub_144e8f430(v4, *(uint32_u *)&g_1492d7a14);
            if (v5 != NULL) {
                return sub_1418e0060(v5->f0xc_32, a2);
            }
        }
    }
    return 0;
}

int8_t sub_1418e0060(uint32_t a1, uint32_t a2)
{
    return a1 > a2;
}
