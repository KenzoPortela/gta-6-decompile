#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a020.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b70.h"

int8_t class_1465a2c00::vf1(struct s_1432bc2f0_1 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(v256_u *)(((char *)((void *)this)) + 24) = *(v256_u *)(((char *)((void *)a2)) + 24);
        this->f0x38_64 = a2->f0x38_64;
    }
    return v1 == v2;
}
