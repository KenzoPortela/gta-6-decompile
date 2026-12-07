#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"

int32_t sub_1444f3a90(void *a1)
{
    uint128_t v1;
    struct s_144ee78d0_0 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_144ee78d0_0 *)sub_140d35050(local_10);
            if (v2 != NULL) {
                return sub_144ae9e30(v2);
            }
        }
    }
    return 0;
}
