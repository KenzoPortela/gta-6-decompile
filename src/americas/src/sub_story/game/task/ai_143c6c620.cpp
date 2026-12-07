#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c6c620.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"

void sub_143c6c620(struct class_14653b5d0 *a1)
{
    struct s_143c6c620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_448[128];
    uint8_t local_3c8[89];
    uint8_t local_98[128];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[88] == 0) {
        *(uint8_t *)&local_3c8[88] = 1;
    }
    sub_1410975e0(((struct class_1464029b0 *)(local_448)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
    *(uint128_t *)&local_448[112] = 0;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_448)), ((struct s_14005d3e0_40 *)(local_98))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(local_98)), ((struct s_140792d60_1 *)(local_448)));
        *(uint128_t *)&local_98[112] = *(uint128_t *)&local_448[112];
    }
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
