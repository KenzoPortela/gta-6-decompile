#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420449d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_142044990.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fc7d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420449d0_32 *v1;
    struct s_1420449d0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1420449d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420449d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    v4 = v2->f0x854_32;
    if (v3 != 0) {
        if (v3 == v4) {
            return 1;
        }
    } else if (v4 != 0) {
        return 1;
    }
    return 0;
}
