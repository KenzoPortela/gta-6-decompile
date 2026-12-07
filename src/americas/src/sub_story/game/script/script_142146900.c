#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142146900.h"
#include "americas/src/sub_story/game/frontend/frontend_141b221c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142146900_0 *sub_142146900(struct s_142146900_0 *a1, struct s_142146900_1 *a2)
{
    uint64_t v1, v2;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        ((fn_t)v1)(a1->f0x0_64, a2);
    }
    if (a1->f0x18_8 == 1) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_8 = a2->f0x18_8;
    a1->f0x20_64 = a2->f0x20_64;
    a2->f0x20_64 = 0;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)((void *)a2 + 9) = 0;
    return a1;
}
