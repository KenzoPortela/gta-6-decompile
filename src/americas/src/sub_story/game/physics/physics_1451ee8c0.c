#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"

void sub_1451ee8c0(struct s_1451ee8c0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;

    if ((a1->f0x560_8 & 4) != 0) {
        if ((uint8_t)sub_140334fa0((void *)a1 + 768, __noarg, __noarg, a4) == 0) {
            v1 = a1->f0x8_64 + 29;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
            sub_140f51b10(a1->f0x8_64);
        }
        a1->f0x560_8 = a1->f0x560_8 & 0xfb;
    }
    return;
}
