#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ee9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466004d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ee9b0_32 *v1;
    struct s_1420ee9b0_33 *v2;
    int32_t v3, v4;

    v1 = (struct s_1420ee9b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ee9b0_33 *)sub_144e59150(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x148_32;
            if (v3 >= (int32_t)this->f0x14_32) {
                v4 = this->f0x18_32;
                return (v3 <= v4) | (v4 < 1);
            }
        }
    }
    return 0;
}
