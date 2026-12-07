#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418ed5f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"

void sub_1418ed5f0(struct s_1418ed5f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 - 1 > 0x333333333333332), 0)) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650((a2 << 4) + (a2 << 6));
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}
