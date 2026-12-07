#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145572990.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_145572990(struct s_145572990_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v3, v4;
    uint16_t v5;

    v1 = (void *)a1 + 5712;
    v2 = a1->f0x15f0_32;
    v3 = a1->f0x1684_32;
    v4 = v3 + 2;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 5728) = 0;
    a1->f0x166f_32 = 0;
    a1->f0x167c_32 = 0;
    a1->f0x1680_16 = 0;
    a1->f0x1684_64 = 0xffffffffffffffff;
    a1->f0x168c_64 = 0;
    *(v256_u *)((void *)a1 + 5792) = v256(0, 0, 0, 0);
    a1->f0x1674_32 = (v3 > 1 ? v3 : 1) - 1;
    a1->f0x1678_32 = v2 < v4 ? v2 : v4;
    if ((uint8_t)sub_1451bb950(a1, v1) == 0) {
        a1->f0x1684_32 = 0;
        a1->f0x1730_8 = 0;
        v5 = 1;
    } else {
        v5 = a1->f0x1684_32 + 1;
    }
    a1->f0x1670_8 = 1;
    return sub_144ed2800(a1, v5);
}
