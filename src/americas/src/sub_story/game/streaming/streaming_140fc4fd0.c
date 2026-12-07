#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"

void sub_140fc4fd0(struct s_140fc4fd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140fc4fd0_32 *v3;
    struct s_140fc5030_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140fc4fd0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_140fc5030_0 *)sub_1400f7490(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140fc5030(v4, a2, 0, 0); return;
            }
        }
    }
    return;
}
