#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ab230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/task/ai_1438b2c50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1438ab230(struct class_146519000 *a1)
{
    struct s_1438ab230_33 *v1;
    uint8_t v2, v11, v14;
    uint64_t v3, v7, v9, v18;
    uint32_t v4, v13, v16;
    struct s_1438ab230_34 *v5;
    struct s_1438ab230_35 *v6;
    struct s_1438ab230_36 *v8;
    struct s_1438ab230_37 *v10;
    struct s_1438ab230_40 *v12;
    struct s_1438ab230_41 *v15;
    void *v17;
    uint8_t local_34[17];

    sub_144ecf9d0(a1);
    v1 = (struct s_1438ab230_33 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 0;
    } else if ((v1->f0xd0_32 & 0x7ff) != 120) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1438b2c50(v1->f0x118_32);
    }
    v3 = sub_140eccea0(a1, 0);
    if (v2 == 0 && (uint8_t)v3 == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v5 = (struct s_1438ab230_34 *)a1->f0x10_64;
    v6 = (struct s_1438ab230_35 *)sub_144dd7540(v5->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
        sub_141459430(a1, v7);
        v4 = 0;
    } else {
        v8 = (struct s_1438ab230_36 *)v6->f0x8a8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else if ((uint8_t)sub_14145d470(a1, v8, 1) == 0) {
            v9 = 0;
        } else {
            v10 = (struct s_1438ab230_37 *)sub_144eb34d0(v8->f0x9c_32);
            if (v10 != NULL && v10->f0x104_16 != 0xffff) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
                    v4 = 2;
                    sub_144ecf9b0();
                    return v4;
                }
                v11 = v5->f0x30_8;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                v13 = (uint32_t)(((uint64_t)v5 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_34 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                v14 = v8->f0x30_8;
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
                v16 = (uint32_t)(((uint64_t)v8 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_34[4] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_34[8] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    v18 = *(uint64_u *)v17 + 5192;
                    if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                }
                if (*(uint64_u *)v18 == 0) {
                    *(uint8_t *)&local_34[13] = 0;
                }
                *(uint16_u *)&local_34[14] = 1;
                *(uint8_t *)&local_34[16] = 1;
                *(uint8_t *)&local_34[12] = 2;
                sub_1418175e0(local_34);
                sub_141459430(a1, 13);
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            v9 = 13;
        }
        sub_141459430(a1, v9);
        v4 = 0;
    }
    sub_144ecf9b0();
    return v4;
}
