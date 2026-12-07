#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493e930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/audio/audio_1448daca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14493f790.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14669b3b0::vf17(uint32_t a2, void *a3)
{
    if (a2 == 0) {
        sub_14493e940(this, *(uint32_u *)a3); return;
    }
    return;
}

void sub_14493e940(struct class_14669b3b0 *a1, uint32_t a2)
{
    struct s_14493e940_38 *v1, *v12, *v66;
    struct s_144e4df70_0 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v40, *v57, *v78;
    uint128_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v42, v43, v44, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v62, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t v7, v35, v63, v75, v76;
    int32_t v16, v60;
    struct s_14493e940_45 *v18;
    struct s_14493e940_47 *v41;
    float v45;
    uint8_t v58, v61, v80, v81;
    struct s_14493e940_50 *v59;
    struct s_144f62a80_2 *v77;
    struct class_1465e3520 *v79;
    uint8_t local_3d5d;
    uint32_t local_3d5c;
    uint8_t local_3d58[48];
    uint8_t local_3d18[64];
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint8_t local_3c98[16];
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint8_t local_3c48[16];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    if (__builtin_expect(!!(a2 == 6), 1)) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    }
    if (a2 == 1) {
        v1 = (struct s_14493e940_38 *)a1->f0x20_64;
        v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) == 1) {
            v5 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8]))) == 0) {
                v6 = 0;
            } else {
                v7 = VCALL(local_3c38, 30)(local_3c38, 0);
                VCALL(local_3c38, 33)(local_3c38, (uint32_t)v7, local_3d58);
                v6 = *(uint128_t *)&local_3d58[16];
            }
            VCALL(local_3c38, 17)(local_3c38, local_3d58);
            v8 = *(uint128_t *)&local_3d58[16];
            v9 = v_fmul32x4(v6, v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_3d58[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_3c38, 17)(local_3c38, local_3d18);
            v10 = (uint32_t)v9;
            v11 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_3d18[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_3d18[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)local_3d18, *(uint128_u *)&local_3d18[48])));
            if (1.0f > as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
                v12 = (struct s_14493e940_38 *)a1->f0x20_64;
                v13 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)v12)) + 128));
                v14 = v12->f0xb0_32;
                v15 = *(uint128_t *)(((char *)((void *)v12)) + 160);
                v16 = -((uint32_t)a1->f0x8c_8 & 1);
                VCALL(local_3c38, 22)(local_3c38, local_3d18, 1.0f, v11);
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) != 1) {
                    v17 = *(uint128_t *)local_3d18;
                } else {
                    v18 = (struct s_14493e940_45 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                    v19 = v18->f0x40_32;
                    v20 = v18->f0x44_32;
                    v21 = v18->f0x48_32;
                    VCALL(local_3c38, 17)(local_3c38, local_3d58);
                    v22 = *(uint128_t *)local_3d58;
                    v23 = *(uint128_t *)&local_3d58[32];
                    v24 = *(uint128_t *)&local_3d58[16];
                    v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
                    v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                    v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 0, 4, 1, 5))))), *(uint128_u *)local_3d18);
                }
                v27 = v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0);
                ((struct class_146698b60 *)((struct class_146698b60 *)local_3c38))->vf60(&local_3c68);
                v28 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                v29 = v_shuffle32x4(v_fmul32x4(v17, local_3c68), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = *(uint128_t *)(((char *)((void *)v12)) + 64);
                v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                local_3c78 = v_fmuladd32x4(v32, v_fsub32x4(*(uint128_t *)(((char *)((void *)v12)) + 80), v31), v31);
                sub_14493f430(local_3d18, ((struct class_1466998a0 *)(local_3c38)), ((struct s_140014c20_0 *)(&local_3c78)));
                v33 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                v34 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v35 = *(uint8_t *)&g_14a952378;
                v36 = (uint32_t)v13;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = (uint32_t)v15;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                local_3d5d = 0;
                local_3d5c = 0;
                v40 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                v41 = (struct s_14493e940_47 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint8_t *)(((char *)(v40)) + v35 + 192) << 3) + 16) + 48))));
                *(ptr_u *)local_3d58 = local_3c48;
                *(ptr_u *)&local_3d58[8] = (void *)sub_14493f790;
                *(ptr_u *)local_3c48 = &local_3d5d;
                *(ptr_u *)&local_3c48[8] = &local_3d5c;
                *(ptr_u *)&local_3d58[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_3d58[24] = (void *)sub_140004380;
                sub_144f65b50(((struct s_144f65b50_0 *)(v41->f0x68_64)), ((struct s_140007b80_0 *)(local_3d58)));
                if (local_3d5d != 1) {
                    sub_1412a5230(((struct class_146699e40 *)(local_3c38)), &local_3cc8);
                    ((struct class_146698b60 *)((struct class_146698b60 *)local_3c38))->vf61(&local_3cd8);
                    v42 = v_shuffle32x4(v_fmul32x4(local_3cd8, local_3cc8), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = f32_fma(-a1->f0x40_f32, f32_min_x86(f32_max_x86(as_f32((uint32_t)v44), -1.0f), 1.0f), a1->f0x88_f32);
                    v46 = v27 | v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                } else {
                    v47 = v12->f0xb4_32;
                    ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf22(local_3c98);
                    sub_1415d4110(local_3c38, &local_3c88, local_3c98);
                    v48 = local_3c88;
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v46 = v27 | v_fcmp_olt32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
                    ((struct class_146698b60 *)((struct class_146698b60 *)local_3c38))->vf60(&local_3ca8);
                    ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf22(&local_3cb8);
                    v51 = v_shuffle32x4(v_fmul32x4(local_3cb8, local_3ca8), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v12->f0xb8_32 * 3.1415927f * a1->f0x40_f32 / as_f32(local_3d5c));
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000))) + a1->f0x88_f32;
                }
                a1->f0x88_f32 = v45;
                if (as_f32(as_u32(v45 / (float)(int64_t)(uint64_t)v12->f0xbc_32) & 0x7fffffff) > 6.2831855f) {
                    a1->f0x8c_8 = a1->f0x8c_8 | 1;
                }
                v55 = v12->f0x94_32;
                v56 = v12->f0x90_32;
                v57 = (void *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 0);
                v58 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3d58))->ctor_2(local_3c38, v58, 0);
                *(ptr_u *)local_3d58 = (void *)&g_14669b000;
                v59 = (struct s_14493e940_50 *)VCALL(v57, 21)(v57, *(uint8_t *)&local_3d58[16], v58, 0);
                v60 = v_select32x4(v46, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 0, 0, 0, 0));
                v59->f0x80_32 = v60;
                v61 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 143);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3d58))->ctor_2(local_3c38, v61, 1);
                *(ptr_u *)local_3d58 = (void *)&g_14669b000;
                *(uint32_u *)(VCALL(v57, 21)(v57, *(uint8_t *)&local_3d58[16], v61, 1)   + 128) = v60;
                v62 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v63 = v_fmuladd32x4(v32, v_fsub32x4(v34, v33), v33);
                v64 = v_fmuladd32x4(v32, v_fsub32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v39), v39);
                v65 = v_fmuladd32x4(v32, v_fsub32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v37), v37);
                goto L_b19;
            }
        }
        v66 = (struct s_14493e940_38 *)a1->f0x20_64;
        v67 = v66->f0x1c_32;
        a1->f0x88_f32 = a1->f0x48_f32 * v66->f0x18_f32;
        v63 = v66->f0x2c_64;
        v68 = v66->f0x38_32;
        v69 = (uint128_t)as_u32(v66->f0x34_f32 * 0.017453292f);
        v70 = v66->f0x20_64;
        local_3c58 = v_shuffle32x4(v_shuffle32x4(v70, (uint128_t)v66->f0x28_32, 1, 0, 4, 7), v70, 0, 1, 2, 5);
        sub_14493f430(local_3d18, ((struct class_1466998a0 *)(local_3c38)), ((struct s_140014c20_0 *)(&local_3c58)));
        v46 = 0;
        v62 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v64 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v65 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    L_b19:
        v71 = v1->f0x100_32;
        v72 = v1->f0x110_32;
        v73 = v1->f0x104_32;
        v74 = v1->f0x114_32;
        sub_144e4df00(v2, 0xa27f482b, a1->f0x88_32);
        sub_144e4df00(v2, 0x1dcbd151, v_select32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_144e4df00(v2, 0xa14f6523, v62);
        *(uint64_u *)local_3d58 = v63;
        *(uint64_u *)&local_3d58[8] = 0;
        sub_144fe4690(v2, 0x7f40bbd6, local_3d58);
        sub_144e4df00(v2, 0x253d8859, v_select32x4(v46, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 0, 0, 0, 0)));
        sub_144e4df00(v2, 0x3bb5eefb, v64);
        sub_144e4df00(v2, 0xb00a59c4, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_144e4df00(v2, 0xb3627a2, v_select32x4(v46, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
        sub_144fe4690(v2, 0x3e60b238, local_3d18);
        sub_144e4df00(v2, 0xc8148c53, v65);
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        v75 = (uint64_t)local_3c28;
    } else {
        if (a2 != 0) {
            return;
        }
        v76 = a1->f0x20_64 + 192;
        v77 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v78 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v78)) + ((uint64_t)*(uint8_t *)(((char *)(v78)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v77);
        v79 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        v79->f0x28_32 = 0x3d4ccccd;
        v79->f0x30_32 = (uint32_t)sub_1407f4f10(v79);
        v79->f0x2c_32 = 0x3d4ccccd;
        v79->f0x30_32 = (uint32_t)sub_1407f4f10(v79);
        v80 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d58))->ctor_2(local_3c38, v80, 0);
        *(ptr_u *)local_3d58 = (void *)&g_14669b000;
        sub_141489c90(v79, ((struct s_140fea4a0_35 *)(local_3d58)), 0x4d7a5337, ((void *)(v76)), 0x3f800000, 0x3f800000);
        v81 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d58))->ctor_2(local_3c38, v81, 1);
        *(ptr_u *)local_3d58 = (void *)&g_14669b000;
        sub_141489c90(v79, ((struct s_140fea4a0_35 *)(local_3d58)), 0x4d7a5337, ((void *)(v76)), 0x3f800000, 0x3f800000);
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        v75 = (uint64_t)local_3c28;
    }
    sub_144e2aa90(((void *)(v75)));
    return;
}

void sub_14493f430(void *a1, struct class_1466998a0 *a2, struct s_14493f430_2 *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_f8;
    uint64_t local_e8;

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_e8))->ctor_2(a2, v1, 1);
    local_e8 = (uint64_t)&g_14669b000;
    sub_144e48af0(((struct s_14212dc80_1 *)(&local_e8)), &local_f8);
    v2 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)a3);
    v3 = (uint32_t)v2;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v_eq32x4(v13, v13);
    v16 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v17 = v_fmul32x4(v16, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v18 = v_ftosi_rtz32x4(v_fadd32x4((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v24 = v18 & u128(0x100000001, 0x100000001);
    v25 = v_select32x4(v_sub32x4(0, v24), v23, v22);
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
    v27 = a3->f0x8_32;
    v28 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0x3f800000), local_f8);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v15) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
    v31 = v_shuffle32x4(v29, v29, 2, 3, 4, 7);
    v32 = v_fsub32x4(v31, v30);
    v33 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v30, v31), v28, 2, 1, 5, 7), v32, 0, 2, 4, 5);
    v34 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v_sub32x4(v18, v15) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v35 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v36, v35);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v32, v37, 0, 1, 5, 7), 2, 1, 4, 6);
    return;
}
