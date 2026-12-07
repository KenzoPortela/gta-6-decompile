#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f2c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/audio/audio_1443f2bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14661b970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f2c20_32 *v1;
    struct s_1443f2c20_33 *v2;
    uint32_t v3;

    v1 = (struct s_1443f2c20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f2c20_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10888_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
