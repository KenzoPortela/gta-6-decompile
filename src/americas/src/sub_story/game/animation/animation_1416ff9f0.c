#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1416ffa50.h"

uint64_t sub_1416ff9f0(struct s_1416ff9f0_0 *a1, void *a2)
{
    struct s_1416ff9f0_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 != NULL && v1->f0x10_32 != 0) {
        local_28 = *(uint128_t *)a2;
        sub_1416ffa50(v1, &local_28);
    }
    local_38 = *(uint128_t *)a2;
    return VCALL(a1, 42)(a1, &local_38);
}
