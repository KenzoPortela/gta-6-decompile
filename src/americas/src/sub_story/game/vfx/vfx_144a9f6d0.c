#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_144a9f6d0(struct s_144a9f6d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144a9f6d0_32 *v3;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9f6d0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_144db7a10(v3->f0x9c_32) + 552;
            v5 = *(uint32_u *)v4;
            *(uint32_u *)v4 = ((uint32_t)(a2 ^ (uint8_t)v5) & 1) ^ v5;
        }
    }
    return;
}
