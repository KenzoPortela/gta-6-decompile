#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143169230.h"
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

uint64_t sub_143169230(struct s_143169230_0 *a1)
{
    uint32_t v1, v8;
    struct s_143169230_33 *v2;
    uint64_t v3;
    struct s_143169320_0 *v4;
    uint128_t v5, v6;
    struct s_143169230_32 *v7;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[104];

    sub_140644b10(local_a0, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_a4, *(uint32_u *)(a1->f0x20_64 + 4));
    v1 = local_a4;
    if (v1 != 0) {
        v2 = (struct s_143169230_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = sub_144f61f30(local_a4) + 836;
                if (*(uint8_t *)v3 != 4) {
                    if (*(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
                        v4 = (struct s_143169320_0 *)sub_144f61f30(local_a4);
                        v5 = *(uint128_t *)a1;
                        v6 = *(uint128_t *)((void *)a1 + 16);
                        v7 = (struct s_143169230_32 *)a1->f0x20_64;
                        *(uint128_u *)&local_78[80] = 0;
                        *(uint64_u *)&local_78[96] = 0;
                        v8 = v7->f0x0_32;
                        local_98 = v6;
                        local_88 = v5;
                        sub_143169320(v4, v8, local_78, &local_88, &local_98);
                    }
                }
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_a0);
}

void sub_143169320(struct s_143169320_0 *a1, uint32_t a2, struct s_143169320_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v7;
    v256_t v4;
    uint8_t local_128[40];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_68[32];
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
    v1 = *(uint128_t *)a5;
    *(uint128_t *)local_68 = *(uint128_t *)a4;
    *(uint128_t *)&local_68[16] = v1;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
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
            v4 = *(v256_u *)local_68;
            *(uint64_u *)local_128 = v3;
            *(ptr_u *)local_40 = local_128;
            *(ptr_u *)&local_40[8] = &local_88;
            *(uint64_u *)&local_40[16] = 0x400000005;
            *(v256_u *)&local_128[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_68, 4, 0, local_f0);
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
