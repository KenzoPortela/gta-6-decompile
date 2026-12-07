#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145d17dc0(struct s_145d17dc0_0 *a1, uint32_t a2, struct s_145d17dc0_2 *a3, struct s_145d17dc0_3 *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6;
    uint128_t v3;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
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
    *(uint32_u *)local_48 = a4->f0x0_32;
    *(uint64_u *)&local_48[4] = a4->f0x4_64;
    *(uint32_u *)&local_48[12] = a4->f0xc_32;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
            } else {
                v2 = 0;
            }
            v3 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v2;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v3;
            v4 = a3->f0x50_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b3;
        }
    }
    v5 = a3->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v5;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, local_f0);
L_b3:
    v6 = a3->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
