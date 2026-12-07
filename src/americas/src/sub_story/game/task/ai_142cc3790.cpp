#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc3790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142cc3730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_146366980::vf19(struct s_14004dc20_0 *a2)
{
    struct s_141743130_1 *v1;
    struct s_142cc3790_32 *v2;
    struct class_14621d5c0 *v3;
    uint64_t v4;

    v1 = (struct s_141743130_1 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cc3790_32 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = (struct class_14621d5c0 *)sub_140871a00();
    if (v3 == NULL) {
        v4 = v2->f0x9c_32;
        v3 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v3))->ctor(v1, 80, 0, 0, 0xffffffff);
        v4 = v2->f0x9c_32;
    }
    sub_140871790(v4, v3); return;
}
