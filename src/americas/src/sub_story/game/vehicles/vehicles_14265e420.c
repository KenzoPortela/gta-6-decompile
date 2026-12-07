#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e420.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void sub_14265e420(uint32_t a1, void *a2, struct s_14265e420_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_14265e420_32 *v3;
    uint32_t v4;

    if (a1 == 0) {
        *(uint128_u *)a3 = 0;
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x0_32 == a4) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            *(uint128_u *)a3 = 0;
            return;
        }
    }
    v4 = v3->f0xc_32;
    a3->f0x0_64 = v3->f0x10_64;
    a3->f0x8_32 = v4;
    return;
}
