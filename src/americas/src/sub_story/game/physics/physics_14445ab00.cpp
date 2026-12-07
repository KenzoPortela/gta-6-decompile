#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445ab00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d480.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"

int32_t class_146622d40::vf1(uint64_t a2, void *a3)
{
    struct s_144feed00_0 *v1;
    void *v2, *v5;
    v256_t v3, v4;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = (struct s_144feed00_0 *)sub_14010a570(((void *)(this->f0x8_64)));
    v2 = (void *)this->f0x18_64;
    v3 = *(v256_u *)(((char *)(v2)) + 32);
    v4 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)local_88 = *(v256_u *)v2;
    *(v256_u *)&local_88[64] = v4;
    *(v256_u *)&local_88[32] = v3;
    local_98 = 0;
    v5 = (void *)this->f0x10_64;
    v6 = *(uint128_t *)v5;
    local_b8 = *(uint128_t *)(((char *)(v5)) + 16);
    local_a8 = v6;
    v7 = sub_141b0d480(v1, &local_a8, &local_b8, a3, ((uint64_t)(&local_98)), ((uint64_t)(local_88)));
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v7;
    return v7;
}
