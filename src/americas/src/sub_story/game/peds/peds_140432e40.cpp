#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432e40.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8d0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_14526a6c0.h"

void class_14667c550::vf8(uint128_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6;
    void *v3;
    struct s_14526a6c0_1 *v5;

    v1 = this->f0x8_64;
    v2 = this->f0x28_64;
    v3 = *(ptr_u *)this->f0x40_64;
    v4 = (uint64_t)this + 16;
    v5 = ((struct s_143388240_2 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v4 : (v1 == 0 ? v4 : v1))));
    v6 = this->vt->vf4(this);
    sub_14526a6c0((uint32_t)v6, v5, v3, a2, a3, v2);
    return;
}
