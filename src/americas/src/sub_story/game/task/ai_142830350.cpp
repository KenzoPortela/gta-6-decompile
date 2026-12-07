#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_142d6f0b0.h"
#include "americas/src/sub_story/game/task/ai_143544190.h"
#include "americas/src/sub_story/game/peds/peds_143545430.h"
#include "americas/src/sub_story/game/task/ai_143545890.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144b34ab0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/task/ai_14589a4e0.h"
#include "americas/src/sub_story/game/task/ai_145b2f6a0.h"

void sub_142830350(struct s_142830350_0 *a1, struct s_142830350_1 *a2, void *a3, struct s_142830440_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint8_t v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = a6;
    a1->f0x28_32 = v5;
    *(uint32_u *)v2 = v5;
    *(uint32_u *)v3 = v5;
    *(uint8_t *)v4 = 0;
    a1->f0x24_8 = 0;
    v6 = sub_145069eb0(a2->f0x9c_32);
    if (v6 != 0 && *(uint8_t *)(v6 + 215) == 0) {
        if (*(uint8_t *)(v6 + 218) == 1) {
            *(uint8_t *)v4 = 1;
            goto L_142830420;
        }
    }
    if (v1 != 0) {
        a1->f0x28_32 = *(uint32_u *)v2;
        sub_142830440(a1, a2, a3, a4, ((uint64_t)(v2)));
        sub_142830a40(a1, a2, *(uint32_u *)v2);
        if (*(uint8_t *)v4 != 0) {
            return;
        }
        *(uint32_u *)v3 = *(uint32_u *)v2;
        return;
    }
L_142830420:
    a1->f0x23_8 = 0;
    a1->f0x20_8 = 0;
    a1->f0x1c_32 = 0;
    return;
}

void sub_142830440(struct s_142830440_0 *a1, struct s_142830440_1 *a2, void *a3, struct s_142830440_3 *a4, uint64_t a5)
{
    struct s_142830440_32 *v1;
    uint32_t v2, v7, v57;
    struct s_142830440_33 *v3;
    struct s_144b34ab0_0 *v4;
    float v5, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v24, v27, v28, v30, v33, v36,
        v37, v38, v40, v42, v43, v44, v45, v46, v48, v50, v51, v53, v59, v60, v62, v67;
    struct s_140079270_0 *v6;
    uint128_t v12, v14, v15, v23, v25, v26, v29, v31, v32, v39, v41, v47, v49, v52, v54, v55, v58, v61,
        v63, v66;
    uint64_t v34, v64;
    uint8_t v35;
    struct s_142830440_34 *v56;
    bool v65;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;

    a1->f0x25_8 = 0;
    v1 = (struct s_142830440_32 *)a1->f0x0_64;
    v2 = *(uint32_u *)a3;
    if ((uint8_t)sub_142830ba0(v1, a2, v2) == 0) {
        return;
    }
    a1->f0x25_8 = 1;
    v3 = (struct s_142830440_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 288)), 221) != -1) {
            v4 = (struct s_144b34ab0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 221);
            if (v4 != NULL) {
                if ((uint8_t)sub_144b34ab0(v4) == 0) {
                    return;
                }
            }
        }
    }
    v5 = *(float_u *)a5;
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if ((uint8_t)sub_142830c60(a2, v1, 0, 1, 0, ((uint64_t)(&local_cc)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_d1))) == 0) {
        v7 = as_u32(v5);
    } else {
        if (local_d1 != 1) {
            v8 = as_f32(local_cc);
            v9 = as_f32(local_d0);
            v10 = v9 - v8;
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
            v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), v14, insert128(v14, as_u32(as_f32((uint32_t)v14) + 6.2831855f), 0, 32));
            v16 = as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v17 = v9 - v5;
            v18 = f32_max_x86(v16, as_f32((uint32_t)v15));
            v7 = as_u32(v8);
        } else {
            v19 = as_f32(local_d0);
            v20 = as_f32(local_cc);
            v21 = v20 - v19;
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
            v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
            v27 = as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v17 = v5 - v19;
            v18 = f32_max_x86(v27, as_f32((uint32_t)v26));
            v7 = as_u32(v20);
        }
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v17, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32));
        if (!(v18 > f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32)))) {
            v7 = as_u32(v5);
        } else {
            a1->f0x24_8 = 1;
        }
    }
    if (v2 != 2) {
        v33 = as_f32(v7);
    } else {
        v34 = sub_144e6ea40(a2->f0x9c_32);
        if (v34 == 0) {
            v35 = 0;
        } else {
            v35 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v34))))), 0x6e2a4a53) == 4096;
        }
        if (v6 != NULL) {
            if ((v35 | (uint8_t)sub_144eea730(v6, 1, 0)) != 0) {
                v33 = as_f32(v7);
                goto L_b23;
            }
        }
        if ((uint8_t)sub_142830c60(a2, ((void *)(a1->f0x0_64)), 1, 1, 0, ((uint64_t)(&local_cc)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_d1))) == 0) {
            v33 = as_f32(v7);
        } else {
            v36 = *(float_u *)a5;
            if (local_d1 != 1) {
                v33 = as_f32(local_d0);
                v37 = v33 - as_f32(local_cc);
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v39 = fmodf(v38 + v37, 6.2831855f);
                v40 = as_f32((uint32_t)v39) - v38;
                v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32)));
                v43 = v33 - v36;
                v44 = f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
            } else {
                v33 = as_f32(local_d0);
                v45 = as_f32(local_cc) - v33;
                v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v47 = fmodf(v46 + v45, 6.2831855f);
                v48 = as_f32((uint32_t)v47) - v46;
                v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
                v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49)), v49, insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32)));
                v43 = v36 - v33;
                v44 = f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50);
            }
            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v52 = fmodf(v51 + v43, 6.2831855f);
            v53 = as_f32((uint32_t)v52) - v51;
            v54 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32));
            v55 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v54)), v54, insert128(v54, as_u32(as_f32((uint32_t)v54) + 6.2831855f), 0, 32));
            if (!(v44 > f32_max_x86(as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v55)))) {
                v33 = as_f32(v7);
            } else {
                a1->f0x24_8 = 1;
            }
        }
    }
L_b23:
    if (a1->f0x24_8 != 1) {
        return;
    }
    v56 = (struct s_142830440_34 *)sub_145033e90(v6);
    local_c8 = *(uint128_t *)v56;
    v57 = v56->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v57, 1,   &v58);
    v59 = v33 - as_f32((uint32_t)v58);
    v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v61 = fmodf(v60 + v59, 6.2831855f);
    v62 = as_f32((uint32_t)v61) - v60;
    v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32));
    v64 = sub_144eea730(v6, 1, 0);
    v65 = a4->f0xc_32 != 0;
    if ((uint8_t)v64 != 0) {
        v66 = *(uint32_u *)(g_146162640 + ((uint64_t)v65 << 2));
    } else {
        v66 = 0x3e800000;
    }
    v67 = f32_fma(as_f32((uint32_t)v63), as_f32((uint32_t)v66), as_f32((uint32_t)v58));
    *(uint32_u *)a5 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v67), insert128(v66, as_u32(v67), 0, 32), insert128(v66, as_u32(v67 + 6.2831855f), 0, 32)), insert128(v66, as_u32(v67 + -6.2831855f), 0, 32));
    return;
}

void sub_142830a40(struct s_142830a40_0 *a1, void *a2, float a3)
{
    float v1, v2, v4, v6;
    uint128_t v3, v5;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_142830b10(((void *)(a1->f0x0_64)), a2, &local_2c, &local_30) != 0) {
        v1 = as_f32(local_2c) - a3;
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v3 = fmodf(v2 + v1, 6.2831855f);
        v4 = as_f32((uint32_t)v3) - v2;
        v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
        v6 = as_f32(local_30);
        if (f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) * 0.5f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
            a1->f0x23_8 = 1;
            return;
        }
    }
    a1->f0x23_8 = 0;
    return;
}

int8_t sub_142830b10(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 != NULL) {
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v1 = v_fsub32x4(local_48, local_38);
        *(uint32_u *)a3 = (uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
        *(uint32_u *)a4 = 0x3fb33333;
    }
    return a1 != NULL;
}

int8_t sub_142830ba0(void *a1, struct s_142830ba0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL) | (a3 != 2)) == 0), 0)) {
        v1 = sub_14589a4e0(a2->f0x9c_32, a1);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v2 = 0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_142830c60(void *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v26, *v27;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v29, v31, v34, v35, v36, v39, v41, v43, v45, v46;
    float v18, v19, v28, v30, v32, v33, v37, v38, v40, v42, v44, v47, v48, v49;
    bool v24, v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a8;
    v2 = *(uint128_t *)((a4 != 0 ? (uint64_t)a1 : (uint64_t)a2) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v7);
    v9 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v10 = v_shuffle32x4(v8, v8, 1, 0, 7, 7);
    local_d8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v12 = local_b8;
    v11 = local_c8;
    v13 = v_fsub32x4(v11, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v10, v9), v_fadd32x4(v9, v10), 0, 4, 1, 5), v7, 2, 1, 6, 7), v_fsub32x4(v12, v11)), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    *(uint8_t *)v1 = v18 > 0.0f;
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (0.0001f > v19) {
        return !(0.0001f > v19);
    }
    v20 = sub_144f7b090(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    if (a4 == 0) {
        v21 = a5;
        v22 = sub_14541e760(v21, 0.0f, 1.0f, 0.9f, 0x3faba5e3, 0);
        v23 = sub_14541e760(v21, 0.0f, 1.0f, 0.563f, 0x3fb7ced9, 0);
    } else {
        v24 = a3 == 0;
        v25 = a3 != 0;
        if (__builtin_expect(!!(v25), 1)) {
            if (v25) {
                v22 = 0x3f933333;
                v23 = 0x3ec28f5c;
            } else {
                v22 = 0x3f933333;
                v23 = 0x3f333333;
            }
        } else if (v24) {
            v22 = 0x3f4e5604;
            v23 = 0x3f333333;
        } else {
            v22 = 0x3f4e5604;
            v23 = 0x3ec28f5c;
        }
    }
    v26 = (void *)a7;
    v27 = (void *)a6;
    if (!(v18 > 0.0f)) {
        v28 = as_f32((uint32_t)v20) - as_f32((uint32_t)v22);
        v29 = insert128(v20, as_u32(v28), 0, 32);
        v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v31 = fmodf(v30 + v28, 6.2831855f);
        v32 = as_f32((uint32_t)v31) - v30;
        v33 = v28 + 3.1415927f;
        v34 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
        v35 = insert128(v20, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32);
        v36 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v20)), 0, 32);
    } else {
        v37 = as_f32((uint32_t)v22) + as_f32((uint32_t)v20);
        v29 = insert128(v22, as_u32(v37), 0, 32);
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v39 = fmodf(v38 + v37, 6.2831855f);
        v40 = as_f32((uint32_t)v39) - v38;
        v33 = v37 + 3.1415927f;
        v34 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
        v35 = insert128(v22, (uint32_t)-(int32_t)(v37 <= 3.1415927f), 0, 32);
        v36 = insert128(v20, as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v23)), 0, 32);
    }
    v41 = v_select32x4(v35, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), v29, v34), v34);
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v43 = fmodf(v42 + as_f32((uint32_t)v36), 6.2831855f);
    v44 = as_f32((uint32_t)v43) - v42;
    *(uint32_u *)v27 = v41;
    v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
    v46 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36) + 3.1415927f), v36, v45), v45);
    *(uint32_u *)v26 = v46;
    if (a3 != 0) {
        v47 = 3.1415927f + as_f32((uint32_t)v46);
        *(uint32_u *)v26 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v47 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46) + 6.2831855f), insert128(0x40490fdb, as_u32(v47), 0, 32), insert128(v46, as_u32(as_f32((uint32_t)v46) + 9.424778f), 0, 32)), insert128(v46, as_u32(as_f32((uint32_t)v46) + -3.1415927f), 0, 32));
        v48 = *(float_u *)v27;
        v49 = 3.1415927f + v48;
        *(uint32_u *)v27 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v49 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48 + 6.2831855f), insert128(0x40490fdb, as_u32(v49), 0, 32), (uint128_t)as_u32(v48 + 9.424778f)), (uint128_t)as_u32(v48 + -3.1415927f));
    }
    return !(0.0001f > v19);
}

void sub_142831170(struct s_142831170_0 *a1, struct s_142831170_1 *a2, struct s_142831170_2 *a3, struct s_140f1b110_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142831170_32 *v1;
    struct s_14529f3c0_0 *v2;
    uint128_t v3, v8, v12, v13, v14, v15, v35, v41, v46, v48, v50, v51, v59, v62;
    uint64_t v4, v7, v24, v29, v32, v38, v42, v56;
    struct s_142831170_33 *v5;
    uint32_t v6, v9, v11, v17, v25, v26, v27, v33, v34, v36, v37, v39, v40, v44, v52, v53, v54, v55;
    struct s_142831170_34 *v10;
    struct s_142831170_35 *v16;
    struct s_142831170_36 *v18;
    float v19, v20;
    struct s_142831170_37 *v21;
    int8_t v22, v30, v45, v60, v63, v64;
    int32_t v23;
    struct s_142831170_39 *v28;
    struct s_144e2d5a0_1 *v31;
    struct s_140079270_0 *v43;
    bool v47;
    struct s_142831170_40 *v49;
    v256_t v57, v58, v61;
    uint8_t local_20a;
    uint8_t local_209;
    uint8_t local_208[8];
    uint8_t local_200[16];
    uint8_t local_1f0[16];
    uint8_t local_1dc[4];
    uint8_t local_1d8[28];
    uint8_t local_1b8[80];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[168];

    v1 = (struct s_142831170_32 *)a5;
    if ((void *)&a1->f0xc_64 != v1) {
        a1->f0xc_64 = v1->f0x0_64;
        a1->f0x14_64 = v1->f0x8_64;
    }
    if (__builtin_expect(!!(a1->f0x23_8 != 1), 0)) {
        v2 = (struct s_14529f3c0_0 *)a1->f0x0_64;
        v3 = sub_144e2d5a0(v1, a3, local_1d8, 0, 0);
        if (__builtin_expect(!!(as_f32((uint32_t)v3) > 1.501f), 0)) {
            a2->f0x0_64 = v1->f0x0_64;
            v4 = v1->f0x8_64;
        } else if (0.111f > as_f32((uint32_t)v3)) {
            a2->f0x0_64 = v1->f0x0_64;
            v4 = v1->f0x8_64;
        } else {
            v5 = (struct s_142831170_33 *)sub_14529f3c0(v2, 0);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = v5->f0x9c_32;
                v7 = ((uint64_t)(sub_144d9f7c0(v6)));
                if (v7 != 0) {
                    v8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                    *(uint64_u *)local_208 = v7;
                    local_158 = v8;
                    sub_144dc3790(&local_158, local_1b8);
                    v9 = a3->f0x9c_32;
                    v10 = (struct s_142831170_34 *)sub_144e2c880(sub_144d9f7c0(v9));
                    local_168 = *(uint128_t *)v10;
                    v11 = v10->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v11, 1,   &v12);
                    v13 = cosf(v12);
                    v14 = as_u128(sinf(v12)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, -1, -1), v14, 0, 1, -1, 4), u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)local_1b8);
                    *(uint32_u *)local_200 = v3;
                    *(uint64_u *)&local_200[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_200)), v3);
                    *(uint32_u *)&local_200[4] = 0x3f000000;
                    v16 = (struct s_142831170_35 *)sub_144da10f0(v6);
                    if (v16 == NULL) {
                        v17 = 0;
                    } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v16)) + 288)), 221) == -1) {
                        v17 = 0;
                    } else {
                        v18 = (struct s_142831170_36 *)sub_144f3ea40(((struct class_146628a10 *)(v16->f0x650_64)), 221);
                        if (v18 == NULL) {
                            v17 = 0;
                        } else {
                            v19 = v18->f0x178_f32;
                            v20 = v18->f0x184_f32;
                            v17 = v_select32x4(insert128(0x3e19999a, (uint32_t)-(int32_t)(0.15f < v20), 0, 32), (uint128_t)as_u32(v20 - v19), (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000));
                        }
                    }
                    v21 = (struct s_142831170_37 *)sub_144da10f0(v6);
                    if ((v21->f0x190_8 & 2) == 0) {
                        v22 = 0;
                    } else {
                        v23 = v21->f0x188_32;
                        if (v23 < 1) {
                            v22 = 0;
                        } else {
                            v24 = 0;
                            for (;;) {
                                v25 = *(uint32_u *)(((char *)((void *)v21)) + (v24 << 2) + 288);
                                if ((v25 & 0xffff0000) == 0x10000) {
                                    v26 = v25;
                                    break;
                                }
                                v24 = v24 + 1;
                                if ((uint64_t)v23 == v24) {
                                    v26 = 0xffffffff;
                                    break;
                                }
                            }
                            v22 = v26 != -1;
                        }
                    }
                    v27 = *(uint32_u *)(((char *)(sub_140f1b110(a4))) + 48);
                    v28 = (struct s_142831170_39 *)sub_144d9f7c0(v9);
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        v29 = sub_144f14c70(v28->f0x14_32, 1);
                    }
                    v30 = (uint8_t)v27 & 1;
                    v31 = (struct s_144e2d5a0_1 *)sub_142831780(a3, v5, v30, 1, v22, (uint8_t)v29);
                    v32 = *(uint64_u *)local_200;
                    v33 = *(uint32_u *)&local_200[8];
                    v34 = *(uint32_u *)&local_200[12];
                    *(uint64_u *)local_1f0 = v32;
                    *(uint32_u *)&local_1f0[8] = v33;
                    *(uint32_u *)&local_1f0[12] = v34;
                    if (v22 != 0) {
                        v35 = v32;
                        v36 = v34;
                        v37 = v33;
                    } else {
                        sub_1451280a0(((struct s_140341340_1 *)(local_200)), ((struct s_140341340_1 *)(local_1d8)), v31, 2, 0);
                        v38 = *(uint64_u *)local_1d8;
                        v40 = *(uint32_u *)&local_1d8[8];
                        v39 = *(uint32_u *)&local_1d8[12];
                        *(uint64_u *)local_200 = v38;
                        *(uint32_u *)&local_200[12] = v39;
                        *(uint32_u *)&local_200[8] = v40;
                        v35 = v38;
                        v36 = v39;
                        v37 = v40;
                    }
                    if ((void *)v31 == a3 || !(0.0f >= as_f32((uint32_t)v35))) {
                        v41 = v35;
                    } else {
                        v41 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1f0)), a3, local_1d8, 2, 0);
                        *(uint64_u *)&local_200[8] = 0x500000002;
                        *(uint32_u *)local_200 = v41;
                        v36 = 5;
                        v37 = 2;
                    }
                    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v41)), 1)) {
                        a2->f0x0_64 = v1->f0x0_64;
                        v4 = v1->f0x8_64;
                        a2->f0x8_64 = v4;
                        return;
                    }
                    *(uint128_u *)&local_1d8[12] = *(uint128_t *)local_1b8;
                    v42 = sub_14527f5c0(a3, 0, 0, 1);
                    v43 = ((struct s_14002fc40_0 *)(*(ptr_u *)local_208));
                    local_209 = v42;
                    *(uint8_t *)local_208 = (uint8_t)sub_144eea730(v43, 1, 0);
                    local_20a = *(uint32_u *)sub_140f1b110(a4) == 1;
                    v44 = *(uint32_u *)sub_140f1b110(a4);
                    v45 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(local_200)), v31, local_1dc, 0, 0));
                    v46 = insert128(insert128(insert128((uint128_t)v45, (uint32_t)v45, 32, 32), 4, 64, 32), 5, 96, 32);
                    v47 = v44 == 2;
                    if (v47) {
                        v48 = v46;
                    } else {
                        v48 = insert128(v46, 2, 32, 32);
                    }
                    v49 = (struct s_142831170_40 *)a6;
                    if (v45 != 1) {
                        v48 = v46;
                    }
                    v50 = v49->f0x8_64;
                    v51 = insert128((uint128_t)v37, v36, 32, 32);
                    *(v256_u *)&local_1b8[48] = zext256_128(v_shuffle32x4(v41, v_shuffle32x4(v35, v35, 1, 1, 3, 3), 0, 4, 2, 3));
                    v52 = a3->f0x9c_32;
                    *(v256_u *)&local_1b8[16] = zext256_64(v49->f0x0_64);
                    v53 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v52, 4)))   + 20);
                    if ((uint8_t)sub_144f14c70(v53, 1) != 0) {
                        v54 = 5;
                        v48 = insert128(v48, v54, 96, 32);
                    } else if ((uint32_t)(v48 >> 32) <= 2) {
                        v55 = 1;
                        v48 = insert128(v48, v55, 96, 32);
                    }
                    v56 = ((int32_t (*)(FD_ANYARGS))sub_142d6f0b0)(a4, 1);
                    v57 = *(v256_u *)&local_1b8[16];
                    v58 = *(v256_u *)&local_1b8[48];
                    v59 = *(uint128_u *)local_1d8;
                    v60 = local_20a;
                    *(uint32_u *)local_148 = v56;
                    v61 = v_shuffle64x4(concat256_128(v51, trunc128_256(v58)), concat256_128(v50, trunc128_256(v57)), 0, 4, 2, 6);
                    v62 = *(uint128_u *)&local_1d8[12];
                    *(v256_u *)&local_148[4] = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
                    *(uint128_u *)&local_148[36] = v48;
                    *(uint128_u *)&local_148[52] = v59;
                    *(uint128_u *)&local_148[64] = v62;
                    *(uint32_u *)&local_148[96] = v17;
                    *(uint128_t *)&local_148[80] = v15;
                    *(uint64_u *)&local_148[100] = 0xbf80000000000000;
                    v63 = local_209;
                    *(uint16_u *)&local_148[108] = 257;
                    *(uint8_t *)&local_148[110] = v63;
                    v64 = *(uint8_t *)local_208;
                    *(uint64_u *)&local_148[111] = 0x1010000;
                    *(uint8_t *)&local_148[119] = v64;
                    *(uint8_t *)&local_148[120] = 1;
                    *(uint32_u *)&local_148[121] = 0;
                    *(uint8_t *)&local_148[125] = 0;
                    *(uint8_t *)&local_148[126] = v60;
                    *(uint8_t *)&local_148[127] = v47;
                    *(uint64_u *)&local_148[128] = 0;
                    *(uint8_t *)&local_148[136] = 0;
                    *(uint64_u *)&local_148[144] = 0;
                    *(ptr_u *)&local_148[152] = v31;
                    *(uint64_u *)&local_148[160] = 0;
                    sub_14091a020(((struct s_14091a020_0 *)(a2)), a3, ((struct s_14091a020_2 *)(local_148)), 0);
                    return;
                }
            }
            v4 = *(uint64_u *)&g_14a954e48;
            a2->f0x0_64 = *(uint64_u *)&g_14a954e40;
        }
    } else {
        a2->f0x0_64 = v1->f0x0_64;
        v4 = v1->f0x8_64;
    }
    a2->f0x8_64 = v4;
    return;
}

void *sub_142831780(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t local_4c[4];
    uint128_t local_48;

    if ((a6 | a5) == 0) {
        if (a3 == 0) {
            a1 = a4 == 0 ? (struct s_144e2d5a0_1 *)a2 : a1;
        } else {
            local_48 = *(uint128_t *)&g_14a954e40;
            v1 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), a1, local_4c, 2, 0);
            a1 = !(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_48)), a2, local_4c, 2, 0)) > as_f32((uint32_t)v1)) ? (struct s_144e2d5a0_1 *)a2 : a1;
        }
    }
    return (void *)a1;
}

void sub_142831820(struct s_142831820_0 *a1, struct s_142831820_1 *a2, void *a3)
{
    uint64_t rbp;
    uint128_t xmm10;
    void *v1, *v5, *v6, *v11, *v21, *v35, *v39;
    int32_t v2, v3, v4;
    int32_t v7, v9, v10, v14, v15;
    int64_t v8;
    struct s_1450caf90_0 *v12;
    v256_t v13, v36;
    bool v16, v20;
    struct s_142831820_34 *v17;
    struct s_142831820_35 *v18;
    float v19;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v40;
    uint128_t local_170;
    uint8_t local_15c[4];
    uint64_t local_158;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[77];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    a2->f0x20_64 = 0;
    local_140 = (uint64_t)a3;
    local_158 = (uint64_t)a1;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x14_16 = 0;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    v2 = a1->f0x74_32;
    a2->f0x10_32 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(local_158 + 1248);
    if (v3 < 0) {
        return;
    }
    v4 = v2 - 1;
    *(uint32_u *)local_15c = 0;
    local_148 = (uint64_t)&a2->f0x20_64;
    v5 = (void *)local_158;
    *(ptr_u *)&local_138[24] = v1;
    local_14c = v4 < 13 ? v4 : 13;
    v6 = ((char *)(v5)) + 128;
    v7 = (v2 > -1 ? v2 : -1) + 2;
    v8 = (uint32_t)(v3 >= v4 ? 0 : v3 + 1);
    do {
        v9 = v7 - 1;
        if (v7 == 1) {
            return;
        }
        v10 = (int32_t)v8 < 1 ? local_14c : (uint32_t)(v8 - 1);
        v11 = ((char *)(v6)) + (uint64_t)v10 * 80;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        *(ptr_u *)local_118 = v12;
        if (v12 != NULL) {
            sub_1450caf90(v12, local_118);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v13 = *(v256_u *)(((char *)(v11)) + 16);
        *(v256_u *)&local_118[45] = *(v256_u *)(((char *)(v11)) + 45);
        *(v256_u *)&local_118[16] = v13;
        v14 = *(uint32_u *)&local_118[64];
        if (__builtin_expect(!!(v14 - 2 > 3), 0)) {
            if (v14 != 1) goto L_b31;
            if ((*(uint8_t *)&local_118[76] & 4) == 0) goto L_b31;
        }
        if (*(uint32_u *)&local_118[68] == 0 || (*(uint8_t *)&local_118[76] & 4) != 0) {
            v15 = *(uint32_u *)&local_118[72];
            v16 = v15 - 1 > 1;
            if (v16) {
                if (((v14 ^ 3) | v15) != 0) {
                    rbp = 0;
                } else {
                    xmm10 = *(uint128_t *)&local_118[32];
                }
            } else {
                *(uint128_t *)local_138 = *(uint128_t *)(((char *)(v11)) + 32);
                rbp = 0;
            }
            v17 = (struct s_142831820_34 *)sub_144da10f0(*(uint32_u *)(local_140 + 156));
            if (v17 != NULL) {
                v18 = (struct s_142831820_35 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x668_64)), 437);
                if (v18 != NULL && v18->f0x660_32 == 1) {
                    xmm10 = *(uint128_t *)(((char *)((void *)v18)) + 1520);
                    goto L_b22;
                }
            }
            if ((uint8_t)rbp != 0) {
            L_b22:
                local_a8 = xmm10;
                local_170 = 0;
                if ((uint32_t)sub_143a912a0(&local_a8, ((struct s_1400044d0_16 *)(local_138)), 2.5f, 2, 0, __unset(stack_30), __unset(stack_38)) != 0) {
                    *(uint128_t *)local_138 = *(uint128_t *)&local_118[32];
                    goto L_b25;
                }
            }
            if (__builtin_expect(!!(v16), 0)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                goto L_b31;
            }
        L_b25:
            v19 = as_f32((uint32_t)sub_142831c60(((struct s_142831c60_0 *)(local_158)), ((struct s_142831c60_1 *)(local_118)), v10));
            v20 = f32_unordered(v19, 0.0f);
            a2->f0x10_f32 = v19;
            if (!f32_lessgreater(v19, 0.0f) && !v20) {
                v21 = (void *)local_140;
                local_c8 = *(uint128_t *)(((char *)(v21)) + 112);
                sub_144dc3790(&local_c8, &local_b8);
                v22 = *(uint128_t *)(((char *)(v21)) + 80);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = *(uint128_t *)local_138;
                v28 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), local_b8), v27, 0, 1, 6, 3), v27);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                a2->f0x10_32 = (uint32_t)sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
            }
            v34 = *(uint128_t *)local_138;
            v35 = (void *)local_148;
            a2->f0x14_8 = 1;
            *(uint128_t *)a2 = v34;
            if ((void *)v35 != local_118) {
                sub_145302dc0(v35, ((struct s_1400016d0_33 *)(*(uint64_u *)local_118)));
            }
            v36 = *(v256_u *)&local_118[16];
            v37 = *(uint64_u *)&local_138[24];
            *(v256_u *)(v37 + 29) = *(v256_u *)&local_118[45];
            *(v256_u *)v37 = v36;
            *(uint32_u *)local_15c = (v37 & 0xffffffffffffff00) | 1;
            rbp = 0;
        }
    L_b31:
        v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
        if (__builtin_expect(!!(v38 != NULL), 0)) {
            sub_1450cb0e0(v38, local_118);
        }
        v7 = v9;
        v8 = v10;
    } while ((uint8_t)rbp != 0);
    if ((*(uint8_t *)local_15c & 1) == 0) {
        v39 = (void *)local_148;
        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v39));
        if (v40 != NULL) {
            sub_1450cb0e0(v40, v39);
        }
        *(uint64_u *)v39 = 0;
    }
    return;
}

float sub_142831c60(struct s_142831c60_0 *a1, struct s_142831c60_1 *a2, uint64_t a3)
{
    float v1;
    bool v2;
    void *v3;
    uint32_t v4;
    uint128_t v5, v6, v7;

    v1 = a2->f0x30_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return v1;
    }
    v3 = ((char *)((void *)a1)) + (uint64_t)((int32_t)(a1->f0x74_32 - 1) > (int32_t)a3 ? (uint32_t)(a3 + 1) : 0) * 80;
    if (*(uint32_u *)(((char *)(v3)) + 188) <= a2->f0x3c_32) {
        v4 = 0;
    } else {
        v5 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 160), *(uint128_u *)(((char *)((void *)a2)) + 32));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0025000002f) {
            return sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        }
        v4 = 0;
    }
    return as_f32(v4);
}

void sub_142831cf0(struct s_142831cf0_0 *a1, struct s_142831cf0_1 *a2, uint64_t a3)
{
    void *v1, *v7, *v11, *v24, *v30, *v35, *v49, *v53, *v57;
    uint32_t v2, v34;
    uint32_t v3, v4, v5, v6, v14, v33, v38;
    struct s_1450caf90_0 *v8;
    v256_t v9, v10, v29, v37, v54;
    uint64_t v12, v28, v32, v55;
    uint8_t v13, v39;
    uint128_t v15, v16, v17, v18, v19, v22, v23, v25, v26, v27, v40, v41, v42, v43, v44, v45, v47, v48,
        v50, v51, v52;
    float v20, v21, v46;
    struct s_1450cb0e0_0 *v31;
    struct s_1450caf90_0 *v36;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v58;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[77];

    a2->f0x20_64 = 0;
    local_120 = a3;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x4e0_32;
    if (__builtin_expect(!!((int32_t)v3 < 0 || v2 < 0), 0)) {
        return;
    }
    v4 = v2 - 1;
    local_144 = v4;
    v5 = v4 < 13 ? v4 : 13;
    v6 = v3 >= v4 ? v5 : v3;
    local_134 = v5;
    v7 = ((char *)((void *)a1)) + (uint64_t)v6 * 80;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) + 128)));
    *(ptr_u *)local_118 = v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, local_118);
        v8 = (struct s_1450caf90_0 *)__clobbered_rcx;
    }
    v9 = *(v256_u *)(((char *)(v7)) + 144);
    v10 = *(v256_u *)(((char *)(v7)) + 173);
    v11 = ((char *)((void *)a1)) + 128;
    local_140 = (uint64_t)&a2->f0x20_64;
    local_130 = (uint64_t)v1;
    *(v256_u *)&local_118[45] = v10;
    *(v256_u *)&local_118[16] = v9;
    if (__builtin_expect(!!((*(uint8_t *)&local_118[76] & 1) != 0), 0)) {
        v12 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        v13 = 1;
    } else {
        v14 = *(uint32_u *)&local_118[60];
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v14) < 0x7531), 0)) {
            v15 = *(uint128_t *)&local_118[32];
            v16 = *(uint128_t *)local_120;
            v17 = v_fsub32x4(v15, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))) > 30.0f)) {
                if (*(uint32_u *)&local_118[64] != 7) {
                    v12 = 0;
                    v13 = 0;
                } else if (*(uint32_u *)&local_118[68] != 1) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v22 = v_fsub32x4(v16, v15);
                    v23 = v_shuffle64x2(v22, v22, 1, 2);
                    if (f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)) > 2.5f) {
                        v12 = 0;
                        v13 = 2;
                    } else {
                        v24 = ((char *)(v11)) + (uint64_t)((int32_t)v6 < (int32_t)local_144 ? v6 + 1 : 0) * 80;
                        if (*(uint32_u *)(((char *)(v24)) + 60) > v14 && (*(uint32_u *)(((char *)(v24)) + 64) != 3 || *(uint32_u *)(((char *)(v24)) + 68) != 0)) {
                            v25 = v_fsub32x4(*(uint128_t *)(((char *)(v24)) + 32), v15);
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0025000002f) {
                                a2->f0x10_32 = (uint32_t)sub_144f7b090(v25, v_shuffle32x4(v25, v25, 1, 1, 3, 3));
                            }
                        }
                        a2->f0x14_8 = 1;
                        v28 = local_140;
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v7)) + 160);
                        if (v28 != (uint64_t)local_118) {
                            sub_145302dc0(((void *)(v28)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_118)));
                            v28 = __clobbered_rcx;
                        }
                        v29 = *(v256_u *)&local_118[16];
                        v30 = (void *)local_130;
                        *(v256_u *)(((char *)(v30)) + 29) = *(v256_u *)&local_118[45];
                        *(v256_u *)v30 = v29;
                        v12 = (v28 & 0xffffffffffffff00) | 1;
                        v13 = 1;
                    }
                }
            } else {
                v12 = 0;
                v13 = 2;
            }
        } else {
            v12 = 0;
            v13 = 2;
        }
    }
    *(uint64_u *)local_128 = v12;
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
    if (v31 != NULL) {
        sub_1450cb0e0(v31, local_118);
    }
    if (__builtin_expect(!!((v13 & 1) == 0), 1)) {
        v32 = v6;
        v33 = v2;
        for (;;) {
            v34 = (int32_t)v32 < 1 ? local_134 : (uint32_t)(v32 - 1);
            v35 = ((char *)(v11)) + (uint64_t)(uint32_t)v34 * 80;
            v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
            *(ptr_u *)local_118 = v36;
            if (v36 != NULL) {
                sub_1450caf90(v36, local_118);
            }
            v37 = *(v256_u *)(((char *)(v35)) + 16);
            *(v256_u *)&local_118[45] = *(v256_u *)(((char *)(v35)) + 45);
            *(v256_u *)&local_118[16] = v37;
            v38 = *(uint32_u *)&local_118[60];
            if ((uint32_t)sub_144dc06c0(v38) > 0x7530) {
                v39 = 2;
            } else {
                v40 = *(uint128_t *)&local_118[32];
                v41 = *(uint128_t *)local_120;
                v42 = v_fsub32x4(v40, v41);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = as_f32(rsqrtss((uint32_t)v45));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32))) > 30.0f) {
                    v39 = 2;
                } else if ((*(uint8_t *)&local_118[76] & 1) != 0 || (*(uint32_u *)&local_118[64] == 7 && *(uint32_u *)&local_118[68] == 1)) {
                    v47 = v_fsub32x4(v41, v40);
                    v48 = v_shuffle64x2(v47, v47, 1, 2);
                    if (f32_max_x86(as_f32((uint32_t)(v48 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v48)) > 2.5f) {
                        v39 = 2;
                    } else {
                        v49 = ((char *)(v11)) + (uint64_t)(uint32_t)(v34 >= (int32_t)local_144 ? 0 : v34 + 1) * 80;
                        if (*(uint32_u *)(((char *)(v49)) + 60) > v38 && (*(uint32_u *)(((char *)(v49)) + 64) != 3 || *(uint32_u *)(((char *)(v49)) + 68) != 0)) {
                            v50 = v_fsub32x4(*(uint128_t *)(((char *)(v49)) + 32), v40);
                            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > 0.0025000002f) {
                                a2->f0x10_32 = (uint32_t)sub_144f7b090(v50, v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                            }
                        }
                        a2->f0x14_8 = 1;
                        v53 = (void *)local_140;
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v35)) + 32);
                        if ((void *)v53 != local_118) {
                            sub_145302dc0(v53, ((struct s_1400016d0_33 *)(*(uint64_u *)local_118)));
                        }
                        v54 = *(v256_u *)&local_118[16];
                        v55 = local_130;
                        *(v256_u *)(v55 + 29) = *(v256_u *)&local_118[45];
                        *(v256_u *)v55 = v54;
                        *(uint64_u *)local_128 = (v55 & 0xffffffffffffff00) | 1;
                        v39 = 1;
                    }
                } else {
                    v39 = 0;
                }
            }
            v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
            if (v56 != NULL) {
                sub_1450cb0e0(v56, local_118);
            }
            if ((v39 & 1) != 0) break;
            if (v33 == 1) {
                return;
            }
            v32 = (uint32_t)v34;
            v33 = v33 - 1;
        }
    }
    if ((*(uint8_t *)local_128 & 1) == 0) {
        v57 = (void *)local_140;
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)v57));
        if (v58 != NULL) {
            sub_1450cb0e0(v58, v57);
        }
        *(uint64_u *)v57 = 0;
    }
    return;
}

void sub_1428322b0(struct s_1428322b0_0 *a1, struct s_1428322b0_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v6, *v10, *v24, *v25, *v27, *v30;
    uint32_t v2, v3, v4, v5, v8, v9, v13, v21;
    uint64_t v7, v22, v23;
    struct s_1450caf90_0 *v11;
    v256_t v12, v28;
    uint8_t v14;
    uint128_t v15, v16, v17, v18, v19, v26;
    float v20;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v31;
    uint8_t local_114[4];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[61];
    uint128_t local_a8;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        a2->f0x20_64 = 0;
        local_100 = (uint64_t)a3;
        v1 = ((char *)((void *)a2)) + 48;
        *(uint128_t *)v1 = 0;
        a2->f0x58_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
        a2->f0x50_64 = 0x3fc0000000000000;
        a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
        a2->f0x14_16 = 0;
        a2->f0x10_32 = 0;
        v2 = a1->f0x74_32;
        if (v2 == 0) {
            return;
        }
        v3 = a1->f0x4e0_32;
        if ((int32_t)(v3 | v2) < 0) {
            return;
        }
        *(uint32_u *)local_114 = 0;
        local_110 = (uint64_t)&a2->f0x20_64;
        local_108 = (uint64_t)v1;
        v4 = v2 - 1;
        v5 = v4 < 13 ? v4 : 13;
        v6 = ((char *)((void *)a1)) + 128;
        v7 = v3 >= v4 ? 0 : v3 + 1;
        v8 = v2 + 1;
        do {
            v9 = (int32_t)v7 < 1 ? v5 : (uint32_t)(v7 - 1);
            v10 = ((char *)(v6)) + (uint64_t)v9 * 80;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            local_f8 = (uint64_t)v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, &local_f8);
            }
            v12 = *(v256_u *)(((char *)(v10)) + 16);
            *(v256_u *)&local_e8[29] = *(v256_u *)(((char *)(v10)) + 45);
            *(v256_u *)local_e8 = v12;
            v13 = *(uint32_u *)&local_e8[44];
            if ((uint32_t)sub_144dc06c0(v13) > 0x7530) {
                v14 = 2;
            } else {
                v15 = *(uint128_t *)&local_e8[16];
                v16 = v_fsub32x4(v15, *(uint128_u *)local_100);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32(rsqrtss((uint32_t)v19));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) > 30.0f) {
                    v14 = 2;
                } else if ((*(uint8_t *)&local_e8[60] & 1) == 0) {
                    v14 = 0;
                } else {
                    v21 = *(uint32_u *)&local_e8[48];
                    if (__builtin_expect(!!(v21 == 0 || v21 == 7 || (v21 == 1 && *(uint32_u *)&local_e8[52] == 1)), 1)) {
                        a2->f0x14_8 = 1;
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v10)) + 32);
                        if (local_110 == (uint64_t)&local_f8) {
                            v22 = (uint64_t)local_e8;
                        } else {
                            sub_145302dc0(((void *)(local_110)), ((struct s_1400016d0_33 *)(local_f8)));
                            v22 = (uint64_t)local_e8;
                        }
                    } else {
                        v23 = (int32_t)v9 < 1 ? v5 : v9 - 1;
                        v24 = ((char *)(v6)) + v23 * 80;
                        if (*(uint32_u *)(((char *)(v24)) + 60) >= v13) goto L_b17;
                        v25 = ((char *)(v24)) + 32;
                        v26 = v_fsub32x4(v15, *(uint128_u *)v25);
                        a2->f0x10_32 = (uint32_t)sub_144f7b090(v26, v_shuffle32x4(v26, v26, 1, 1, 3, 3));
                        a2->f0x14_8 = 1;
                        v27 = (void *)local_110;
                        *(uint128_t *)a2 = *(uint128_t *)v25;
                        if (v27 != v24) {
                            sub_145302dc0(v27, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                        }
                        v22 = (uint64_t)v24 + 16;
                    }
                    v28 = *(v256_u *)v22;
                    v23 = local_108;
                    *(v256_u *)(v23 + 29) = *(v256_u *)(v22 + 29);
                    *(v256_u *)v23 = v28;
                L_b17:
                    *(uint32_u *)local_114 = (v23 & 0xffffffffffffff00) | 1;
                    v14 = 1;
                }
            }
            v29 = (struct s_1450cb0e0_0 *)local_f8;
            if (v29 != NULL) {
                sub_1450cb0e0(v29, &local_f8);
            }
            if ((v14 & 1) == 0) goto continue_14283253a;
            if ((*(uint8_t *)local_114 & 1) != 0) {
                return;
            }
            v30 = (void *)local_110;
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                sub_1450cb0e0(v31, v30);
            }
            *(uint64_u *)v30 = 0;
            return;
        continue_14283253a:
            v7 = v9;
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        local_a8 = *(uint128_t *)a3;
        sub_142832610(a1, a2, ((uint64_t)(&local_a8)));
    }
    return;
}

void sub_142832610(struct s_142832610_0 *a1, struct s_142832610_1 *a2, uint64_t a3)
{
    uint64_t r12;
    void *v1, *v2, *v7, *v12, *v29, *v30, *v32, *v34;
    int32_t v3, v4, v5, v6, v11;
    uint32_t v8, v10, v15, v27;
    uint64_t v9, v28;
    struct s_1450caf90_0 *v13;
    v256_t v14, v33;
    uint128_t v16, v17, v18, v19, v20, v22, v23, v24, v25, v31;
    float v21, v26;
    struct s_1450cb0e0_0 *v35;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[61];

    a2->f0x20_64 = 0;
    local_100 = a3;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    v2 = ((char *)((void *)a2)) + 92;
    *(uint128_u *)v2 = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    v3 = a1->f0x74_32;
    a2->f0x10_32 = 0;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x4e0_32;
    if (v4 < 0) {
        return;
    }
    v5 = v3 - 1;
    local_118 = (uint64_t)&a2->f0x20_64;
    local_108 = (uint64_t)v1;
    local_110 = (uint64_t)v2;
    v6 = v5 < 13 ? v5 : 13;
    v7 = ((char *)((void *)a1)) + 128;
    v8 = (v3 > -1 ? v3 : -1) + 2;
    v9 = (uint32_t)(v4 < v5 ? v4 + 1 : 0);
    do {
        v10 = v8 - 1;
        if (v8 == 1) {
            return;
        }
        v11 = (int32_t)v9 < 1 ? (uint32_t)v6 : (uint32_t)(v9 - 1);
        v12 = ((char *)(v7)) + (uint64_t)(uint32_t)v11 * 80;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
        local_f8 = (uint64_t)v13;
        if (v13 != NULL) {
            sub_1450caf90(v13, &local_f8);
        }
        v14 = *(v256_u *)(((char *)(v12)) + 16);
        *(v256_u *)&local_e8[29] = *(v256_u *)(((char *)(v12)) + 45);
        *(v256_u *)local_e8 = v14;
        v15 = *(uint32_u *)&local_e8[44];
        if ((uint32_t)sub_144dc06c0(v15) > 0x7530) {
            r12 = 0;
        } else {
            v16 = *(uint128_t *)&local_e8[16];
            v17 = v_fsub32x4(v16, *(uint128_u *)local_100);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32(rsqrtss((uint32_t)v20));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32))) > 30.0f) {
                r12 = 0;
            } else {
                if (a2->f0x14_8 == 1) {
                    v22 = v_fsub32x4(v16, *(uint128_u *)a2);
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32(rsqrtss((uint32_t)v25));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f), v26, v26) * as_f32((uint32_t)v25)), 0, 32))) > 2.5f) goto L_b20;
                    if (v15 > *(uint32_u *)local_110) goto L_b20;
                }
                if ((*(uint8_t *)&local_e8[60] & 1) == 0) {
                    r12 = 0;
                } else {
                    v27 = *(uint32_u *)&local_e8[48];
                    if (v27 == 0 || v27 == 7 || (v27 == 1 && *(uint32_u *)&local_e8[52] == 1)) {
                        a2->f0x14_8 = 1;
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v12)) + 32);
                        if (local_118 == (uint64_t)&local_f8) {
                            v28 = (uint64_t)local_e8;
                        } else {
                            sub_145302dc0(((void *)(local_118)), ((struct s_1400016d0_33 *)(local_f8)));
                            v28 = (uint64_t)local_e8;
                        }
                    } else {
                        v29 = ((char *)(v7)) + (uint64_t)(uint32_t)(v11 < 1 ? v6 : v11 - 1) * 80;
                        if (*(uint32_u *)(((char *)(v29)) + 60) >= v15) {
                            r12 = 0;
                            goto L_b20;
                        }
                        v30 = ((char *)(v29)) + 32;
                        v31 = v_fsub32x4(v16, *(uint128_u *)v30);
                        a2->f0x10_32 = (uint32_t)sub_144f7b090(v31, v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                        a2->f0x14_8 = 1;
                        v32 = (void *)local_118;
                        *(uint128_t *)a2 = *(uint128_t *)v30;
                        if (v32 != v29) {
                            sub_145302dc0(v32, ((struct s_1400016d0_33 *)(*(uint64_u *)v29)));
                        }
                        v28 = (uint64_t)v29 + 16;
                    }
                    v33 = *(v256_u *)v28;
                    v34 = (void *)local_108;
                    *(v256_u *)(((char *)(v34)) + 29) = *(v256_u *)(v28 + 29);
                    *(v256_u *)v34 = v33;
                    r12 = 0;
                }
            }
        }
    L_b20:
        v35 = (struct s_1450cb0e0_0 *)local_f8;
        if (v35 != NULL) {
            sub_1450cb0e0(v35, &local_f8);
        }
        v8 = v10;
        v9 = (uint32_t)v11;
    } while ((uint8_t)r12 == 0);
    return;
}

void sub_142832990(struct s_142832990_0 *a1, struct s_142832990_1 *a2, struct s_142832990_2 *a3, struct s_142832990_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v23, *v32, *v67, *v73, *v76;
    uint32_t v3, v7, v20, v22, v28, v30, v31, v45, v46, v47, v48, v49, v51, v56, v68;
    int32_t v4, v21, v25, v29;
    uint128_t v5, v6, v8, v9, v10, v12, v13, v14, v15, v33, v34, v35, v36, v37, v38, v39, v52, v53, v54,
        v57, v58, v59, v60, v61, v69, v70, v71, v72, v77;
    uint64_t v11, v19, v24, v26, v66;
    float v16, v40, v41, v42, v43, v44, v55, v63, v64, v65;
    struct s_142832990_35 *v17;
    uint8_t v18, v27, v75;
    struct s_142832990_36 *v50;
    bool v62;
    v256_t v74;
    uint8_t local_199;
    uint32_t local_198;
    uint8_t local_194[4];
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a7;
    a2->f0x20_64 = 0;
    local_190 = (uint64_t)a1;
    v2 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v2 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    *(uint8_t *)v1 = 0;
    v3 = a1->f0x74_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(local_190 + 1248);
    if (v4 < 0) {
        return;
    }
    *(uint8_t *)v1 = 1;
    local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = sub_144dc3790(&local_f8, local_178);
    v6 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) + 40), -1, -1, 4, -1);
    v7 = a4->f0x9c_32;
    v8 = v_fsub32x4(*(uint128_t *)local_178, v6);
    v9 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a4->f0x20_64)), v7) + 40), -1, -1, 4, -1);
    local_108 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_108, local_178);
    v10 = *(uint128_t *)local_178;
    v11 = *(uint64_u *)&g_14a94d9f0;
    *(uint128_t *)&local_178[64] = v9;
    v12 = v_fsub32x4(v10, v9);
    *(uint64_u *)&local_178[40] = ((uint64_u)(sub_144e3bfa0(((void *)(v11)))));
    *(uint128_t *)&local_178[48] = sub_140a00000(v7);
    v13 = v_fsub32x4(v12, v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > 900.0f) {
        return;
    }
    v17 = (struct s_142832990_35 *)a5;
    v18 = v17->f0x15_8;
    local_199 = v18;
    if (v18 == 1) {
        v19 = sub_144dc06c0(v17->f0x5c_32);
        v20 = (uint32_t)sub_144dc06c0(*(uint32_u *)(local_190 + (int64_t)v4 * 80 + 188));
        v21 = v20 - (uint32_t)v19;
        if ((((int32_t)v3 < 1) | ((v21 < 0 ? (uint32_t)v19 - v20 : (uint32_t)v21) > 0x61a8)) == 0) {
            v22 = v17->f0x58_32;
            v23 = (void *)(local_190 + 184);
            v24 = 0;
            do {
                if (*(uint32_u *)v23 == v22) {
                    *(uint32_u *)local_194 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                    goto L_b9;
                }
                v24 = v24 + 1;
                v23 = ((char *)(v23)) + 80;
            } while (v3 != v24);
        }
    }
    *(uint32_u *)local_194 = 0;
    v24 = (uint32_t)(v4 >= (int32_t)(v3 - 1) ? 0 : v4 + 1);
L_b9:
    if ((int32_t)v3 < 0) {
        return;
    }
    v25 = v3 - 1;
    *(ptr_u *)&local_178[32] = ((char *)((void *)a2)) + 32;
    local_184 = 0;
    *(ptr_u *)&local_178[24] = v2;
    v26 = local_190 + 128;
    v27 = (v16 > 100.0f) | *(uint8_t *)local_194;
    v28 = v3 < 14 ? v3 : 14;
    local_198 = v28;
    local_17c = v25 < 13 ? v25 : 13;
    v29 = v25;
    v30 = v28;
    v31 = v3 + 1;
    do {
        if (__builtin_expect(!!(v27 == 0), 0)) {
            v24 = ((int32_t)v24 < 1 ? v30 : (uint32_t)v24) - 1;
        } else {
            v24 = (int32_t)v24 >= v29 ? 0 : (uint32_t)(v24 + 1);
        }
        v32 = (void *)(v26 + (uint64_t)(uint32_t)v24 * 80);
        v33 = *(uint128_t *)(((char *)(v32)) + 32);
        v34 = v_fsub32x4(v33, v8);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fsub32x4(v33, v12);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v42 = as_f32(rsqrtss(as_u32(v41)));
        v43 = f32_fma(-0.5f, v42 * v42 * v41, 0.5f);
        if (1.0f > v40 || v40 > 400.0f) goto continue_b15;
        v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(v43, v42, v42) * v41));
        if (v44 > 20.0f) goto continue_b15;
        v45 = *(uint32_u *)(((char *)(v32)) + 60);
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v45) - 0x7531 > 0xffff8eb6), 1)) {
            v46 = *(uint32_u *)(((char *)(v32)) + 64);
            v47 = *(uint32_u *)(((char *)(v32)) + 68);
            v48 = v29;
            if (((v46 ^ 5) | v47) != 0) {
                v49 = *(uint32_u *)(((char *)(v32)) + 72);
                if (v49 != 0) {
                    if (__builtin_expect(!!(((v47 == 1) & (v46 != 1)) != 1), 0)) {
                        if (v46 == 6) goto L_b40;
                    } else if ((((v46 & 0xfffffffe) == 4) & (v49 < 3)) == 0) goto L_b40;
                    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v32)) + 76) & 2) == 0), 1)) {
                        local_188 = v46;
                        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                        if (v50 == NULL) {
                            v51 = v47;
                        } else {
                            if (v50->f0x30_8 == 2) {
                                if ((uint8_t)(v50->f0xfa_8 - 12) < 3) {
                                    v51 = v47;
                                    goto L_b32;
                                }
                            }
                            local_118 = *(uint128_t *)(((char *)((void *)v50)) + 112);
                            local_180 = v47;
                            *(ptr_u *)&local_178[16] = v50;
                            sub_144dc3790(&local_118, local_178);
                            v52 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(((char *)(v32)) + 16));
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 2.25f) goto L_b40;
                            v51 = local_180;
                            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[16]));
                        }
                    L_b32:
                        if ((local_199 & 1) != 0) {
                            if (*(uint32_u *)(a5 + 92) > v45) goto L_b40;
                        }
                        if (*(uint8_t *)local_194 == 0) {
                            v55 = v44 * 0.2f;
                        } else {
                            v56 = local_188 & 0xfffffffe;
                            v57 = v_fsub32x4(*(uint128_t *)a5, v33);
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = rsqrtps(v60);
                            v62 = v56 == 2;
                            v63 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60));
                            if (v56 == 2) {
                                v63 = f32_max_x86(1.0f, v63);
                            }
                            v55 = v63 * *(float_u *)(g_146162670 + ((uint64_t)v62 << 2));
                        }
                        v64 = f32_min_x86(2.0f, v55) + as_f32(local_184);
                        v65 = as_f32(a6);
                        local_184 = as_u32(v64);
                        if (__builtin_expect(!!(!(v64 > v65)), 0)) {
                            v66 = (int32_t)v24 >= v29 ? 0 : (uint32_t)(v24 + 1);
                            v67 = (void *)(v26 + (uint64_t)((int32_t)v24 < 1 ? local_17c : (uint32_t)(v24 - 1)) * 80);
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v67)) + 60) < v45), 1)) {
                                v68 = *(uint32_u *)(((char *)(v67)) + 64);
                                if (__builtin_expect(!!(v68 != local_188), 1)) {
                                    if ((v68 & 0xfffffffe) == 4 && v51 == 0) {
                                        v69 = v_fsub32x4(*(uint128_t *)(((char *)(v67)) + 32), v33);
                                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) goto L_b40;
                                        goto L_b48;
                                    }
                                }
                            }
                            if (v51 == 0) {
                            L_b48:
                                if (*(uint32_u *)(v26 + v66 * 80 + 60) <= v45) goto L_b40;
                            }
                            v72 = v_fadd32x4(v33, *(uint128_u *)&local_178[64]);
                            v73 = *(ptr_u *)&local_178[32];
                            a2->f0x14_8 = 1;
                            *(uint128_t *)a2 = v72;
                            if (v73 != v32) {
                                sub_145302dc0(v73, v50);
                                local_199 = *(uint8_t *)(a5 + 21);
                            }
                            v74 = *(v256_u *)(((char *)(v32)) + 16);
                            v75 = local_199 & 1;
                            v76 = *(ptr_u *)&local_178[24];
                            v30 = local_198;
                            *(v256_u *)(((char *)(v76)) + 29) = *(v256_u *)(((char *)(v32)) + 45);
                            *(v256_u *)v76 = v74;
                            if (v75 == 0 || *(uint32_u *)(a5 + 88) != *(uint32_u *)(((char *)(v32)) + 56)) {
                                local_128 = v_shuffle32x4(v72, 0x3fc00000, 0, 1, 2, 4);
                                if ((uint32_t)sub_144f50560(((void *)(*(uint64_u *)&local_178[40])), ((struct s_14007c4d0_32 *)(&local_128))) != 0) {
                                    v29 = v48;
                                    goto continue_b15;
                                }
                            }
                            v77 = sub_142831c60(((struct s_142831c60_0 *)(local_190)), ((struct s_142831c60_1 *)(v32)), (uint32_t)v24);
                            a2->f0x10_32 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) == 0.0f), 0, 32), *(uint128_u *)&local_178[48], v77);
                            a2->f0x15_8 = 1;
                            return;
                        }
                    }
                }
            }
        L_b40:
            v29 = v48;
            v30 = local_198;
        } else {
            v29 = v29;
            v30 = local_198;
        }
    continue_b15:
        v31 = v31 - 1;
    } while (v31 != 0);
    return;
}

void sub_1428330f0(struct s_1428330f0_0 *a1, struct s_1428330f0_1 *a2, struct s_1428330f0_2 *a3, struct s_1428330f0_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v16, *v22, *v25, *v33, *v34;
    int32_t v2, v3, v15, v17, v21, v24;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31, v32, v35, v36, v37, v38, v40;
    uint32_t v6, v19, v23, v26;
    uint8_t v14, v20, v27;
    int64_t v18;
    v256_t v39;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    a2->f0x20_64 = 0;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x4e0_32;
    if (v3 < 0) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v4 = sub_144dc3790(&local_e8, local_138);
    v5 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) + 40), -1, -1, 4, -1);
    v6 = a4->f0x9c_32;
    v7 = v_fsub32x4(v5, *(uint128_u *)local_138);
    v8 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a4->f0x20_64)), v6) + 40), -1, -1, 4, -1);
    local_f8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_f8, local_138);
    v9 = v_fsub32x4(*(uint128_t *)local_138, v8);
    v10 = sub_140a00000(v6);
    v11 = v_fadd32x4(v7, v9);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 225.0f || v2 < 0) {
        return;
    }
    v14 = a5;
    v15 = v2 - 1;
    v16 = ((char *)((void *)a1)) + 128;
    v17 = v15 < 13 ? v15 : 13;
    v18 = (uint32_t)(v3 >= v15 ? 0 : v3 + 1);
    v19 = a6;
    v20 = a7;
    v21 = v15;
    v22 = ((char *)((void *)a2)) + 32;
    v23 = v2 + 1;
    for (;;) {
        v24 = (int32_t)v18 < 1 ? (uint32_t)v17 : (uint32_t)(v18 - 1);
        v25 = ((char *)(v16)) + (uint64_t)(uint32_t)v24 * 80;
        if (((v14 & 1) != 0 && *(uint32_u *)(((char *)(v25)) + 60) < v19) || *(uint32_u *)(((char *)(v25)) + 68) != 0) goto continue_b24;
        v26 = *(uint32_u *)(((char *)(v25)) + 72);
        if (v20 == 0 || v26 != 2) {
            v27 = 0;
        } else {
            v27 = *(uint64_u *)v25 == 0;
        }
        if (v26 != 1 && v27 == 0) goto continue_b24;
        if ((*(uint32_u *)(((char *)(v25)) + 64) & 0xfffffffe) != 2) goto continue_b24;
        v28 = *(uint128_t *)(((char *)(v25)) + 32);
        v29 = v_fsub32x4(v28, v9);
        v30 = v_shuffle64x2(v29, v29, 1, 2);
        if (f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)) > 1.2f) goto continue_b24;
        if ((*(uint8_t *)(((char *)(v25)) + 76) & 2) != 0 || (v20 == 0 && (v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 225.0f))) goto continue_b24;
        v33 = ((char *)(v16)) + (uint64_t)(uint32_t)(v24 >= v21 ? 0 : v24 + 1) * 80;
        if (*(uint32_u *)(((char *)(v33)) + 60) <= *(uint32_u *)(((char *)(v25)) + 60) || (*(uint8_t *)(((char *)(v33)) + 76) & 2) != 0) goto continue_b24;
        v34 = *(ptr_u *)v33;
        if (v34 == NULL) break;
        if (*(uint8_t *)(((char *)(v34)) + 48) == 2) {
            if ((uint8_t)(*(uint8_t *)(((char *)(v34)) + 250) - 12) < 3) break;
            v20 = (uint8_t)(uint64_t)v33;
        }
        v35 = *(uint128_t *)(((char *)(v34)) + 112);
        *(ptr_u *)&local_138[24] = v33;
        local_108 = v35;
        *(ptr_u *)&local_138[40] = v1;
        *(ptr_u *)&local_138[32] = v22;
        local_13c = v21;
        sub_144dc3790(&local_108, local_138);
        v22 = *(ptr_u *)&local_138[32];
        v1 = *(ptr_u *)&local_138[40];
        v36 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(*(uint64_u *)&local_138[24] + 16));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 2.25f)) break;
        v19 = a6;
        v20 = a7;
        v21 = local_13c;
    continue_b24:
        if (v23 == 1) {
            return;
        }
        v18 = (uint32_t)v24;
        v23 = v23 - 1;
    }
    a2->f0x14_8 = 1;
    *(uint128_t *)a2 = v_fadd32x4(v28, v8);
    if (v22 != v25) {
        sub_145302dc0(v22, ((struct s_1400016d0_33 *)(*(uint64_u *)v25)));
    }
    v39 = *(v256_u *)(((char *)(v25)) + 16);
    *(v256_u *)(((char *)(v1)) + 29) = *(v256_u *)(((char *)(v25)) + 45);
    *(v256_u *)v1 = v39;
    v40 = sub_142831c60(a1, ((struct s_142831c60_1 *)(v25)), (uint32_t)v24);
    a2->f0x10_32 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) == 0.0f), 0, 32), v10, v40);
    return;
}

void sub_142833540(struct s_142833540_0 *a1, struct s_142833540_1 *a2, struct s_142833540_2 *a3, struct s_142833540_3 *a4, uint8_t a5)
{
    void *v1, *v4, *v5, *v10;
    uint32_t v2;
    uint32_t v3, v8, v9;
    uint64_t v6;
    uint128_t v7, v11;
    v256_t v12;

    if (a5 != 0) {
        sub_1428336c0(a1, a2, a3, a4); return;
    }
    a2->f0x20_64 = 0;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 == 0 || (int32_t)a1->f0x4e0_32 < 0 || v2 < 1 || a4->f0x14_8 == 0) {
        return;
    }
    v3 = a4->f0x58_32;
    v4 = ((char *)((void *)a1)) + 128;
    v5 = ((char *)((void *)a1)) + 184;
    v6 = 0;
    while (*(uint32_u *)v5 != v3) {
        v6 = v6 + 1;
        if ((uint32_t)v2 == v6) {
            return;
        }
        v5 = ((char *)(v5)) + 80;
    }
    if (a3 == NULL) {
        v7 = 0;
    } else {
        v8 = a3->f0x9c_32;
        v7 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), v8) + 40);
    }
    v9 = v2 - 1 > (int32_t)v6 ? (uint32_t)(v6 + 1) : 0;
    v10 = ((char *)(v4)) + (uint64_t)v9 * 80;
    v11 = v_fadd32x4(v_shuffle32x4(v7, v7, -1, -1, 4, -1), *(uint128_u *)(((char *)(v10)) + 32));
    a2->f0x14_8 = 1;
    *(uint128_t *)a2 = v11;
    if ((void *)&a2->f0x20_64 != v10) {
        sub_145302dc0(((char *)((void *)a2)) + 32, ((struct s_1400016d0_33 *)(*(uint64_u *)v10)));
    }
    v12 = *(v256_u *)(((char *)(v10)) + 16);
    *(v256_u *)(((char *)((void *)a2)) + 77) = *(v256_u *)(((char *)(v10)) + 45);
    *(v256_u *)v1 = v12;
    a2->f0x10_32 = (uint32_t)sub_142831c60(a1, ((struct s_142831c60_1 *)(v10)), v9);
    a2->f0x15_8 = 1;
    return;
}

void sub_1428336c0(struct s_1428336c0_0 *a1, struct s_1428336c0_1 *a2, struct s_1428336c0_2 *a3, struct s_1428336c0_3 *a4)
{
    void *v1, *v3, *v5, *v11;
    uint32_t v2, v8;
    int32_t v4, v9, v10;
    int64_t v6;
    uint128_t v7, v12, v13, v14, v15;
    v256_t v16;

    a2->f0x20_64 = 0;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)&a2->f0x5c_32 = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 == 0 || (int32_t)a1->f0x4e0_32 < 0) {
        return;
    }
    if (v2 < 1) {
        return;
    }
    if (a4->f0x14_8 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 128;
    v4 = a4->f0x58_32;
    v5 = ((char *)((void *)a1)) + 184;
    v6 = 0;
    while (*(uint32_u *)v5 != v4) {
        v6 = v6 + 1;
        if ((uint32_t)v2 == (uint64_t)v6) {
            return;
        }
        v5 = ((char *)(v5)) + 80;
    }
    if (a3 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) + 40);
    }
    v8 = v2 - 1;
    v9 = v2 + 1;
    do {
        v10 = (int32_t)v6 >= v8 ? 0 : (uint32_t)(v6 + 1);
        v11 = ((char *)(v3)) + (uint64_t)v10 * 80;
        v12 = v_fadd32x4(v_shuffle32x4(v7, v7, -1, -1, 4, -1), *(uint128_u *)(((char *)(v11)) + 32));
        if (a2->f0x14_8 == 1) {
            v13 = v_fsub32x4(v12, *(uint128_u *)a4);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 1.9599999f) break;
            if (*(uint32_u *)(((char *)(v11)) + 60) < a2->f0x5c_32) break;
        }
        a2->f0x14_8 = 1;
        *(uint128_t *)a2 = v12;
        if ((void *)&a2->f0x20_64 != v11) {
            sub_145302dc0(((char *)((void *)a2)) + 32, ((struct s_1400016d0_33 *)(*(uint64_u *)v11)));
        }
        v16 = *(v256_u *)(((char *)(v11)) + 16);
        *(v256_u *)(((char *)((void *)a2)) + 77) = *(v256_u *)(((char *)(v11)) + 45);
        *(v256_u *)v1 = v16;
        a2->f0x10_32 = (uint32_t)sub_142831c60(a1, ((struct s_142831c60_1 *)(v11)), v10);
        a2->f0x15_8 = 1;
        v6 = v10;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}

void sub_1428338b0(struct s_1428338b0_0 *a1, struct class_14641c458 *a2, struct s_1428338b0_2 *a3, uint8_t a4, uint32_t a5)
{
    void *v1, *v4, *v5, *v11, *v16, *v18;
    int32_t v2, v8;
    uint32_t v3, v9, v10;
    int64_t v6;
    uint128_t v7, v12, v13, v14, v15;
    v256_t v17;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    a2->f0x20_64 = 0;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    a2->f0x58_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a2)) + 92) = 0;
    a2->f0x50_64 = 0x3fc0000000000000;
    a2->f0x6c_8 = a2->f0x6c_8 & 0xf8;
    a2->f0x14_16 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x74_32;
    if (__builtin_expect(!!(((v2 > 0) & a4 & ((v2 != 0) & ((int32_t)a1->f0x4e0_32 > -1))) != 1), 1)) {
        return;
    }
    v3 = a5;
    v4 = ((char *)((void *)a1)) + 128;
    local_b8 = (uint64_t)&a2->f0x20_64;
    local_b0 = (uint64_t)v1;
    v5 = ((char *)((void *)a1)) + 184;
    v6 = 0;
    while (*(uint32_u *)v5 != v3) {
        v6 = v6 + 1;
        if ((uint32_t)v2 == (uint64_t)v6) {
            return;
        }
        v5 = ((char *)(v5)) + 80;
    }
    local_c0 = (uint64_t)a3;
    if (a3 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x9c_32) + 40);
        a3 = (struct s_1428338b0_2 *)local_c0;
    }
    v8 = v2 - 1;
    v9 = v2 + 1;
    do {
        v10 = (int32_t)v6 >= v8 ? 0 : (uint32_t)(v6 + 1);
        v11 = ((char *)(v4)) + (uint64_t)v10 * 80;
        if ((*(uint32_u *)(((char *)(v11)) + 64) & 0xfffffffe) != 2 || *(uint32_u *)(((char *)(v11)) + 68) != 0 || (*(uint8_t *)(((char *)(v11)) + 76) & 2) != 0) goto continue_b13;
        v12 = v_fadd32x4(v_shuffle32x4(v7, v7, -1, -1, 4, -1), *(uint128_u *)(((char *)(v11)) + 32));
        local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v13 = v_fsub32x4(local_98, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
            a3 = (struct s_1428338b0_2 *)local_c0;
            goto continue_b13;
        }
        v16 = (void *)local_b8;
        a2->f0x14_8 = 1;
        *(uint128_t *)a2 = v12;
        if (v16 != v11) {
            sub_145302dc0(v16, ((struct s_1400016d0_33 *)(*(uint64_u *)v11)));
        }
        v17 = *(v256_u *)(((char *)(v11)) + 16);
        v18 = (void *)local_b0;
        *(v256_u *)(((char *)(v18)) + 29) = *(v256_u *)(((char *)(v11)) + 45);
        *(v256_u *)v18 = v17;
        a2->f0x10_32 = (uint32_t)sub_142831c60(a1, ((struct s_142831c60_1 *)(v11)), v10);
        a2->f0x15_8 = 1;
        return;
    continue_b13:
        v6 = v10;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}

int32_t sub_142833ae0(struct s_142833ae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v8;
    uint64_t v2, v5;
    void *v7, *v9;
    struct s_1450caf90_0 *v10;
    v256_t v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t v13, v14;
    uint8_t local_98[77];

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x4e0_32;
    if ((int32_t)(v3 | v1) < 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v1 - 1;
    v5 = v3 < v4 ? v3 + 1 : 0;
    v6 = v4 < 13 ? v4 : 13;
    v7 = ((char *)((void *)a1)) + 128;
    v2 = v5;
    v8 = v1 + 1;
    do {
        v5 = (int32_t)v5 < 1 ? v6 : (uint32_t)(v5 - 1);
        v9 = ((char *)(v7)) + v5 * 80;
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
        *(ptr_u *)local_98 = v10;
        if (v10 != NULL) {
            sub_1450caf90(v10, local_98);
        }
        v11 = *(v256_u *)(((char *)(v9)) + 16);
        *(v256_u *)&local_98[45] = *(v256_u *)(((char *)(v9)) + 45);
        *(v256_u *)&local_98[16] = v11;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)&local_98[60]) <= a2) {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
            if ((*(uint8_t *)&local_98[76] & 2) != 0) {
                v13 = 2;
            } else {
                v14 = (v12 != NULL) & (*(uint32_u *)&local_98[72] == 2);
                v13 = v14;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v14);
            }
        } else {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
            v13 = 1;
            v2 = 0;
        }
        if (v12 != NULL) {
            sub_1450cb0e0(v12, local_98);
        }
        if ((v13 & 1) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = v8 - 1;
    } while (v8 != 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142833c10(struct s_142833c10_0 *a1, struct s_142833c10_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbp;
    int32_t v1, v2, v3, v5;
    uint64_t v4, v13, v23;
    void *v6, *v9, *v19;
    uint32_t v7, v8, v12, v14, v15, v18, v22, v24;
    struct s_1450caf90_0 *v10;
    v256_t v11, v21;
    uint8_t v16, v25;
    struct s_1450cb0e0_0 *v17;
    struct s_1450caf90_0 *v20;
    struct s_1450cb0e0_0 *v26;
    uint32_t local_9c;
    uint8_t local_98[77];

    v1 = a1->f0x74_32;
    local_9c = a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v2 = a1->f0x4e0_32;
    if (v2 < 0) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v3 = v1 - 1;
    v4 = (uint32_t)(v2 < v3 ? v2 + 1 : 0);
    v5 = v3 < 13 ? v3 : 13;
    v6 = ((char *)((void *)a1)) + 128;
    v7 = (v1 > -1 ? v1 : -1) + 2;
    if (a4 == 0) {
        do {
            v8 = v7 - 1;
            if (v7 == 1) {
                rbp = 0;
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            v4 = (int32_t)v4 < 1 ? (uint32_t)v5 : (uint32_t)(v4 - 1);
            v9 = ((char *)(v6)) + v4 * 80;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            *(ptr_u *)local_98 = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, local_98);
            }
            v11 = *(v256_u *)(((char *)(v9)) + 16);
            *(v256_u *)&local_98[45] = *(v256_u *)(((char *)(v9)) + 45);
            *(v256_u *)&local_98[16] = v11;
            v12 = *(uint32_u *)&local_98[60];
            if (a2->f0x14_8 != 1 || v12 >= a2->f0x5c_32) {
                v13 = sub_144dc06c0(v12);
                if ((uint32_t)v13 <= local_9c) {
                    v14 = (*(uint32_u *)&local_98[64] & 0xfffffffe) ^ 2;
                    v15 = (*(uint32_u *)&local_98[72] ^ 2) | v14;
                    v16 = v15 != 0;
                    rbp = ((uint64_t)v14 & 0xffffffffffffff00) | ((v15 == 0) | (uint8_t)rbp);
                } else {
                    v16 = 0;
                    rbp = 0;
                }
            } else {
                v16 = 0;
                rbp = 0;
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_98);
            }
            v7 = v8;
        } while (v16 != 0);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    do {
        v18 = v7 - 1;
        if (v7 == 1) {
            rbp = 0;
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v4 = (int32_t)v4 < 1 ? (uint32_t)v5 : (uint32_t)(v4 - 1);
        v19 = ((char *)(v6)) + v4 * 80;
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
        *(ptr_u *)local_98 = v20;
        if (v20 != NULL) {
            sub_1450caf90(v20, local_98);
        }
        v21 = *(v256_u *)(((char *)(v19)) + 16);
        *(v256_u *)&local_98[45] = *(v256_u *)(((char *)(v19)) + 45);
        *(v256_u *)&local_98[16] = v21;
        v22 = *(uint32_u *)&local_98[60];
        if (a2->f0x14_8 != 1 || v22 >= a2->f0x5c_32) {
            v23 = sub_144dc06c0(v22);
            if ((uint32_t)v23 <= local_9c) {
                v24 = *(uint32_u *)&local_98[64] & 0xfffffffe;
                v25 = v24 != 2;
                rbp = ((uint64_t)v24 & 0xffffffffffffff00) | ((v24 == 2) | (uint8_t)rbp);
            } else {
                v25 = 0;
                rbp = 0;
            }
        } else {
            v25 = 0;
            rbp = 0;
        }
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_98);
        }
        v7 = v18;
    } while (v25 != 0);
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

void sub_142833e10(struct s_142833e10_0 *a1, struct s_142833e10_1 *a2)
{
    uint128_t xmm1;
    uint64_t v1, v3;
    void *v2, *v5, *v6, *v7, *v8;
    uint32_t v4;
    v256_t v9;
    struct s_1450cb0e0_0 *v10;

    v1 = a1->f0x4e0_64;
    v2 = ((char *)((void *)a1)) + 128;
    a2->f0x38_32 = (uint32_t)(v1 >> 32);
    v3 = ~v_sgt32x4((uint128_t)v1, 0x3e60000000c) & v_sub32x4((uint128_t)v1, v_eq32x4(xmm1, xmm1));
    a1->f0x4e0_64 = v3;
    v4 = a1->f0x74_32;
    if ((int32_t)v3 <= (int32_t)(v4 - 1)) {
        v5 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 80;
        if (v5 != a2) {
            sub_145302dc0(v5, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        }
        v6 = ((char *)(v5)) + 16;
    } else {
        a1->f0x74_32 = v4 + 1;
        v7 = ((char *)(v2)) + (uint64_t)v4 * 80;
        v6 = ((char *)(v7)) + 16;
        *(uint64_u *)v7 = 0;
        *(uint128_t *)v6 = 0;
        *(uint32_u *)(((char *)(v7)) + 56) = 0xffffffff;
        *(uint128_u *)(((char *)(v7)) + 60) = 0;
        *(uint64_u *)(((char *)(v7)) + 48) = 0x3fc0000000000000;
        v8 = ((char *)(v7)) + 76;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf8;
        if (v7 != a2) {
            sub_145302dc0(v7, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        }
    }
    v9 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)(v6)) + 29) = *(v256_u *)(((char *)((void *)a2)) + 45);
    *(v256_u *)v6 = v9;
    v10 = (struct s_1450cb0e0_0 *)a2->f0x0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, a2);
    }
    a2->f0x0_64 = 0;
    return;
}

void sub_142833f10(struct s_142833f10_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_145b2f6a0(((struct s_145b2f6a0_0 *)(((char *)((void *)a1)) + 8)));
    *(v256_u *)(((char *)((void *)a1)) + 60) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 100) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 108) = 0x3f8000003fc00000;
    a1->f0x5c_32 = 0x3f99999a;
    a1->f0x80_64 = 0;
    a1->f0x134_32 = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    a1->f0x130_8 = 0;
    return;
}

void sub_142833fb0(struct s_142833fb0_0 *a1, struct s_142833fb0_1 *a2)
{
    uint32_t v1, v10, v11;
    struct s_142833fb0_32 *v2;
    struct s_142833fb0_33 *v3;
    struct s_142833fb0_34 *v4;
    uint128_t v5, v6, v7, v8;
    struct s_142833fb0_35 *v9;
    struct s_142833fb0_36 *v12;
    int32_t v13;
    uint64_t v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142833fb0_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dc2170(v2->f0xf04_32) == 0) {
            if (v2->f0xf08_f32 > 0.101f) {
                v3 = (struct s_142833fb0_33 *)sub_144dd79f0(v1);
                if (v3 != NULL) {
                    v4 = (struct s_142833fb0_34 *)v3->f0x11e8_64;
                    if (v4 != NULL) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_d8, local_c8);
                            v5 = *(uint128_t *)(((char *)((void *)v4)) + 0x27a0);
                            v6 = *(uint128_t *)local_c8;
                            v7 = v_fsub32x4(v5, v6);
                            v8 = atan2f(as_f32((uint32_t)v6) - as_f32((uint32_t)v5), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
                            goto L_b9;
                        }
                    }
                    v9 = (struct s_142833fb0_35 *)sub_144edcb10(v2);
                    local_e8 = *(uint128_t *)v9;
                    v10 = v9->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v10, 1,   &v8);
                L_b9:
                    a1->f0x50_32 = v8;
                }
            }
        }
    }
    if (a1->f0xc_8 != 1) {
        return;
    }
    if ((a1->f0x28_8 & 1) == 0) {
        return;
    }
    v11 = a2->f0x9c_32;
    v12 = (struct s_142833fb0_36 *)sub_144da10f0(v11);
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0x190_8 & 2) == 0) {
        return;
    }
    v13 = v12->f0x188_32;
    if (v13 < 1) {
        return;
    }
    v14 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v14 << 2) + 290) << 16 == 0x10000) break;
        v14 = v14 + 1;
        if ((uint64_t)v13 == v14) {
            return;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v11))), local_c8);
    a1->f0x50_32 = (uint32_t)sub_144f7b090(*(uint32_u *)local_c8, *(uint32_u *)&local_c8[4]);
    return;
}

void sub_142834150(struct s_142834150_0 *a1, void *a2, struct s_142834150_2 *a3, uint8_t a4)
{
    void *v1, *v68;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64,
        v67, v69;
    uint8_t v3;
    float v4, v30, v31, v61, v65, v66;
    uint32_t v32;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    local_e8 = *(uint128_t *)a2;
    sub_144dc3790(&local_e8, &local_d8);
    v1 = ((char *)((void *)a3)) + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, &local_118);
    v2 = a1->f0x50_32;
    v3 = a1->f0x77_8;
    v4 = 0.63661975f * a1->f0x50_f32;
    *(uint64_u *)&local_148[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_148[40] = 0x3f0000003f000000;
    v5 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v6 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v10, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v10, v12);
    v16 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v11, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
    v22 = v_shuffle32x4(v21, v21, 0, 1, -1, 4);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fsub32x4(local_118, local_d8), 0, 0, 1, 6, 3);
    *(uint128_t *)&local_148[16] = v27;
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v27, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (v3 != 0) {
        v30 = -0.2f;
    } else {
        v30 = 0.2f;
    }
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    a1->f0x77_8 = v31 > v30;
    local_108 = *(uint128_t *)v1;
    sub_144dc3790(&local_108, local_148);
    v32 = (uint32_t)sub_1428346c0(((struct s_1428346c0_0 *)(a1)), a4);
    if (__builtin_expect(!!(v31 > v30), 0)) {
        v32 = v32 ^ 0x80000000;
    }
    v33 = (uint128_t)as_u32(0.63661975f * a1->f0x50_f32);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = a1->f0x50_32;
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_148[32]));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v_fmuladd32x4(v_fmul32x4(v38, v39), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v42 = v36 & u128(0x100000001, 0x100000001);
    v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
    v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
    v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = a3->f0x5c_32;
    v47 = v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_shuffle32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v47, 0, 4, -1, -1);
    v49 = v_shuffle32x4(v_shuffle32x4(0, v47, 4, 1, 2, 3), v45, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v46, v46, 0, 0, 0, 0), 0, 1, 2, 7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    v55 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v54, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    v60 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v49, v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0)), v_fadd32x4(v59, *(uint128_u *)local_148));
    *(uint128_t *)local_148 = v60;
    v61 = a1->f0x70_f32;
    if (v61 != 0.0f) {
        v62 = *(uint128_t *)&local_148[16];
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v66 = as_f32(rsqrtss(as_u32(v65)));
        v67 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(3.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65)) + -0.25f), v61));
        *(uint128_t *)local_148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v54, v60);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)local_148;
    v68 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v68 = local_118;
    v69 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31), 3.0f) * 0.33333334f);
    *(uint128_t *)v68 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)v68);
    return;
}

float sub_1428346c0(struct s_1428346c0_0 *a1, uint8_t a2)
{
    float v1, v2, v4, v5, v6;
    uint32_t v3;

    v1 = a1->f0x5c_f32;
    if (a2 != 0) {
        v2 = 0.5f;
    } else {
        v2 = 0.333f;
    }
    if (v2 > v1) {
        v3 = as_u32(v1);
    } else {
        if (a1->f0x78_8 == 0) {
            v4 = v1;
        } else {
            v4 = f32_max_x86(0.5f, v1 * 0.667f);
        }
        v5 = a1->f0x60_f32;
        v6 = f32_fma(v4 - v5, 0.025f, v5);
        a1->f0x60_f32 = v6;
        v3 = as_u32(v6);
    }
    return as_f32(v3);
}

void sub_142834720(struct s_142834720_0 *a1, struct s_142834720_1 *a2, uint8_t a3)
{
    struct s_142834720_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v19;
    v256_t v10, v18;
    void *v11, *v12;
    float v13, v14, v15, v21, v23;
    uint64_t v16, v17, v22, v24;
    uint8_t v20;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[133];

    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    if (a1->f0x130_8 != 1) {
        v1 = (struct s_142834720_32 *)sub_144edcb10(sub_144d9f7c0(a2->f0x9c_32));
        local_108 = *(uint128_t *)v1;
        v2 = v1->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v2, 1,   &v3);
        v4 = cosf(v3);
        v5 = as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = local_118;
        v7 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4), v6);
    } else {
        v6 = local_118;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    }
    v8 = v_fsub32x4(v7, v6);
    v9 = atan2f(as_f32((uint32_t)v6) - as_f32((uint32_t)v7), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    sub_1428349f0(local_128, a3);
    sub_143544190(local_e8, a2, v9, *(uint32_u *)&local_128[4], 0x3d4ccccd);
    v10 = *(v256_u *)local_e8;
    v11 = ((char *)((void *)a1)) + 192;
    *(v256_u *)v11 = *(v256_u *)&local_e8[32];
    v12 = ((char *)((void *)a1)) + 160;
    *(v256_u *)v12 = v10;
    v13 = a1->f0x94_f32;
    if (!(v13 > 0.0f)) {
        v14 = v13;
    } else {
        v15 = v13 - *(float_u *)&g_14abbef4c;
        a1->f0x94_f32 = v15;
        v14 = v15;
    }
    if (0.0f >= v14) {
        if (a1->f0xe0_8 == 0) {
            v16 = a1->f0x0_64;
            v17 = sub_144dc0540(a2, 0);
            *(uint8_t *)&local_e8[132] = 0;
            *(uint32_u *)&local_e8[128] = 0;
            *(ptr_u *)local_e8 = a2;
            v18 = *(v256_u *)v11;
            *(v256_u *)&local_e8[16] = *(v256_u *)v12;
            *(v256_u *)&local_e8[48] = v18;
            v19 = *(uint128_t *)local_128;
            *(uint64_u *)&local_e8[80] = v16;
            *(ptr_u *)&local_e8[88] = ((char *)((void *)a1)) + 224;
            *(uint128_t *)&local_e8[96] = *(uint128_u *)local_128 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_e8[112] = v19;
            *(uint8_t *)&local_e8[132] = v17;
            sub_143545430(((struct s_143545430_0 *)(local_e8)));
        }
    }
    v20 = a1->f0x130_8;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint16_u *)&local_e8[100] = 1;
    *(ptr_u *)local_e8 = a2;
    *(ptr_u *)&local_e8[8] = ((char *)((void *)a1)) + 224;
    *(uint32_u *)&local_e8[96] = 0x40000000;
    *(ptr_u *)&local_e8[104] = ((char *)((void *)a1)) + 304;
    *(ptr_u *)&local_e8[112] = ((char *)((void *)a1)) + 272;
    *(ptr_u *)&local_e8[120] = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_143545890(((struct s_143545890_0 *)(local_e8))) == 0) {
        return;
    }
    if (v20 == 0 && a1->f0x130_8 == 1) {
        a1->f0x134_32 = *(uint32_u *)&g_14abbef40;
    }
    v21 = a1->f0x98_f32;
    v22 = *(uint64_u *)&g_146df5b88;
    v23 = (a1->f0x9c_f32 - v21) * 3.051851e-5f;
    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v24;
    a1->f0x94_f32 = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fff), v23, v21);
    return;
}

void sub_1428349f0(void *a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        v1 = 0x3e99999a;
    } else {
        v1 = 0x3fe00000;
    }
    *(uint128_t *)a1 = v_shuffle32x4(u128(0x3eb333333f4ccccd, 0x3eb33333), v1, 0, 4, 2, 3);
    return;
}

int8_t sub_142834a20(struct s_142834a20_0 *a1, uint32_t a2, struct s_142834a20_2 *a3, struct s_142834a20_3 *a4)
{
    struct s_142834a20_32 *v1, *v2, *v3;
    uint32_t v4;
    float v5;
    uint128_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x8_32 != 1) {
        if (a4 == NULL) {
            return 1;
        }
    } else {
        if (a2 != 2) {
            return 0;
        }
        if (a4 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_143624b00(a3->f0x9c_32, a4) == 0) {
            return 0;
        }
    }
    v1 = (struct s_142834a20_32 *)sub_144d9f7c0(a4->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_142834a20_32 *)sub_14047fab0(((struct s_14002fc40_0 *)(v1)), 1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 1;
    }
    v3 = (struct s_142834a20_32 *)sub_144edcaf0(v1);
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        if (v4 != 5) {
            return 1;
        }
        v5 = v3->f0x0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
            return 1;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v6 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 48));
    v7 = v_fmul32x4(v6, v6);
    if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 0;
    }
    return 1;
}

int32_t sub_142834b20(struct s_142834b20_0 *a1, uint8_t a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rdi;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint32_t v2;
    float v12, v33, v34, v36, v37;
    uint8_t v13;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)a6;
    v1 = *(uint128_t *)a5;
    local_c8 = v1;
    if (__builtin_expect(!!(!((uint8_t)sub_142834f70(((struct s_142834f70_0 *)(a1)), &local_c8, &local_d8, a2, ((uint64_t)(&local_dc)), ((uint64_t)(&local_e0)), ((uint64_t)(&local_e4)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_ec)), ((uint64_t)(&local_f0)), ((uint64_t)(&local_f4)), ((uint64_t)(&local_f8))) == 0)), 1)) {
        v3 = local_dc;
        v4 = v_fsub32x4(v_shuffle32x4(a4, (uint128_t)local_e0, 0, 4, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
        v5 = v_select32x4(v_fcmp_ole32x4(0, v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v6 = v_fadd32x4(v5, v4);
        v7 = fmodf(v6, 6.2831855f);
        v8 = v_fsub32x4(v_shuffle32x4(v7, as_u128(fmodf(v_shuffle32x4(v6, v6, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v5);
        v9 = v_select32x4(v_fcmp_ole32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v8);
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), v9, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v9));
        v11 = v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        v12 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        a1->f0x58_f32 = v12;
        v13 = v12 > as_f32((uint32_t)v11);
        a1->f0x76_8 = v13;
        v2 = (rdi & 0xffffffffffffff00) | v13;
        if (__builtin_expect(!!(!(0.3f > a1->f0x60_f32)), 1)) {
            v14 = local_e4;
            v15 = v_fsub32x4(v_shuffle32x4(a4, (uint128_t)local_e8, 0, 4, 2, 3), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
            v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v17 = v_fadd32x4(v16, v15);
            v18 = fmodf(v17, 6.2831855f);
            v19 = v_fsub32x4(v_shuffle32x4(v18, as_u128(fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v16);
            v20 = v_select32x4(v_fcmp_ole32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v19);
            v21 = v_select32x4(v_fcmp_ole32x4(0, v20), v20, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v20));
            v22 = v_fmax_x86_32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
            a1->f0x78_8 = as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)) > as_f32((uint32_t)v22);
            v23 = local_ec;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_fsub32x4(v_shuffle32x4(a4, (uint128_t)local_f0, 0, 4, 2, 3), v24);
            v26 = v_select32x4(v_fcmp_ole32x4(0, v25), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v27 = v_fadd32x4(v26, v25);
            v28 = fmodf(v27, 6.2831855f);
            v29 = v_fsub32x4(v_shuffle32x4(v28, as_u128(fmodf(v_shuffle32x4(v27, v27, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v26);
            v30 = v_select32x4(v_fcmp_ole32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v29);
            v31 = v_select32x4(v_fcmp_ole32x4(0, v30), v30, v_fadd32x4(v30, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            v32 = v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31);
            v33 = a3 - as_f32((uint32_t)v24);
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v35 = fmodf(v34 + v33, 6.2831855f);
            v36 = as_f32((uint32_t)v35) - v34;
            v37 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32)));
            a1->f0x79_8 = (as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) > as_f32((uint32_t)v32)) & (uint8_t)(a1->f0x77_8 != 0 ? (uint32_t)(v37 > 0.0f) : (uint32_t)(0.0f > v37));
            v38 = local_f4;
            v39 = v_fsub32x4(v_shuffle32x4(a4, (uint128_t)local_f8, 0, 4, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v40 = v_select32x4(v_fcmp_ole32x4(0, v39), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v41 = v_fadd32x4(v40, v39);
            v42 = fmodf(v41, 6.2831855f);
            v43 = v_fsub32x4(v_shuffle32x4(v42, as_u128(fmodf(v_shuffle32x4(v41, v41, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v40);
            v44 = v_select32x4(v_fcmp_ole32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v43);
            v45 = v_select32x4(v_fcmp_ole32x4(0, v44), v44, v_fadd32x4(v44, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            v46 = v_fmax_x86_32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45);
            a1->f0x7a_8 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)) > as_f32((uint32_t)v46);
        } else {
            a1->f0x7a_8 = 0;
            a1->f0x78_16 = 0;
        }
    } else {
        a1->f0x76_8 = 0;
        a1->f0x7a_8 = 0;
        a1->f0x78_16 = 0;
        v2 = 0;
    }
    return v2;
}

int8_t sub_142834f70(struct s_142834f70_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v30, v32, v34, v37, v39, v43, v45, v46, v48,
        v50, v52, v54, v56, v58, v62, v66, v68, v70, v74, v76, v77, v79, v81, v83, v86, v88, v89, v91,
        v93, v95, v96, v98, v100, v102, v104, v106, v108, v112, v116, v118, v120, v122, v124, v126;
    uint8_t v18, v19;
    bool v20, v21;
    float v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v35, v36, v38, v40, v41, v42, v44, v47, v49,
        v51, v53, v55, v57, v59, v60, v61, v63, v64, v65, v67, v69, v71, v72, v73, v75, v78, v80, v82,
        v84, v85, v87, v90, v92, v94, v97, v99, v101, v103, v105, v107, v109, v110, v111, v113, v114,
        v115, v117, v119, v121, v123, v125;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = (void *)a12;
    v9 = *(uint128_t *)a2;
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), 0)) {
        return 0;
    }
    v13 = v_fsub32x4(*(uint128_t *)a3, v9);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        return 0;
    }
    v16 = sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v17 = sub_144f7b090(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    v18 = a1->f0x2b_8;
    v19 = (v18 ^ 1) | a4;
    v20 = v18 == 0;
    v21 = v18 != 0;
    if (v21) {
        if (v20) {
            v22 = 0.0f;
            v23 = 0.7f;
        } else {
            v23 = 0.7f;
            v22 = 1.169f;
        }
    } else if (v21) {
        v23 = 0.0f;
        v22 = 1.169f;
    } else {
        v22 = 0.0f;
        v23 = 0.0f;
    }
    if (v19 == 0) {
        v24 = a1->f0x5c_f32;
        v22 = 0.28f;
        v23 = as_f32((uint32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) < 0.2f) & 0x3e800000);
    }
    v25 = as_f32((uint32_t)v16) - as_f32((uint32_t)v17);
    v26 = a1->f0x10_f32;
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v28 = as_f32((uint32_t)as_u128(fmodf(v27 + v25, 6.2831855f))) - v27;
    if (-3.1415927f >= v28 || !(0.0f > v28)) {
        v29 = as_f32((uint32_t)v17) - (v23 + v26);
        v30 = insert128(v17, as_u32(v29), 0, 32);
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
        v32 = fmodf(v31 + v29, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        *(uint32_u *)v1 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), v30, v34), v34);
        v35 = v26 + v22 + as_f32((uint32_t)v16);
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
        v37 = fmodf(v36 + v35, 6.2831855f);
        v38 = as_f32((uint32_t)v37) - v36;
        v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
        *(uint32_u *)v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35 + 3.1415927f), (uint128_t)as_u32(v35), v39), v39);
        v40 = *(float_u *)v1;
        v41 = v40 + 1.857f;
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, 0xc0490fdb));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + 4.998593f), (uint128_t)as_u32(v41), v45), v45);
        v47 = as_f32((uint32_t)v46) + 2.3f;
        v48 = insert128(v46, as_u32(v47), 0, 32);
        *(uint32_u *)v7 = v46;
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, 0xc0490fdb));
        v50 = fmodf(v49 + v47, 6.2831855f);
        v51 = as_f32((uint32_t)v50) - v49;
        v52 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
        v53 = as_f32((uint32_t)v16) + -0.342f;
        v54 = insert128(v16, as_u32(v53), 0, 32);
        *(uint32_u *)v8 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46) + 5.4415927f), v48, v52), v52);
        *(uint32_u *)v3 = *(uint32_u *)v1;
        v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, 0xc0490fdb));
        v56 = fmodf(v55 + v53, 6.2831855f);
        v57 = as_f32((uint32_t)v56) - v55;
        v58 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v56, as_u32(v57), 0, 32));
        v59 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v53 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16) + 2.7995927f), v54, v58), v58));
        v60 = v59 - as_f32((uint32_t)v17);
        v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, 0xc0490fdb));
        v62 = fmodf(v61 + v60, 6.2831855f);
        v63 = as_f32((uint32_t)v62) - v61;
        v64 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32)));
        if (__builtin_expect(!!(!(0.61f > f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64))), 0)) {
            v65 = as_f32((uint32_t)v17) + 0.61f;
            v66 = insert128(v17, as_u32(v65), 0, 32);
            v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v68 = fmodf(v67 + v65, 6.2831855f);
            v69 = as_f32((uint32_t)v68) - v67;
            v70 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v68, as_u32(v69), 0, 32));
            v59 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v65 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17) + 3.7515926f), v66, v70), v70));
        }
        *(float_u *)v4 = v59;
        v71 = *(float_u *)v3;
        v72 = v71 + -0.75f;
        v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v72), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v74 = fmodf(v73 + v72, 6.2831855f);
        v75 = as_f32((uint32_t)v74) - v73;
        v76 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32));
        v77 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v72 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71 + 2.3915927f), (uint128_t)as_u32(v72), v76), v76);
    } else {
        v78 = as_f32((uint32_t)v16) - (v22 + v26);
        v79 = insert128(v16, as_u32(v78), 0, 32);
        v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78), 0x40490fdb, 0xc0490fdb));
        v81 = fmodf(v80 + v78, 6.2831855f);
        v82 = as_f32((uint32_t)v81) - v80;
        v83 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v81, as_u32(v82), 0, 32));
        *(uint32_u *)v1 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78 + 3.1415927f), v79, v83), v83);
        v84 = v26 + v23 + as_f32((uint32_t)v17);
        v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84), 0x40490fdb, 0xc0490fdb));
        v86 = fmodf(v85 + v84, 6.2831855f);
        v87 = as_f32((uint32_t)v86) - v85;
        v88 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32));
        v89 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v84 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84 + 3.1415927f), (uint128_t)as_u32(v84), v88), v88);
        v90 = as_f32((uint32_t)v89) + -1.857f;
        v91 = insert128(v89, as_u32(v90), 0, 32);
        *(uint32_u *)v2 = v89;
        v92 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v90), 0x40490fdb, 0xc0490fdb));
        v93 = fmodf(v92 + v90, 6.2831855f);
        v94 = as_f32((uint32_t)v93) - v92;
        v95 = v_select32x4(insert128(v93, (uint32_t)-(int32_t)(v94 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v93, as_u32(v94), 0, 32));
        v96 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(v90 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v89) + 1.2845927f), v91, v95), v95);
        v97 = as_f32((uint32_t)v96) + -2.3f;
        v98 = insert128(v96, as_u32(v97), 0, 32);
        *(uint32_u *)v8 = v96;
        v99 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v97), 0x40490fdb, 0xc0490fdb));
        v100 = fmodf(v99 + v97, 6.2831855f);
        v101 = as_f32((uint32_t)v100) - v99;
        v102 = v_select32x4(insert128(v100, (uint32_t)-(int32_t)(v101 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v100, as_u32(v101), 0, 32));
        v103 = as_f32((uint32_t)v16) + 0.342f;
        v104 = insert128(v16, as_u32(v103), 0, 32);
        *(uint32_u *)v7 = v_select32x4(insert128(v96, (uint32_t)-(int32_t)(v97 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v96) + 0.8415928f), v98, v102), v102);
        *(uint32_u *)v4 = *(uint32_u *)v2;
        v105 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v103), 0x40490fdb, 0xc0490fdb));
        v106 = fmodf(v105 + v103, 6.2831855f);
        v107 = as_f32((uint32_t)v106) - v105;
        v108 = v_select32x4(insert128(v106, (uint32_t)-(int32_t)(v107 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v106, as_u32(v107), 0, 32));
        v109 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v103 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16) + 3.4835927f), v104, v108), v108));
        v110 = v109 - as_f32((uint32_t)v17);
        v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110), 0x40490fdb, 0xc0490fdb));
        v112 = fmodf(v111 + v110, 6.2831855f);
        v113 = as_f32((uint32_t)v112) - v111;
        v114 = as_f32((uint32_t)v_select32x4(insert128(v112, (uint32_t)-(int32_t)(v113 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v112, as_u32(v113), 0, 32)));
        if (!(0.61f > f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114))) {
            v115 = as_f32((uint32_t)v17) + -0.61f;
            v116 = insert128(v17, as_u32(v115), 0, 32);
            v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v118 = fmodf(v117 + v115, 6.2831855f);
            v119 = as_f32((uint32_t)v118) - v117;
            v120 = v_select32x4(insert128(v118, (uint32_t)-(int32_t)(v119 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v118, as_u32(v119), 0, 32));
            v109 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v115 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17) + 2.5315928f), v116, v120), v120));
        }
        *(float_u *)v3 = v109;
        v77 = *(uint32_u *)v4;
    }
    v121 = as_f32((uint32_t)v77) + 0.75f;
    v122 = insert128(v77, as_u32(v121), 0, 32);
    *(uint32_u *)v5 = v77;
    v123 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v121), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v124 = fmodf(v123 + v121, 6.2831855f);
    v125 = as_f32((uint32_t)v124) - v123;
    v126 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v125 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v124, as_u32(v125), 0, 32));
    *(uint32_u *)v6 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v121 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v77) + 3.8915927f), v122, v126), v126);
    return 1;
}

void sub_1428357a0(struct s_1428357a0_0 *a1, struct s_1428357a0_1 *a2, struct s_1428357a0_2 *a3, struct s_140f1b110_0 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t r14;
    uint128_t v1, v7, v13, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v55, v56, v57, v63, v64,
        v65, v66, v89, v91, v93, v97, v98, v111, v136, v141;
    struct s_1428357a0_32 *v2;
    uint32_t v3, v4, v6, v19, v25, v28, v37, v51, v54, v67, v71, v78, v81, v82, v83, v92, v99, v107, v113,
        v117, v118, v122, v123, v124, v125, v128, v133;
    struct s_1428357a0_33 *v5;
    struct s_1428357a0_34 *v8;
    struct s_140be9bd0_0 *v9;
    void *v10;
    uint8_t v11, v18, v42, v45, v47, v48, v49, v68, v79, v86, v87, v95, v96, v100, v101, v103, v110, v114,
        v115, v116, v120, v131, v137, v138, v139, v142, v143, v144, v145;
    bool v12, v14, v16, v75, v112, v127;
    float v15, v41, v58, v59, v60, v70, v72, v73, v74, v76, v90, v94, v108, v132;
    uint64_t v17, v24, v35, v43, v46, v53, v61, v62, v69, v85, v102, v109, v121, v130, v146, v147, v148;
    struct s_1428357a0_35 *v20;
    struct s_144e2d5a0_0 *v21;
    struct s_1428357a0_36 *v22;
    struct s_1428357a0_37 *v23;
    struct s_1428357a0_38 *v26;
    struct s_1428357a0_39 *v27;
    struct s_1428357a0_40 *v44;
    struct s_1428357a0_41 *v50;
    uint32_t v52;
    struct s_1428357a0_43 *v77;
    struct s_14501bb20_0 *v80;
    struct s_1428357a0_45 *v84;
    struct s_144e2d5a0_1 *v88;
    struct s_1428357a0_46 *v104;
    struct s_14047fab0_0 *v105;
    struct s_1428357a0_47 *v106;
    struct s_1428357a0_49 *v119;
    struct s_140f1b110_0 *v126;
    struct s_140efffe0_0 *v129;
    v256_t v134, v135, v140;
    struct s_1428357a0_48 *v149;
    uint8_t local_2f4[4];
    uint8_t local_2f0[4];
    uint8_t local_2ea;
    uint8_t local_2e9;
    uint8_t local_2e8[8];
    uint8_t local_2dc[4];
    uint8_t local_2d8[96];
    uint8_t local_278[64];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[92];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[168];

    v1 = a1->f0x64_32;
    v2 = (struct s_1428357a0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_2d8[88] = a4;
    v3 = *(uint32_u *)sub_140f1b110(a4);
    v4 = a3->f0x9c_32;
    local_2e9 = v3 == 2;
    v5 = (struct s_1428357a0_33 *)sub_144da6540(v4);
    *(uint32_u *)local_2dc = v3;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0xbf800000;
    } else {
        v8 = (struct s_1428357a0_34 *)v5->f0x10b8_64;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v6 = 0;
            v7 = 0xbf800000;
        } else {
            v6 = (r14 & 0xffffffffffffff00) | 1;
            v9 = (struct s_140be9bd0_0 *)sub_1450718b0(a3, 1);
            v10 = ((char *)((void *)v8)) + 3288;
            sub_140b8d670(((struct s_14074f330_0 *)(v10)), 0);
            v11 = v8->f0xe0e_8;
            v12 = v11 > 3;
            if (!v12) {
                if (v9 == NULL) {
                    v6 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(a1->f0x80_32) < 200);
                } else if ((uint8_t)sub_140be9bd0(v9) == 0) {
                    v6 = (r14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(a1->f0x80_32) < 200);
                } else {
                    a1->f0x80_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            ((void (*)(FD_ANYARGS))sub_142822850)(v10, v11, 1.0f,   &v13);
            if (v12) {
                v7 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 2.0f), 0, 32), v13, u128(0xbf800000bf800000, 0xbf800000bf800000));
            } else {
                v7 = 0xbf800000;
            }
            if (v11 >= 5) {
                v7 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 3.0f), 0, 32), v13, v7);
            }
        }
    }
    v14 = (uint8_t)v6 == 0;
    if (!v14) {
        v15 = a1->f0x1c_f32;
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), (uint128_t)as_u32(v15), v1);
    }
    v16 = v2 == NULL;
    if (!v16) {
        v17 = sub_144da10f0(v2->f0x9c_32);
        if (v17 != 0) {
            a1->f0x2b_8 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v17 + 288)), 222) != -1;
        }
    }
    if (a1->f0x2e_8 != 1) {
        v18 = v6;
    } else {
        v19 = (uint8_t)v6;
        v18 = a1->f0x2b_8 == 0 ? v19 : (!(a1->f0x64_f32 > 1.001f) ? v19 : 1);
    }
    a1->f0x75_8 = v18;
    if (!v16 && *(uint8_t *)&g_14a02e230 == 1) {
        v20 = (struct s_1428357a0_35 *)sub_144d9f7c0(a3->f0x9c_32);
        v21 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v20);
        if (as_f32((uint32_t)sub_144e2d5a0(v21, ((struct s_1400016d0_33 *)(v20->f0x8_64 & 0xfffffffffffffff0)), local_218, 0, 0)) > 0.0f) {
            v22 = (struct s_1428357a0_36 *)a5;
            v23 = (struct s_1428357a0_37 *)sub_14529f3c0(v2, 0);
            if (v23 != NULL) {
                v24 = ((uint64_t)(sub_144d9f7c0(v23->f0x9c_32)));
                if (v24 != 0) {
                    v25 = v2->f0x9c_32;
                    *(uint64_u *)&local_2d8[32] = v24;
                    v26 = (struct s_1428357a0_38 *)sub_144dd79f0(v25);
                    if (v26 != NULL) {
                        v27 = (struct s_1428357a0_39 *)v26->f0x11e8_64;
                        *(ptr_u *)&local_2d8[80] = v27;
                        if (v27 != NULL) {
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_218))->ctor_5();
                            v28 = *(uint32_u *)&local_218[64];
                            if ((uint8_t)sub_145156580(v27->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v27->f0x2760_8, v28, *(uint32_u *)&local_218[88]) != 0) {
                                v29 = *(uint128_t *)(((char *)((void *)v27)) + 5712);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) != 0) {
                                    v30 = v_fsub32x4(v29, *(uint128_u *)(*(uint64_u *)&local_2d8[80] + 0x27a0));
                                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v33) > 0.040000003f) {
                                        v34 = rsqrtps(v33);
                                        v35 = v28;
                                        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                                        goto L_b33;
                                    }
                                }
                            }
                        }
                        v37 = a1->f0x50_32;
                        v38 = cosf(v37);
                        v39 = as_u128(sinf(v37)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v35 = __clobbered_r8;
                        v36 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v39, v38, 0, 4, -1, -1), v39, 0, 1, -1, 4), u128(0x40a0000040a00000, 0x40a0000040a00000));
                    L_b33:
                        local_178 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                        sub_144dc3790(&local_178, &local_238);
                        v40 = local_238;
                        *(uint32_u *)local_2d8 = v1;
                        *(uint64_u *)&local_2d8[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_2d8)), v1);
                        *(uint32_u *)&local_2d8[4] = 0x3f000000;
                        *(ptr_u *)&local_2d8[16] = v23;
                        v41 = a1->f0x70_f32;
                        v42 = a1->f0x2c_8;
                        v43 = ((uint64_t)local_2d8 & 0xffffffffffffff00) | v42;
                        if (a1->f0x2b_8 == 0) {
                            v44 = ((struct s_1428357a0_40 *)(*(ptr_u *)&local_2d8[32]));
                            *(uint8_t *)local_2e8 = v42;
                            if (v44->f0x1498_32 != 2) {
                                sub_1409c7a60(((struct s_140341340_1 *)(local_2d8)), v44->f0xf04_32);
                            } else {
                                *(uint64_u *)local_2d8 = v44->f0x1490_64;
                                *(uint32_u *)&local_2d8[12] = v44->f0x149c_32;
                                *(uint32_u *)&local_2d8[8] = 2;
                            }
                            v45 = a1->f0x28_8;
                            v46 = ((uint64_t)local_2d8 & 0xffffffffffffff00) | v45;
                            v47 = a1->f0xc_8;
                            v48 = v47;
                            v49 = v45 & v47;
                            if (v49 != 1) {
                                v50 = (struct s_1428357a0_41 *)(((uint64_t)(uint32_t)v46 & 0xffffffffffffff00) | v49);
                            } else {
                                v51 = *(uint32_u *)(*(uint64_u *)&local_2d8[16] + 156);
                                v50 = (struct s_1428357a0_41 *)sub_144da10f0(v51);
                                if ((v50->f0x190_8 & 2) != 0) {
                                    v52 = v50->f0x188_32;
                                    if (v52 >= 1) {
                                        v53 = 0;
                                        do {
                                            v54 = (uint32_t)*(uint16_u *)(((char *)((void *)v50)) + (v53 << 2) + 290) << 16;
                                            if (v54 != 0x10000) goto continue_142835c4e;
                                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v51))), local_218);
                                            v55 = *(uint128_t *)local_218;
                                            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                                            v59 = as_f32(rsqrtss(as_u32(v58)));
                                            v60 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32)));
                                            *(float_u *)local_2d8 = v60;
                                            *(uint64_u *)&local_2d8[4] = 0x23f000000;
                                            *(uint32_u *)&local_2d8[12] = 5;
                                            v18 = a1->f0x2e_8;
                                            if (a1->f0x2f_8 != 1) {
                                                *(uint32_u *)local_2f4 = 0;
                                                v61 = (uint64_t)local_218;
                                                v62 = 0x23f000000;
                                            } else {
                                                local_188 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                                                sub_144dc3790(&local_188, local_278);
                                                v63 = v_fsub32x4(*(uint128_t *)local_278, v40);
                                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                                v62 = ((uint64_t)0x23f000000 & 0xffffffffffffff00) | (uint8_t)(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))));
                                                *(uint32_u *)local_2f4 = v62;
                                                v61 = (uint64_t)local_278;
                                            }
                                            v48 = a1->f0xc_8;
                                            v46 = (v61 & 0xffffffffffffff00) | a1->f0x28_8;
                                            *(uint32_u *)&local_2d8[48] = (v62 & 0xffffffffffffff00) | (uint8_t)(0.3f > v60);
                                            v50 = (struct s_1428357a0_41 *)((v62 & 0xffffffffffffff00) | 1);
                                            *(uint32_u *)local_2f0 = (uint32_t)(uint64_t)v50;
                                            v35 = __clobbered_r8;
                                            goto L_b45;
                                        continue_142835c4e:
                                            v53 = v53 + 1;
                                        } while ((uint64_t)v52 != v53);
                                        v35 = v54;
                                    }
                                }
                            }
                            *(uint32_u *)local_2f4 = 0;
                            *(uint32_u *)&local_2d8[48] = 0;
                            *(uint32_u *)local_2f0 = 0;
                        L_b45:
                            if ((v48 & 1) == 0) {
                                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[16]));
                                v43 = (v46 & 0xffffffffffffff00) | *(uint8_t *)local_2e8;
                            } else {
                                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[16]));
                                if (((uint8_t)v46 & 1) == 0) {
                                    v43 = (v46 & 0xffffffffffffff00) | *(uint8_t *)local_2e8;
                                } else {
                                    v43 = (v46 & 0xffffffffffffff00) | *(uint8_t *)local_2e8;
                                    if (a1->f0x7c_8 == 0) {
                                        v41 = as_f32(a1->f0x18_32);
                                    }
                                }
                            }
                            if (*(uint8_t *)&local_2d8[48] == 0) {
                                v66 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_2d8, v23, local_218, 0, 0,   &v50);
                                if (!(0.101f > as_f32((uint32_t)v66))) {
                                    v35 = __clobbered_r8;
                                    v67 = 0;
                                    goto L_b56;
                                }
                                v35 = __clobbered_r8;
                            }
                            v68 = *(uint8_t *)local_2f4;
                            *(uint32_u *)&local_2d8[48] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                            if (v68 != 0) {
                                v67 = 0;
                            } else {
                                *(uint32_u *)local_218 = 0x3f800000;
                                *(uint64_u *)&local_218[8] = 0x500000000;
                                sub_1409c7a60(((struct s_140341340_1 *)(local_218)), 1.0f);
                                v69 = *(uint64_u *)&local_218[8];
                                v43 = ((uint64_t)local_218 & 0xffffffffffffff00) | *(uint8_t *)local_2e8;
                                *(uint32_u *)local_2d8 = *(uint32_u *)local_218;
                                *(uint32_u *)&local_2d8[4] = 0x3f000000;
                                *(uint64_u *)&local_2d8[8] = v69;
                                v67 = 0;
                            }
                        } else {
                            a1->f0x7c_8 = 1;
                            *(uint32_u *)local_2f4 = 0;
                            *(uint32_u *)&local_2d8[48] = 0;
                            *(uint32_u *)local_2f0 = 0;
                            v67 = ((uint64_t)v27 & 0xffffffffffffff00) | a1->f0x74_8;
                        }
                    L_b56:
                        v70 = a1->f0x20_f32;
                        if (!(v70 >= 0.0f)) {
                            v71 = *(uint32_u *)local_2dc;
                        } else {
                            v71 = *(uint32_u *)local_2dc;
                            if (!v14) {
                                v72 = a1->f0x70_f32;
                                v73 = as_f32(a6);
                                if (!(v70 > v72)) {
                                    if (!(v72 > v70)) {
                                        v41 = v72;
                                        goto L_b65;
                                    }
                                    v74 = f32_fma(v73, -0.5f, v72);
                                    v41 = v74;
                                    v75 = !(v70 > v74);
                                } else {
                                    v76 = f32_fma(v73, 0.5f, v72);
                                    v41 = v76;
                                    v75 = !(v76 > v70);
                                }
                                a1->f0x70_f32 = v41;
                                if (!v75) {
                                    a1->f0x70_f32 = v70;
                                    v41 = v70;
                                }
                            }
                        }
                    L_b65:
                        if (a1->f0x130_8 == 1) {
                            if (v71 != 2) {
                                v41 = f32_max_x86(v41, 0.5f);
                            } else {
                                v41 = f32_max_x86(v41, 0.25f);
                            }
                        }
                        v77 = (struct s_1428357a0_43 *)sub_144da6540(a3->f0x9c_32);
                        if (v77 == NULL) {
                            v78 = (v43 & 0xffffffffffffff00) | ((uint8_t)v43 | a1->f0x29_8);
                            *(uint32_u *)&local_2d8[28] = 0;
                            v79 = v78;
                        } else {
                            v80 = (struct s_14501bb20_0 *)v77->f0x10e8_64;
                            if (v80 == NULL) {
                                v81 = (v43 & 0xffffffffffffff00) | ((uint8_t)v43 | a1->f0x29_8);
                                *(uint32_u *)&local_2d8[28] = 0;
                                v79 = v81;
                            } else {
                                *(uint32_u *)&local_2d8[28] = ((uint64_t)v77 & 0xffffffffffffff00) | 1;
                                if ((uint8_t)sub_14501bb20(v80, 0, (v35 & 0xffffffffffffff00) | 1) != 0) {
                                    v79 = 1;
                                } else {
                                    v82 = (v43 & 0xffffffffffffff00) | ((uint8_t)v43 | a1->f0x29_8);
                                    *(uint32_u *)&local_2d8[28] = 0;
                                    v79 = v82;
                                }
                            }
                        }
                        *(uint8_t *)&local_278[32] = v79;
                        v83 = *(uint32_u *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(*(uint64_u *)&local_2d8[88]))))) + 48);
                        v84 = (struct s_1428357a0_45 *)sub_144d9f7c0(a3->f0x9c_32);
                        *(uint32_u *)&local_2d8[44] = v67;
                        if (v84 == NULL) {
                            v85 = 0;
                        } else {
                            v85 = sub_144f14c70(v84->f0x14_32, 1);
                        }
                        v86 = *(uint32_u *)local_2f0;
                        v87 = (uint8_t)v83 & 1;
                        *(uint32_u *)&local_2d8[40] = v85;
                        v88 = (struct s_144e2d5a0_1 *)sub_142831780(a3, v23, v87, 0, v86, (uint8_t)v85);
                        v89 = *(uint128_u *)local_2d8;
                        *(ptr_u *)local_2e8 = v88;
                        local_228 = v89;
                        if (__builtin_expect(!!(v86 == 0), 1)) {
                            sub_1451280a0(((struct s_140341340_1 *)(local_2d8)), ((struct s_140341340_1 *)(local_218)), v88, 2, 0);
                            v90 = *(float_u *)local_218;
                            *(uint128_u *)local_2d8 = *(uint128_u *)local_218;
                            if (__builtin_expect(!!(a1->f0x2b_8 != 1), 0)) {
                                v91 = (uint128_t)as_u32(v90);
                            } else {
                                v92 = *(uint32_u *)&local_218[8];
                                if ((uint8_t)sub_140efffe0(v23) == 0) {
                                    v91 = (uint128_t)as_u32(v90);
                                } else if ((uint8_t)sub_1401ef030(v23->f0x9c_32, 0, 0) != 0) {
                                    v91 = (uint128_t)as_u32(v90);
                                } else {
                                    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v23,   &v93);
                                    if (v92 != 2) {
                                        v91 = (uint128_t)as_u32(v90);
                                    } else {
                                        v94 = f32_min_x86(f32_max_x86(0.5f, as_f32((uint32_t)v93)), v90);
                                        *(float_u *)local_2d8 = v94;
                                        v91 = insert128(0x3f000000, as_u32(v94), 0, 32);
                                    }
                                }
                            }
                            v88 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                        } else {
                            v91 = *(uint32_u *)local_2d8;
                        }
                        if ((void *)v88 != a3 && 0.0f >= as_f32((uint32_t)v91)) {
                            v91 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_228)), a3, local_218, 2, 0);
                            *(uint64_u *)&local_2d8[8] = 0x500000002;
                            v88 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2e8));
                            *(uint32_u *)local_2d8 = v91;
                        }
                        if (!(as_f32((uint32_t)v91) > 0.0f) && *(uint8_t *)local_2f4 == 0) goto L_b94;
                        v95 = v71 == 2;
                        v96 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(local_2d8)), v88, local_218, 0, 0));
                        v97 = local_238;
                        v98 = *(uint64_u *)&local_2d8[8];
                        v99 = ((uint64_t)local_2d8 & 0xffffffffffffff00) | 1;
                        v100 = ((v96 < 2) & v95) | *(uint8_t *)&local_278[32];
                        *(v256_u *)&local_278[32] = zext256_64(*(uint64_u *)local_2d8);
                        *(uint128_u *)&local_278[12] = v97;
                        v101 = v100 & 1;
                        v102 = sub_14527f5c0(a3, 0, 0, 1);
                        v103 = *(uint8_t *)&local_2d8[48];
                        v104 = ((struct s_1428357a0_46 *)(*(ptr_u *)&local_2d8[80]));
                        *(uint8_t *)local_2dc = v102;
                        if (__builtin_expect(!!(v103 == 0), 0)) {
                            v105 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_2d8[32]));
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14047fab0)(v105, 1, 0)   == 0) {
                                v99 = 0;
                            } else {
                                v106 = (struct s_1428357a0_47 *)sub_144edcaf0(v105);
                                v107 = v106->f0xc_32;
                                if (v107 == 0) {
                                    v99 = ((uint64_t)v105 & 0xffffffffffffff00) | 1;
                                } else if (v107 != 5) {
                                    v99 = 0;
                                } else {
                                    v108 = v106->f0x0_f32;
                                    v99 = ((uint64_t)v105 & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v108) ^ u128(0x8000000080000000, 0x8000000080000000))), v108));
                                }
                            }
                        }
                        v109 = sub_144ead8e0(a3, 0);
                        v110 = (v96 != 1) | v101;
                        v111 = insert128(insert128(insert128((uint128_t)v96, (uint32_t)v96, 32, 32), 4, 64, 32), 5, 96, 32);
                        v112 = v110 == 0;
                        if (__builtin_expect(!!(v110 == 0), 0)) {
                            v111 = insert128(v111, 2, 32, 32);
                        }
                        v113 = v112 ? 2 : (uint32_t)v96;
                        v114 = *(uint32_u *)&local_2d8[48];
                        local_2ea = v109;
                        v115 = v114 & *(uint8_t *)local_2f4;
                        v116 = ((v113 == 1) & (uint8_t)v109) | v115;
                        v117 = 2 - (uint32_t)v115;
                        if (v116 != 0) {
                            v111 = insert128(v111, v117, 32, 32);
                        }
                        v118 = v116 != 0 ? v117 : v113;
                        if (*(uint8_t *)local_2f0 != 0) {
                            v111 = insert128(v111, v118, 96, 32);
                        }
                        v119 = (struct s_1428357a0_49 *)a5;
                        v120 = *(uint8_t *)&local_2d8[28];
                        *(uint32_u *)&local_2d8[32] = v99;
                        v121 = v119->f0x8_64;
                        *(v256_u *)&local_2d8[48] = zext256_64(v119->f0x0_64);
                        if (v120 != 0) {
                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_2d8[16] + 32) + 612)) == 0) goto L_b112;
                        }
                        if (*(uint8_t *)local_2f0 != 0 || (uint8_t)*(uint32_u *)&local_2d8[40] != 1) {
                            if ((uint32_t)(v111 >> 32) <= 2) {
                                if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
                                    v122 = 1;
                                    v111 = insert128(v111, v122, 96, 32);
                                } else {
                                    v123 = a3->f0xa0_32;
                                    v124 = (uint8_t)sub_144d9d7a0((uint16_t)v123, v123 >> 16) != 0 ? (uint32_t)(v111 >> 32) : 1;
                                    v111 = insert128(v111, v124, 96, 32);
                                }
                            }
                        } else {
                            v125 = 5;
                            v111 = insert128(v111, v125, 96, 32);
                        }
                    L_b112:
                        v126 = ((struct s_140f1b110_0 *)(*(ptr_u *)&local_2d8[88]));
                        v127 = v104 == NULL;
                        *(uint8_t *)local_2f4 = *(uint32_u *)sub_140f1b110(v126) == 1;
                        v128 = (uint32_t)sub_142d6f0b0(v126);
                        v129 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[16]));
                        a1->f0x8c_32 = *(uint32_u *)&g_14abbef40;
                        v130 = sub_140efffe0(v129);
                        v131 = v130;
                        if ((v127 | (uint8_t)v130) == 0) {
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_218))->ctor_5();
                            if ((uint8_t)sub_145156580(v104->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v104->f0x2760_8, *(uint32_u *)&local_218[64], *(uint32_u *)&local_218[88]) != 0) {
                                v132 = v104->f0x90_f32;
                                v133 = (uint8_t)v130;
                                v131 = !(v132 >= 0.0f) ? v133 : (!(1.25f > v132) ? v133 : 1);
                            }
                        }
                        v134 = *(v256_u *)&local_2d8[48];
                        v135 = *(v256_u *)&local_278[32];
                        v136 = *(uint128_u *)local_278;
                        v137 = *(uint8_t *)local_2dc;
                        v138 = *(uint8_t *)local_2f4;
                        v139 = local_2ea;
                        *(uint32_u *)local_168 = v128;
                        v140 = v_shuffle64x4(concat256_128(v98, trunc128_256(v135)), concat256_128((uint128_t)v121, trunc128_256(v134)), 0, 4, 2, 6);
                        v141 = *(uint128_u *)&local_278[12];
                        *(v256_u *)&local_168[4] = v_shuffle64x4(v140, v140, 0, 2, 1, 3);
                        *(uint128_u *)&local_168[36] = v111;
                        *(uint128_u *)&local_168[52] = v136;
                        *(uint128_u *)&local_168[64] = v141;
                        *(uint128_t *)&local_168[80] = v_fadd32x4(v40, v36);
                        *(float_u *)&local_168[96] = v41;
                        *(uint32_u *)&local_168[100] = 0;
                        *(uint16_u *)&local_168[108] = 1;
                        *(uint32_u *)&local_168[104] = v7;
                        *(uint8_t *)&local_168[110] = v137;
                        *(uint16_u *)&local_168[111] = 0;
                        *(uint8_t *)&local_168[113] = v18;
                        *(uint16_u *)&local_168[114] = 1;
                        v142 = *(uint32_u *)&local_2d8[44];
                        *(uint8_t *)&local_168[116] = v101;
                        v143 = local_2e9;
                        *(uint8_t *)&local_168[117] = v142;
                        v144 = *(uint32_u *)&local_2d8[32];
                        *(uint8_t *)&local_168[118] = v144;
                        *(uint8_t *)&local_168[119] = v144;
                        v145 = *(uint32_u *)local_2f0;
                        *(uint8_t *)&local_168[120] = 1;
                        *(uint32_u *)&local_168[121] = 0;
                        *(uint8_t *)&local_168[125] = v145;
                        *(uint8_t *)&local_168[126] = v138;
                        v146 = *(uint64_u *)&local_2d8[16];
                        *(uint8_t *)&local_168[127] = v143;
                        v147 = *(uint64_u *)local_2e8;
                        *(uint8_t *)&local_168[130] = 0;
                        *(uint16_u *)&local_168[128] = 0;
                        *(uint8_t *)&local_168[131] = v131;
                        *(uint16_u *)&local_168[132] = 0;
                        *(uint8_t *)&local_168[134] = 0;
                        *(uint8_t *)&local_168[135] = v139;
                        *(uint64_u *)&local_168[136] = 0;
                        *(uint64_u *)&local_168[144] = v146;
                        *(uint64_u *)&local_168[152] = v147;
                        *(uint64_u *)&local_168[160] = 0;
                        sub_14091a020(((struct s_14091a020_0 *)(a2)), a3, ((struct s_14091a020_2 *)(local_168)), 0);
                        return;
                    }
                }
            }
            v148 = v22->f0x8_64;
            a2->f0x0_64 = v22->f0x0_64;
            a2->f0x8_64 = v148;
            return;
        }
    }
L_b94:
    v149 = (struct s_1428357a0_48 *)sub_144edcaf0(sub_144d9f7c0(a3->f0x9c_32));
    a2->f0x0_64 = v149->f0x0_64;
    v148 = v149->f0x8_64;
    a2->f0x8_64 = v148;
    return;
}

__regs_t sub_142836520(struct s_142836520_0 *a1, struct s_142836520_1 *a2, struct s_142834150_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rax;
    int32_t v1, v13, v14, v39, v40, v42;
    uint8_t v2, v17;
    void *v3, *v15, *v44;
    uint64_t v4, v24;
    bool v5, v11;
    struct s_140be9bd0_0 *v6;
    float v7, v8, v9, v10, v12, v25, v26, v28, v30, v31, v32, v34, v35, v36, v38, v45, v46, v47, v49,
        v51, v52, v53, v55, v56, v57, v59, v61, v62, v64;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v27, v29, v33, v37, v48, v50, v54, v58, v60, v63, v65,
        v66, v67;
    struct s_142836520_32 *v41;
    struct s_1450b0320_0 *v43;
    uint8_t local_11d;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = a5;
    v2 = a2 == NULL;
    a1->f0x54_32 = v1;
    if (__builtin_expect(!!(((a3 == NULL) | v2) != 0), 0)) {
        return __regs(  (rax & 0xffffffffffffff00) | v2,   a4);
    }
    v3 = (void *)a6;
    v4 = sub_143624b00(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a3)));
    v5 = (uint8_t)v4 == 0;
    if (v5) {
        if (a1->f0x24_f32 >= 0.0f) {
            v6 = (struct s_140be9bd0_0 *)sub_1450718b0(a2, 1);
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                if ((uint8_t)sub_140be9bd0(v6) != 0) {
                    v8 = a1->f0x5c_f32;
                    v7 = a1->f0x24_f32;
                    v9 = as_f32(a7);
                    if (!(v7 > v8)) {
                        if (!(v8 > v7)) goto L_14283664e;
                        v10 = f32_fma(v9, -0.5f, v8);
                        v11 = !(v7 > v10);
                    } else {
                        v10 = f32_fma(v9, 0.5f, v8);
                        v11 = !(v10 > v7);
                    }
                    a1->f0x5c_f32 = v10;
                    if (__builtin_expect(!!(!v11), 0)) {
                        a1->f0x5c_f32 = v7;
                    }
                }
            }
        }
    } else {
        a1->f0x5c_64 = 0x3f28f5c33f28f5c3;
        a1->f0x24_32 = 0xbf800000;
    }
L_14283664e:
    v12 = *(float_u *)v3;
    if (!(0.3f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
        v13 = 0;
        a1->f0x90_32 = v13;
    } else if (a1->f0x90_32 == 0) {
        v14 = *(uint32_u *)&g_14abbef40;
        a1->f0x90_32 = v14;
    }
    v15 = ((char *)((void *)a2)) + 112;
    local_e8 = *(uint128_t *)v15;
    sub_142834150(((struct s_142834150_0 *)(a1)), &local_e8, a3, (uint8_t)v4);
    local_f8 = *(uint128_t *)v15;
    sub_144dc3790(&local_f8, local_d8);
    local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_108, local_118);
    v16 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v17 = a1->f0x76_8;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v16, u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)local_118);
    v23 = sub_140a00000(a2->f0x9c_32);
    local_c8 = v22;
    v24 = sub_142834b20(a1, (uint8_t)v4, v23, v1, ((uint64_t)(local_d8)), ((uint64_t)(&local_c8)));
    if ((uint8_t)v24 == 0) {
        if (a1->f0x79_8 == 1 && a1->f0x130_8 == 0) {
            v25 = as_f32((uint32_t)a4) - as_f32((uint32_t)v23);
            a1->f0x88_32 = *(uint32_u *)&g_14abbef40;
            v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v27 = fmodf(v26 + v25, 6.2831855f);
            v28 = as_f32((uint32_t)v27) - v26;
            v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
            if (!(1.5707964f > f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29)))) {
                v24 = __clobbered_rax;
            } else {
                v30 = as_f32((uint32_t)sub_1416b47f0(a2->f0x9c_32));
                v31 = as_f32((uint32_t)a4) - v30;
                v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
                v33 = fmodf(v32 + v31, 6.2831855f);
                v34 = as_f32((uint32_t)v33) - v32;
                v35 = as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), u128(0x3e30ef3c3e30ef3c, 0x3e30ef3c3e30ef3c), insert128(v33, as_u32(v34 * 0.055f), 0, 32))) + v30;
                v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
                v37 = fmodf(v36 + v35, 6.2831855f);
                v38 = as_f32((uint32_t)v37) - v36;
                a4 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
                v24 = __clobbered_rax;
            }
        }
    } else {
        v39 = *(uint32_u *)&g_14abbef40;
        a1->f0x88_32 = v39;
        if (v17 == 0 || a1->f0x130_8 == 1) {
            a1->f0x84_32 = v39;
        }
        sub_142834720(a1, a2, (uint8_t)v4);
        v24 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_142836b10)(a1, a2, a3, a4,   &a4)).reg[0]);
    }
    if (__builtin_expect(!!(v5), 1)) {
        return __regs(  v24,   a4);
    }
    v40 = a2->f0x9c_32;
    v41 = (struct s_142836520_32 *)sub_144dd79f0(v40);
    if (v41 == NULL) {
        v42 = v40;
    } else {
        v43 = (struct s_1450b0320_0 *)v41->f0x11e8_64;
        if (v43 == NULL) {
            v42 = v40;
        } else {
            v24 = sub_1450b0320(v43, 1);
            if ((uint8_t)v24 != 0) {
                return __regs(  v24,   a4);
            }
            v42 = a2->f0x9c_32;
        }
    }
    v44 = (void *)a1->f0x0_64;
    v24 = sub_14589a4e0(v42, v44);
    if ((uint8_t)v24 == 0) {
        return __regs(  v24,   a4);
    }
    v24 = sub_142830c60(a2, v44, 1, 0, 0x3f000000, ((uint64_t)(local_118)), ((uint64_t)(&local_11c)), ((uint64_t)(&local_11d)));
    if ((uint8_t)v24 == 0) {
        return __regs(  v24,   a4);
    }
    if (local_11d != 1) {
        v45 = as_f32(local_11c);
        v46 = v45 - *(float_u *)local_118;
        v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        ((float (*)(FD_ANYARGS))fmodf)(v47 + v46, 6.2831855f,   &v48);
        v49 = as_f32((uint32_t)v48) - v47;
        v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
        v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v50)), v50, insert128(v50, as_u32(as_f32((uint32_t)v50) + 6.2831855f), 0, 32)));
        v52 = v45 - as_f32((uint32_t)a4);
        v53 = f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51);
        v54 = (uint128_t)as_u32(v45);
    } else {
        v55 = as_f32(local_11c);
        v56 = *(float_u *)local_118 - v55;
        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        ((float (*)(FD_ANYARGS))fmodf)(v57 + v56, 6.2831855f,   &v58);
        v59 = as_f32((uint32_t)v58) - v57;
        v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
        v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v60)), v60, insert128(v60, as_u32(as_f32((uint32_t)v60) + 6.2831855f), 0, 32)));
        v52 = as_f32((uint32_t)a4) - v55;
        v53 = f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61);
        v54 = (uint128_t)as_u32(v55);
    }
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    ((float (*)(FD_ANYARGS))fmodf)(v62 + v52, 6.2831855f,   &v63);
    v64 = as_f32((uint32_t)v63) - v62;
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
    v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), v65, insert128(v65, as_u32(as_f32((uint32_t)v65) + 6.2831855f), 0, 32));
    v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    a4 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v67), as_f32((uint32_t)v66)) < v53), 0, 32), v54, a4);
    return __regs(  __clobbered_rax,   a4);
}

__regs_t sub_142836b10(struct s_142836b10_0 *a1, struct s_142836b10_1 *a2, struct s_142836b10_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v23, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v40, v49, v54;
    float v4, v5, v7, v19, v22, v26, v35, v38, v39, v41, v46, v47, v48, v50, v51, v52, v53, v55;
    int32_t v9, v24, v37;
    bool v21;
    struct s_142836b10_32 *v42;
    struct s_142836b10_33 *v43;
    struct s_142836b10_34 *v44;
    uint64_t v45;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0x130_8 != 1) {
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        sub_142837140(a1, &local_e8, 0);
        v1 = local_d8;
        v2 = local_e8;
        v3 = v_fsub32x4(v2, v1);
        v4 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v_shuffle32x4(v3, v3, 1, 1, 3, 3)))) - as_f32((uint32_t)a4);
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = insert128(v6, as_u32(v7), 0, 32);
        v9 = a1->f0x50_32;
        v10 = cosf(v9);
        v11 = sinf(v9);
        v12 = *(uint128_t *)(a1->f0x0_64 + 112);
        v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v_shuffle32x4(v13, v10, 0, 4, -1, -1), v13, 0, 1, -1, 4);
        local_128 = v12;
        sub_144dc3790(&local_128, &local_f8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v1, local_f8)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v17)) - a1->f0x70_f32, 0.0f);
        v20 = insert128(v18, as_u32(v19), 0, 32);
        v21 = (uint8_t)sub_143624b00(a2->f0x9c_32, a3) == 0;
        if (v21) {
            v22 = 0.5f;
        } else {
            v23 = sub_14541e760(0.5f, 0.0f, 0.5f, 0.5f, 0x3f800000, 0);
            v24 = a1->f0x90_32;
            if (v24 == 0) {
                v22 = as_f32((uint32_t)v23);
            } else {
                v22 = f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)sub_14541e760(insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v24)), 0, 32), 0.0f, 1000.0f, 0.5f, 0x3f800000, 0)));
            }
        }
        v25 = insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32);
        v26 = as_f32((uint32_t)sub_14541e760(v20, 0.25f, 2.0f, 0.1f, v22, 1));
        if (0.35f > v19) {
            local_138 = v12;
            v27 = v_fmul32x4(v14, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v28 = v_fmul32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
            v30 = (uint32_t)v_fadd32x4(v28, v29);
            sub_144dc3790(&local_138, &local_108);
            v31 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fsub32x4(v29, v28), 5, 1, -1, -1), v_fsub32x4(v1, local_108)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v33)) - a1->f0x5c_f32;
            v36 = insert128(v34, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = f32_max_x86(as_f32((uint32_t)sub_14541e760(insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), v35)), 0, 32), 0.25f, 0.5f, 0.5f, 0x3f800000, 0)), v26);
        }
        v37 = a1->f0x84_32;
        if (v37 != 0) {
            v26 = as_f32((uint32_t)sub_14541e760(insert128(a4, as_u32((float)(int32_t)sub_144dc06c0(v37)), 0, 32), 0.0f, 2500.0f, 0.1f, v26, 0));
        }
        if (v21) {
            v38 = f32_fma(v26, as_f32((uint32_t)v_select32x4(v25, 0x40490fdb, v8)), as_f32((uint32_t)a4));
            v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            ((float (*)(FD_ANYARGS))fmodf)(v38 + v39, 6.2831855f,   &v40);
            v41 = as_f32((uint32_t)v40) - v39;
            a4 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
            return __regs(  __clobbered_rax,   a4);
        }
        v42 = (struct s_142836b10_32 *)sub_144dd79f0(a3->f0x9c_32);
        if (v42 == NULL) {
            v38 = f32_fma(v26, as_f32((uint32_t)v_select32x4(v25, 0x40490fdb, v8)), as_f32((uint32_t)a4));
            v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            ((float (*)(FD_ANYARGS))fmodf)(v38 + v39, 6.2831855f,   &v40);
            v41 = as_f32((uint32_t)v40) - v39;
            a4 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
            return __regs(  __clobbered_rax,   a4);
        }
        v43 = (struct s_142836b10_33 *)v42->f0x13b0_64;
        if (__builtin_expect(!!(v43 != NULL && (int8_t)v43->f0x2030_8 <= -1), 1)) {
            v44 = (struct s_142836b10_34 *)v42->f0x11e8_64;
            if (v44 != NULL && 2.5f > v44->f0x2810_f32) {
                v26 = 1.0f;
            }
        }
        v38 = f32_fma(v26, as_f32((uint32_t)v_select32x4(v25, 0x40490fdb, v8)), as_f32((uint32_t)a4));
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        ((float (*)(FD_ANYARGS))fmodf)(v38 + v39, 6.2831855f,   &v40);
        v41 = as_f32((uint32_t)v40) - v39;
        a4 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32));
        v45 = __clobbered_rax;
    } else {
        v45 = sub_144dc06c0(a1->f0x134_32);
        if ((uint32_t)v45 <= 999) {
            v46 = as_f32((uint32_t)sub_1416b47f0(a2->f0x9c_32));
            v47 = as_f32((uint32_t)a4) - v46;
            v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v49 = fmodf(v48 + v47, 6.2831855f);
            v50 = as_f32((uint32_t)v49) - v48;
            v51 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32)));
            if (!(1.5f > f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51))) {
                v45 = __clobbered_rax;
            } else {
                v52 = f32_fma(v51, 0.075f, v46);
                v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                ((float (*)(FD_ANYARGS))fmodf)(v53 + v52, 6.2831855f,   &v54);
                v55 = as_f32((uint32_t)v54) - v53;
                a4 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
                v45 = __clobbered_rax;
            }
        }
    }
    return __regs(  v45,   a4);
}

void sub_142837140(void *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((uint32_t)a3 << 4) + 48);
    return;
}
