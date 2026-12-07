#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e87f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660a010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14059ed50_1 *v1;
    uint32_t local_c;

    v1 = (struct s_14059ed50_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_14059ed50(&local_c, v1);
        if (local_c != 0) {
            return 1;
        }
    }
    return 0;
}
