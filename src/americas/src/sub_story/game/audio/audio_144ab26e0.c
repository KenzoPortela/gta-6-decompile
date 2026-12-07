#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab26e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144ab26e0(struct s_144ab26e0_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_144ab26e0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab26e0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_144eb3780(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = sub_1411f9eb0(v4 + 64, 0, 1, 0, 0);
                return v5;
            }
        }
    }
    return 0;
}
