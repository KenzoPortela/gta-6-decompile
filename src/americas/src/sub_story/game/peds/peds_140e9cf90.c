#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_140bb3750.h"
#include "americas/src/sub_story/game/peds/peds_140e9d2a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140e9cf90(struct s_140e9cf90_0 *a1, void *a2, struct s_140e9cf90_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v5;
    struct s_140e9cf90_33 *v3;
    uint32_t v4, v6, v7, v10, v11;
    uint8_t v8;
    uint128_t v9;
    uint8_t local_f1;
    uint32_t local_f0;
    uint8_t local_ec[20];
    uint32_t local_d4;
    uint8_t local_d0[116];

    local_f1 = a4;
    local_d4 = 0;
    sub_140e9d1b0(&local_d4);
    *(ptr_u *)&local_ec[12] = (void *)a1 + 664;
    local_f0 = local_d4;
    v1 = 0;
    v2 = 0;
    do {
        *(uint64_u *)&local_ec[4] = v2;
        v3 = a2 + v1 * 120;
        for (;;) {
            v4 = v3->f0x18_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = sub_1402a23d0(v4, 0x6f0783f5);
            } else {
                v5 = 0;
            }
            *(uint64_u *)&local_d0[8] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_d0[28] = 0x3f80000000000000;
            *(uint32_u *)&local_d0[36] = 0;
            *(uint32_u *)&local_d0[112] = 0;
            v6 = v3->f0x0_32;
            *(uint32_u *)local_d0 = v6;
            sub_140bb3750(v6, v3->f0x4_32, local_ec, 0);
            v7 = *(uint32_u *)local_ec;
            *(uint32_u *)&local_d0[4] = v7;
            *(uint32_u *)&local_d0[40] = a3->f0x8_32;
            *(uint32_u *)&local_d0[16] = v3->f0xc_32;
            v8 = local_f1;
            *(uint8_t *)&local_d0[112] = a3->f0x24_8 & 1;
            *(uint64_u *)&local_d0[20] = v3->f0x10_64;
            *(uint128_u *)&local_d0[44] = *(uint128_u *)((void *)v3 + 28);
            v9 = *(uint128_u *)a3;
            *(uint64_u *)&local_d0[104] = v5;
            *(ptr_u *)&local_d0[88] = (void *)v3 + 72;
            *(ptr_u *)&local_d0[80] = (void *)v3 + 48;
            *(uint128_u *)&local_d0[60] = v_shuffle32x4(v9, (uint128_t)v3->f0x70_64, 0, 1, 5, 4);
            *(ptr_u *)&local_d0[96] = (void *)v3 + 96;
            if (v8 != 0) {
                v10 = (uint32_t)sub_140e9d2a0(a1->f0x8_64 & 0xfffffffffffffff0);
                sub_140e9d230(*(uint64_u *)&local_ec[12], (uint8_t)v1, v6, v7, a3->f0x8_32, v10);
            }
            if ((uint8_t)sub_140e9d1d0(a1, local_d0, (uint32_t)v1) != 0) break;
            if (__builtin_expect(!!(v1 == 3), 0)) {
                if (__builtin_expect(!!((*(uint8_t *)&local_ec[4] & 1) == 0), 0)) {
                    local_f0 = 0;
                }
                return local_f0;
            }
            v3 = (void *)v3 + 120;
            v1 = v1 + 1;
        }
        v11 = local_f0;
        *(uint32_u *)((void *)a1 + (v1 << 2) + 800) = v11;
        v1 = v1 + 1;
        v2 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    } while (v1 != 4);
    return local_f0;
}

void sub_140e9d1b0(void *a1)
{
    uint32_t v1, v2;

    if (*(uint32_u *)a1 == 0) {
        do {
            v1 = atomic_add32((uint64_t)&g_149099758, 1);
            v2 = v1 + 1;
            *(uint32_u *)a1 = v2;
        } while (v1 == -1);
    }
    return;
}

int32_t sub_140e9d1d0(void *a1, struct s_140bb2c30_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140bb2c30(a1 + (uint64_t)(uint8_t)sub_1450bea70(1, a3) * 224 + 1024, a2);
    if ((uint8_t)v1 != 0) {
        sub_140643190(a1 + (uint64_t)(uint8_t)a3 * 56 + 3536);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_140e9d230(void *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    if (a3 != 0) {
        sub_1402d9100(a1 + ((uint32_t)a2 << 4), a3, v1, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        v3 = a1 + ((uint64_t)a2 << 2);
        *(uint32_u *)(v3 + 64) = a4;
        *(uint32_u *)(v3 + 96) = v2;
    }
    return;
}
