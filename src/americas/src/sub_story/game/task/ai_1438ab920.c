#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ab920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/task/ai_142cf7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1438ab920(struct class_146519000 *a1)
{
    uint32_t v1, v12, v15;
    struct s_1438ab920_33 *v2;
    struct s_1438ab920_34 *v3;
    uint64_t v4, v6, v7, v9, v17;
    struct s_1438ab920_35 *v5;
    struct s_1438ab920_36 *v8;
    uint8_t v10, v13;
    struct s_1438ab920_39 *v11;
    struct s_1438ab920_40 *v14;
    void *v16;
    uint8_t local_34[17];

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1438ab920_33 *)a1->f0x10_64;
    v3 = (struct s_1438ab920_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        sub_141459430(a1, v4);
        v1 = 0;
    } else {
        v5 = (struct s_1438ab920_35 *)v3->f0x898_64;
        if (v5 == NULL) {
            v5 = (struct s_1438ab920_35 *)v3->f0x8a8_64;
            if (v5 == NULL) {
                v6 = 0;
                sub_141459430(a1, v6);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        if ((uint8_t)sub_14145d470(a1, v5, 1) == 0) {
            v7 = 0;
            sub_141459430(a1, v7);
            v1 = 0;
        } else {
            v8 = (struct s_1438ab920_36 *)sub_144eb34d0(v5->f0x9c_32);
            if (v8 == NULL) {
                v9 = 13;
            } else {
                if (v8->f0x104_16 != 0xffff) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                        a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
                        v1 = 2;
                        sub_144ecf9b0();
                        return v1;
                    }
                    v10 = v2->f0x30_8;
                    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                    v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_34 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                    v13 = v5->f0x30_8;
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                    v15 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_34[4] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_34[8] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v16 = (void *)*(uint64_t __seg_gs *)0x58;
                        v17 = *(uint64_u *)v16 + 5192;
                        if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    }
                    if (*(uint64_u *)v17 == 0) {
                        *(uint8_t *)&local_34[13] = 0;
                    }
                    *(uint16_u *)&local_34[14] = 1;
                    *(uint8_t *)&local_34[16] = 1;
                    *(uint8_t *)&local_34[12] = 2;
                    sub_1418175e0(local_34);
                    sub_141459430(a1, 13);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v9 = 13;
            }
            sub_141459430(a1, v9);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}
