#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cc8ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/animation/animation_142cc8a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

void class_1463648c0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc8ac0_32 *v1;
    struct s_142cc8ac0_33 *v2;
    struct s_1419cec70_0 *v3;

    v1 = (struct s_142cc8ac0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc8ac0_33 *)sub_141680e70(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1419cec70_0 *)sub_144efb2c0(v2->f0x13c_32);
            if (v3 != NULL) {
                sub_1419cec70(v3, v1, ((char *)((void *)this)) + 12); return;
            }
        }
    }
    return;
}
