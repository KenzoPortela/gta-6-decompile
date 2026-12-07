#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa8a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/vfx/vfx_14123ffa0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"

void class_146677f00::vf13()
{
    struct s_1414fa8a0_32 *v1;
    struct s_144ecc3e0_2 *v2, *v9;
    struct s_1414fa8a0_33 *v3, *v6;
    struct s_144e2ac90_0 *v4, *v7;
    struct s_144ecc3e0_2 *v5;
    struct s_144ecc3e0_3 *v8;
    uint128_t local_38;

    v1 = (struct s_1414fa8a0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_144ecc3e0_2 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_1414fa8a0_33 *)this->f0x38_64;
            v4 = ((struct s_14001a000_35 *)(*(ptr_u *)(v3->f0x98_64 + 168)));
            v5 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v3);
            local_38 = 0;
            sub_144ecc3e0(v4, ((char *)((void *)this)) + 88, v5, v2, __unset(stack_28), __unset(stack_30));
            v6 = (struct s_1414fa8a0_33 *)this->f0x38_64;
            v7 = ((struct s_14001a000_35 *)(*(ptr_u *)(v6->f0x98_64 + 168)));
            v8 = (struct s_144ecc3e0_3 *)class_146354540__vf1((struct class_146354540 *)v6);
            v9 = ((struct s_14005c400_32 *)(*(ptr_u *)(this->f0x48_64 + 8)));
            local_38 = 0;
            sub_144ecc3e0(v7, ((char *)((void *)this)) + 96, v9, v8, __unset(stack_28), __unset(stack_30));
            return;
        }
    }
    sub_144e2aa90(((char *)((void *)this)) + 88);
    sub_144e2aa90(((char *)((void *)this)) + 96); return;
}
