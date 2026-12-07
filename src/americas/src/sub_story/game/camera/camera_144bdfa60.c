#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdfa60.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void sub_144bdfa60(void *a1)
{
    struct s_144bdfa60_32 *v1;
    struct s_14284e970_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144bdfa60_32 *)sub_140445600(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_14284e970_0 *)sub_141ad7a40(v1->f0x50_64);
        if (v2 != NULL) {
            sub_14284e970(v2, 1); return;
        }
    }
    return;
}
