#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfbd0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void sub_144bdfbd0(void *a1)
{
    struct s_144bdfbd0_32 *v1;
    struct s_141a14d20_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144bdfbd0_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_141a14d20_0 *)sub_141ad7a40(v1->f0x50_64);
        if (v2 != NULL) {
            sub_141a14d20(v2, 1); return;
        }
    }
    return;
}
