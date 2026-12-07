#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175a0.h"
#include "americas/src/sub_story/game/system/system_1400175c0.h"
#include "americas/src/sub_story/game/stats/stats_14034edd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"
#include "americas/src/sub_story/game/audio/audio_1455af040.h"
#include "americas/src/sub_story/game/audio/audio_1455af090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14042e750(struct s_14042e750_0 *a1, struct s_14042e750_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v9, v18, v19, v20, v23;
    uint64_t v5, v6, v8, v10, v11, v15, v16, v17, v21, v22;
    void *v7, *v12, *v13, *v14;
    uint8_t local_b8[8];
    uint8_t local_b0[32];
    uint8_t local_90[72];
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
    v1 = a2->f0xa0_32;
    v2 = *(uint32_u *)&g_14ab73a90;
    v3 = a2->f0x98_32;
    *(uint64_u *)&local_90[64] = v1;
    v4 = v1 < v2 ? v1 : v2;
    if (v3 >= v4) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = (void *)((uint64_t)v3 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0 + 0x8aa8);
        v8 = v4 - (uint64_t)v3;
        do {
            v9 = *(uint16_u *)v7;
            v6 = (uint32_t)v6 > v9 ? (uint32_t)v6 : v9;
            v7 = v7 + 0x8ad0;
            v8 = v8 - 1;
        } while (v8 != 0);
        v5 = v6 << 3;
    }
    v10 = (v5 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (uint64_t)local_b8 - v10;
    if (((v3 >= v2) | (v3 >= *(uint32_u *)&local_90[64])) == 0) {
        v12 = (void *)a2->f0xa8_64;
        v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_90[56] = a1;
        v14 = v13 + 4480;
        *(ptr_u *)&local_90[48] = v14;
        v15 = v11;
        v16 = v3;
        do {
            sub_1400175c0((uint32_t)v16);
            *(uint16_u *)(*(uint64_u *)&g_14ab73aa0 + v16 * 0x8ad0 + 0x8ab2) = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)v14 = v16;
            __chkstk();
            v15 = v15 - 0x4000;
            sub_144e52aa0(local_90, 0xc0520aea, v15, 0x4000);
            sub_144e52970(&local_41, 1);
            sub_1455af040(local_b0, (uint32_t)v16);
            v17 = sub_1455af090(local_b0);
            if (v17 == 0) {
                sub_1400175a0((uint32_t)v16);
                if (a1->f0x9848_8 == 0) goto L_b22;
                v18 = 0;
                a1->f0x9848_8 = 0;
            } else {
                v19 = 1;
                v20 = 0;
                for (;;) {
                    v18 = v20 + 1;
                    *(uint64_u *)(v11 + ((uint64_t)v20 << 3)) = v17;
                    v17 = sub_1455af090(local_b0);
                    if (v17 != 0) {
                        v19 = v19 + 1;
                        v20 = v18;
                    } else {
                        break;
                    }
                }
                sub_1400175a0((uint32_t)v16);
                if (a1->f0x9848_8 != 0) {
                    if (v20 == -1) {
                        v18 = 0;
                        a1->f0x9848_8 = 0;
                    } else {
                        v21 = 0;
                        do {
                            sub_1451e15a0(*(uint64_u *)(v11 + (v21 << 3)));
                            v21 = v21 + 1;
                        } while (v19 != v21);
                        a1 = *(ptr_u *)&local_90[56];
                        a1->f0x9848_8 = 0;
                    }
                }
            }
            if (v18 != 0) {
                v22 = 0;
                do {
                    sub_144dda430(v12, *(uint64_u *)(v11 + (v22 << 3)));
                    v22 = v22 + 1;
                } while (v18 != v22);
            }
        L_b22:
            sub_144e52950(local_41);
            sub_144e529a0(local_90);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)&local_90[48];
            v16 = v16 + 1;
            *(uint8_t *)v14 = 255;
        } while (v16 < *(uint64_u *)&local_90[64] && v16 < *(uint32_u *)&g_14ab73a90);
    }
    v23 = atomic_add32((uint64_t)&g_14764e690, 0xffffffff);
    if (v23 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14764e698);
    }
    return;
}
