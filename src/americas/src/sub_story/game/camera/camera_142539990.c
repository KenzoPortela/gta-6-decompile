#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142539990(uint32_t a1)
{
    void *v1;
    uint64_t v2, v4, v9, v10, v11, v12, v13;
    struct s_142539990_38 *v3;
    int32_t v5;
    struct s_142539990_34 *v6;
    struct s_142539990_35 *v7;
    struct s_142539990_36 *v8;
    uint8_t local_568[40];
    uint8_t local_540[16];
    uint8_t local_530[31];
    uint8_t local_511[89];
    uint8_t local_490[31];
    uint8_t local_471[89];
    uint8_t local_3f0[31];
    uint8_t local_3d1[89];
    uint8_t local_350[31];
    uint8_t local_331[89];

    v1 = (void *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint32_u *)local_540 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_540[4] = 0xffffffff;
            if (v3->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_540[4] = 0xffffffff;
        }
        *(uint64_u *)&local_540[8] = 0xffffffff;
        sub_144f97310(local_350, v1, local_540, 0);
        sub_1400fb230(local_350, local_530);
        v4 = *(uint64_u *)&local_331[81];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_331 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_530, local_3f0);
        sub_1400fb0d0(local_530, local_490);
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_144f97150(local_3f0, local_490) == 0) break;
            v6 = (struct s_142539990_34 *)sub_144f97140(local_3f0);
            v7 = (struct s_142539990_35 *)v6->f0x78_64;
            if (v7 == NULL) {
                v8 = *(ptr_u *)40;
            } else {
                v8 = (struct s_142539990_36 *)v7->f0x28_64;
                if (*(int32_u *)(v8->f0x10_64 + 56) <= -1) goto continue_b13;
            }
            if ((*(uint8_t *)(v8->f0x10_64 + 840) & 0x10) != 0) {
                *(ptr_u *)(local_568 + ((int64_t)v5 << 3) + 536) = v6;
                v5 = v5 + 1;
            }
        continue_b13:
            sub_144f97160(local_3f0);
        }
        v9 = *(uint64_u *)&local_471[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_471 & 0xfffffffffffffff0);
        }
        v10 = *(uint64_u *)&local_3d1[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_3d1 & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_511[81];
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_511 & 0xfffffffffffffff0);
        }
        if (v5 < 1) {
            v2 = sub_142ee5120(v1 + 400);
        } else {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            v2 = *(uint64_u *)(local_568 + ((uint64_t)f32_to_i32_trunc((float)(v5 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 3) + 536);
        }
    }
    return v2;
}
