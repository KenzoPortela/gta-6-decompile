#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab35e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"

int32_t sub_144ab35e0(struct s_144ab35e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144ab35e0_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab35e0_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            sub_141244dc0(local_20, v3->f0x9c_32, a2);
            return *(uint32_u *)local_20;
        }
    }
    return 0xffffffff;
}
