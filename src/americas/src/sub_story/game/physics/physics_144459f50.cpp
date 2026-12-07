#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144459f50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_145444570.h"

int32_t class_146622d50::vf1(uint64_t a2, void *a3)
{
    struct s_145444570_0 *v1;
    void *v2;
    v256_t v3, v4;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_145444570_0 *)sub_144febb80(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)local_88 = v3;
    v5 = *(uint128_t *)this->f0x10_64;
    local_a8 = 0;
    local_98 = v5;
    v6 = sub_145444570(v1, &local_98, a3, &local_a8, ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v6;
    return v6;
}
