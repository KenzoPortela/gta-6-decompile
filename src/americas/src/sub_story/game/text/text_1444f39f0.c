#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f39f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"

int8_t sub_1444f39f0(struct s_1444f39f0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_1444f39f0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f39f0_32 *)sub_140350170(local_10);
        if (v3 != NULL && v3->f0x30_8 == 4) {
            v4 = sub_14059ed10(v3);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
