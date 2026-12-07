#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be2100(struct s_144be2100_0 *a1, uint32_t a2, float a3, uint16_t a4)
{
    uint64_t v1, v2, v4;
    struct s_144be2100_32 *v3;
    uint32_t local_24;
    uint8_t local_20[16];

    local_24 = as_u32(a3);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be2100_32 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                sub_14017c310(sub_144e6e9f0(v4), (uint64_t)a2 | 0x200000000, &local_24, a4);
            }
        }
    }
    return;
}
