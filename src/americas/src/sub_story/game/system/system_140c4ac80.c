#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4ac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7b60.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/camera/camera_1454a2a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140c4ac80(uint32_t a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v8;
    uint32_t v2, v10;
    uint8_t v4;
    void *v6;
    uint128_t v7, v9;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[29];
    uint8_t local_338[784];

    if (f32_lessgreater(as_f32((uint32_t)a2), -1.0f) || f32_unordered(as_f32((uint32_t)a2), -1.0f)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v2 = *(uint32_u *)v1;
        if (((uint8_t)v2 & 6) != 0) {
            v3 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint32_u *)v1;
            } else {
                v4 = v2;
            }
            if ((v4 & 0x20) == 0) {
                v3 = 88;
            } else {
                v3 = 92;
            }
        }
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
        local_378 = *(uint128_u *)&g_147b9a6f8;
        v6 = (void *)g_14a94bbb0 + v5;
        ((struct s_140046740_0 * (*)(FD_ANYARGS))sub_140046740)(local_338, v6, 10.0f, sub_144f696c0(), &local_378, ((uint32_t)a2 | ((uint64_t)a3 << 32)) + 0x100000000,   &v7);
        if (a3 != 0) {
            v8 = sub_1417c7b60(local_338, -3.4028235e38f, a2);
        } else {
            v9 = v_shuffle32x4(v7, a2, -1, -1, 4, -1);
            *(uint128_u *)&local_368[13] = 0;
            *(uint128_t *)local_368 = 0;
            local_388 = v9;
            local_398 = v9;
            v8 = sub_1454a2a60(local_338, &local_398, &local_388, local_368, 1);
        }
        v10 = (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 != 1);
    } else {
        v10 = a1;
    }
    return v10;
}
