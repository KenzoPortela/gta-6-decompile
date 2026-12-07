#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/peds/peds_1416fdd70.h"

void sub_144bdf9c0(void *a1, struct s_14116f820_1 *a2)
{
    struct s_144bdf9c0_32 *v1;
    struct s_1416fdd70_0 *v2;
    uint128_t local_18;

    if (a2 != NULL) {
        local_18 = *(uint128_u *)a1;
        v1 = (struct s_144bdf9c0_32 *)sub_140445600(&local_18);
        if (v1 != NULL) {
            v2 = (struct s_1416fdd70_0 *)v1->f0x40_64;
            if (v2 != NULL) {
                sub_1416fdd70(v2, a2); return;
            }
        }
    }
    return;
}
