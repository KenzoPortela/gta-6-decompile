#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba25b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143ba25b0(struct s_143ba25b0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_144f97130(224);
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(v1 + 10) = 0;
    v2 = (void *)(v1 + 31);
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xc0;
    *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 65) = v256(0, 0, 0, 0);
    *(uint8_t *)(v1 + 30) = 6;
    *(uint128_u *)(v1 + 112) = 0;
    *(uint128_u *)(v1 + 122) = 0;
    v3 = (void *)(v1 + 143);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xc0;
    *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 177) = v256(0, 0, 0, 0);
    *(uint8_t *)(v1 + 142) = 6;
    a1->f0xd0_32 = 6;
    a1->f0xc8_32 = 112;
    a1->f0xc0_64 = v1;
    a1->f0xe9_16 = 258;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    return;
}
