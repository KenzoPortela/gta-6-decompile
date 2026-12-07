#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"

int32_t sub_144aa7560(struct s_144aa7560_0 *a1)
{
    uint64_t v1, v2;
    struct s_144f60150_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144f60150_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_144f60150(v3);
        }
    }
    return 0;
}
