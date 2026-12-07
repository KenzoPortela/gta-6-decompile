#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/task/ai_1438b1ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1438aabc0(struct class_146519000 *a1)
{
    struct s_1438aabc0_32 *v1, *v23, *v26;
    struct s_1438aabc0_33 *v2;
    struct s_1450caf90_0 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v20;
    bool v8, v18;
    uint32_t v9, v19;
    void *v11, *v12, *v21, *v22;
    struct s_1438aabc0_34 *v13;
    struct s_1438aabc0_35 *v24;
    int64_t v25;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438aabc0_32 *)a1->f0x700_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (v1->f0x40_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v3 = (struct s_1450caf90_0 *)a1->f0x10_64;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_38)), v3);
            ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v12))->ctor_2(*(uint64_u *)(a1->f0x700_64 + 64), ((struct s_14012fcd0_2 *)(local_38)));
            *(uint8_t *)(((char *)(v12)) + 81) = *(uint8_t *)(a1->f0x700_64 + 72);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    ((struct class_14651a920 *)((struct class_14651a920 *)v22))->ctor(v12);
                    v23 = (struct s_1438aabc0_32 *)a1->f0x700_64;
                    a1->f0x708_32 = v23->f0x30_32;
                    sub_1424d3830(v23);
                    v24 = ((struct s_1438aabc0_35 *)(*(ptr_u *)(((char *)(v12)) + 64)));
                    if (v24 == NULL || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                        v25 = 0;
                    } else {
                        v24->f0x62_16 = 1;
                        v24->f0x64_8 = 0;
                        v25 = 1;
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), v25);
                    v26 = (struct s_1438aabc0_32 *)a1->f0x700_64;
                    if (v26->f0x2c_8 != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_1424d36b0(v26, 1);
                    sub_144ecf9b0();
                    return;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
