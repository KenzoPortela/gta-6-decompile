#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14127cf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

uint64_t class_14662f540::vf2()
{
    sub_14127d3a0(this);
    return sub_14127cfb0(this);
}

uint64_t sub_14127cfb0(struct class_14662f540 *a1)
{
    struct s_14127cfb0_32 *v1, *v5;
    struct s_14127cfb0_34 *v2;
    struct s_14127cfb0_35 *v3;
    uint64_t v4, v31;
    struct s_14127cfb0_36 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v32, v33, v34;
    float v29, v36;
    uint32_t v30, v35;
    uint8_t local_438[890];
    uint8_t local_be[29];

    v1 = (struct s_14127cfb0_32 *)a1->f0x40_64;
    v2 = ((struct s_14127cfb0_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v3 = (struct s_14127cfb0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x975ac445);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_144e66270(v2->f0x14_32);
    if ((uint32_t)v4 == 0xe38fcf16) {
        return v4;
    }
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_14127cfb0_32 *)a1->f0x40_64;
    if ((v5->f0x680_8 & 8) == 0) {
        return v4;
    }
    v6 = (struct s_14127cfb0_36 *)sub_140007d70(v5);
    v7 = *(uint128_t *)(((char *)((void *)v6)) + 64);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v6)) + 96), 0);
    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v14, v12);
    v16 = v6->f0x48_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v15);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
    v20 = rcpps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
    v26 = v_select32x4(v_fcmp_oeq32x4(v12, v14), v_select32x4(v_fcmp_olt32x4(0, v17), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v17, 0), 0xc0490fdb, 0x40490fdb)), v25));
    if (v3->f0x38cc_f32 > 0.0f) {
        a1->f0x70_32 = v26;
        return (uint64_t)v6;
    }
    v27 = v_shuffle32x4(v26, (uint128_t)a1->f0x70_32, 0, 4, 2, 3);
    v28 = v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v27, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    if (!f32_lessgreater(as_f32((uint32_t)v28), v29) && !f32_unordered(as_f32((uint32_t)v28), v29)) {
        a1->f0x70_32 = v26;
        return (uint64_t)v6;
    }
    v30 = *(uint32_u *)&g_14abbef40;
    v6 = (struct s_14127cfb0_36 *)sub_140d268f0(((void *)(a1->f0x40_64)));
    if (v30 - (uint32_t)(uint64_t)v6 < 201) {
        a1->f0x70_32 = v26;
        return (uint64_t)v6;
    }
    v6 = (struct s_14127cfb0_36 *)a1->f0x40_64;
    v31 = *(uint64_u *)(((char *)((void *)v6)) + 372);
    v32 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)((void *)v6)) + 368), v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 25.0f) {
        v35 = *(uint32_u *)&g_14abbef40;
        if (*(uint32_u *)&g_149e2fd7c + 250 >= v35) {
            v6 = (struct s_14127cfb0_36 *)(uint64_t)v35;
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_438)));
            *(uint8_t *)&local_be[28] = *(uint8_t *)&local_be[28] | 0x80;
            *(uint8_t *)&local_be[22] = 0;
            v36 = as_f32((uint32_t)v26) - a1->f0x70_f32;
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0xc90eacc2, f32_max_x86(as_f32((uint32_t)(insert128(v26, as_u32(v36), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v36) * *(float_u *)&g_14abbef54, 1);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v2->f0x14_64, 0, local_438, 1);
            sub_144de1380(local_be);
            v6 = (struct s_14127cfb0_36 *)(uint64_t)*(uint32_u *)&g_14abbef40;
        }
        *(uint32_u *)&g_149e2fd7c = (uint32_t)(uint64_t)v6;
    }
    a1->f0x70_32 = v26;
    return (uint64_t)v6;
}

void sub_14127d3a0(struct class_14662f540 *a1)
{
    struct s_14127d3a0_32 *v1;
    uint8_t v2, v17;
    struct s_14127d3a0_34 *v3;
    uint128_t v4, v5, v6, v18, v22, v23, v24;
    struct s_14127d3a0_36 *v7;
    float v8, v9, v10, v21, v25, v26;
    uint32_t v11, v13, v20, v30;
    struct s_1454ba180_0 *v12;
    struct s_14127d3a0_39 *v14;
    uint64_t v15, v16, v19;
    void *v27, *v28, *v29;
    struct s_14127d3a0_35 *v31;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[890];
    uint8_t local_8e[30];

    v1 = (struct s_14127d3a0_32 *)a1->f0x40_64;
    v2 = v1->f0x120_8;
    if ((v2 & 1) == 0) {
        sub_14549ce10(a1->f0x68_64, 0x7585d45d); return;
    }
    v3 = ((struct s_1408bffc0_41 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if ((uint8_t)sub_1453f62a0(v2) != 0) {
        sub_14549ce10(a1->f0x68_64, 0x7585d45d); return;
    }
    if (v1->f0x33c_32 == 1) {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(sub_140007d70(v1) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v6) > -1.0f) {
            if (1.0f > as_f32((uint32_t)v6)) {
                acosf(v6);
            }
        }
        v7 = (struct s_14127d3a0_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x99896358);
        if (v7 == NULL) {
            v8 = 0.0f;
            v9 = 1.0f;
        } else {
            v10 = v7->f0xf84_f32;
            v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
            v9 = v7->f0x142c_f32;
        }
        v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v12 = (struct s_1454ba180_0 *)sub_14515d910(v11);
        v13 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v14 = (struct s_14127d3a0_39 *)sub_144dd1230(v13);
        v15 = sub_140e8b8c0(v1);
        v16 = sub_1454ba180(v12);
        if (v14 == NULL) {
            v17 = 0;
        } else {
            v17 = v14->f0x10_8;
        }
        if (((uint8_t)v15 | (uint8_t)v16) != 0) {
            sub_14549ce10(a1->f0x68_64, 0x7585d45d);
            goto L_b6;
        }
        if ((v17 & 1) != 0) {
            sub_14549ce10(a1->f0x68_64, 0x7585d45d);
            goto L_b6;
        }
        if ((uint32_t)sub_140ed2e20(v1) < 2) {
            sub_14549ce10(a1->f0x68_64, 0x7585d45d);
            goto L_b6;
        }
        if (!(*(float_u *)(a1->f0x40_64 + 1496) > 0.1f)) {
            sub_14549ce10(a1->f0x68_64, 0x7585d45d);
            goto L_b6;
        }
        if (!(*(float_u *)(g_149e2fd80 + ((uint64_t)*(uint8_t *)&g_149e2fd8c << 2)) > v8) && !(v9 > *(float_u *)(g_149e2fd90 + ((uint64_t)*(uint8_t *)&g_149e2fd9c << 2)))) {
            sub_14549ce10(a1->f0x68_64, 0x7585d45d);
            goto L_b6;
        }
    }
    if (v3 == NULL) {
        sub_14549ce10(a1->f0x68_64, 0x7585d45d);
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
        *(uint8_t *)&local_8e[22] = 0;
        *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 0x80;
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x12035111,   &v18);
        *(uint32_u *)&local_8e[18] = v18;
        *(uint8_t *)&local_8e[29] = *(uint8_t *)&local_8e[29] | 4;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 104)), local_408, 1);
        sub_144de1380(local_8e);
    }
L_b6:
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104))) == 0) {
        return;
    }
    local_428 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_428, local_418);
    v19 = ((uint64_t)(sub_145045040(local_418)));
    v20 = *(uint32_u *)&g_14aa31a7c;
    if (v19 == 0) {
        v21 = 100000000.0f;
    } else {
        v22 = *(uint128_t *)(v19 + 656);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25));
    }
    sub_145350910(((struct s_14007b770_0 *)(&g_149e2fd60)), f32_min_x86(*(float_u *)(a1->f0x40_64 + 1496), v21), v20);
    v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    VCALL(v27, 3)(v27, 0xc5d4e354);
    v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    v29 = *(ptr_u *)v28;
    VTCALL(v29, 3)(v28, 0xd6bb74f6, v29);
    if (*(uint8_t *)&g_149e581a0 != 1) {
        v30 = 0x4e20;
    } else {
        v30 = f32_to_i64_trunc(f32_min_x86(20000.0f, f32_fma(*(float_u *)&g_146d322b8, 19000.0f, 1000.0f)));
    }
    v31 = (struct s_14127d3a0_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    sub_145020b00(((void *)(v31->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), v30);
    return;
}
