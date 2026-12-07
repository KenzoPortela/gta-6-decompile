#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143168d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143168d50(struct s_143168d50_0 *a1)
{
    uint32_t v1;
    struct s_143168d50_33 *v2;
    uint64_t v3;
    struct s_143168e20_0 *v4;
    uint128_t v5;
    struct s_143168d50_32 *v6;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[104];

    sub_140644b10(local_80, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_84, *(uint32_u *)(a1->f0x8_64 + 4));
    v1 = local_84;
    if (v1 != 0) {
        v2 = (struct s_143168d50_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = sub_144f61f30(local_84) + 836;
                if (*(uint8_t *)v3 != 4) {
                    if (*(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
                        v4 = (struct s_143168e20_0 *)sub_144f61f30(local_84);
                        v5 = a1->f0x0_32;
                        v6 = (struct s_143168d50_32 *)a1->f0x8_64;
                        *(uint128_u *)&local_78[80] = 0;
                        *(uint64_u *)&local_78[96] = 0;
                        sub_143168e20(v4, v6->f0x0_32, local_78, v5);
                    }
                }
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_80);
}

void sub_143168e20(struct s_143168e20_0 *a1, uint32_t a2, struct s_143168e20_2 *a3, float a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    struct s_143168e20_2 *v1;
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
    *(float_u *)local_38 = a4;
    *(uint32_u *)&local_38[4] = 0;
    sub_144f61f00(&local_78);
    if (local_78 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = a3;
            } else {
                sub_1455db994();
                v1 = (struct s_143168e20_2 *)__clobbered_r8;
                r9 = __clobbered_r9;
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v1 = (struct s_143168e20_2 *)(uint64_t)(((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532));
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
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_50, v1, r9, v3, v4);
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
