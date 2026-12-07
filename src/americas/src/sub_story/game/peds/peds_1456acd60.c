#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acd60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"

uint64_t sub_1456acd60(struct s_1456acd60_0 *a1, struct s_1456acd60_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 2), 1)) {
        return v1;
    }
    v2 = *(uint32_u *)(a2->f0x8_64 + 256);
    if (v2 == 2) {
        return sub_14026a720(a1);
    }
    if (v2 != 1) {
        v1 = v2;
    } else {
        a1->f0x68_8 = 0;
        v1 = v2;
    }
    return v1;
}
