#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_140fb00b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_144a9e4e0(struct s_144a9e4e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9e4e0_32 *v3;
    struct s_144a9e4e0_33 *v4;
    uint8_t local_38[36];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9e4e0_32 *)sub_140d35050(local_38);
        if (v3 != NULL) {
            v4 = (struct s_144a9e4e0_33 *)sub_144db7a10(v3->f0x9c_32);
            if (v4 != NULL) {
                *(v256_u *)local_38 = *(v256_u *)((void *)v4 + 632);
                *(uint32_u *)&local_38[32] = v4->f0x298_32;
                *(uint8_t *)&local_38[1] = a2;
                sub_140fb00b0(v4, local_38);
            }
        }
    }
    return;
}
