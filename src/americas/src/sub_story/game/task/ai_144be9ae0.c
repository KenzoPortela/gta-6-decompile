#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1412d1470.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be9ae0(struct s_144be9ae0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1412d1470_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1412d1470_0 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            return sub_1412d1470(v3, a2, 0, 1);
        }
    }
    return 0;
}
