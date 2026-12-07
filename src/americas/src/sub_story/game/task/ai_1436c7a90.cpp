#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c7a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140956e10.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_146497de0::vf63(struct s_140001440_32 *a2)
{
    struct s_1436c7a90_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        v1 = (struct s_1436c7a90_32 *)sub_140871a00();
        if (v1 != NULL) {
            v2 = this->f0x980_32;
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x58_32))), v2, 0, 0, 0xffffffff);
            v1->f0xec_8 = 0;
            sub_140871790(a2->f0x9c_32, v1); return;
        }
    }
    return;
}
