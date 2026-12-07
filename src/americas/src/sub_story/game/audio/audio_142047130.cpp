#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140784b00.h"
#include "americas/src/sub_story/game/audio/audio_1420470f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f8570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047130_32 *v1;
    struct s_140784b00_0 *v2;

    v1 = (struct s_142047130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140784b00_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140784b00(v2);
        }
    }
    return 0;
}
