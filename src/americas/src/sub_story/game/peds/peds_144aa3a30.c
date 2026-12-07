#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3a30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void sub_144aa3a30(struct s_144aa3a30_0 *a1, uint128_t a2, float a3)
{
    uint64_t v1, v2;
    struct s_144aa3a30_32 *v3;
    struct s_140461e80_0 *v4;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3a30_32 *)sub_140d35050(local_38);
    if (v3 != NULL) {
        if ((uint8_t)(v3->f0xfa_8 - 7) <= 1) {
            v4 = (struct s_140461e80_0 *)sub_145504340(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140461e80(v4, 1, 1, a2, a3, 0, 0);
            }
        }
    }
    return;
}
