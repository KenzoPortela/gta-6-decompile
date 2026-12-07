#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14575ecd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

int8_t sub_14575ecd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14575ecd0_32 *v3;
    uint8_t local_28[16];

    v1 = sub_144eb3780(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_14575ed60(v1 + 64, 1, 0, a1, 1, 1, 0, 1);
    sub_144f92f10(local_28, a1);
    v3 = (struct s_14575ecd0_32 *)sub_145042180(local_28);
    if (v3 != NULL) {
        if ((uint32_t)v2 >= v3->f0xc_32) {
            sub_1450422a0(local_28);
            return 1;
        }
    } else if ((int32_t)v2 >= 1) {
        sub_1450422a0(local_28);
        return 1;
    }
    sub_1450422a0(local_28);
    return 0;
}
