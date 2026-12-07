#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419bb210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/physics/physics_140c00cc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463970f0::vf8(struct s_140c00cc0_1 *a2)
{
    void *v1, *v4, *v6, *v11, *v13;
    uint64_t v2, v8, v17;
    uint32_t v3, v7, v10, v12, v15, v19;
    struct s_1419bb210_32 *v5;
    uint128_t v9;
    struct s_1419bb210_33 *v14;
    struct s_1419bb210_34 *v16;
    struct s_1419bb3f0_0 *v18;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[32];
    uint8_t local_b0[104];

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x8_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)this->f0x8_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4);
    }
    v5 = (struct s_1419bb210_32 *)VCALL(a2, 13)(a2);
    v6 = (void *)a2->f0x50_64;
    v7 = v5->f0x10_32;
    v8 = VCALL(v6, 1)(v6);
    v9 = *(uint128_u *)(((char *)((void *)a2)) + 220);
    v10 = a2->f0x8_32;
    v11 = (void *)sub_1419bb3d0(*(uint32_u *)(((char *)((void *)this)) - 12), *(uint64_u *)(((char *)((void *)this)) - 8), 3);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v12 = *(uint32_u *)(((char *)((void *)this)) - 24);
    sub_144f61f00(&local_dc);
    if (v12 == 0) {
        v13 = ((char *)((void *)this)) - 32;
        v11 = (void *)VCALL(v13, 1)(v13);
        return (uint64_t)v11;
    }
    v14 = (struct s_1419bb210_33 *)sub_144f61f30(v12);
    if (v14 != NULL && v14->f0x344_8 != 7) {
        v15 = local_dc;
        if (v15 != 0) {
            (void)(sub_144f61f30(v15) == 0);
        }
    }
    v16 = (struct s_1419bb210_34 *)sub_144f61f30(v12);
    if (v16 == NULL) {
        v13 = ((char *)((void *)this)) - 32;
        v11 = (void *)VCALL(v13, 1)(v13);
        return (uint64_t)v11;
    }
    if (v16->f0x344_8 == 7) {
        v13 = ((char *)((void *)this)) - 32;
        v11 = (void *)VCALL(v13, 1)(v13);
        return (uint64_t)v11;
    }
    v17 = ((uint64_t)(((char *)(sub_144f61f30(v12))) + 836));
    if (*(uint8_t *)v17 != 4 && *(uint8_t *)v17 != 5 && *(uint8_t *)v17 != 6) {
        sub_140644b10(((struct s_140005030_32 *)(local_d8)), 2);
        v18 = (struct s_1419bb3f0_0 *)sub_144f61f30(v12);
        v19 = *(uint32_u *)v11;
        *(uint32_u *)local_d0 = v10;
        *(uint32_u *)&local_d0[4] = v8;
        *(uint32_u *)&local_d0[8] = v3;
        *(uint128_u *)&local_d0[12] = v9;
        *(uint32_u *)&local_d0[28] = v7;
        *(uint128_u *)&local_b0[80] = 0;
        *(uint64_u *)&local_b0[96] = 0;
        sub_1419bb3f0(v18, v19, ((struct s_14006be10_32 *)(local_b0)), local_d0);
        v11 = (void *)sub_140644920(((struct s_140005030_32 *)(local_d8)));
        return (uint64_t)v11;
    }
    v13 = ((char *)((void *)this)) - 32;
    v11 = (void *)VCALL(v13, 1)(v13);
    return (uint64_t)v11;
}

void *sub_1419bb3d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? a2 + ((uint64_t)a3 << 2) : 0);
}

void sub_1419bb3f0(struct s_1419bb3f0_0 *a1, uint32_t a2, struct s_1419bb3f0_2 *a3, void *a4)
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
    *(uint32_u *)local_68 = *(uint32_u *)a4;
    v1 = *(uint128_u *)(((char *)(a4)) + 16);
    *(uint128_u *)&local_68[4] = *(uint128_u *)(((char *)(a4)) + 4);
    *(uint128_u *)&local_68[16] = v1;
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
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_40)));
            goto L_b3;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_68, 4, 0, ((uint64_t)(local_f0)));
L_b3:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
