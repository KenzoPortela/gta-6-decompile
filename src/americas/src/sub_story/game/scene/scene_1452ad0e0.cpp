#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452ad0e0(struct s_1452ad0e0_0 *a1, struct s_1452ad180_3 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1452ad0e0_32 *v2;

    v1 = a5;
    if (!(1e-6f > as_f32((uint32_t)a3))) {
        if (!(1e-6f > as_f32((uint32_t)a4))) {
            v2 = (struct s_1452ad0e0_32 *)a1->f0x0_64;
            sub_1452ad180(((struct s_1404ecec0_1 *)(sub_14508c000(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), a1->f0x8_32))), v2, ((char *)((void *)a1)) + 8, a2, (uint32_t)a3, (uint32_t)a4, v1);
        }
    }
    return;
}

void sub_1452ad180(struct s_1452ad180_0 *a1, struct s_14508abd0_1 *a2, void *a3, struct s_1452ad180_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    void *v2, *v3, *v15;
    uint64_t v4, v5, v7, v8, v9, v13, v17, v20;
    uint16_t v6;
    float v10, v14, v24;
    uint128_t v11, v12, v16, v18, v19, v21, v22, v23, v25, v26;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[56];
    uint8_t local_c0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_48 = xmm11;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x24_32;
    ((struct class_14667c180 *)((struct class_14667c180 *)local_f8))->ctor_6(a2, *(uint32_u *)a3);
    *(uint32_u *)&local_f8[40] = *(uint32_u *)&local_f8[40] + 1;
    v2 = *(ptr_u *)&local_f8[48];
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_c0))->ctor_10(a2, *(uint32_u *)a3);
    v3 = *(ptr_u *)&local_c0[16];
    v4 = *(uint64_u *)a1->f0x0_64;
    if (v4 != (uint64_t)sub_14503f490) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(a1)   != 0) {
            __chkstk();
            *(uint64_u *)local_108 = a4->f0x6d0_64;
            *(uint64_u *)&local_108[8] = a4->f0x6e0_64;
            v5 = (uint64_t)local_108;
            v6 = 2;
            v7 = (uint64_t)local_108;
            goto L_b2;
        }
    }
    __chkstk();
    *(uint64_u *)local_118 = a4->f0x148_64;
    *(uint64_u *)&local_118[8] = a4->f0x158_64;
    *(uint64_u *)local_108 = a4->f0x168_64;
    *(uint64_u *)&local_108[8] = a4->f0x178_64;
    v5 = (uint64_t)local_118;
    v6 = 4;
    v7 = (uint64_t)local_118;
L_b2:
    v8 = (uint64_t)v1 << 4;
    __chkstk();
    v9 = v5 - v8;
    memcpy(((void *)(v9)), v2, v8);
    if (v1 == 0) {
        return;
    }
    v10 = as_f32(a5);
    v11 = (uint128_t)as_u32(f32_max_x86(f32_fma(-as_f32(a7), as_f32(a6), 1.0f), 0.0f));
    v12 = (uint128_t)as_u32(1.0f / (float)(int32_t)((uint32_t)v6 | 1));
    v13 = 0;
    do {
        v14 = *(float_u *)(((char *)(v3)) + (v13 << 2));
        if (v14 == 0.0f) goto continue_1452ad2f0;
        v15 = ((char *)(v2)) + (v13 << 4);
        v16 = *(uint128_t *)v15;
        v17 = 0;
        v18 = v16;
        v19 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        do {
            v20 = v17 + 1;
            v21 = *(uint128_t *)(v9 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v7 + (v17 << 3)) + (v13 << 1)) << 4));
            v18 = v_fadd32x4(v21, v18);
            v19 = v_fmin_x86_32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v19);
            v17 = v20;
        } while (v6 != v17);
        v22 = v_fmul32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
        v23 = v_fmul32x4(rcpps(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v19);
        v24 = (as_f32((uint32_t)v23) + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)) + as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2))) * 0.33333334f;
        if (1.0f > v24) {
            v25 = (uint128_t)as_u32(f32_fma(v10, v24 + -1.0f, 1.0f));
            v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v22);
            *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fsub32x4(v16, v26), v26);
        }
    continue_1452ad2f0:
        v13 = v13 + 1;
    } while (v13 != v1);
    return;
}
