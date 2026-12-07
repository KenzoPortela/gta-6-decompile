#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144879f30(struct s_144879f30_0 *a1, uint32_t a2, struct s_144879f30_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v8;
    v256_t v4, v5;
    uint8_t local_158[64];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint32_t local_a8;
    uint8_t local_88[56];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    *(v256_u *)&local_88[24] = *(v256_u *)a6;
    *(uint128_t *)local_88 = *(uint128_u *)a4;
    *(uint32_u *)&local_88[16] = v1;
    *(uint32_u *)&local_88[20] = 0;
    sub_144f61f00(&local_a8);
    if (local_a8 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(v256_u *)local_88;
            v5 = *(v256_u *)&local_88[24];
            *(uint64_u *)local_158 = v3;
            *(ptr_u *)local_40 = local_158;
            *(ptr_u *)&local_40[8] = &local_a8;
            *(uint64_u *)&local_40[16] = 0x400000008;
            *(v256_u *)&local_158[8] = v4;
            *(v256_u *)&local_158[32] = v5;
            v6 = a3->f0x50_64;
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v7 = a3->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_101[65] = a3->f0x50_64;
    *(uint64_u *)&local_101[73] = v7;
    *(uint64_u *)&local_101[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_88, 7, 0, local_110);
L_b13:
    v8 = a3->f0x60_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
