#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e7a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_14660b4b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7a70_32 *v1;
    struct s_1420e7a70_33 *v2;
    struct s_1420e7a70_34 *v3;

    v1 = (struct s_1420e7a70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e7a70_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420e7a70_34 *)sub_144f81f90(v2->f0x128_32);
        if (v3 != NULL) {
            if ((v3->f0x199b8_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
