#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419fecc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/script/script_1419feed0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/physics/physics_14300d5a0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1419fecc0(struct s_1419fecc0_0 *a1, struct s_1419fecc0_1 *a2, struct s_1419fefb0_0 *a3, uint8_t a4)
{
    void *rax;
    uint32_t v1, v5, v7;
    uint8_t v2, v3;
    uint64_t v4, v8;
    struct s_1419fecc0_34 *v6;
    uint32_t local_fc;
    uint8_t local_f8[44];
    uint8_t local_c8[93];
    uint8_t local_60[48];

    if ((int8_t)a1->f0x20a_8 < 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    a1->f0x26c_32 = a2->f0x9c_32;
    sub_140a96670(a1, &local_fc);
    if (sub_1451d0d80(a3, 1) != 0) {
        sub_144f3ef00(local_60, a2);
        v1 = local_fc;
        sub_1400b2e00(local_60, local_f8, v1, 1, 0);
        *(uint128_t *)local_c8 = *(uint128_u *)local_f8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_f8[16];
            if (v2 != 0) {
                *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
            } else {
                sub_1455db994();
                v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
                if (v3 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_f8[16];
            *(uint32_u *)&local_c8[24] = *(uint32_u *)&local_f8[24];
        }
        v4 = *(uint64_u *)&local_f8[32];
        v5 = *(uint32_u *)&local_f8[40];
        *(uint32_u *)&local_c8[28] = 32;
        *(uint64_u *)&local_c8[32] = v4;
        *(uint32_u *)&local_c8[40] = v5;
        v6 = (struct s_1419fecc0_34 *)((void * (*)(FD_ANYARGS))sub_144f3f090)(local_c8, (uint8_t)v5);
        if (v6->f0x0_64 == 0) {
            v7 = v1;
        } else {
            rax = (void *)sub_144de7c70(v6->f0x8_32);
            if (rax == a3) {
                return ((uint64_t)rax & 0xffffffffffffff00) | 1;
            }
            v7 = v1;
        }
    } else {
        v7 = local_fc;
    }
    sub_1419feed0(local_c8);
    *(uint8_t *)&local_c8[84] = a4;
    if ((uint8_t)sub_1419fee80(v7) != 0) {
        *(uint8_t *)&local_c8[92] = *(uint8_t *)&local_c8[92] | 8;
    }
    v8 = sub_1419fefb0(a3, a2, v7, 3, local_c8);
    return v8;
}

int8_t sub_1419fee80(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    sub_14300d5a0(local_20);
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    v3 = (uint64_t)v2 << 2;
    v4 = v1 + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)v1 == a1) {
            return v1 != v4;
        }
        v1 = v1 + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}
