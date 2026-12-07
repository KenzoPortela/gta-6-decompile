#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b25b0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1414b2670.h"

struct class_146262dd0 *class_146262dd0::vf140()
{
    struct s_1414b25b0_16 *v1;

    v1 = (struct s_1414b25b0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146262dd0 *)((struct class_146262dd0 *)v1))->ctor();
        v1->f0x150_32 = this->f0x150_32;
        v1->f0x154_8 = this->f0x154_8;
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_32 = this->f0x134_32;
        v1->f0x155_8 = this->f0x155_8;
        v1->f0x156_8 = this->f0x156_8;
        v1->f0x157_8 = this->f0x157_8;
        v1->f0x148_64 = this->f0x148_64;
        *(uint128_u *)(((char *)((void *)v1)) + 312) = *(uint128_u *)(((char *)((void *)this)) + 312);
        v1->f0x158_32 = this->f0x158_32;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
