#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444e09d0(struct s_1444e09d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13, v17, v18, v19, v20, v23;
    uint128_t v3, v6;
    struct s_1444e09d0_32 *v4;
    struct s_1444e09d0_33 *v5;
    bool v11, v21;
    uint32_t v12, v22;
    void *v14, *v15, *v24, *v25;
    struct s_1444e09d0_34 *v16;
    uint8_t local_90[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_90 = v1;
    *(uint64_u *)&local_90[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_14526e340(((struct s_1404372d0_0 *)(local_90))) == 0) {
        return;
    }
    v3 = *(uint128_u *)a2;
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)local_90 = v3;
    *(uint64_u *)&local_90[8] = (uint64_t)(v3 >> 64);
    if ((uint64_t)v3 == 0) {
        return;
    }
    v4 = (struct s_1444e09d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_90)));
    if (v4 == NULL || v4->f0xfa_8 != 1) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = a5;
    v7 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            local_58 = *(uint128_t *)a4;
            local_68 = *(uint128_t *)a3;
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v15))->ctor(&local_68, &local_58, v6);
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(ptr_u *)local_90 = v15;
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) break;
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                if (v17 == v20) {
                    v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                    v23 = v16->f0x28_64 + v18;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                    v24 = (void *)v16->f0x0_64;
                    if (v24 == NULL) break;
                    v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                    if (v16->f0x18_64 != 0) {
                        sub_14004c030(v16, v25);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v25))->ctor(v4, 2, 0);
                    local_80 = (uint64_t)v25;
                    local_78 = *(uint128_u *)a1;
                    sub_141b7e490(v4, local_90, &local_80, ((struct s_14007c4d0_32 *)(&local_78)), 0, 0, 148);
                    return;
                }
                v17 = v21 ? v17 : v20;
            }
            __trap("bp");
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
