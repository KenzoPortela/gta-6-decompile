#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"

int8_t class_1465a2bb0::vf1(struct s_14409a2f0_1 *a2)
{
    uint8_t v1, v2;
    v256_t v3;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        v3 = *(v256_u *)(((char *)((void *)a2)) + 56);
        *(v256_u *)(((char *)((void *)this)) + 24) = *(v256_u *)(((char *)((void *)a2)) + 24);
        *(v256_u *)(((char *)((void *)this)) + 56) = v3;
        this->f0x58_64 = a2->f0x58_64;
    }
    return v1 == v2;
}
