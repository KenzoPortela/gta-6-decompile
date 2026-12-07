#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141fa9780(struct s_141fa9780_0 *a1, uint32_t a2, struct s_141fa9780_2 *a3, struct s_14512af20_1 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    uint128_t v4;
    uint8_t local_138[32];
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint32_t local_a8;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_50[24];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a5;
    sub_14512af20(local_88, a4);
    sub_14512af20(local_78, local_88);
    *(uint8_t *)&local_78[16] = v1;
    *(uint32_u *)&local_78[17] = 0;
    *(uint32_u *)&local_78[20] = 0;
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
            v4 = *(uint128_t *)local_78;
            *(uint64_u *)local_138 = v3;
            v5 = *(uint64_u *)&local_78[16];
            *(ptr_u *)local_50 = local_138;
            *(ptr_u *)&local_50[8] = &local_a8;
            *(uint64_u *)&local_138[24] = v5;
            *(uint64_u *)&local_50[16] = 0x400000004;
            *(uint128_u *)&local_138[8] = v4;
            v6 = a3->f0x50_64;
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_50);
            }
            sub_140b7b6b0(local_50);
            goto L_b3;
        }
    }
    v7 = a3->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_101 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_101[65] = a3->f0x50_64;
    *(uint64_u *)&local_101[73] = v7;
    *(uint64_u *)&local_101[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_78, 3, 0, local_110);
L_b3:
    v8 = a3->f0x60_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
