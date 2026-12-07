#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f6a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1443f6a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146619ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6a90_32 *v1;
    uint64_t v2;

    v1 = (struct s_1443f6a90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = sub_14059ed10(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
