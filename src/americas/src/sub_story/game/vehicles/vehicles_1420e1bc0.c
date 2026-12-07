#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t class_146617910__vf4(uint64_t a1, struct s_1420e1bc0_1 *a2)
{
    struct s_1420e1bc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420e1bc0_32 *)sub_1450e1340(a2->f0xa0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = 1;
        if (v1->f0x20_64 == 0 && v1->f0x28_64 == 0) {
            v2 = v1->f0x30_64 != 0;
        }
    }
    return v2;
}
