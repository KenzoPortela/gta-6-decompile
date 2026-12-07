#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422afe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1422afe80(uint64_t a1, uint64_t a2)
{
    void *v1, *v7, *v8, *v12;
    uint64_t v2, v5, v13, v14, v15, v20;
    uint128_t v3, v17;
    struct s_1422afe80_33 *v4;
    uint32_t v6, v11, v16;
    struct s_1422afe80_35 *v9;
    struct s_1422afe80_36 *v10;
    struct s_1422afe80_37 *v18;
    struct s_1422afe80_38 *v19;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint64_t local_370;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_340[24];
    uint8_t local_328[96];
    uint8_t local_2c8[96];
    uint8_t local_268[104];

    v1 = *(ptr_u *)&g_14ab56e38;
    local_388 = a2;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_358 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_358, &local_368);
        v3 = local_368;
        v4 = *(ptr_u *)&g_147bc7ea0;
        *(ptr_u *)&local_340[16] = local_328;
        *(uint64_u *)&local_340[8] = 12;
        *(ptr_u *)local_340 = (void *)&g_1461a5a30;
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_268[32] = v3;
        *(uint64_u *)&local_268[48] = 0x141200000;
        *(uint8_t *)&local_268[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)&g_14ab775a4;
        *(uint32_u *)&local_268[88] = 109;
        *(uint128_u *)&local_268[72] = 0;
        *(uint128_u *)&local_268[60] = 0;
        *(uint32_u *)&local_268[80] = 0x80000;
        *(uint32_u *)&local_268[92] = 2;
        *(uint64_u *)&local_268[96] = v5;
        sub_145024b40(local_268, local_340);
        v6 = *(uint32_u *)&local_340[12];
        if (v6 == 0) {
            v2 = 0;
        } else {
            v7 = *(ptr_u *)&local_340[16];
            local_390 = 0;
            v8 = v7 + ((uint64_t)v6 << 3);
            local_380 = (uint64_t)v8;
            do {
                v9 = *(ptr_u *)v7;
                v10 = (struct s_1422afe80_36 *)sub_144f93d60(v9->f0x24_32, v9->f0x28_64, 179);
                if (v10 == NULL) goto continue_b15;
                v11 = v10->f0x14_32;
                if (v11 == 0) goto continue_b15;
                v12 = (void *)v10->f0x18_64;
                v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 5);
                v14 = 0;
                for (;;) {
                    v15 = *(uint64_u *)(v12 + v14);
                    if (v15 == 0) goto continue_b10;
                    sub_141b63720(v4, local_2c8, v15);
                    if (*(uint64_u *)local_2c8 != a1) goto continue_b10;
                    if ((uint8_t)sub_142a7fbd0(v4->f0x28_64, v4->f0x30_16, a1) == 0) break;
                    sub_142a7fb70(v4->f0x60_64, v4->f0x68_32, a1);
                    v16 = v9->f0x14_32;
                    *(uint32_u *)local_388 = v16;
                    local_390 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                    break;
                continue_b10:
                    v14 = v14 + 48;
                    if (v13 == v14) break;
                }
                v8 = (void *)local_380;
            continue_b15:
                v7 = v7 + 8;
            } while (v7 != v8);
            v2 = local_390;
            if (((uint8_t)v2 & 1) != 0) goto L_b29;
        }
        v17 = v_shuffle32x4(local_368, 0x41200000, 0, 1, 2, 4);
        local_370 = 0;
        *(uint128_t *)local_2c8 = v_fadd32x4(v17, u128(0xc1200000c1200000, 0xc1200000c1200000));
        *(uint128_t *)&local_2c8[16] = v_fadd32x4(v17, u128(0x4120000041200000, 0x4120000041200000));
        *(uint128_t *)&local_2c8[32] = v17;
        *(uint64_u *)&local_2c8[80] = 0;
        *(uint64_u *)&local_2c8[88] = 0x100000000;
        sub_145509b50(local_2c8, &local_370);
        v18 = (struct s_1422afe80_37 *)local_370;
        if (v18 == NULL) {
            sub_140093f70(&local_370);
        } else {
            do {
                v19 = (struct s_1422afe80_38 *)v18->f0x0_64;
                if (v19 == NULL) goto continue_b24;
                sub_141b63720(v4, &local_378, v19->f0x110_64);
                if (local_378 != a1) goto continue_b24;
                if ((uint8_t)sub_142a7fbd0(v4->f0x28_64, v4->f0x30_16, a1) == 0) {
                    sub_140093f70(&local_370);
                    goto L_b29;
                }
                *(uint32_u *)local_388 = 0;
                v2 = (v2 & 0xffffffffffffff00) | 1;
                sub_140093f70(&local_370);
                goto L_b29;
            continue_b24:
                v18 = (struct s_1422afe80_37 *)v18->f0x8_64;
            } while (v18 != NULL);
            sub_140093f70(&local_370);
        }
    L_b29:
        *(uint32_u *)&local_340[12] = 0;
        v20 = *(uint64_u *)&local_340[16];
        if ((uint64_t)local_328 != v20 && v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
