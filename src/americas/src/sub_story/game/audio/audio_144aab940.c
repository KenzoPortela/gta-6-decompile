#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aab940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14038aea0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

int32_t sub_144aab940(struct s_144aab940_0 *a1)
{
    uint64_t v1, v2;
    struct s_14038aea0_1 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14038aea0_1 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_14038aea0(local_18, v3);
            return *(uint32_u *)local_18;
        }
    }
    return 0;
}
