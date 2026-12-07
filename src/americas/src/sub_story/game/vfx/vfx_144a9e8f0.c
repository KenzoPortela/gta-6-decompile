#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141b2c4a0.h"

void sub_144a9e8f0(struct s_144a9e8f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9e8f0_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9e8f0_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            if ((v3->f0xe8_32 & 0x380000) == 0x180000) {
                sub_141b2c4a0(v3, 5, a2, 1);
                sub_141b2c4a0(v3, 7, a2, 1); return;
            }
        }
    }
    return;
}
