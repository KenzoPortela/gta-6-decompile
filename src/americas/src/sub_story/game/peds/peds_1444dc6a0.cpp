#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dc6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/task/ai_1438aabc0.h"
#include "americas/src/sub_story/game/task/ai_1438b1ec0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444dc6a0(struct s_1444dc6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v12, v16, v17, v18, v19, v22;
    struct s_1450caf90_0 *v3;
    struct s_1444dc6a0_32 *v5;
    bool v10, v20;
    uint32_t v11, v21;
    void *v13, *v14, *v23, *v24;
    struct s_1444dc6a0_33 *v15;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1450caf90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1412c2690(a2)));
    if (v4 == 0) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v3);
            ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v14))->ctor_2(v4, ((struct s_14012fcd0_2 *)(local_40)));
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                v20 = v16 == v19;
                if (v16 == v19) {
                    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                    v22 = v15->f0x28_64 + v17;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                    v23 = (void *)v15->f0x0_64;
                    if (v23 == NULL) break;
                    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v24);
                    }
                    ((struct class_14651a920 *)((struct class_14651a920 *)v24))->ctor(v14);
                    local_58 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v24)), 197, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v16 = v20 ? v16 : v19;
            }
            __trap("bp");
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
