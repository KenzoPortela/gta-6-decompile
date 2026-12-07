#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dbc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147a70.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/animation/animation_141faf5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_1418dbc40(struct s_1418dbc50_0 *a1)
{
    sub_1418dbc50(a1); return;
}

void sub_1418dbc50(struct s_1418dbc50_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1418dbc50_32 *v2;
    void *v5, *v6;
    uint8_t local_38[29];

    v1 = a1->f0x1b0_32;
    if (v1 == 0x1ffff) {
        sub_141faf5b0(a1); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_141faf5b0(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_141faf5b0(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        sub_1405876f0(a1);
        if ((*(uint32_u *)(v6 + 232) & 0x380000) != 0x180000) {
            *(uint128_t *)local_38 = 0;
            *(uint64_u *)&local_38[20] = 0xfffcffff;
            *(uint8_t *)&local_38[28] = 0;
            sub_1412e8b50(a1, local_38);
            *(uint32_u *)&local_38[16] = a1->f0xe0_32;
            sub_141147910(v6, local_38);
        }
        sub_141147a70(sub_144e371c0(*(uint32_u *)(v6 + 156)), 1);
    }
    sub_141faf5b0(a1); return;
}
