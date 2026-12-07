#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_14053c720.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/scene/scene_14053c780.h"
#include "americas/src/sub_story/game/scene/scene_14053c8a0.h"
#include "americas/src/sub_story/game/task/ai_14053c8f0.h"
#include "americas/src/sub_story/game/peds/peds_14053c990.h"
#include "americas/src/sub_story/game/peds/peds_14053ca60.h"
#include "americas/src/sub_story/game/peds/peds_14053cb30.h"
#include "americas/src/sub_story/game/peds/peds_14053cd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_142788440.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

__regs_t sub_1452f56b0(void *a1, struct s_1452f56b0_1 *a2)
{
    struct s_1452f56b0_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_1452f56b0_32 *)((void * (*)(FD_ANYARGS))sub_1452f57a0)(a2->f0x104_32,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    sub_1452f5860(a1, a2, v1);
    if (v1->f0x2c_8 == 1 && (v1->f0x60_32 == 0 || (a2->f0xc1_8 & 4) != 0) && (v1->f0x34_32 != 3600 || (uint8_t)((a2->f0x104_8 & 1) == 0) == *(uint8_t *)a1)) {
        sub_14053cd50(a2, v1);
    }
    v3 = v1->f0x34_32;
    if (v3 == 400 || v3 == 1600) {
        sub_14053c720(a2);
        sub_14053c8f0(a2);
        return __tailcall(((void (*)(FD_ANYARGS))sub_14053cb30)(a2, v1, __noarg, __noarg));
    }
    sub_1452f5790(a2);
    return __tailcall(sub_1452f5780(a2));
}

void sub_1452f5780(struct s_1452f5780_0 *a1)
{
    a1->f0xc5_8 = a1->f0xc5_8 & 0xfc;
    return;
}

void sub_1452f5790(struct s_1452f5790_0 *a1)
{
    a1->f0xe8_32 = 0;
    return;
}

void *sub_1452f57a0(uint64_t a1)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 != -1) {
        v1 = (uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4;
        v2 = *(uint32_u *)(*(uint64_u *)(g_14ab83e08 + v1) + ((uint64_t)(uint32_t)a1 << 2));
        if (v2 != -1) {
            return (void *)((uint64_t)v2 * 304 + *(uint64_u *)(g_14ab83de8 + v1));
        }
    }
    return NULL;
}

void *sub_1452f5830(uint32_t a1)
{
    uint8_t local_c[4];

    sub_14053c770(local_c, a1);
    return (void *)sub_14053c780(*(uint64_u *)&g_14abb6490, local_c);
}

void sub_1452f5860(void *a1, struct s_1452f5860_1 *a2, struct s_1452f5860_2 *a3)
{
    struct s_1452f5860_32 *v1;
    void *v2;
    uint128_t v3, v5, v6, v7, v17, v18, v19, v20, v21;
    uint32_t v4, v9;
    float v8, v11, v12, v15;
    uint8_t v10;
    uint64_t v13, v14, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1452f5860_32 *)sub_144dd0bd0(a2->f0xf0_32);
    v2 = (void *)v1 + 112;
    local_98 = *(uint128_t *)v2;
    sub_144dc3790(&local_98, &local_68);
    sub_144f2b0e0(&local_78);
    v3 = local_68;
    v4 = a3->f0x34_32;
    v5 = v_fsub32x4(local_78, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (__builtin_expect(!!(400.0f >= v8), 0)) {
        v9 = 400;
    } else if (1600.0f >= v8) {
        v9 = 1600;
    } else {
        if (!(3600.0f >= v8)) {
            a3->f0x34_32 = 3601;
            a3->f0x2c_8 = 0;
            return;
        }
        v9 = 3600;
    }
    a3->f0x34_32 = v9;
    if (__builtin_expect(!!((a2->f0xc1_8 & 4) != 0), 0)) {
        v10 = (uint8_t)sub_142788440(v1->f0x9c_32) ^ 1;
        sub_14053c8a0(a3, v10);
        a2->f0xc0_32 = (a2->f0xc0_32 & 0xffffbfff) | ((uint32_t)(a3->f0x60_32 != 0) << 14);
    } else {
        sub_14053c990(a2);
        if (__builtin_expect(!!((a2->f0xc5_8 & 1) == 0), 0)) {
            v11 = as_f32((uint32_t)as_u128(atan2f(v1->f0x44_32, v1->f0x54_32)));
            v12 = a2->f0x100_f32;
            if (v11 == v12) {
                local_a8 = *(uint128_t *)v2;
                sub_144dc3790(&local_a8, &local_88);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 160), local_88)) & 7) == 0) {
                    if ((uint8_t)sub_14053cf10(a2) == 0 || v4 != 3600 || a3->f0x34_32 != 1600) {
                        v13 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        goto L_b12;
                    }
                }
            }
        }
        v13 = 0;
    L_b12:
        sub_14053c8a0(a3, v13);
    }
    v14 = *(uint64_u *)&g_14a94d9f0;
    if (v14 != 0) {
        v15 = a3->f0xfc_f32 + 0.2f + f32_max_x86(a3->f0xf4_f32, a3->f0xf0_f32);
        v16 = sub_144e3bfa0(v14);
        v17 = (uint32_t)v3;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v20 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v21 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((v_fcmp_ugt32x4(v21, v_fmuladd32x4(v18, *(uint128_u *)(v16 + 1536), v_fmuladd32x4(v19, *(uint128_u *)(v16 + 1552), v_fmuladd32x4(v20, *(uint128_t *)(v16 + 1568), *(uint128_u *)(v16 + 1584))))) | v_fcmp_ugt32x4(v21, v_fmuladd32x4(v18, *(uint128_u *)(v16 + 1472), v_fmuladd32x4(v19, *(uint128_u *)(v16 + 1488), v_fmuladd32x4(v20, *(uint128_t *)(v16 + 1504), *(uint128_u *)(v16 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            a3->f0x2c_8 = 0;
            return;
        }
    }
    if ((uint8_t)((a2->f0x104_8 & 1) == 0) == *(uint8_t *)a1) {
        sub_14053ca60(a2);
    }
    if (a2->f0xc8_32 != 0) {
        a3->f0x2c_8 = 0;
        return;
    }
    a3->f0x2c_8 = 1;
    return;
}
