#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_140fb00b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_145e8b790(struct s_145e8b790_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_145e8b790_32 *v3;
    struct s_145e8b790_33 *v4;
    uint8_t local_48[36];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e8b790_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_145e8b790_33 *)sub_144db7a10(v3->f0x9c_32);
            if (v4 != NULL) {
                *(v256_u *)local_48 = *(v256_u *)((void *)v4 + 632);
                *(uint32_u *)&local_48[32] = v4->f0x298_32;
                *(float_u *)&local_48[12] = a2;
                sub_140fb00b0(v4, local_48);
            }
        }
    }
    return;
}
