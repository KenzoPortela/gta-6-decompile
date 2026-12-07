#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ebd90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/audio/audio_1443ebd40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661e3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ebd90_32 *v1, *v2;
    struct s_14048d2f0_0 *v3;

    v1 = (struct s_1443ebd90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443ebd90_32 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14048d2f0_0 *)v2->f0x10a8_64;
            if (v3 != NULL) {
                return sub_14048d2f0(v3);
            }
        }
    }
    return 1;
}
