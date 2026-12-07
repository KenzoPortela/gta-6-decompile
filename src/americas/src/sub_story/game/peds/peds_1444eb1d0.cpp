#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444eb1d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444eb1d0(void *a1)
{
    uint128_t v1, v12;
    struct s_1444eb1d0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v15, v16, v17, v18, v21;
    bool v7, v19;
    uint32_t v8, v20;
    void *v10, *v22;
    struct class_1466d57e0 *v11;
    struct s_1444eb1d0_32 *v14;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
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
                v11 = ((struct class_1466d57e0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1466d57e0 *)(v11))->ctor(1, 0);
                v12 = *(uint128_u *)a1;
                v13 = (uint64_t)local_38;
                goto L_b19;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    if (sub_14526e340(((struct s_1404372d0_0 *)(local_48))) == 0) {
        return;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v11 = ((struct class_1466d57e0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v11);
            }
            ((struct class_1466d57e0 *)(v11))->ctor(1, 0);
            v12 = *(uint128_u *)a1;
            v13 = (uint64_t)local_28;
            goto L_b19;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
L_b19:
    *(uint128_t *)v13 = v12;
    sub_141a5f680(((struct s_141322e40_0 *)(v13)), ((struct s_1400016d0_33 *)(v11)), 19, 0.0, 0, 0, 0, 0, 0);
    return;
}
