#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1a60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"

void class_14668abd0__vf12(struct class_14668abd0 *self, struct s_1405e1a60_1 *a2, struct s_1405e1a60_2 *a3)
{
    uint32_t v1, v3, v4;
    uint128_t v2;

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        return;
    }
    v2 = *(uint128_t *)((void *)self + 176);
    v3 = self->f0x18_32;
    v4 = a2->f0x10_32;
    if ((uint8_t)sub_1405e17c0(v4 != v3, (void *)self + 72) != 0) {
        if (v4 != v3) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        a3->f0x4_32 = v1 + 1;
        *(uint128_t *)((void *)a3 + ((uint64_t)v1 << 4) + 16) = v2;
    }
    return;
}
