#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e8f20.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"

uint64_t class_14667d8a0::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1406b05d0(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}
