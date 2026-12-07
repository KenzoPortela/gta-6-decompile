#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e8130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"

int8_t class_14660a7f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e8130_32 *v1;
    struct s_1420e8130_33 *v2;
    uint64_t v3;

    v1 = (struct s_1420e8130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e8130_33 *)sub_144edc640(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144edc6b0(v2->f0x1c_32, v2->f0x20_32);
            return (uint32_t)v3 >= this->f0x14_32;
        }
    }
    return 0;
}
