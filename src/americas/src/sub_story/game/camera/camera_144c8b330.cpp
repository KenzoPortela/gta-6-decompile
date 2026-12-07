#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8b330.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/system/system_144c8af80.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1466ffa50::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c8b330_32 *v1;
    struct s_144c8b330_34 *v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144c8b330_32 *)this->f0x98_64;
    if (v1 != NULL && a3 == 3 && v1->f0x10_16 == 3) {
        local_18 = *(uint64_u *)(this->f0x8_64 + 56);
        sub_1411e2db0(((struct s_140740e60_36 *)(&local_18)));
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160)), &local_20);
        v2 = (struct s_144c8b330_34 *)local_20;
        if (v2 != NULL) {
            sub_143153c20(v2, v2->f0x7c_32, 0);
        }
    }
    return;
}
