#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aabc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

int32_t sub_144aabc50(struct s_144aabc50_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aabc50_32 *v3;
    uint32_t v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aabc50_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = *(uint32_u *)(sub_14546c4e0(*(uint64_u *)(sub_144eb3780(v3->f0x9c_32) + 8)) + 8);
            return v4;
        }
    }
    return 0;
}
