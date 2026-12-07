#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143716270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_143716200.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t class_1464f9d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143716270_32 *v1;
    struct s_143716270_33 *v2;

    v1 = (struct s_143716270_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143716270_33 *)sub_144f855e0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x1e0_8 == 6) {
                return 1;
            }
        }
    }
    return 0;
}
