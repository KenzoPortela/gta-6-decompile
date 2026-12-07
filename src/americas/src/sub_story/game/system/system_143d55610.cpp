#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d55610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143d55610(struct s_143d55610_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct class_146383c90 *v1, *v11;
    struct s_143d55610_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct class_146383c90 *)a1->f0x4a8_64;
    if (v1 != NULL) {
        ((struct class_146383c90 *)(v1))->sub_142e15380(a2, a3, a4, a5, a6, a7, a8); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1cd0)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3318));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((struct class_146383c90 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_146383c90 *)(v11))->ctor(a1->f0x8_64 & 0xfffffffffffffff0);
                a1->f0x4a8_64 = (uint64_t)v11;
                goto L_b10;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b10:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1cd0)));
    v1 = (struct class_146383c90 *)a1->f0x4a8_64;
    if (v1 == NULL) {
        return;
    }
    a4 = (uint32_t)a4;
    ((struct class_146383c90 *)(v1))->sub_142e15380(a2, a3, a4, a5, a6, a7, a8); return;
}
