#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c084c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_144e7d8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t sub_144c084c0(struct s_144c084c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c084c0_32 *v3;
    uint8_t v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c084c0_32 *)sub_140350170(local_10);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_8;
    if (v4 == 2) {
        return sub_14528e7f0(v3->f0x9c_32);
    }
    if (v4 == 4) {
        return sub_144e7d8d0(v3);
    }
    return 0;
}
