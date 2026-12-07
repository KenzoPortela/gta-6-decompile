#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/peds/peds_1437e1880.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_144891970(uint32_t a1, uint32_t a2)
{
    struct s_144891970_32 *v1;
    struct s_1437e1880_0 *v2;

    v1 = (struct s_144891970_32 *)sub_144eae890(a1);
    if (v1 != NULL) {
        v2 = (struct s_1437e1880_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1406685c0(a2, 0, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
