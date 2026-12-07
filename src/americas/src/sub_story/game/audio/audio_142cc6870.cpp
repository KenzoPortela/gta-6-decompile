#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14139b390.h"
#include "americas/src/sub_story/game/audio/audio_142cc6810.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void class_146365600::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc6870_32 *v1;
    struct s_142cc6870_33 *v2;
    struct s_142cc6870_34 *v3;

    v1 = (struct s_142cc6870_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc6870_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142cc6870_34 *)sub_140083360(v2->f0x20_32);
            if (v3 != NULL) {
                sub_142dfc2b0(v3->f0x3e4_32, ((void *)(v3->f0x3e8_64)), v1); return;
            }
        }
    }
    return;
}
