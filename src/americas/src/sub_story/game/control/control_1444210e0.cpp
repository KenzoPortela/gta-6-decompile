#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1444210e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/system/system_144421070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146606950::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1444210e0_32 *v3;
    uint8_t v5;
    uint8_t local_20[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v1)));
        v3 = (struct s_1444210e0_32 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_20)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x58_8;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    if (v2 >= (int32_t)this->f0x14_32) {
        v4 = this->f0x18_32;
        v5 = (v2 <= v4) | (v4 < 0);
    } else {
        v5 = 0;
    }
    return v5;
}
