#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144834530.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_1418e92a0.h"
#include "americas/src/sub_story/game/physics/physics_14211c720.h"
#include "americas/src/sub_story/game/system/system_144de9760.h"
#include "americas/src/sub_story/game/camera/camera_144fb2f30.h"
#include "americas/src/sub_story/game/network/network_1455373f0.h"
#include "americas/src/sub_story/game/peds/peds_1455d32c0.h"
#include "americas/src/sub_story/game/peds/peds_1455d32d0.h"
#include "americas/src/sub_story/game/peds/peds_1455d32e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144834530(struct s_144834530_0 *a1)
{
    struct s_144834530_32 *v1;
    struct s_144834530_33 *v2;
    struct s_144834530_34 *v3;
    void *v4, *v12, *v15, *v17;
    int32_t v5, v6, v8, v10, v11;
    struct s_1455d32e0_0 *v7;
    int64_t v9, v14, v19;
    struct s_144834530_35 *v13;
    uint16_t v16, v18, v22;
    uint64_t v20;
    uint32_t v21, v24;
    struct s_144834530_37 *v23;
    uint32_t local_7018;
    uint8_t local_7010;
    uint8_t local_7004[28];
    uint128_t local_6fe8;
    uint8_t local_6fd8[144];
    uint8_t local_6f48[4096];
    uint8_t local_5f48[12160];
    uint8_t local_2fc8[12168];

    __chkstk();
    v1 = (struct s_144834530_32 *)a1->f0x80_64;
    v2 = (struct s_144834530_33 *)a1->f0x88_64;
    v3 = (struct s_144834530_34 *)a1->f0x90_64;
    v4 = (void *)a1->f0x98_64;
    *(ptr_u *)&local_7004[12] = a1;
    sub_1455373f0(v1);
    *(ptr_u *)&local_7004[4] = v4;
    sub_1455d32c0(v1, v4);
    memset(local_2fc8, 0, 0x2f80);
    memset(local_5f48, 0, 0x2f80);
    sub_1455d32d0(v1, local_2fc8, local_5f48);
    v5 = v2->f0x10_32;
    if (v5 != 0 && v5 >= 1) {
        v6 = v1->f0xf8_32;
        if (v6 < 1792) {
            v7 = (struct s_1455d32e0_0 *)v2->f0x8_64;
            *(uint64_u *)&local_7004[20] = v2->f0x0_64;
            v8 = v6;
            v9 = 1;
            v10 = v5;
            for (;;) {
                sub_1455d32e0(v7, local_6f48);
                if (v8 <= 1791) {
                    sub_144de9760(v1, local_6f48, &g_146d80660, 36, 8, *(uint8_t *)(*(uint64_u *)&local_7004[20] + v9 - 1) != 0);
                    v10 = v2->f0x10_32;
                }
                if (v9 >= v10) break;
                v7 = (void *)v7 + 80;
                v8 = v1->f0xf8_32;
                v9 = v9 + 1;
            }
        }
    }
    v11 = v3->f0x10_32;
    if (v11 != 0) {
        v12 = (void *)v3->f0x0_64;
        v13 = (struct s_144834530_35 *)v3->f0x8_64;
        memset(local_6f48, 0, 4096);
        if (v11 >= 1) {
            *(uint64_u *)&local_7004[4] = *(uint64_u *)&local_7004[4] + 64;
            v14 = 0;
            do {
                v15 = (void *)v13->f0x28_64;
                if (v15 == NULL) goto continue_b12;
                v16 = v13->f0x30_16;
                sub_144fb3490(v15, v16, local_6f48);
                if ((int32_t)v1->f0xf8_32 > 1791) goto continue_b12;
                if ((v13->f0x34_8 & 2) != 0) {
                    v17 = *(ptr_u *)&local_7004[4];
                    *(uint32_u *)local_7004 = 0;
                    local_6fe8 = *(uint128_t *)v17;
                    sub_14211c720(v13, &local_6fe8, local_6fd8, local_7004);
                    v18 = v13->f0x30_16;
                    v19 = *(uint32_u *)local_7004;
                    local_7010 = *(uint8_t *)(v12 + v14) != 0;
                    local_7018 = v18 / 12;
                    v20 = (uint64_t)local_6fd8;
                } else {
                    v21 = v13->f0x32_16;
                    local_7010 = *(uint8_t *)(v12 + v14) != 0;
                    v22 = v16 / 12;
                    local_7018 = v22;
                    v20 = (uint64_t)v15 + (uint64_t)v22 * 12;
                    v19 = (v21 & 0x7fff) * 3;
                }
                sub_144de9760(v1, local_6f48, v20, v19, local_7018, local_7010);
            continue_b12:
                v14 = v14 + 1;
                v13 = (void *)v13 + 64;
            } while (v14 < (int32_t)v3->f0x10_32);
        }
    }
    v23 = *(ptr_u *)(*(uint64_u *)&local_7004[12] + 120);
    v24 = atomic_add32((uint64_t)v23, 0xffffffff);
    if (v24 == 0x80000001) {
        SetEvent(v23->f0x8_64);
    }
    return 1;
}
