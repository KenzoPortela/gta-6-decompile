#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/animation/animation_142cc7a40.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146364c60::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142debc90_0 *v1;
    struct s_1414a6cf0_3 *v2;

    v1 = (struct s_142debc90_0 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_1414a6cf0_3 *)sub_144e6ea00(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    sub_142debc90(v1, v2, 1); return;
}
