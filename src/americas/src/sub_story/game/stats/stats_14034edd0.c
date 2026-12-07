#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_1455aefe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14034edd0(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    struct s_14034edd0_33 *v2;
    struct s_14034edd0_34 *v3;
    uint8_t v4, v12;
    uint64_t v5, v6, v7, v8;
    uint32_t v9, v14;
    struct s_14034edd0_35 *v10;
    struct s_14034edd0_36 *v11;
    struct s_14034edd0_37 *v13;
    uint8_t local_a8[8];
    uint8_t local_a0[48];
    uint8_t local_70[24];
    uint8_t local_58[12];
    uint8_t local_41;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a1 < a2) {
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)v1;
        *(uint64_u *)&local_70[16] = a2;
        v3 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
        v5 = (uint64_t)local_a8;
        v6 = a1;
        do {
            if (v4 == 0) {
                sub_1455db994();
                a4 = __clobbered_xmm3;
            }
            v2->f0x1180_8 = v6;
            __chkstk();
            v5 = v5 - 0x4000;
            sub_144e52aa0(local_a0, 0xc0520aea, v5, 0x4000);
            sub_144e52970(&local_41, 1);
            v7 = v6 * 0x8ad0;
            v8 = *(uint64_u *)&g_14ab73aa0;
            v9 = *(uint32_u *)&g_14ab73a88;
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            *(uint32_u *)&local_70[8] = v9;
            *(uint64_u *)local_70 = v8 + v7;
            *(uint32_u *)&local_70[12] = 0;
            for (;;) {
                sub_1455aefe0(local_70, local_58);
                v10 = *(ptr_u *)local_58;
                if (v10 == NULL) break;
                if (v10->f0x234_16 == 0xffff) {
                    sub_14147e780(v10, (int64_t)*(int32_u *)&local_58[8] * 84 + (*(uint64_u *)&g_14ab73aa0 + v7), 1, a4);
                    a4 = __clobbered_xmm3;
                }
                *(uint64_u *)local_58 = 0;
                *(uint32_u *)&local_58[8] = 0;
            }
            sub_144e52950(local_41);
            sub_144e529a0(local_a0);
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v12 != 0) {
                v4 = v12;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v4 = v13->f0x8_8;
            }
            v6 = v6 + 1;
            v2->f0x1180_8 = 255;
            a4 = __clobbered_xmm3;
        } while (v6 != *(uint64_u *)&local_70[16]);
    }
    v14 = atomic_add32((uint64_t)&g_14764e690, 0xffffffff);
    if (v14 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14764e698);
    }
    return;
}
