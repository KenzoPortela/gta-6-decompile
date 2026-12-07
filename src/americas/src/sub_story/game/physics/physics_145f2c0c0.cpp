#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/animation/animation_145a532b0.h"

uint64_t class_1466899e0::vf52(struct s_140004850_16 *a2)
{
    struct s_145f2c0c0_32 *v1;

    v1 = (struct s_145f2c0c0_32 *)this->f0x8_64;
    if (v1->f0x130_32 == 1) {
        v1 = (struct s_145f2c0c0_32 *)sub_145a532b0(this, a2);
    }
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x7fc000007fc00000;
    return (uint64_t)v1;
}
