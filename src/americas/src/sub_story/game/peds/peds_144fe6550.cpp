#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe6550.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe65b0.h"

void sub_144fe6550(struct s_144fe6550_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_38[24];

    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_38))->ctor_7(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
    if (a2 != 0) {
        v1 = (uint32_t)a2 << 4;
        v2 = 0;
        do {
            v3 = a1->f0x68_64 + v2;
            *(uint128_t *)v3 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(*(uint64_u *)&local_38[16] + (v2 << 2)));
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return;
}
