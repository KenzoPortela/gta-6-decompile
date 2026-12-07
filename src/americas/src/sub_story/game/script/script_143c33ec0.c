#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2e0.h"

int32_t sub_143c33ec0(void *a1, struct s_143c33ec0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143c33ec0_32 *v3;
    uint32_t v4;

    if ((uint32_t)sub_14271a2e0(a1, 9) != 35) {
        v1 = 0;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = sub_140d9ec30(a1, 9, (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000), *(uint32_u *)&g_14abbef40 - 500, 0);
    }
    return v1;
}
