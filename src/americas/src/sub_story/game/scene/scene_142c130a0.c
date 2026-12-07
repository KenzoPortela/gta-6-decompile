#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c130a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142c130a0(struct s_142c130a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v14, v15, v17, v19, v21;
    bool v3, v18, v23, v27;
    void *v5, *v7, *v11;
    uint64_t v6, v9, v16;
    struct s_142c130a0_32 *v8;
    uint8_t v10, v13;
    struct s_142c132f0_0 *v12;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_dd;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_dd = a4;
    local_dc = a3;
    v1 = *(uint32_u *)&g_147c22a18;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c22a18, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c229bc;
            if (v4 == 0) {
                sub_140465670(&g_147c22a18);
                return;
            }
            v5 = *(ptr_u *)&g_147c229c0;
            v6 = v4;
            v7 = v5;
            do {
                v8 = *(ptr_u *)v5;
                v9 = a1->f0x10_64;
                if (v8->f0x8_32 == 0) {
                    if (v8->f0x0_64 == v9) {
                        v10 = a1->f0x26_8;
                        if (v10 != 0) {
                            a1->f0x26_8 = v10 - 1;
                        }
                    }
                    v11 = v5 + 8;
                    memmove(v5, v11, v7 + ((uint64_t)(uint32_t)v6 << 3) - (uint64_t)v11);
                    *(uint32_u *)&g_147c229bc = (uint32_t)v6 - 1;
                    sub_14139b230((void *)v8 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                } else {
                    local_d8 = *(uint128_u *)a2;
                    sub_140644b10(local_c8, v8->f0xc_32);
                    v12 = (struct s_142c132f0_0 *)sub_144f61f30(v8->f0x10_32);
                    v13 = local_dd;
                    v14 = local_dc;
                    v15 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_142c132f0(v12, v15, local_c0, &local_d8, v9, v14, v13);
                    sub_140644920(local_c8);
                    v5 = v5 + 8;
                }
                v7 = *(ptr_u *)&g_147c229c0;
                v6 = *(uint32_u *)&g_147c229bc;
            } while ((uint64_t)v5 != (uint64_t)v7 + (v6 << 3));
            sub_140465670(&g_147c22a18);
            return;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_147c22a18, v1, v1 + 0x10000);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_147c22a28 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_147c22a28;
            v21 = v19;
            for (;;) {
                if (v20 < 4294967296) {
                    pause();
                    v20 = *(uint64_u *)&g_147c22a28;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_147c22a28;
        do {
            *(uint64_u *)local_c0 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c22a28, 1, local_c0) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_c0 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}

void sub_142c132f0(struct s_142c132f0_0 *a1, uint32_t a2, struct s_142c132f0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10;
    uint8_t v3;
    v256_t v6;
    uint8_t local_138[48];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint32_t local_98;
    uint8_t local_70[24];
    uint8_t local_58[40];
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
    v3 = a7;
    *(uint128_t *)local_58 = *(uint128_u *)a4;
    *(uint64_u *)&local_58[16] = v2;
    *(uint32_u *)&local_58[24] = v1;
    *(uint32_u *)&local_58[28] = 0;
    *(uint8_t *)&local_58[32] = v3;
    *(uint32_u *)&local_58[33] = 0;
    *(uint32_u *)&local_58[36] = 0;
    sub_144f61f00(&local_98);
    if (local_98 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v5 = *(uint64_u *)(*(uint64_u *)(v4 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v4 + 5532)) & 0xffffffffffffff;
            } else {
                v5 = 0;
            }
            v6 = *(v256_u *)local_58;
            *(uint64_u *)local_138 = v5;
            v7 = *(uint64_u *)&local_58[32];
            *(ptr_u *)local_70 = local_138;
            *(ptr_u *)&local_70[8] = &local_98;
            *(uint64_u *)&local_138[40] = v7;
            *(uint64_u *)&local_70[16] = 0x400000006;
            *(v256_u *)&local_138[8] = v6;
            v8 = a3->f0x50_64;
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_70);
            }
            sub_140b7b6b0(local_70);
            goto L_b13;
        }
    }
    v9 = a3->f0x58_64;
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_f1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_f1[65] = a3->f0x50_64;
    *(uint64_u *)&local_f1[73] = v9;
    *(uint64_u *)&local_f1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_58, 5, 0, local_100);
L_b13:
    v10 = a3->f0x60_64;
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
