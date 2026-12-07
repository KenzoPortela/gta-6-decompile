#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1405e1700.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"
#include "americas/src/sub_story/game/task/ai_1405e17f0.h"

void class_14668a800__vf12(struct class_14668a800 *self, struct s_1405e1700_1 *a2, struct s_1405e1700_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v7;
    uint32_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (self->f0xa0_8 != 1) {
        return;
    }
    v1 = self->f0x20_64;
    v2 = *(uint128_t *)((void *)self + 128);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    local_38 = v2;
    sub_1405e17f0(v1, &local_38, &local_48, (uint32_t)(uint16_t)v3 | 0x10000);
    v4 = a3->f0x4_32;
    if (v4 == a3->f0x0_32) {
        return;
    }
    v5 = self->f0x18_32;
    v6 = a2->f0x10_32;
    if ((uint8_t)sub_1405e17c0(v6 != v5, (void *)self + 72) != 0) {
        v7 = local_48;
        if (v6 != v5) {
            v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        a3->f0x4_32 = v4 + 1;
        *(uint128_t *)((void *)a3 + ((uint64_t)v4 << 4) + 16) = v7;
    }
    return;
}
