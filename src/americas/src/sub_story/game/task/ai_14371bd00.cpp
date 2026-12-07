#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371bd00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14371bc90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f66b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371bd00_32 *v1;

    v1 = (struct s_14371bd00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_14371bd00_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL && v1->f0x5f8_32 != -1) {
            return this->f0x14_8;
        }
    }
    return this->f0x14_8 == 0;
}
