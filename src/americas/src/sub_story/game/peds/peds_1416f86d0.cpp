#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f86d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8750.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146707380::vf40(struct s_1400580f0_0 *a2, uint32_t a3)
{
    struct s_1416f86d0_33 *v1;
    struct s_1416f86d0_34 *v2;

    if (a3 == 0) {
        sub_1416f8960(this, a2); return;
    }
    if (a3 != 1) {
        return;
    }
    sub_1416f8750(this);
    if ((this->f0x9d4_8 & 0x40) != 0) {
        return;
    }
    if ((uint8_t)sub_14095dd30(*(uint32_u *)(this->f0x8_64 + 224)) != 0) {
        v1 = (struct s_1416f86d0_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_1416f86d0_34 *)sub_1406663a0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x141_8 = v2->f0x141_8 | 2;
            }
        }
    }
    return;
}
