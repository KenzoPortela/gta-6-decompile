#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b9180.h"

void sub_1404b9180(struct s_1404b9180_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c == 0xbd8d6a78) {
            v1 = a1->f0xc_64;
            v2 = a1->f0x8_32;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
        }
    }
    return;
}
