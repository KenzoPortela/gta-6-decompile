#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa36f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_144aa36f0(struct s_144aa36f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa36f0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa36f0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_140b40850(sub_144db7a10(v3->f0x9c_32), a2); return;
        }
    }
    return;
}
