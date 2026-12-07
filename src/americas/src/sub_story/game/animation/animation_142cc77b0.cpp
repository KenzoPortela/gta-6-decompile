#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc77b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142cc7730.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146364f20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc77b0_32 *v1;
    struct s_142cc77b0_33 *v2;

    v1 = (struct s_142cc77b0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc77b0_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14384ea00(v1, v2->f0x30_8); return;
        }
    }
    return;
}
