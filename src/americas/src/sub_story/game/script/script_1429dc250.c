#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dc250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1429dc250(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7, v9;
    void *v4;
    uint32_t v5;
    struct s_1429dc250_32 *v6;
    struct s_1429dc390_0 *v8;
    uint8_t local_134[12];
    uint8_t local_119[89];
    uint8_t local_c0[104];

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    *(uint64_u *)&local_134[4] = (uint64_t)local_119 & 0xfffffffffffffff0;
    v3 = 0;
    do {
        v4 = a2 + v3;
        if ((*(uint8_t *)v4 & (uint8_t)a3) == 0) goto continue_b11;
        sub_1454bfed0(local_134, *(uint32_u *)(v4 + 4));
        v5 = *(uint32_u *)local_134;
        if (v5 == 0) goto continue_b11;
        v6 = (struct s_1429dc250_32 *)sub_144f61f30(v5);
        if (v6 == NULL) goto continue_b11;
        if (v6->f0x344_8 == 7) goto continue_b11;
        v7 = sub_144f61f30(*(uint32_u *)local_134) + 836;
        if (*(uint8_t *)v7 != 3 && *(uint8_t *)v7 != 2) {
            if (*(uint8_t *)v7 != 1) goto continue_b11;
        }
        v8 = (struct s_1429dc390_0 *)sub_144f61f30(*(uint32_u *)local_134);
        *(uint64_u *)&local_119[81] = 0;
        *(uint128_u *)&local_119[65] = 0;
        *(uint64_u *)&local_c0[96] = 0;
        *(uint128_u *)&local_c0[80] = 0;
        sub_1429dc390(v8, *(uint32_u *)(v4 + 8), local_c0, (uint8_t)a3);
        v9 = *(uint64_u *)&local_119[81];
        if (v9 != 0) {
            ((fn_t)v9)(*(uint64_u *)&local_134[4]);
        }
    continue_b11:
        v3 = v3 + 12;
    } while (v2 != v3);
    return;
}

void sub_1429dc390(struct s_1429dc390_0 *a1, uint32_t a2, struct s_1429dc390_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1429dc390_2 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_f8[24];
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint32_t local_78;
    uint8_t local_50[24];
    uint8_t local_38[8];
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
    *(uint8_t *)local_38 = a4;
    *(uint32_u *)&local_38[1] = 0;
    *(uint32_u *)&local_38[4] = 0;
    sub_144f61f00(&local_78);
    if (local_78 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = a3;
            } else {
                sub_1455db994();
                v1 = (struct s_1429dc390_2 *)__clobbered_r8;
                a4 = __clobbered_r9;
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v1 = (struct s_1429dc390_2 *)(uint64_t)(((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532));
                v3 = *(uint64_u *)((void *)v1 + *(uint64_u *)(v2 + 5520)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint64_u *)local_38;
            *(ptr_u *)local_50 = local_f8;
            *(ptr_u *)&local_50[8] = &local_78;
            *(uint64_u *)&local_50[16] = 0x400000002;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_50, v1, a4, v3, v4);
            }
            sub_140b7b6b0(local_50);
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_d1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_d1[65] = a3->f0x50_64;
    *(uint64_u *)&local_d1[73] = v6;
    *(uint64_u *)&local_d1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_38, 1, 0, local_e0);
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
