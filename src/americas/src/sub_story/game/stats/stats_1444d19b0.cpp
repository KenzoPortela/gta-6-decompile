#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d19b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

void sub_1444d19b0(void *a1, void *a2, uint128_t a3)
{
    struct s_1444d19b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    local_78 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_68)), 0, a3, 0);
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v10)), 217, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
