#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1dd0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/camera/camera_14203a800.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/scene/scene_143091d30.h"
#include "americas/src/sub_story/game/animation/animation_143095610.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/task/ai_1430a3fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a8980.h"
#include "americas/src/sub_story/game/task/ai_14361b200.h"
#include "americas/src/sub_story/game/camera/camera_1438cec70.h"
#include "americas/src/sub_story/game/peds/peds_143c8d7e0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"

int8_t sub_143623990(uint32_t a1)
{
    struct s_143623990_32 *v1;
    struct s_143623990_33 *v2;
    struct s_143623990_34 *v3;
    struct s_143623990_35 *v4;
    struct s_143623990_36 *v5;

    v1 = (struct s_143623990_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143623990_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143623990_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143623990_35 *)sub_145069ef0(v3->f0x18_64);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0xd8_8 == 1) {
        v5 = (struct s_143623990_36 *)v4->f0xb0_64;
        if (v5 != NULL && v5->f0x81_8 == 1) {
            if (v4->f0xd7_8 != 1) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143623a00(struct s_143623a00_0 *a1, struct s_143623ac0_1 *a2, struct s_143623ac0_2 *a3, struct s_143623a00_3 *a4)
{
    uint64_t v1;
    uint128_t v2;

    if ((a1->f0x168_8 & 0x10) == 0) {
        sub_143623ac0(a1, a2, a3, a4->f0x8_32); return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        sub_143623ac0(a1, a2, a3, a4->f0x8_32); return;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v1), 0x6f2fa08) != 0) {
        sub_143623ac0(a1, a2, a3, a4->f0x8_32); return;
    }
    if (a1->f0x13fc_8 != 0) {
        v2 = a1->f0x1378_32;
    } else {
        v2 = 0x40490fdb;
    }
    if (0.5235988f >= f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2))) {
        return;
    }
    sub_143623ac0(a1, a2, a3, a4->f0x8_32); return;
}

int8_t sub_143623ac0(struct s_143623ac0_0 *a1, struct s_143623ac0_1 *a2, struct s_143623ac0_2 *a3, float a4)
{
    float v1, v5, v7, v9, v11, v13, v15, v18, v20, v21, v40, v41, v43;
    struct s_143623ac0_32 *v2;
    uint32_t v3, v6;
    uint128_t v4, v8, v10, v14, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v42, v44;
    uint8_t v12;
    uint8_t local_a8[12];
    uint128_t local_98;

    if (a3->f0x148_8 != 0) {
        return 1;
    }
    v1 = a1->f0x1378_f32;
    v2 = (struct s_143623ac0_32 *)sub_144ecfea0(a1);
    local_98 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v3, 1,   &v4);
    v5 = a4 - as_f32((uint32_t)v4);
    v6 = a3->f0x2d8_32;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v5, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    if (__builtin_expect(!!(v6 == 3), 1)) {
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)));
    } else if (v6 == 2) {
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32), v10));
    } else if (v6 == 1) {
        v11 = as_f32((uint32_t)v10) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    } else {
        v11 = as_f32((uint32_t)v10);
    }
    if (!(0.34906584f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v12 = __clobbered_rax;
    } else {
        v12 = 1;
        if (0.34906584f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
            return v12;
        }
    }
    if (v6 == 0 || v6 == a2->f0x868_32) {
        if (v6 == 0) {
            sub_1430a8980(a2, local_a8);
            if (!(0.38397244f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))) {
                v12 = __clobbered_rax;
            } else {
                v13 = *(float_u *)&local_a8[8];
                v12 = 1;
                if (0.38397244f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                    return v12;
                }
            }
        }
        if (!(0.0f > v1)) {
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32));
        } else {
            v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32), v10);
        }
        v15 = as_f32((uint32_t)v14) - v1;
        v16 = insert128(v14, as_u32(v15), 0, 32);
        v17 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > v15)), (uint8_t)(0.0f > v1), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v16, (uint128_t)as_u32(v1), 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        if (f32_lessgreater(as_f32((uint32_t)v17), v18) || f32_unordered(as_f32((uint32_t)v17), v18)) {
            v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v1 * 0.5f;
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f), insert128(0x3f000000, as_u32(f32_fma(-v1, 0.5f, -0.0f)), 0, 32), (uint128_t)as_u32(v20)));
            v22 = insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v15)), 0, 32);
        } else {
            v23 = v_shuffle32x4(v14, (uint128_t)as_u32(v1 * 1.4f), 0, 4, 2, 3);
            v22 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
            v21 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        }
        v12 = v21 >= as_f32((uint32_t)v22);
    } else {
        v24 = *(uint128_t *)((void *)a3 + 48);
        v25 = v_fmul32x4(v24, v24);
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
        v28 = rsqrtps(v27);
        v29 = (uint64_t)v24;
        v30 = v_fmul32x4(v_shuffle64x2(v29, v29, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v31 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), 0x3f800000)));
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fmul32x4(v32, v32);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36));
        v40 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v31, v31, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v4);
        v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v42 = fmodf(v41 + v40, 6.2831855f);
        v43 = as_f32((uint32_t)v42) - v41;
        v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
        v12 = 0.38397244f > f32_max_x86(as_f32((uint32_t)(v44 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v44));
    }
    return v12;
}

void sub_143623f80(struct s_143623f80_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_143623f80_32 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_143623f80_32 *)sub_145069eb0(v1);
    if (v2 != NULL && v2->f0xd7_8 == 0) {
        sub_14361b200(v2);
        a3 = __clobbered_r8;
    }
    sub_140bf8e50(a1, 0, (a3 & 0xffffffffffffff00) | 1, a2); return;
}

int8_t sub_143623fe0(uint32_t a1)
{
    struct s_143623fe0_32 *v1;

    v1 = (struct s_143623fe0_32 *)sub_144eda820(a1);
    if (v1 != NULL) {
        if ((v1->f0x36a_8 & 9) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143624010(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v6, v9;
    uint32_t v2, v8, v11, v12;
    struct s_143624010_32 *v3;
    uint32_t v4, v7;
    void *v5, *v13;
    struct s_143624010_33 *v10;

    v1 = sub_143623fe0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_143624010_32 *)sub_144da10f0(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1a4_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (void *)v3 + 424;
    v6 = v4;
    for (;;) {
        v7 = *(uint32_u *)(v5 + 4);
        if (((uint32_t)v7 & 0x7fffffff) == 0x6f175677) break;
        if (v6 == 1) {
            return 0;
        }
        v5 = v5 + 16;
        v6 = v6 - 1;
    }
    if (v7 < 0) {
        return 0;
    }
    v8 = *(uint32_u *)(v5 + 8);
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
        v12 = v10->f0x30_32;
        if ((v11 & v12) == v12) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL && *(uint8_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48) == 3) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_1436240f0(uint32_t a1)
{
    struct s_1436240f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436240f0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = sub_144eada70(v1->f0x14_32, v1->f0x40_8, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143624120(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = sub_1402648b0(sub_144e6e9f0(v1), 0x20cd766);
        if ((int32_t)v2 > 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143624160(uint32_t a1)
{
    struct s_143624160_32 *v1;

    v1 = (struct s_143624160_32 *)sub_144dd7540(a1);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if (v1->f0x898_64 != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_143624190(struct s_144eade40_0 *a1, struct s_143624190_1 *a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144eade40(a1);
    v2 = v1 != sub_144eade40(a2->f0x38_64);
    return v2;
}

int32_t sub_1436241c0(uint32_t a1)
{
    struct s_1436241c0_32 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint32_t v7;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452dd5f0(a1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1436241c0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) == 0) {
        return 0;
    }
    v3 = sub_144ef6280(a1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 115) & 4) != 0 || (*(uint8_t *)(v3 + 255) & 4) != 0) {
            return 1;
        }
        v4 = 1;
    }
    v5 = sub_140551f80(v2, v1->f0x3f0_64);
    v6 = sub_140551fa0((uint32_t)v5);
    v7 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        v8 = sub_1458f1a00(v1);
        if ((uint8_t)sub_140551fa0((uint32_t)v8) == 0) {
            if ((uint8_t)sub_140551960(v1) == 0) {
                return sub_1409cc8a0(v1, 0);
            }
        }
    }
    return v7;
}

int32_t sub_1436242a0(struct s_1436242a0_0 *a1, float a2)
{
    uint32_t v1, v6, v8;
    struct s_1436242a0_33 *v2;
    uint64_t v3, v5, v9, v10, v11, v12;
    struct s_140066b50_0 *v4;
    uint128_t v7;
    uint8_t local_379;
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_350;
    uint8_t local_339[89];
    uint8_t local_2d1[89];
    uint8_t local_278[32];
    uint8_t local_258[72];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1436242a0_33 *)sub_144eda820(v1);
    if (v2 == NULL || (v2->f0x36a_8 & 0x20) == 0) {
        return 0;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    if ((uint8_t)sub_140066b50(v4, 0x92b621ae) == 0) {
        return 0;
    }
    v5 = sub_140066b50(v4, 0x163df0b6);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    if ((uint8_t)sub_140066b50(v4, 0x2368ecf6) != 0) {
        return v6;
    }
    local_379 = 0;
    v7 = *(uint128_t *)((void *)a1 + 112);
    local_368 = v7;
    sub_144dc3790(&local_368, local_278);
    v8 = *(uint32_u *)&local_278[8];
    local_378 = v7;
    sub_144dc3790(&local_378, local_258);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(float_u *)&local_258[16] = a2;
    *(uint32_u *)&local_258[20] = !(0.0f >= a2);
    *(uint8_t *)&local_258[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab774cc;
    *(uint32_u *)&local_258[56] = 109;
    *(uint128_u *)&local_258[40] = 0;
    *(uint128_u *)&local_258[28] = 0;
    *(uint32_u *)&local_258[48] = 2;
    *(uint32_u *)&local_258[60] = 2;
    local_350 = (uint64_t)&g_1466dea50;
    v10 = (uint64_t)local_339 & 0xfffffffffffffff0;
    *(uint64_u *)&local_258[64] = v9;
    if (v10 != 0) {
        *(ptr_u *)v10 = &local_379;
        *(uint32_u *)(v10 + 8) = v8;
    }
    *(ptr_u *)&local_339[65] = (void *)sub_1436244f0;
    *(ptr_u *)&local_339[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_339[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2d1[65] = 0;
    *(uint64_u *)&local_2d1[81] = 0;
    sub_145024b40(local_278, &local_350);
    local_350 = (uint64_t)&g_1466dea50;
    v6 = ((uint64_t)local_258 & 0xffffffffffffff00) | local_379;
    v11 = *(uint64_u *)&local_2d1[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_2d1 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_339[81];
    if (v12 == 0) {
        return v6;
    }
    ((fn_t)v12)(v10);
    return v6;
}

int8_t sub_1436244f0(struct s_1436244f0_0 *a1, struct s_1436244f0_1 *a2)
{
    struct s_1436244f0_32 *v1;
    float v2;
    uint16_t v3;
    void *v4, *v8;
    uint64_t v5, v6;
    uint32_t v7;

    v1 = (struct s_1436244f0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 161);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_f32;
    if (!(v2 >= a2->f0x98_f32) || !(a2->f0xa8_f32 >= v2)) {
        return 0;
    }
    v3 = v1->f0x20_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x18_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v4 + v6);
        if (v7 == 0x2368ecf6 || v7 == 0x163df0b6) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return 0;
        }
    }
    v8 = (void *)a1->f0x0_64;
    *(uint8_t *)v8 = 1;
    return 1;
}

int32_t sub_143624580(uint32_t a1)
{
    struct s_143624580_32 *v1;
    struct s_143624580_33 *v2;

    v1 = (struct s_143624580_32 *)sub_145238d70(a1);
    if (v1 != NULL && v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff) {
        if ((v1->f0x77_8 & 8) != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_143624580_33 *)sub_144e63d10(a1);
    if (v2 != NULL && (v2->f0x236_8 & 2) != 0) {
        if (sub_144ecd460(v2->f0x8_64) != 0) {
            if (*(uint8_t *)(sub_144ecd460(v2->f0x8_64) + 48) == 4) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_1436245f0(struct s_14105cf60_0 *a1)
{
    bool v1;
    uint8_t local_8[8];

    v1 = (uint32_t)sub_14105cf50(a1, local_8, 1) != 0;
    return v1;
}

int32_t sub_143624610(uint32_t a1, struct s_140e69830_1 *a2)
{
    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    return sub_140e69830(a1, a2);
}

int32_t sub_143624640(uint32_t a1)
{
    struct s_143624640_32 *v1;
    struct s_1430a15e0_0 *v2;

    v1 = (struct s_143624640_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a15e0_0 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            return sub_1430a3ee0(v2);
        }
    }
    return 0;
}

uint64_t sub_143624670(uint32_t a1)
{
    struct s_143624670_32 *v1;
    struct s_1430a3fa0_0 *v2;

    v1 = (struct s_143624670_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a3fa0_0 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            return sub_1430a3fa0(v2);
        }
    }
    return 0;
}

int8_t sub_1436246a0(void *a1)
{
    uint32_t v1, v35;
    uint8_t v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v4, *v7;
    uint64_t v5, v6;
    bool v36;
    uint128_t local_c8;
    uint128_t local_b8;

    local_b8 = *(uint128_t *)a1;
    sub_144dc3790(&local_b8, &local_c8);
    v1 = *(uint32_u *)&g_1492deb8c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = local_c8;
        v5 = (uint64_t)v1 * 48 - 48;
        v4 = *(ptr_u *)&g_1492deb90;
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            v8 = v_shuffle32x4(0, *(uint128_u *)(v7 + 16), 4, 5, 6, 3);
            v9 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v8);
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v16 = v10 & u128(0x100000001, 0x100000001);
            v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
            v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
            v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_shuffle32x4(v20, v19, 2, 6, 3, 7);
            v23 = (uint32_t)v19;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (uint32_t)v20;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_fmul32x4(v22, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
            v28 = v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v29 = v_fsub32x4(v3, *(uint128_u *)v7);
            v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v29, v22), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v28, v26, v_fmul32x4(v27, v24)), v29), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v28, v_fmul32x4(v27, v26)), v29), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v35 = movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(v7 + 32)));
            v36 = (~(uint8_t)v35 & 7) == 0;
            v2 = v36;
            if (v36) {
                return v2;
            }
            if (v5 != v6) {
                v6 = v6 + 48;
            } else {
                break;
            }
        }
    }
    return v2;
}

int32_t sub_143624960(uint32_t a1)
{
    struct s_143624960_32 *v1;
    struct s_1430a3f20_0 *v2;

    v1 = (struct s_143624960_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a3f20_0 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            return sub_1430a3f20(v2);
        }
    }
    return 0;
}

int32_t sub_143624990(struct s_143624990_0 *a1, struct s_143624990_1 *a2)
{
    struct s_14047fab0_0 *v1;
    uint32_t v2;
    struct s_14047fab0_0 *v3;

    v1 = (struct s_14047fab0_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14047fab0(v1, 1) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_141aa1cf0(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143624640(v2) != 0) {
        if ((uint8_t)sub_143624670(a1->f0x9c_32) == 0) {
            v3 = (struct s_14047fab0_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v3 != NULL) {
                return sub_14047fab0(v3, 1);
            }
        }
    }
    return 0;
}

int8_t sub_143624a20(uint32_t a1, void *a2)
{
    struct s_143624a20_32 *v1;
    struct s_1430a3fe0_0 *v2;

    v1 = (struct s_143624a20_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1430a3fe0_0 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            *(uint32_u *)a2 = (uint32_t)sub_1430a3fe0(v2);
            return 1;
        }
    }
    return 0;
}

int32_t sub_143624a60(uint32_t a1)
{
    struct s_143624a60_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14188dc00(v1->f0x9c_32, a1);
}

int32_t sub_143624a80(uint32_t a1)
{
    struct s_143624a80_32 *v1;
    struct s_143624a80_33 *v2;

    v1 = (struct s_143624a80_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_143624a80_33 *)v1->f0x10c0_64;
        if (v2 != NULL && v2->f0x181_8 == 1) {
            return sub_1428377c0((void *)v2 + 32);
        }
    }
    return 0;
}

int8_t sub_143624ac0(uint32_t a1, void *a2)
{
    struct s_143624ac0_32 *v1;
    struct s_143624ac0_33 *v2;

    v1 = (struct s_143624ac0_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_143624ac0_33 *)v1->f0x10c0_64;
    if (v2 != NULL) {
        if (v2->f0x2c_8 == 1 && v2->f0x20_64 == (uint64_t)a2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143624b00(uint32_t a1, struct s_143624b00_1 *a2)
{
    struct s_143624b00_32 *v1;
    struct s_143624b00_33 *v2;
    struct s_143624b00_35 *v3;
    uint64_t v4, v5;

    v1 = (struct s_143624b00_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143624b00_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x2c_8 != 1 || v2->f0x20_64 != (uint64_t)a2) {
        return 0;
    }
    if (*(uint32_u *)(sub_140f1b110((void *)v2 + 1616) + 4) == 2) {
        v3 = (struct s_143624b00_35 *)sub_144da10f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144f3ea40(v3->f0x650_64, 222);
            if (v4 != 0) {
                v5 = sub_140f1b0f0(v4 + 576);
                if ((uint32_t)v5 == 2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_143624b90(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_143624b90_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3;
    struct s_143624b90_33 *v4;

    v1 = (struct s_143624b90_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    if (a2 != 0) {
        v3 = sub_144f3ea40(v2, 1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            return rsi;
        }
        if (sub_144f3ea40(v2, 233) != 0) {
            return rsi;
        }
    }
    v4 = (struct s_143624b90_33 *)sub_144f3ea40(v2, 221);
    if (v4 != NULL) {
        if (v4->f0xa2f_8 != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int32_t sub_143624c00(uint32_t a1, uint8_t a2)
{
    struct s_143624c00_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a2 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1) != 0) {
        return 0;
    }
    v1 = (struct s_143624c00_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = sub_144f3ea40(v2, 1);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 != 0) {
        return v4;
    }
    if (sub_144f3ea40(v2, 233) != 0) {
        return v4;
    }
    if (sub_144f3ea40(v2, 114) != 0) {
        return v4;
    }
    if (sub_144f3ea40(v2, 264) != 0) {
        return v4;
    }
    if (sub_144f3ea40(v2, 218) != 0) {
        return v4;
    }
    if (sub_144f3ea40(v2, 214) == 0) {
        v4 = 0;
    }
    return v4;
}

int8_t sub_143624cb0(struct s_143624cb0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7;
    void *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1492deb74;
    v3 = sub_1404c2d80(v1, 25);
    v4 = sub_144dc06c0((uint32_t)v3);
    if ((uint32_t)v4 >= v2) {
        v5 = (void *)sub_144f3aef0(a1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = sub_143c8d7e0(v5);
        v4 = sub_144dc06c0((uint32_t)v6);
        if ((uint32_t)v4 >= v2) {
            v7 = sub_1450e52e0(v5 + 16, 144);
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 144);
            if ((uint32_t)v4 >= v2) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_143624d40(uint32_t a1)
{
    struct s_143624d40_32 *v1;
    struct s_143624d40_33 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_143624d40_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143624d40_33 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            v3 = v2->f0x2c_32;
            if (v3 >= 0) {
                v4 = sub_1407caee0(v2->f0x28_32, (uint32_t)v3);
                return (uint8_t)v4 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_143624d80(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_143624d80_32 *v3;
    void *v4;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v1 = sub_140f1b610(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140f1b5d0(a1) != 0) {
        return v2;
    }
    v3 = (struct s_143624d80_32 *)sub_144da6540(a1);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10c0_64;
        if (v4 != NULL && (*(uint8_t *)(v4 + 44) | *(uint8_t *)(v4 + 385)) == 1 && *(uint8_t *)(v4 + 1720) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_143624df0(uint32_t a1)
{
    struct s_143624df0_32 *v1;
    uint8_t v2, v5;
    struct s_143624df0_33 *v3, *v4;

    v1 = (struct s_143624df0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143624df0_33 *)sub_144f3ea40(v1->f0x650_64, 16);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_143624df0_33 *)sub_1438cec70(v3->f0x334_32, v3->f0x338_32);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int8_t sub_143624e40(uint32_t a1)
{
    struct s_143624e40_32 *v1;
    struct s_143624e40_33 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_143624e40_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143624e40_33 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            v3 = v2->f0x24_32;
            if (v3 >= 0) {
                v4 = sub_1407caee0(v2->f0x20_32, (uint32_t)v3);
                return (uint8_t)v4 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_143624e80(uint32_t a1, void *a2, void *a3)
{
    struct s_143624e80_32 *v1;
    uint8_t v2, v4;
    struct s_143624e80_33 *v3;

    v1 = (struct s_143624e80_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143624e80_33 *)sub_144f3ea40(v1->f0x650_64, 16);
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else if (v3->f0x340_8 != 1) {
            v4 = 0;
        } else {
            *(uint32_u *)a2 = v3->f0x344_32;
            *(uint32_u *)a3 = v3->f0x348_32;
            v4 = 1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

int8_t sub_143624ef0(struct s_143624ef0_0 *a1, struct s_143624f50_1 *a2, struct class_1464ebaa8 *a3)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_143624f50(a1, a2, a3) == 0) {
        v1 = sub_143625360(a1->f0x38_64, a1->f0x9c_32, a2, a3);
        if ((uint8_t)v1 == 0) {
            v2 = 1;
            if (a3 == NULL) {
                return v2;
            }
            a3->f0x8_64 = 0x4be8c61e13ba2307;
            return v2;
        }
    }
    return 0;
}

int8_t sub_143624f50(struct s_143624f50_0 *a1, struct s_143624f50_1 *a2, struct class_1464ebaa8 *a3)
{
    uint64_t v1, v10, v11, v14, v15, v19;
    uint32_t v2, v3, v4, v5, v6, v8, v9;
    uint128_t v7;
    bool v12, v13;
    uint8_t v16, v17, v18, v20;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_143624010(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = 0x80357332;
    L_b44:
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_143624010(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = 0x80357332;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_14522d010(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 0xf505aa8d;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_14522d010(a2);
    if ((uint8_t)v1 != 0) {
        v2 = 0xf505aa8d;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v3 = a1->f0x9c_32;
    v1 = sub_1412c6ec0(v3, 0);
    if ((uint8_t)v1 != 0) {
        v2 = 0x59070716;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v4 = a2->f0x9c_32;
    v1 = sub_1412c6ec0(v4, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 0x59070716;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1436240f0(v3);
    if ((uint8_t)v1 == 0) {
        v2 = 0x97e44fd7;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1436240f0(v4);
    if ((uint8_t)v1 == 0) {
        v2 = 0x97e44fd7;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_143624120(v3);
    if ((uint8_t)v1 != 0) {
        v2 = 0x1d430d79;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_143624120(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = 0x1d430d79;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v5 = a1->f0x9c_32;
    v1 = sub_143624160(v5);
    if ((uint8_t)v1 != 0) {
        v2 = 0x2561a1fa;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v6 = a2->f0x9c_32;
    v1 = sub_143624160(v6);
    if ((uint8_t)v1 != 0) {
        v2 = 0x2561a1fa;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_143624b90(v5, 1);
    if ((uint8_t)v1 != 0) {
        v2 = 0xe7cd728;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_143624b90(v6, 0);
    if ((uint8_t)v1 != 0) {
        v2 = 0xe7cd728;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_141734430(v5);
    if ((uint8_t)v1 != 0) {
        v2 = 0xcc34bcae;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_141734430(v6);
    if ((uint8_t)v1 != 0) {
        v2 = 0xcc34bcae;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1436241c0(v5);
    if ((uint8_t)v1 != 0) {
        v2 = 0xbb297179;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1436241c0(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v2 = 0xbb297179;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    if ((a1->f0xb1_8 & 4) != 0 || (a2->f0xb1_8 & 4) != 0) {
        v2 = 0xfb32eb7c;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_141235c50(a1, a2, 1, __noarg);
    if ((uint8_t)v1 == 0) {
        v2 = 0xd2fc603a;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1453cdb00(a1);
    if (v1 != 0) {
        v2 = 0x2aa12188;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1453cdb00(a2);
    if (v1 != 0) {
        v2 = 0x2aa12188;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v7 = *(uint32_u *)&g_1492deb7c;
    v1 = sub_1436242a0(a1, v7);
    if ((uint8_t)v1 != 0) {
        v2 = 0x253cd389;
        sub_143625410(v2, 0x8451f94f, a3);
        return 1;
    }
    v1 = sub_1436242a0(a2, v7);
    if ((uint8_t)v1 != 0) {
        v2 = 0x253cd389;
    } else {
        v8 = a1->f0x9c_32;
        v1 = sub_143623990(v8);
        if ((uint8_t)v1 != 0) {
            v2 = 0x3534e23c;
        } else {
            v9 = a2->f0x9c_32;
            v1 = sub_143623990(v9);
            if ((uint8_t)v1 != 0) {
                v2 = 0x3534e23c;
            } else {
                v1 = sub_143624df0(v8);
                if ((uint8_t)v1 != 0) {
                    v2 = 0xc30b6881;
                } else {
                    v1 = sub_143624df0(v9);
                    if ((uint8_t)v1 != 0) {
                        v2 = 0xc30b6881;
                    } else {
                        v1 = sub_143624580(v8);
                        if ((uint8_t)v1 != 0) {
                            v2 = 0x886e0ee6;
                        } else {
                            v1 = sub_143624580(a2->f0x9c_32);
                            if ((uint8_t)v1 != 0) {
                                v2 = 0x886e0ee6;
                            } else {
                                v10 = sub_144e238f0(a1->f0x9c_32);
                                v11 = sub_144e238f0(a2->f0x9c_32);
                                v12 = (uint8_t)v10 == 0;
                                if (!v12) {
                                    v1 = sub_143624cb0(a1);
                                    if ((uint8_t)v1 != 0) {
                                        v2 = 0x6f8e9713;
                                        goto L_b44;
                                    }
                                }
                                v13 = (uint8_t)v11 == 0;
                                if (!v13) {
                                    v1 = sub_143624cb0(a2);
                                    if ((uint8_t)v1 != 0) {
                                        v2 = 0x6f8e9713;
                                        goto L_b44;
                                    }
                                }
                                v1 = sub_1436245f0(a1);
                                if ((uint8_t)v1 != 0) {
                                    v2 = 0x5db96655;
                                } else {
                                    v1 = sub_1436245f0(a2);
                                    if ((uint8_t)v1 != 0) {
                                        v2 = 0x5db96655;
                                    } else {
                                        v14 = sub_14413d150(a1, 1, 1);
                                        v15 = sub_14413d150(a1, 0, 1);
                                        v16 = (uint8_t)v14 ^ 1;
                                        v17 = (uint8_t)v15 ^ 1;
                                        v18 = v16 | v17;
                                        if (v18 != 1) {
                                            v2 = 0x351f552c;
                                            v1 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v18;
                                        } else {
                                            local_79 = (uint8_t)sub_14413d150(a2, 1, 1);
                                            v19 = sub_14413d150(a2, 0, 1);
                                            v20 = (uint8_t)v19 ^ 1;
                                            v1 = (v19 & 0xffffffffffffff00) | v20;
                                            if ((v17 | v20) == 1 && ((v16 & v20) | (local_79 ^ 1)) != 0) {
                                                if (!v12) {
                                                    local_68 = *(uint128_t *)((void *)a1 + 112);
                                                    v1 = sub_1436246a0(&local_68);
                                                    if ((uint8_t)v1 != 0) {
                                                        v2 = 0x4830870a;
                                                        goto L_b44;
                                                    }
                                                }
                                                if (!v13) {
                                                    local_78 = *(uint128_t *)((void *)a2 + 112);
                                                    v1 = sub_1436246a0(&local_78);
                                                    if ((uint8_t)v1 != 0) {
                                                        v2 = 0x4830870a;
                                                        goto L_b44;
                                                    }
                                                }
                                                return 0;
                                            }
                                            v2 = 0x351f552c;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_143625410(v2, 0x8451f94f, a3);
    return 1;
}

int32_t sub_143625360(struct s_144eade40_0 *a1, uint32_t a2, struct s_143625360_2 *a3, struct class_1464ebaa8 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_143624c00(a2, 1) != 0), 0)) {
        sub_143625410(0x5419f0c0, 0xc24433e1, a4);
        return v1;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_143624c00(v2, 0) != 0) {
        sub_143625410(0x5419f0c0, 0xc24433e1, a4);
        return v1;
    }
    if ((uint8_t)sub_14203a800(a2) != 0) {
        v3 = 0x632fafa2;
        sub_143625410(v3, 0x770c4275, a4);
        return v1;
    }
    if ((uint8_t)sub_14203a800(v2) == 0) {
        if ((uint8_t)sub_143624190(a1, a3) == 0) {
            return 0;
        }
        v3 = 0xd719cd44;
        sub_143625410(v3, 0x770c4275, a4);
        return v1;
    }
    v3 = 0x632fafa2;
    sub_143625410(v3, 0x770c4275, a4);
    return v1;
}

void sub_143625410(uint32_t a1, uint32_t a2, struct class_1464ebaa8 *a3)
{
    if (a3 != NULL) {
        a3->f0x8_32 = a2;
        a3->f0xc_32 = a1;
    }
    return;
}
