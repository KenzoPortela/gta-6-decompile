#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142134fa0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"

uint64_t sub_142134fa0(uint64_t a1, struct s_141213170_1 *a2)
{
    void *v1, *v10;
    struct s_142134fa0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    uint8_t local_e8[212];

    *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[40] = 0;
    *(ptr_u *)local_e8 = (void *)&g_146714220;
    *(uint128_u *)&local_e8[48] = 0;
    *(uint32_u *)&local_e8[64] = 3;
    *(uint128_u *)&local_e8[72] = 0;
    *(uint32_u *)&local_e8[88] = 0;
    *(uint8_t *)&local_e8[100] = 0;
    *(uint128_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[120] = 0;
    *(uint8_t *)&local_e8[132] = 0;
    *(uint128_u *)&local_e8[136] = 0;
    *(uint32_u *)&local_e8[152] = 0;
    *(uint8_t *)&local_e8[164] = 0;
    *(uint128_u *)&local_e8[168] = 0;
    *(uint128_u *)&local_e8[192] = 0;
    *(uint32_u *)&local_e8[208] = 3;
    *(uint64_u *)&local_e8[92] = 0x41a00000;
    *(uint64_u *)&local_e8[124] = 0xbf800000;
    *(uint64_u *)&local_e8[156] = 0x40800000;
    *(uint8_t *)&local_e8[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_e8)), 6);
    if ((uint8_t)((uint32_t)a1 - 9) < 3) {
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466af610 *)((struct class_1466af610 *)v1))->ctor(a2, 0x801d);
            return (uint64_t)v1;
        }
    } else {
        if ((uint8_t)((uint8_t)a1 - 12) >= 3) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v1);
                    }
                    ((struct class_1466beb80 *)((struct class_1466beb80 *)v1))->ctor(a2, ((struct class_146714220 *)(local_e8)));
                    return (uint64_t)v1;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v1))->ctor(a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}
