#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abc4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141abc4a0(struct s_141abc4a0_0 *a1)
{
    struct s_141abc550_0 *v1;
    struct s_141abc4a0_32 *v2, *v5;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[104];

    sub_140644b10(local_78, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_7c, *(uint32_u *)(a1->f0x0_64 + 4));
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v1 = (struct s_141abc550_0 *)sub_144f61f30(local_7c);
        v2 = (struct s_141abc4a0_32 *)a1->f0x0_64;
        v3 = a1->f0xc_64;
        *(uint128_u *)&local_70[80] = 0;
        *(uint64_u *)&local_70[96] = 0;
        sub_141abc550(v1, v2->f0x0_32, local_70, v3);
        v4 = a1->f0x8_32;
        if (v4 == 5 || v4 == 0) {
            v5 = (struct s_141abc4a0_32 *)a1->f0x0_64;
            if (v5 != NULL) {
                sub_14131d9d0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_78);
}

void sub_141abc550(struct s_141abc550_0 *a1, uint32_t a2, struct s_141abc550_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141abc550_2 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_f8[24];
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint32_t local_78;
    uint64_t local_58;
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
    local_58 = a4;
    sub_144f61f00(&local_78);
    if (local_78 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v1 = (struct s_141abc550_2 *)__clobbered_r8;
                a4 = __clobbered_r9;
            } else {
                v1 = a3;
            }
            if ((int32_t)a2 > -1) {
                v2 = 0;
            } else {
                v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v1 = (struct s_141abc550_2 *)(uint64_t)(((a2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532));
                v2 = *(uint64_u *)((void *)v1 + *(uint64_u *)(v3 + 5520)) & 0xffffffffffffff;
            }
            v4 = local_58;
            *(ptr_u *)local_40 = local_f8;
            *(ptr_u *)&local_40[8] = &local_78;
            *(uint64_u *)&local_40[16] = 0x400000002;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40, v1, a4, v2, v4);
            }
            sub_140b7b6b0(local_40);
            goto L_b3;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_d1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_d1[65] = a3->f0x50_64;
    *(uint64_u *)&local_d1[73] = v6;
    *(uint64_u *)&local_d1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, &local_58, 1, 0, local_e0);
L_b3:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
