#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1424dac70.h"

int32_t sub_144be8fc0(struct s_144be8fc0_0 *a1)
{
    uint32_t v1;
    struct s_144be8fc0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144be8fc0_32 *)sub_1424dac70(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2->f0x10_64;
        }
    }
    return v1;
}
