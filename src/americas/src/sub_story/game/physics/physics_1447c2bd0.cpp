#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2bd0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

uint64_t class_14667b510::vf4(void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 64));
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        local_18 = v1;
        v4 = this->vt->vf5(this, &local_18);
    }
    return v4;
}
