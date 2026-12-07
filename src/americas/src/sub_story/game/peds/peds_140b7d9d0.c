#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"

int8_t sub_140b7d9d0(struct s_140b7d9d0_0 *a1, struct s_140b7d9d0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x4_32 == a2->f0x4_32), 0)) {
        v1 = a1->f0x0_32;
        if (v1 == a2->f0x0_32) {
            return *(uint128_u *)((void *)a2 + 8) == *(uint128_u *)((void *)a1 + 8);
        }
    }
    return 0;
}
