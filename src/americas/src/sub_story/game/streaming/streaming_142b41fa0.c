#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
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

uint64_t sub_142b41fa0(struct s_142b41fa0_0 *a1)
{
    uint32_t v1;
    struct s_142b41fa0_33 *v2;
    uint64_t v3;
    struct s_142b42090_0 *v4;
    v256_t v5;
    struct s_142b41fa0_32 *v6;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[72];
    uint8_t local_78[104];

    sub_140644b10(local_d0, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_d4, *(uint32_u *)(a1->f0x48_64 + 4));
    v1 = local_d4;
    if (v1 != 0) {
        v2 = (struct s_142b41fa0_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = sub_144f61f30(local_d4) + 836;
                if (*(uint8_t *)v3 != 4) {
                    if (*(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
                        v4 = (struct s_142b42090_0 *)sub_144f61f30(local_d4);
                        *(uint64_u *)&local_c8[64] = a1->f0x40_64;
                        v5 = *(v256_u *)((void *)a1 + 32);
                        *(v256_u *)local_c8 = *(v256_u *)a1;
                        *(v256_u *)&local_c8[32] = v5;
                        v6 = (struct s_142b41fa0_32 *)a1->f0x48_64;
                        *(uint128_u *)&local_78[80] = 0;
                        *(uint64_u *)&local_78[96] = 0;
                        sub_142b42090(v4, v6->f0x0_32, local_78, local_c8);
                    }
                }
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_d0);
}

void sub_142b42090(struct s_142b42090_0 *a1, uint32_t a2, struct s_142b42090_2 *a3, struct s_142b42090_3 *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    v256_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v9;
    uint8_t local_178[80];
    uint8_t local_120[15];
    uint8_t local_111[89];
    uint32_t local_b8;
    uint8_t local_98[72];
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
    *(uint64_u *)&local_98[64] = a4->f0x40_64;
    v1 = *(v256_u *)a4;
    *(v256_u *)&local_98[32] = *(v256_u *)((void *)a4 + 32);
    *(v256_u *)local_98 = v1;
    sub_144f61f00(&local_b8);
    if (local_b8 == a1->f0x348_32) {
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
            v4 = *(v256_u *)local_98;
            v5 = *(v256_u *)&local_98[32];
            *(uint64_u *)local_178 = v3;
            v6 = *(uint64_u *)&local_98[64];
            *(ptr_u *)local_40 = local_178;
            *(ptr_u *)&local_40[8] = &local_b8;
            *(uint64_u *)&local_178[72] = v6;
            *(uint64_u *)&local_40[16] = 0x40000000a;
            *(v256_u *)&local_178[8] = v4;
            *(v256_u *)&local_178[40] = v5;
            v7 = a3->f0x50_64;
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_40);
            }
            sub_140b7b6b0(local_40);
            goto L_b13;
        }
    }
    v8 = a3->f0x58_64;
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_111 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_111[65] = a3->f0x50_64;
    *(uint64_u *)&local_111[73] = v8;
    *(uint64_u *)&local_111[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_98, 9, 0, local_120);
L_b13:
    v9 = a3->f0x60_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
