#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_14380b920.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

void sub_14471dfa0(struct class_14666dee0 *a1)
{
    uint64_t v1, v9, v12, v14, v24;
    uint32_t v2, v4, v11, v15, v16, v19, v23;
    struct s_14471dfa0_34 *v3;
    struct s_14471dfa0_35 *v5;
    uint8_t v6, v7, v8, v17;
    struct s_14471dfa0_36 *v10;
    struct s_14471dfa0_39 *v13;
    struct s_14471dfa0_38 *v18;
    uint128_t v20, v21;
    bool v22;
    uint8_t local_250[24];
    uint8_t local_238[392];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14471dfa0_34 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14471dfa0_35 *)v3->f0x898_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v6 = a1->f0x110_8;
            v7 = v6 ^ 1;
            v8 = v7;
            if ((v6 & 1) == 0) {
                v9 = sub_144eb3780(v5->f0x9c_32);
                if (v9 != 0) {
                    v10 = (struct s_14471dfa0_36 *)sub_14380b970(((struct s_140212470_32 *)(v9 + 280)));
                    if (v10 != NULL) {
                        v8 = (v10->f0x20_64 | v10->f0x10_64) == 0 ? 0 : (uint32_t)v7;
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
            v11 = *(uint32_u *)&local_238[64];
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                }
            } else {
                v14 = 0;
            }
            if (v14 != (uint64_t)v5) {
                v17 = v5->f0x30_8;
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                v19 = (uint32_t)(((uint64_t)v5 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_238[64] = (((uint32_t)v17 & 0x1f) << 17) | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000) | v19;
            }
            *(uint32_u *)local_250 = 0x4000;
            *(uint32_u *)&local_250[20] = 0;
            v20 = *(uint64_u *)&local_238[200];
            *(uint128_u *)&local_250[4] = 0;
            if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v20) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
                v21 = *(uint128_u *)local_250;
                *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
                *(uint128_u *)&local_238[184] = v21;
            }
            *(uint32_u *)&local_238[308] = 0x3f800000;
            *(uint32_u *)&local_238[388] = 0;
            v22 = (v8 & 1) != 0;
            v23 = v22 ? (uint32_t)0 : 7;
            if (v23 != *(uint32_u *)&local_238[112]) {
                *(uint32_u *)&local_238[112] = v23;
            }
            if (!v22) {
                if (*(uint32_u *)&local_238[136] != 0) {
                    *(uint32_u *)&local_238[136] = 0;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
            v4 = *(uint32_u *)v1;
        }
    }
    v24 = ((uint64_t)(sub_1450e1520(v4)));
    if (v24 != 0) {
        *(uint64_u *)local_238 = 0x300000002;
        *(uint8_t *)&local_238[12] = 0;
        *(uint32_u *)&local_238[8] = 0;
        *(uint16_u *)&local_238[13] = 257;
        *(uint32_u *)&local_238[15] = 0;
        *(uint16_u *)&local_238[19] = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1457b85a0(v24 + 16, 0, ((struct s_140532b80_3 *)(local_238)));
    }
    return;
}
