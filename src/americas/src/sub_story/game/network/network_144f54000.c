#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f54000.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"

void sub_144f54000(struct s_144f54000_0 *a1, struct s_144f54000_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x70_8;
    a2->f0x10_64 = a1->f0x58_64;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 72);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (*(uint8_t *)(a1->f0x0_64 + 8) == 117) {
            a2->f0x8_64 = a2->f0x8_64 + (int32_t)a1->f0x34_32 % 16 * a1->f0x28_64 + 16;
        }
    }
    return;
}
