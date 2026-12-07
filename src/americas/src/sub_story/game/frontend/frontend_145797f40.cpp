#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145797f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd70a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14635f7c0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145797f40_32 *v1;
    struct s_141743130_1 *v2;
    struct s_141743130_3 *v3;
    struct s_145797f40_33 *v4;

    v1 = (struct s_145797f40_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_141743130_1 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if (this->f0x1c_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_141743130_3 *)sub_144e6ea00(a2, this->f0x10_32);
    }
    if (this->f0x1d_8 == 1) {
        v1 = (struct s_145797f40_32 *)sub_14060bdf0(((struct s_1402112f0_0 *)(sub_144f013e0(v1->f0x9c_32))), 0);
        if (v1 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
        v4 = (struct s_145797f40_33 *)sub_140871a00();
        if (v4 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v4))->ctor(v2, this->f0x14_32, v3, 0, 0xffffffff);
            v4->f0xc4_32 = this->f0x18_32;
            sub_140871790(v1->f0x9c_32, v4); return;
        }
    }
    return;
}
