#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be9500(struct s_144be9500_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be9500_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be9500_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            return sub_142b83ec0(v3->f0x9c_32);
        }
    }
    return 0;
}
