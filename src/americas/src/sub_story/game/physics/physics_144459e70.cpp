#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144459e70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fee360.h"

int32_t class_146622d80::vf1(uint64_t a2, void *a3)
{
    uint64_t v1, v5;
    void *v2;
    v256_t v3, v4;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = ((uint64_t)(sub_144febb80(((void *)(this->f0x8_64)))));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = sub_144fee360(v1, ((void *)(this->f0x10_64)), a3, &local_98, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v5;
    return v5;
}
