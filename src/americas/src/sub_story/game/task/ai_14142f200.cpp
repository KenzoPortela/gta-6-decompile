#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14142f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146357400::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_14142f200_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_19;

    v1 = (struct s_14142f200_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_19 = this->f0x18_8;
    if ((uint8_t)sub_14142f2b0(v1, this->f0x15_8, this->f0x16_8, this->f0x17_8, ((uint64_t)(&local_19))) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (this->f0x14_8 != 0) {
            return v2;
        }
        v3 = sub_144f3aef0(v1->f0x9c_32);
        if (v3 == 0) {
            return v2;
        }
        if ((uint32_t)sub_14068e110(((void *)(v3 + 1232)), 1) == 0) {
            return v2;
        }
    }
    return 0;
}
