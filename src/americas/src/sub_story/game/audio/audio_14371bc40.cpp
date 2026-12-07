#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371bc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_14371bbb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f6710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371bc40_32 *v1;
    struct s_14371bc40_33 *v2;

    v1 = (struct s_14371bc40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14371bc40_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x898_64 != 0;
        }
    }
    return 0;
}
