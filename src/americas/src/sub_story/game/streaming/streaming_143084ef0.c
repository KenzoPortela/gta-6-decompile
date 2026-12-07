#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143084ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/system/system_140b60d00.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/camera/camera_14398de30.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

void sub_143084ef0(struct class_1463c0050 *a1, struct s_1430850b0_1 *a2)
{
    if ((uint8_t)sub_1430850b0(a1, a2) != 0 || a1->f0x284_32 != 1) {
        return;
    }
    sub_143084f20(a1); return;
}

void sub_143084f20(struct class_1463c0050 *a1)
{
    uint32_t v1;

    sub_140d83a90((void *)a1 + 624);
    a1->f0x2b4_32 = 0;
    *(uint128_u *)((void *)a1 + 676) = 0;
    v1 = a1->f0x500_32;
    if ((v1 >> 27) & 1) {
        a1->f0x500_32 = v1 & 0xf7ffffff;
    }
    return;
}

void sub_143084f70(struct class_1463c0050 *a1, struct s_140a96670_0 *a2)
{
    struct s_145584bc0_0 *v1;
    uint64_t v2;
    struct s_143084f70_33 *v3;
    float v4, v6, v7;
    uint128_t v5;

    if ((a1->f0x536_8 & 0x20) == 0) {
        sub_143076bf0(a1); return;
    }
    v1 = (struct s_145584bc0_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140200950(0x8c788a3);
    v3 = (struct s_143084f70_33 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v3 == NULL) {
        v4 = 0.25f;
    } else if ((uint8_t)sub_1452fecb0(v3->f0x48_32, 67) != 0) {
        v4 = 0.75f;
    } else {
        v4 = 0.25f;
    }
    v5 = exp2f(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / v4);
    v6 = as_f32((uint32_t)v5) * a1->f0xb10_f32;
    a1->f0xb10_f32 = v6;
    sub_14398de30(v1, 1, (uint32_t)v2, (uint8_t)sub_14114fcc0(a2) != 0 ? (uint32_t)0x6524cb2b : 0x9de73e3d, v6, 0x447a0000);
    v7 = a1->f0xb10_f32;
    if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
        sub_143076bf0(a1); return;
    }
    return;
}

int32_t sub_1430850b0(struct class_1463c0050 *a1, struct s_1430850b0_1 *a2)
{
    struct s_140c3e1c0_2 *v1;
    struct s_1430850b0_32 *v2;
    uint64_t v3, v11, v12;
    void *v4, *v6, *v10;
    float v5, v8, v15, v20, v21, v23, v66, v67, v68, v69, v71, v77, v79, v81, v84;
    struct s_1430850b0_33 *v7;
    bool v9, v86;
    uint128_t v13, v14, v16, v17, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70, v72, v75, v76, v78, v80, v82, v83;
    uint32_t v18, v85, v87;
    struct s_1430850b0_34 *v73;
    struct s_144fe4920_0 *v74;
    uint8_t local_141[1];
    uint32_t local_140;
    uint8_t local_13c[4];
    uint8_t local_138[25];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140df41a0(a2, local_13c, local_141) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143079080(a1, a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430850b0_32 *)sub_144fca250(sub_145073c10());
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450718b0(a2, 1);
    if (v3 == 0) {
        return 0;
    }
    if (0.1f > a1->f0xd4_f32 && a1->f0x284_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1401f16c0(a2) != 0) {
        v4 = (void *)v2 + 488;
        local_140 = 0;
        if ((uint8_t)sub_140347d70(v4, 0x2c67e309, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144215c30(v4, 0x2c67e309, &local_140) != 0) {
            v5 = as_f32(local_140) + -1.0f;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
                return 0;
            }
        }
        if ((uint8_t)sub_1409cc8a0(a1, 0) != 0) {
            return 0;
        }
        v6 = (void *)a1 + 624;
        if (a1->f0x284_32 == 1) {
            v7 = NULL;
        } else {
            sub_140c3e1c0(v6, 0x45584d4a, v1);
            v7 = (struct s_1430850b0_33 *)sub_144ecfea0(v1);
            sub_144fb8210(v7, local_138, 1);
            sub_1404ddea0(v6, local_138);
            v8 = a1->f0x2a4_f32;
            v9 = f32_unordered(v8, 0.0f);
            if (!f32_lessgreater(v8, 0.0f) && !v9) {
                v10 = (void *)v2 + 208;
                v11 = *(uint64_u *)atan2f;
                v12 = (v2->f0x29c_8 & 2) != 0 ? (uint64_t)v10 : (uint64_t)v2 + 32;
                v13 = *(uint32_u *)v12;
                v14 = *(uint32_u *)(v12 + 32);
                v15 = *(float_u *)(v12 + 24);
                v16 = ((fn_t)v11)(v10, *(uint32_u *)(v12 + 20));
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) + -1.0f), ((fn_t)v11)(v14, v13), v16);
                v18 = v7->f0x10_32;
                local_118 = *(uint128_t *)v7;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v18, 1,   &v19);
                v20 = as_f32((uint32_t)v19) - as_f32((uint32_t)v17);
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v22 = fmodf(v21 + v20, 6.2831855f);
                v23 = as_f32((uint32_t)v22) - v21;
                a1->f0x2a4_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            }
            a1->f0x2ac_64 = 0;
            if (a1->f0x284_32 != 1) {
                return 0;
            }
        }
        if ((uint8_t)sub_140313300(0xb3bb5c45) != 0) {
            return 0;
        }
        if ((uint32_t)sub_140b60d00(a2) != 1) {
            return 0;
        }
        sub_1430c5a00(a1->f0x278_64, (void *)v1 + 0x67b0, local_e8);
        v24 = *(uint128_t *)local_e8;
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v27 = v_fmuladd32x4(v26, u128(0xbf80000080000000, 0xbf80000080000000), v_fmul32x4(v25, u128(0x3f80000000000000, 0x3f800000)));
        v28 = v_fadd32x4(v27, v27);
        v29 = *(uint32_u *)&local_e8[12];
        v30 = v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
        v36 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f8000003f800000, 0x0));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v35), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = u128(0x3f80000000000000, 0x0);
        } else {
            v42 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v43 = (uint32_t)v42;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
            v46 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
            v47 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v44, v45), v_select32x4(v_fcmp_olt32x4(v44, v46), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v45, v46), 0x3f80000000000000, u128(0x3f800000, 0x0))), v37);
            v48 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v40), 0, 1, 2, 4);
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
        }
        v53 = (uint32_t)v41;
        v54 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v24, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v24, 4, 1, 2, 7);
        v57 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle64x2(v24, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v24))));
        v58 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        v59 = v_shuffle32x4(v_fmul32x4(v57, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v60 = rcpps(v58);
        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v62);
        v64 = rcpps(v63);
        v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v66 = as_f32((uint32_t)v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63));
        v67 = v66 * v66;
        v68 = v67 * v67;
        v69 = f32_fma(v68 * v68 * v66, f32_fma(v67, f32_fma(v67, f32_fma(v67, f32_fma(v67, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v67 * v66, f32_fma(v67, f32_fma(v67, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v65 & (((uint32_t)v63 & 0x80000000) | 0x3fc90fdb)) + v66));
        v70 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v62)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v69 + as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v69), 0, 32)));
        v71 = as_f32((uint32_t)v70) + as_f32((uint32_t)v70);
        v72 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v71), 0, 32), insert128(v70, as_u32(v71 + -6.2831855f), 0, 32), v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 < -3.1415927f), 0, 32), insert128(v70, as_u32(v71 + 6.2831855f), 0, 32), insert128(v70, as_u32(v71), 0, 32)));
        v73 = (struct s_1430850b0_34 *)sub_14306d9d0(a2->f0x9c_32);
        if (v73 != NULL) {
            v74 = (struct s_144fe4920_0 *)sub_1450bb780(v73->f0x9c_32);
            if (v74 != NULL) {
                sub_144fe4920(v74, &local_f8);
                v75 = v_shuffle32x4(v_fmul32x4(local_f8, *(uint128_u *)((void *)a2 + 96)), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v72));
                v78 = insert128(v72, as_u32(v77), 0, 32);
                v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v80 = fmodf(v79 + v77, 6.2831855f);
                v81 = as_f32((uint32_t)v80) - v79;
                v82 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(v81 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v80, as_u32(v81), 0, 32));
                v72 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v77 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v77), v78, v82), v82);
            }
        }
        v83 = sub_143085970(a1, a2, v72, v1, v3, (void *)a1 + 680, (void *)a1 + 692);
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
        *(uint8_t *)&local_138[24] = 2;
        sub_144e2d0f0(local_138, v83);
        v84 = as_f32((uint32_t)v72) - as_f32((uint32_t)v83);
        v85 = a1->f0x500_32;
        v86 = !(0.01f >= f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84));
        if ((uint8_t)v86 != (uint8_t)((v85 >> 27) & 1)) {
            a1->f0x500_32 = ((uint32_t)v86 << 27) | (v85 & 0xf7ffffff);
        }
        v87 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        sub_144fb8210(local_138, local_108, 1);
        sub_1404ddea0(v6, local_108);
        sub_144e2dd40(v1, sub_144ecfea0(v1));
        return v87;
    }
    sub_144e2c700(v1, sub_144ecfea0(v1));
    return 0;
}

uint128_t sub_143085970(struct class_1463c0050 *a1, struct s_143085970_1 *a2, uint128_t a3, struct s_143085970_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143085970_32 *v1;
    float v2, v3, v12, v29, v31, v39, v45, v46, v51, v53, v55, v56, v58, v59, v63, v64, v65, v66, v67,
        v68, v69, v71, v73, v74, v76, v81, v82, v90;
    uint32_t v4, v9, v17, v19, v20, v36, v42, v75, v78;
    uint128_t v5, v6, v7, v8, v10, v11, v13, v14, v37, v38, v40, v41, v44, v47, v48, v49, v50, v52, v54,
        v57, v61, v62, v70, v79, v83, v84, v85, v86, v87, v88, v89;
    uint64_t v15, v60, v77, v80;
    uint8_t v16, v18, v22, v25, v27;
    struct s_143085970_33 *v21;
    void *v23, *v33, *v34;
    uint16_t v24;
    struct s_143085970_34 *v26;
    struct s_143c9dce0_0 *v28;
    bool v30, v32;
    struct s_143085970_35 *v35;
    struct s_144e40a00_0 *v43;
    int32_t v72;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (struct s_143085970_32 *)a5;
    v2 = *(float_u *)&g_14abbef4c;
    v3 = *(float_u *)&g_14a943774;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_f8, v1->f0x2a68_16, v1->f0x2a6a_8);
    v4 = *(uint32_u *)&g_14a9b3f50;
    v5 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_f8), v4);
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_f8, v1->f0x2a6c_16, v1->f0x2a6e_8);
    v7 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_f8), v4);
    v8 = v_shuffle32x4(v6, v7, 0, 4, -1, -1);
    v9 = a2->f0x9c_32;
    v10 = v_fmul32x4(v8, v8);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32);
    v14 = insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
    v15 = sub_144e6ea40(v9);
    v16 = 1;
    if (v15 == 0) {
        v17 = v9;
        v18 = 1;
    } else {
        v19 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v15), 0x6e2a4a53);
        v17 = a2->f0x9c_32;
        v18 = (v19 != 8192) & (v19 != 1);
    }
    v20 = v13 & v14;
    v21 = (struct s_143085970_33 *)sub_144da6540(v17);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = (void *)v21->f0x10c8_64;
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = rol16((uint16_t)(*(uint32_u *)sub_1404d84f0(v23 + 5724, 1) - 64), 10);
            if (v24 > 7) {
                v22 = 0;
            } else {
                v25 = (uint8_t)v24 & 0x1f;
                v16 = lshr8(116, v25);
                v22 = lshr8(139, v25);
            }
        }
    }
    v26 = (struct s_143085970_34 *)sub_144d9f7c0(v17);
    if (v26 == NULL) {
        v27 = 0;
    } else if ((uint8_t)sub_144dc2170(v26->f0xf04_32) != 0) {
        v27 = 0;
    } else {
        v28 = (struct s_143c9dce0_0 *)sub_144e63d10(v17);
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v27 = v16 & ((uint8_t)sub_143c9dce0(v28) ^ 1);
        }
    }
    if (((v22 | v18 | (a4->f0x1490_f32 > 0.0f)) & 1) == 0) {
        v29 = v3 + a1->f0x2ac_f32;
        v30 = !(0.5f > v29);
        v31 = as_f32(v20 & 0x7fffffff);
        v32 = v31 >= 0.925f;
        if (!v32) {
            v29 = 0.0f;
        }
        a1->f0x2ac_f32 = v29;
        v27 = v27 & (v32 & v30);
    } else {
        a1->f0x2ac_32 = 0;
        v31 = as_f32(v20 & 0x7fffffff);
    }
    v33 = (void *)a7;
    v34 = (void *)a6;
    if (!(v31 > 1e-6f) || v27 == 0) {
        *(uint32_u *)v33 = 0;
        *(uint32_u *)v34 = 0;
        a1->f0x2b0_32 = 0;
        v35 = (struct s_143085970_35 *)sub_144ecfea0(a4);
        v36 = v35->f0x10_32;
        local_e8 = *(uint128_t *)v35;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v36, 1,   &v37);
        v38 = sub_1453ede80(a3, v37, v2 * 5.0f);
        v39 = 3.1415927f;
        v40 = insert128(v38, as_u32(as_f32((uint32_t)v38) + 6.2831855f), 0, 32);
        v41 = insert128(v38, as_u32(as_f32((uint32_t)v38) + -6.2831855f), 0, 32);
    } else {
        v42 = a2->f0x9c_32;
        local_fc = as_u32(v3);
        v43 = (struct s_144e40a00_0 *)sub_1450bb780(v42);
        if (v43 == NULL) {
            v44 = 0xbf000000;
            v45 = as_f32((uint32_t)v44) * 0.5f;
            v46 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v45), 0.2617994f, 0.43633232f)), 0, 32)));
        } else {
            sub_144e40a00(v43, local_f8);
            v47 = *(uint128_t *)local_f8;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = as_f32(rsqrtss((uint32_t)v50));
            v52 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(-0.5f, v51 * v51 * as_f32((uint32_t)v50), 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32);
            v53 = as_f32((uint32_t)v52) + -0.5f;
            v54 = insert128(v52, as_u32(v53), 0, 32);
            if (f32_lessgreater(v53, 0.0f)) {
                v55 = as_f32((uint32_t)v54) * 0.5f;
                v46 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v55), 0.2617994f, 0.43633232f)), 0, 32)));
            } else if (!f32_unordered(v53, 0.0f)) {
                v46 = 0.43633232f;
            } else {
                v56 = as_f32((uint32_t)v54) * 0.5f;
                v46 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3), insert128(0x3e860a92, as_u32(f32_fma(f32_min_x86(1.0f, v56), 0.2617994f, 0.43633232f)), 0, 32)));
            }
        }
        v57 = insert128(0x3f666666, as_u32(f32_min_x86(0.9f, as_f32((uint32_t)v6))), 0, 32);
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v5)) & 0x3f800000));
        v59 = f32_fma(v58, as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)))), as_f32((uint32_t)v_select32x4(insert128(0x3f666666, (uint32_t)-(int32_t)(0.9f < as_f32((uint32_t)v5)), 0, 32), u128(0xbf666666bf666666, 0xbf666666bf666666), v57)));
        v60 = sub_14061b860(1, 2);
        v61 = ((fn_t)v60)(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v59) & 0x7fffffff))), 0, 32), 2, v57, u128(0xbf666666bf666666, 0xbf666666bf666666));
        v62 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v61))), 0, 32);
        v63 = f32_fma(v58, as_f32((uint32_t)(~insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32) & v62)), 1.0f);
        if (v63 != 0.0f) {
            v64 = v63 * 0.5f;
            v65 = f32_min_x86(1.0f, v64);
            v66 = as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(v65));
            v62 = insert128(0x3f800000, as_u32(v65), 0, 32);
        } else {
            v66 = 0.0f;
        }
        v67 = f32_fma(v66, v46 + v46, -v46);
        if (v31 >= 0.925f) {
            v68 = as_f32(local_fc) + a1->f0x2b0_f32;
            a1->f0x2b0_f32 = v68;
            if (v68 >= 0.5f) {
                v69 = f32_max_x86(v68 + -0.5f, 0.0f);
                v70 = ((fn_t)v60)(f32_min_x86(v69 + v69, 1.0f), v62);
                v67 = as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(as_f32((uint32_t)v70) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v70)), 0.5f, 1.0f)), 0, 32))) * v67;
            }
        } else {
            a1->f0x2b0_32 = 0;
        }
        v71 = v2 * v67;
        sub_1450718b0(a2, 1);
        v72 = *(uint32_u *)&g_14a9450c8;
        if (v72 == 0) {
            v73 = 0.75f;
        } else {
            v74 = (float)v72 * 0.071428575f;
            v73 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v74 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v74), 0.5f, 0.75f)), 0, 32)));
        }
        v75 = *(uint32_u *)v33;
        v76 = v71 * v73;
        if (v75 != 0) {
            v77 = v75;
        } else {
            v78 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)v33 = v78;
            if (v78 == 0) {
                v79 = (uint128_t)as_u32(v76);
                goto L_b41;
            }
            v77 = v78;
        }
        v80 = sub_144dc06c0(v77);
        v81 = f32_fma((float)(int64_t)(uint64_t)(uint32_t)v80, 0.001f, *(float_u *)&g_14abbef4c);
        if (v81 != 0.0f) {
            v82 = v81 * 3.030303f;
            v83 = ~insert128(0x3a83126f, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v82)), 0, 32);
            v84 = ((fn_t)v60)(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v83);
            v85 = ~insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v84))), 0, 32);
            v79 = insert128(v85, as_u32(as_f32((uint32_t)v85) * v76), 0, 32);
        } else {
            v86 = 0;
            v87 = ((fn_t)v60)(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v86);
            v88 = ~insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v87))), 0, 32);
            v79 = insert128(v88, as_u32(as_f32((uint32_t)v88) * v76), 0, 32);
        }
    L_b41:
        v89 = sub_1453ede80(*(uint32_u *)v34, v79, v2 * 0.5f);
        v90 = as_f32((uint32_t)v89) + as_f32((uint32_t)a3);
        *(uint32_u *)v34 = v79;
        v38 = insert128(v89, as_u32(v90), 0, 32);
        v39 = 3.1415927f;
        v40 = insert128(v89, as_u32(v90 + 6.2831855f), 0, 32);
        v41 = insert128(v89, as_u32(v90 + -6.2831855f), 0, 32);
    }
    return v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) <= v39), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v38) + v39), v38, v40), v41);
}
