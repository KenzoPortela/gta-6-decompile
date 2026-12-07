#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458093f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1458093f0(struct class_146416460 *a1, struct s_1458093f0_1 *a2)
{
    struct s_1458093f0_32 *v1;
    struct s_1458093f0_33 *v2;
    void *v3, *v5;
    uint32_t v4, v10, v12;
    v256_t v6;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v22, v30, v31;
    struct s_1458093f0_34 *v11;
    float v20, v21, v24, v29;
    struct s_1458093f0_35 *v23;
    uint64_t v25, v27, v28;
    struct s_1452df830_0 *v26;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    a1->f0x244_64 = 0x3f19999affffffff;
    v1 = (struct s_1458093f0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0xe45_8 & 4) != 0) {
        sub_14546c910(a1, 4); return;
    }
    v2 = (struct s_1458093f0_33 *)sub_141a2c9d0(a1);
    v3 = (void *)v2 + 64;
    local_128 = *(uint128_t *)v3;
    v4 = v2->f0x50_32;
    local_12c = v4;
    v5 = (void *)v2->f0x70_64;
    if (v5 != NULL) {
        v6 = *(v256_u *)(v5 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(v5 + 80);
        *(v256_u *)local_e8 = v6;
        v7 = *(uint128_t *)(v5 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        sub_1434f5400(&local_128, &local_12c, local_e8);
        v9 = local_12c;
    } else {
        v9 = v4;
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_1458093f0_34 *)sub_144ecfea0(sub_144d9f7c0(v10));
    v12 = v11->f0x10_32;
    local_118 = *(uint128_t *)v11;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v12, 1,   &v13);
    v14 = v_shuffle32x4(v9, v13, 0, 4, 2, 3);
    v15 = v_select32x4(v_fcmp_ole32x4(0, v14), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v16 = v_fadd32x4(v15, v14);
    v17 = fmodf(v16, 6.2831855f);
    v18 = v_fsub32x4(v_shuffle32x4(v17, as_u128(fmodf(v_shuffle32x4(v16, v16, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v15);
    v19 = v_select32x4(v_fcmp_ole32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v14, v_select32x4(v_fcmp_ole32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v18));
    v20 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = (struct s_1458093f0_35 *)sub_144dd79f0(v10);
    if (v23 == NULL) {
        v24 = 0.27f;
    } else {
        if ((uint32_t)sub_144dc06c0(v23->f0x1634_32) < 250) {
            v25 = 6;
            goto L_b14;
        }
        v26 = (struct s_1452df830_0 *)v23->f0x11e8_64;
        if (v26 == NULL) {
            v24 = 0.27f;
        } else if ((uint8_t)sub_1452df830(v26) != 0) {
            v24 = 0.9f;
        } else {
            v24 = 0.27f;
        }
    }
    v27 = sub_140281010(v10);
    v28 = sub_144dc0540(a2, 3000);
    if ((uint8_t)v27 != 0) {
        v24 = 1.4f;
    }
    v29 = as_f32((uint32_t)v22) - v21;
    v30 = insert128(v22, as_u32(v29), 0, 32);
    if ((uint8_t)v28 != 0) {
        v24 = 1.0f;
    }
    v25 = (uint32_t)!(as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v24) + 1;
L_b14:
    sub_14546c910(a1, v25);
    if (v2->f0x70_64 == 0) {
        if (a1->f0x1e0_16 >= 2048) {
            v31 = v2->f0x50_32;
            local_f8 = u128(0x3eb333333fa00000, 0x3eb333333eb33333);
            local_108 = v_fadd32x4(*(uint128_t *)v3, u128(0x80000000bf000000, 0x8000000080000000));
            ((void (*)(FD_ANYARGS))sub_140681290)(local_e8, &local_108, &local_f8, v31, 39, 0x1ffff);
            a1->f0x1e0_16 = *(uint16_u *)local_e8;
        }
    }
    return;
}
