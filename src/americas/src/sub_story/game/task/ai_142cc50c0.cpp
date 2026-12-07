#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc50c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/task/ai_142cc4fa0.h"
#include "americas/src/sub_story/game/task/ai_142cc5060.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

uint64_t class_146366090::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc50c0_32 *v1;
    struct s_142dfd9d0_0 *v2;

    v1 = (struct s_142cc50c0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142dfd9d0_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142dfd9d0(v2, v1, this->f0xc_8);
        }
        v1 = (struct s_142cc50c0_32 *)v2;
    }
    return (uint64_t)v1;
}
