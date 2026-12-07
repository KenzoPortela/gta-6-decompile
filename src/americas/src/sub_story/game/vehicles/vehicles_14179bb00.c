#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"

void sub_14179bb00(struct s_14179bb00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14179bb00_32 *v3;
    struct s_14179bb00_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14179bb00_32 *)sub_140350170(local_20);
    if (v3 != NULL) {
        v4 = (struct s_14179bb00_33 *)sub_14179bba0(v3->f0x9c_32);
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 50, 1, 1, 1, 1, 5);
            v4 = (struct s_14179bb00_33 *)sub_14179bba0(v3->f0x9c_32);
            if (v4 == NULL) {
                return;
            }
        }
        v4->f0x20_32 = a2;
    }
    return;
}
