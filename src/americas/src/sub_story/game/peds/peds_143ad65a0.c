#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad65a0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_143ad65a0(struct s_143ad65a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_143ad65a0_33 *v3;
    uint16_t v4;

    v1 = a2 >> 32;
    v2 = a1->f0xf8_64;
    v3 = *(ptr_u *)(a1->f0x8_64 + 32);
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v3->f0x10_8 != 6)) != 0) {
        return ((uint32_t)v2 >> 19) & 1;
    }
    if (v3->f0x88_64 != 0) {
        v4 = (uint16_t)sub_1403dc2f0(a1, v1);
        if (v4 == 0xffff) {
            v2 = 0;
        } else {
            v2 = v2 & *(uint64_u *)(v3->f0x88_64 + ((uint32_t)v4 << 4));
        }
    }
    return ((uint32_t)v2 >> 19) & 1;
}
