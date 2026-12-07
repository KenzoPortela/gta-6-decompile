#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142539df0(struct s_142539df0_0 *a1)
{
    uint64_t v1, v2, v4, v9, v10, v11, v12, v13;
    struct s_142539df0_38 *v3;
    int32_t v5;
    struct s_142539df0_34 *v6;
    struct s_142539df0_35 *v7;
    struct s_142539df0_36 *v8;
    uint8_t local_5b8[48];
    uint8_t local_588[16];
    uint8_t local_578[22];
    uint8_t local_560[31];
    uint8_t local_541[89];
    uint8_t local_4c0[31];
    uint8_t local_4a1[89];
    uint8_t local_420[31];
    uint8_t local_401[89];
    uint8_t local_380[31];
    uint8_t local_361[89];

    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)local_588 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_588[4] = 0xffffffff;
            if (v3->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_588[4] = 0xffffffff;
        }
        *(uint64_u *)&local_5b8[40] = v1;
        *(uint64_u *)&local_588[8] = 0xffffffff;
        sub_144f97310(local_380, v1, local_588, 0);
        sub_1400fb230(local_380, local_560);
        v4 = *(uint64_u *)&local_361[81];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_361 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_560, local_420);
        sub_1400fb0d0(local_560, local_4c0);
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_144f97150(local_420, local_4c0) == 0) break;
            v6 = (struct s_142539df0_34 *)sub_144f97140(local_420);
            v7 = (struct s_142539df0_35 *)v6->f0x78_64;
            if (v7 != NULL) {
                v8 = (struct s_142539df0_36 *)v7->f0x28_64;
                if (v8 != NULL && *(int32_u *)(v8->f0x10_64 + 56) < 0) goto continue_b12;
            }
            *(uint32_u *)local_578 = 0;
            *(uint8_t *)&local_578[4] = 1;
            *(uint128_u *)&local_578[5] = 0;
            *(uint8_t *)&local_578[21] = 1;
            if ((uint8_t)sub_140a48530(a1, v6, local_578) != 0) {
                *(ptr_u *)(local_5b8 + ((int64_t)v5 << 3) + 568) = v6;
                v5 = v5 + 1;
            }
        continue_b12:
            sub_144f97160(local_420);
        }
        v9 = *(uint64_u *)&local_4a1[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_4a1 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_401[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_401 & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_541[81];
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_541 & 0xfffffffffffffff0);
        }
        if (v5 < 1) {
            v2 = sub_142ee5120(*(uint64_u *)&local_5b8[40] + 400);
        } else {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            v2 = *(uint64_u *)(local_5b8 + ((uint64_t)f32_to_i32_trunc((float)(v5 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 3) + 568);
        }
    }
    return v2;
}
