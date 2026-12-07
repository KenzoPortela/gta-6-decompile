#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143168010.h"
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

uint64_t sub_143168010(struct s_143168010_0 *a1)
{
    struct s_1431680d0_0 *v1;
    struct s_143168010_32 *v2, *v7;
    uint32_t v3, v4, v6;
    uint64_t v5;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[104];

    sub_140644b10(local_78, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_7c, *(uint32_u *)(a1->f0x0_64 + 4));
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v1 = (struct s_1431680d0_0 *)sub_144f61f30(local_7c);
        v2 = (struct s_143168010_32 *)a1->f0x0_64;
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        v5 = a1->f0xc_32;
        *(uint128_u *)&local_70[80] = 0;
        *(uint64_u *)&local_70[96] = 0;
        sub_1431680d0(v1, v2->f0x0_32, local_70, v5, v4, v3);
        v6 = a1->f0x8_32;
        if (v6 == 5 || v6 == 0) {
            v7 = (struct s_143168010_32 *)a1->f0x0_64;
            if (v7 != NULL) {
                sub_14131d9d0(v7);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_78);
}

void sub_1431680d0(struct s_1431680d0_0 *a1, uint32_t a2, struct s_1431680d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v8, v9;
    uint128_t v5;
    uint8_t local_118[32];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[24];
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
    v1 = a6;
    v2 = a5;
    *(uint32_u *)local_48 = a4;
    *(uint32_u *)&local_48[4] = 0;
    *(uint32_u *)&local_48[8] = v2;
    *(uint32_u *)&local_48[12] = 0;
    *(uint32_u *)&local_48[16] = v1;
    *(uint32_u *)&local_48[20] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            } else {
                v4 = 0;
            }
            v5 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v4;
            v6 = *(uint64_u *)&local_48[16];
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_118[24] = v6;
            *(uint64_u *)&local_60[16] = 0x400000004;
            *(uint128_u *)&local_118[8] = v5;
            v7 = a3->f0x50_64;
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b13;
        }
    }
    v8 = a3->f0x58_64;
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v8;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 3, 0, local_f0);
L_b13:
    v9 = a3->f0x60_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
