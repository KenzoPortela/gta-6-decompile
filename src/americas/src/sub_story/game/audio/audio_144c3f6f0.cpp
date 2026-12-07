#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f660.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void class_1467088d0::vf3(struct s_14003d350_40 *a2, uint8_t a3)
{
    struct s_144c3f6f0_32 *v1;
    struct s_144c3f6f0_33 *v2;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = (struct s_144c3f6f0_32 *)sub_144eae890(a2->f0x110_32);
        if (v1 != NULL) {
            v2 = (struct s_144c3f6f0_33 *)sub_144e726b0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x369_8 = 0;
            }
        }
    }
    this->f0x98_8 = 0;
    return;
}
