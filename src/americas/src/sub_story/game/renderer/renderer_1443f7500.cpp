#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f7500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f7470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466195d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f7500_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443f7500_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_1405580e0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
