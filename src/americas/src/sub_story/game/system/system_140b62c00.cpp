#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b62c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9350.h"
#include "americas/src/sub_story/game/scene/scene_1404a9490.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406258e0.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/script/script_140c94490.h"
#include "americas/src/sub_story/game/audio/audio_140d84140.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/vfx/vfx_140f662d0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_141159480.h"
#include "americas/src/sub_story/game/audio/audio_141159590.h"
#include "americas/src/sub_story/game/audio/audio_1413e0be0.h"
#include "americas/src/sub_story/game/system/system_141b4e830.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17340.h"
#include "americas/src/sub_story/game/audio/audio_141ccd000.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7bc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7bee0.h"
#include "americas/src/sub_story/game/system/system_141f7c1b0.h"
#include "americas/src/sub_story/game/audio/audio_141f876b0.h"
#include "americas/src/sub_story/game/stats/stats_141f878e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14208e5b0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_1424a8900.h"
#include "americas/src/sub_story/game/peds/peds_1424a8910.h"
#include "americas/src/sub_story/game/network/network_142557600.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/camera/camera_1434014b0.h"
#include "americas/src/sub_story/game/task/ai_1434f62a0.h"
#include "americas/src/sub_story/game/peds/peds_143c93c20.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144edd300.h"
#include "americas/src/sub_story/game/camera/camera_144edd3e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305350.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145cad540.h"

void class_1461efe00::vf4(struct class_1462e6510 *a2)
{
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_140b62c70(this, local_48, a2->f0x9c_32);
    class_1461efe00__vf13(this, local_38);
    sub_140b63dd0(this, a2, 0x8064d1cd, 0x292a618a, 0xa57c80bc, 0xd17328a2, ((uint64_t)(local_48)), ((uint64_t)(local_38)));
    return;
}

void sub_140b62c70(struct class_1461efe00 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14547cdc0_0 *v11;
    uint32_t local_44;
    uint8_t local_40[16];

    ((struct class_1461efe00 *)(a1))->vf11(a2);
    v1 = sub_144d9fa40(a3);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
    if (v11 != NULL) {
        local_44 = 0;
        sub_14547cdc0(v11, ((struct s_1400095e0_35 *)(local_40)));
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_40[8])), 0xa78f21ea, &local_44) != 0) {
            sub_140b62d40(((struct s_1400065c0_32 *)(local_40)), a2, local_44, __noarg);
        }
        sub_144e2aa90(local_40);
    }
    return;
}

void sub_140b62d40(struct s_140b62d40_0 *a1, void *a2, int32_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_38;

    sub_144e3c9c0(((struct s_1405668f0_0 *)(a1)), &local_38, (uint32_t)a3, a4);
    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = *(uint128_t *)(((char *)(v1)) + 32);
    v4 = *(uint128_t *)(((char *)(v1)) + 48);
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_38);
    v6 = (uint32_t)v5;
    v7 = v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v1, v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    return;
}

void sub_140b62e10(struct class_1466508f0 *a1)
{
    struct s_140b62e10_32 *v1;
    struct s_140b62e10_33 *v2;
    uint64_t v3, v4;
    uint32_t v5, v8, v10;
    struct s_140b62e10_34 *v6;
    struct s_140b62e10_35 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30;
    struct s_144e2d5a0_0 *v11;
    uint8_t v17;
    float v28, v31;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (struct s_140b62e10_32 *)a1->f0x10_64;
    if (sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
        return;
    }
    v2 = (struct s_140b62e10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_143c93c20(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v4 = sub_14527f5c0(v1, 0, 1, 1);
    if ((uint8_t)v3 == 0 || (uint8_t)v4 == 0) {
        return;
    }
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_1450e1ac0(v5) != 0) {
        return;
    }
    v6 = (struct s_140b62e10_34 *)sub_1450f21c0(v5);
    if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(v5) != 0) {
        return;
    }
    if ((uint8_t)sub_144ead8e0(v1, 0) != 0 || v2->f0x1d14_8 != 1) {
        return;
    }
    v7 = (struct s_140b62e10_35 *)sub_144ecfea0(v2);
    v8 = v7->f0x10_32;
    local_b8 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v8, 1,   &v9);
    v10 = *(uint64_u *)(sub_144fa1860(v1->f0x9c_32) + 3672);
    v11 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    v12 = sub_144e2d5a0(v11, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_138, 0, 0);
    sub_141083330(local_138, v1, 1);
    v13 = *(uint128_t *)local_138;
    a1->f0x24c_8 = a1->f0x24c_8 | 1;
    if (!(as_f32((uint32_t)v12) > 0.1f)) {
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f) && (v10 & 0x20000) != 0) {
            if ((uint8_t)sub_141084750(v1) == 0) {
                a1->f0x364_32 = v9;
                a1->f0x354_32 = v9;
                a1->f0x358_32 = 0;
                a1->f0x24c_8 = a1->f0x24c_8 | 1;
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v16);
    v17 = a1->f0x24c_8;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16) + 3.1415927f), v16, insert128(v16, as_u32(as_f32((uint32_t)v16) + 6.2831855f), 0, 32)), insert128(v16, as_u32(as_f32((uint32_t)v16) + -6.2831855f), 0, 32));
    if ((v17 & 1) == 0) {
        v19 = v18;
    } else {
        v20 = cosf(v9);
        v21 = sinf(v9);
        v22 = cosf(v18);
        v23 = sinf(v18);
        v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v26 = v_shuffle32x4(v_shuffle32x4(v24, v20, 0, 4, -1, -1), v24, 0, 1, -1, 4);
        v27 = v_shuffle32x4(v_shuffle32x4(v25, v22, 0, 4, -1, -1), v25, 0, 1, -1, 4);
        v28 = *(float_u *)&g_14abbef4c;
        if ((v10 >> 17) & 1 && as_f32((uint32_t)v12) > 0.1f) {
            local_d8 = v26;
            local_e8 = v27;
            v29 = (uint128_t)as_u32(v28 * 0.15f);
            local_c8 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            sub_145180510(local_138, &local_c8, &local_d8, &local_e8);
            v19 = atan2f((uint128_t)*(uint32_u *)local_138 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_138[4]);
        } else {
            local_108 = v26;
            local_118 = v27;
            v30 = (uint128_t)as_u32(f32_min_x86(1.0f, v28 * 15.0f));
            local_f8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            sub_145180510(local_138, &local_f8, &local_108, &local_118);
            v19 = atan2f((uint128_t)*(uint32_u *)local_138 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_138[4]);
            v31 = as_f32((uint32_t)v18) - as_f32((uint32_t)v19);
            if (0.001f > f32_max_x86(as_f32((uint32_t)(insert128(v18, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) {
                a1->f0x24c_8 = v17 & 0xfe;
                v19 = v18;
            }
        }
    }
    *(ptr_u *)local_138 = local_a8;
    *(ptr_u *)&local_138[8] = (void *)sub_1434f62a0;
    *(ptr_u *)local_a8 = v1;
    *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_a8[8] = v19;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
    return;
}

void sub_140b63250(struct class_1466508f0 *a1)
{
    struct s_140b63250_32 *v1;
    uint64_t v2, v6, v14, v19, v22, v25, v33, v35, v82, v90, v92, v96;
    uint32_t v3, v12, v16, v95;
    uint8_t v4, v9, v15, v101;
    struct s_140b63250_33 *v5;
    bool v7, v8, v13;
    struct s_140b63250_34 *v10;
    struct s_140b63250_35 *v11;
    v256_t v17, v26, v27, v36, v37, v83, v84, v93, v94;
    uint128_t v18, v20, v21, v23, v28, v29, v30, v31, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v85, v86, v87, v88, v97,
        v100, v104, v108, v109, v112;
    int32_t v24, v32, v81, v89;
    int16_t v34, v91;
    struct s_140b63250_36 *v98;
    float v99, v102, v103, v105, v106, v107, v110, v111, v113;
    uint64_t local_430;
    uint8_t local_428[64];
    uint8_t local_3e8[64];
    uint8_t local_3a8[32];
    uint8_t local_388[64];
    uint8_t local_338[281];
    uint8_t local_218[32];
    uint8_t local_1e8[241];

    if (a1->f0x2d0_64 != 0) {
        v1 = (struct s_140b63250_32 *)a1->f0x10_64;
        v2 = sub_14527f5c0(v1, 0, 0, 1);
        v3 = v1->f0x9c_32;
        v4 = v2;
        v5 = (struct s_140b63250_33 *)sub_144dd7540(v3);
        v6 = sub_144dd7510(v3);
        v7 = v5 == NULL;
        if (v7) {
            if (v6 == 0) {
                v4 = 0;
            }
        } else {
            v8 = v5->f0x8e8_64 != 0;
            if (v6 == 0 && ((v5->f0x11_8 >> 3) & v8) == 0) {
                v4 = 0;
            }
        }
        v9 = a1->f0x24d_8;
        if ((v4 | v9) != 1) {
            a1->f0x26c_32 = 0x40c90fdb;
        } else {
            v10 = (struct s_140b63250_34 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
            v11 = (struct s_140b63250_35 *)sub_144d9f7c0(v3);
            a1->f0x24c_8 = (a1->f0x24c_8 & 0xfd) | (v9 << 1);
            v12 = v11->f0x16c_32;
            v13 = v4 == 0;
            if (v13) {
                if ((v12 >> 25) & 1) {
                    v14 = sub_145268800(v1);
                    v15 = (uint8_t)v14 ^ 1;
                } else {
                    v15 = 0;
                }
            } else {
                v16 = (v12 >> 25) & 1;
                v15 = (uint8_t)v16 | (v6 != 0);
            }
            *(uint64_u *)local_3e8 = 0x3f800000;
            *(uint64_u *)&local_3e8[8] = 0;
            *(uint64_u *)&local_3e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_3e8[24] = 0;
            *(uint64_u *)&local_3e8[32] = 0;
            *(uint64_u *)&local_3e8[40] = 0x3f800000;
            *(uint128_t *)&local_3e8[48] = 0;
            if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
                if ((uint8_t)sub_144faa1d0(v1, local_3e8, 1) != 0) goto L_b16;
            }
            v17 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)&local_3e8[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)local_3e8 = v17;
        L_b16:
            v18 = *(uint128_t *)&local_3e8[48];
            v19 = ((uint64_t)(sub_1406becf0()));
            if (v19 == 0) {
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
                if (v10 == NULL) {
                    v22 = __clobbered_rdx;
                    v23 = 0x3f80000000000000;
                } else {
                    *(uint32_u *)local_218 = 0xffffffff;
                    *(uint32_u *)local_428 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v10, 0xa78f21ea, local_218) == 0) {
                        v22 = __clobbered_rdx;
                        v23 = 0x3f80000000000000;
                    } else if ((uint8_t)sub_1400746e0(v10, 0x2546b0e4, local_428) == 0) {
                        v22 = __clobbered_rdx;
                        v23 = 0x3f80000000000000;
                    } else {
                        v24 = *(uint32_u *)local_218;
                        if (v24 == -1) {
                            v25 = v10->f0x0_64 + (uint64_t)v10->f0x1d8_32 * 48;
                            v26 = *(v256_u *)v25;
                            v27 = *(v256_u *)(v25 + 16);
                            v28 = trunc128_256(v27);
                            v29 = extract128_256(v27, 128);
                            v30 = trunc128_256(v26);
                            v31 = extract128_256(v26, 128);
                        } else {
                            v32 = v10->f0x1d8_32;
                            v33 = v10->f0x0_64;
                            v34 = *(uint16_u *)((int64_t)v32 * 96 + v33 + ((int64_t)v24 << 1) + 48);
                            if (v34 == -1) {
                                sub_144da5ae0(v10, local_388, (uint32_t)v24);
                                goto L_140b63a23;
                            }
                            v35 = (int64_t)v34 * 48 + (v33 + (uint64_t)(uint32_t)v32 * 48);
                            v36 = *(v256_u *)(v35 + 48);
                            v37 = *(v256_u *)(v35 + 64);
                            v28 = trunc128_256(v37);
                            v29 = extract128_256(v37, 128);
                            v30 = trunc128_256(v36);
                            v31 = extract128_256(v36, 128);
                        }
                        *(v256_u *)&local_388[16] = concat256_128(v29, v28);
                        *(v256_u *)local_388 = concat256_128(v31, v30);
                    L_140b63a23:
                        v21 = *(uint128_t *)&local_388[16];
                        sub_144ec0a70(v10, *(uint32_u *)local_428, local_388);
                        v38 = *(uint32_u *)&local_388[8];
                        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                        v40 = *(uint128_t *)local_388;
                        v41 = rcpps(v39);
                        v42 = v_fmuladd32x4(v_fneg32x4(v40), v40, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v43 = rsqrtps(v42);
                        v44 = v_fmuladd32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41));
                        v45 = *(uint32_u *)&local_388[16];
                        v46 = *(uint32_u *)&local_388[32];
                        v47 = *(uint32_u *)&local_388[40];
                        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                        v49 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v50 = v_fcmp_ugt32x4(v_fadd32x4(v49, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v49));
                        v51 = v_select32x4(v50, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v40, *(uint128_u *)&local_388[16], 1, 3), v40, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
                        v52 = v_select32x4(v50, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v42, v_fmul32x4(v43, v43)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), v48, 1, 2), insert128(v48, (uint64_t)v40, 64, 64), 2, 0, 6, 4), v_fmul32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
                        v53 = rcpps(v52);
                        v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v51);
                        v56 = rcpps(v55);
                        v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v58 = v_select32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v55);
                        v59 = v_fmul32x4(v58, v58);
                        v60 = v_fmul32x4(v59, v59);
                        v61 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v57 & ((v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v58)));
                        v62 = v50 & v_select32x4(v_fcmp_oeq32x4(v52, v54), v_select32x4(v_fcmp_olt32x4(0, v51), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v52, v54), v_fadd32x4(v61, v_select32x4(v_fcmp_olt32x4(v51, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v61));
                        v63 = v_shuffle32x4(v62, v62, 2, 2, 6, 6);
                        v64 = v_fmul32x4(v63, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
                        v67 = v_sitof32x4(v66);
                        v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v69 = v_fmul32x4(v68, v68);
                        v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v71 = v66 & u128(0x100000001, 0x100000001);
                        v72 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
                        v73 = v_select32x4(v_eq32x4(v71, 0), v72, v70);
                        v74 = v_select32x4(v_sub32x4(0, v71), v72, v70);
                        v75 = v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v76 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v75, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                        v78 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                        v79 = v_fmuladd32x4(v78, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v77, u128(0x3f800000, 0x0)));
                        v80 = v_fadd32x4(v79, v79);
                        v22 = __clobbered_rdx;
                        v23 = v_fadd32x4(v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_fadd32x4(v21, 0x3f80000000000000)), v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v77)));
                    }
                }
            } else {
                VCALL(v19, 17)(v19, local_3e8, local_218);
                v21 = *(uint128_t *)local_1e8;
                if ((uint8_t)sub_144a1ea50(v1, 0xa78f21ea, local_388, 0) == 0) {
                    if (v10 == NULL) {
                        v22 = __clobbered_rdx;
                    } else {
                        *(uint32_u *)local_3a8 = 0xffffffff;
                        if ((uint8_t)sub_1400746e0(v10, 0xa78f21ea, local_3a8) == 0) {
                            v22 = __clobbered_rdx;
                        } else {
                            v81 = *(uint32_u *)local_3a8;
                            if (v81 == -1) {
                                v82 = v10->f0x0_64 + (uint64_t)v10->f0x1d8_32 * 48;
                                v83 = *(v256_u *)v82;
                                v84 = *(v256_u *)(v82 + 16);
                                v85 = trunc128_256(v84);
                                v86 = extract128_256(v84, 128);
                                v87 = trunc128_256(v83);
                                v88 = extract128_256(v83, 128);
                                v22 = __clobbered_rdx;
                            } else {
                                v89 = v10->f0x1d8_32;
                                v90 = v10->f0x0_64;
                                v91 = *(uint16_u *)((int64_t)v89 * 96 + v90 + ((int64_t)v81 << 1) + 48);
                                if (v91 == -1) {
                                    sub_144da5ae0(v10, local_428, (uint32_t)v81);
                                    v22 = (uint64_t)local_428;
                                    v21 = *(uint128_t *)&local_428[16];
                                    goto L_b34;
                                }
                                v22 = (uint64_t)(uint32_t)v89 * 48;
                                v92 = (int64_t)v91 * 48 + (v90 + v22);
                                v93 = *(v256_u *)(v92 + 48);
                                v94 = *(v256_u *)(v92 + 64);
                                v85 = trunc128_256(v94);
                                v86 = extract128_256(v94, 128);
                                v87 = trunc128_256(v93);
                                v88 = extract128_256(v93, 128);
                            }
                            *(v256_u *)&local_428[16] = concat256_128(v86, v85);
                            *(v256_u *)local_428 = concat256_128(v88, v87);
                            v21 = *(uint128_t *)&local_428[16];
                        }
                    }
                } else {
                    v21 = *(uint128_t *)&local_388[48];
                    v22 = __clobbered_rdx;
                }
            L_b34:
                v23 = v_fadd32x4(v21, *(uint128_u *)&local_218[16]);
            }
            if ((a1->f0x24c_8 & 2) != 0) {
                v95 = v1->f0x9c_32;
                if ((uint8_t)sub_144e52860(v95) != 0) {
                    v96 = ((uint64_t)(sub_1451cc460(v95)));
                    if (v96 == 0) {
                        v22 = __clobbered_rdx;
                    } else {
                        local_430 = (uint64_t)v11;
                        sub_140a18d00(((struct s_140a18d00_0 *)(local_388)));
                        sub_140a18990(((struct s_140a18990_0 *)(local_338)));
                        *(v256_u *)&local_338[240] = v256(0, 0, 0, 0);
                        *(uint8_t *)&local_338[280] = *(uint8_t *)&local_338[280] & 0xfc;
                        *(uint64_u *)&local_338[272] = 0;
                        sub_140a189b0(((struct s_140a189b0_0 *)(local_218)));
                        sub_140a18990(((struct s_140a18990_0 *)(local_1e8)));
                        *(uint8_t *)&local_1e8[240] = *(uint8_t *)&local_1e8[240] & 0xfe;
                        if ((uint8_t)sub_14066e950(((struct class_1464015b0 *)(*(uint64_u *)(v96 + 168))), ((struct s_14066e950_1 *)(local_388))) == 0 || (*(uint8_t *)&local_338[280] & 1) == 0) {
                            if ((uint8_t)sub_1434014b0(((void *)(*(uint64_u *)(v96 + 176))), ((struct s_140086070_32 *)(local_218))) == 0) {
                                v97 = u128(0x3f860a92bfb2b8c2, 0x4047f1e6c047f1e6);
                                v11 = (struct s_140b63250_35 *)local_430;
                            } else {
                                v11 = (struct s_140b63250_35 *)local_430;
                                if ((*(uint8_t *)&local_1e8[240] & 1) == 0) {
                                    v97 = u128(0x3f860a92bfb2b8c2, 0x4047f1e6c047f1e6);
                                } else {
                                    v97 = *(uint128_u *)&local_1e8[92];
                                }
                            }
                        } else {
                            v97 = *(uint128_u *)&local_338[92];
                            v11 = (struct s_140b63250_35 *)local_430;
                        }
                        *(ptr_u *)local_3a8 = local_428;
                        *(ptr_u *)&local_3a8[8] = (void *)sub_14461c000;
                        *(ptr_u *)local_428 = v1;
                        *(uint128_t *)&local_428[16] = v23;
                        *(uint128_t *)&local_428[32] = v21;
                        *(ptr_u *)&local_3a8[16] = (void *)sub_14226c570;
                        *(uint128_t *)&local_428[48] = v97;
                        *(ptr_u *)&local_3a8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3a8)));
                        v22 = __clobbered_rdx;
                    }
                }
            }
            if (v15 != 0) {
                if (!v7 && (v5->f0x11_8 & 8) != 0 && v5->f0x8e8_64 != 0) {
                    v98 = (struct s_140b63250_36 *)v11->f0x1eb0_64;
                    if (v98 != NULL) {
                        if (v13) {
                            v99 = 3.4028235e38f;
                            goto L_b57;
                        }
                        v100 = 0x7f7fffff;
                        v101 = v98->f0x526_8;
                        goto L_b55;
                    }
                }
                v102 = as_f32((uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 3, 3))));
                v103 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v102), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v104 = fmodf(v103 + v102, 6.2831855f);
                v105 = as_f32((uint32_t)v104) - v103;
                v100 = v_select32x4(insert128(v104, (uint32_t)-(int32_t)(v105 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v104, as_u32(v105), 0, 32));
                if (v13) {
                    v99 = as_f32((uint32_t)v100);
                } else {
                    v106 = v11->f0x1330_f32;
                    v107 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v106), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
                    v108 = fmodf(v107 + v106, 6.2831855f);
                    v109 = insert128(v108, as_u32(as_f32((uint32_t)v108) - v107), 0, 32);
                    v101 = (uint32_t)v_fcmp_ugt32x4(v109, 0xc0490fdb) & (uint32_t)v_fcmp_olt32x4(v109, 0);
                L_b55:
                    v110 = as_f32((uint32_t)sub_1401ec910(v100, v101 & 1, 0));
                    v99 = as_f32((uint32_t)v_select32x4(insert128(0x4016cbe4, (uint32_t)-(int32_t)!(2.3561945f <= v110), 0, 32), insert128(0xc016cbe4, as_u32(f32_max_x86(-2.3561945f, v110)), 0, 32), u128(0x4016cbe44016cbe4, 0x4016cbe44016cbe4)));
                    a1->f0x26c_f32 = v99;
                }
            L_b57:
                sub_1406bd840(((struct s_14002fc40_0 *)(v11)), 7);
                v111 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v99), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v112 = fmodf(v111 + v99, 6.2831855f);
                v113 = as_f32((uint32_t)v112) - v111;
                sub_14534a8e0(v11, v_select32x4(insert128(v112, (uint32_t)-(int32_t)(v113 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v112, as_u32(v113), 0, 32)));
            }
        }
        if (v4 == 0 && a1->f0x24e_8 == 1 && a1->f0x24d_8 == 0) {
            sub_14534a8e0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)), 0.0);
        }
    }
    a1->f0x24e_8 = a1->f0x24d_8;
    a1->f0x24d_8 = 0;
    return;
}

void sub_140b63dd0(struct class_1461efe00 *a1, struct s_140b63dd0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v11, v17, v47, v112, v182, v185, v195, v262, v272, v339;
    uint8_t v3, v15, v19, v20, v21, v22, v23, v24, v25;
    struct s_140b63dd0_32 *v4;
    struct s_140b63dd0_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v16, v26, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v66, v67, v68, v70, v71, v73, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v138,
        v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v178, v179, v180, v181, v187, v188, v189, v190, v191, v192, v193, v194,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v256, v257, v258, v259, v260, v261, v265,
        v267, v268, v269, v270, v271, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283,
        v284, v286, v287, v288, v289, v290, v291, v292, v293, v294, v296, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v332, v333, v334,
        v335, v336, v337, v338, v342, v343, v344, v345, v346, v347, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386,
        v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400;
    struct s_1420cad50_1 *v12;
    void *v13, *v14, *v18, *v28, *v31, *v65, *v69, *v72, *v74, *v75, *v81, *v184, *v264, *v341;
    struct s_14547cdc0_0 *v27;
    struct s_1454060d0_0 *v137;
    struct s_145358920_0 *v140;
    uint32_t v176, v186, v266;
    struct s_140b63dd0_34 *v177;
    struct s_1420cad50_1 *v183;
    struct s_1454060d0_0 *v208;
    struct s_145358920_0 *v219;
    struct s_140b63dd0_35 *v255;
    struct s_1420cad50_1 *v263;
    struct s_1454060d0_0 *v285;
    struct s_145358920_0 *v295;
    struct s_140b63dd0_36 *v331;
    struct s_1420cad50_1 *v340;
    struct s_145358920_0 *v348;
    uint8_t local_4f8[160];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[80];
    uint8_t local_3e8[16];
    uint8_t local_3d8[288];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140b63dd0_33 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), a3);
    *(uint32_u *)&local_4f8[112] = a4;
    if (v5 == NULL) {
        v6 = *(uint128_t *)a8;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        *(uint64_u *)local_438 = 0x3f800000;
        *(uint64_u *)&local_438[8] = 0;
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint64_u *)&local_438[16] = 0x3f80000000000000;
        *(uint64_u *)&local_438[24] = 0;
        *(uint64_u *)&local_438[32] = 0;
        *(uint64_u *)&local_438[40] = 0x3f800000;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->ctor_4(((struct s_140118050_0 *)(local_438)));
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_438)), 0, ((struct class_1466e2750 *)(local_3d8)), 1);
        v12 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_438)));
        if (v12 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140b63dd0_33 *)sub_1404b0710(v4, a3, v12);
        }
        v13 = *(ptr_u *)&local_438[16];
        if (v13 != NULL) {
            VCALL(v13, 0)(v13, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->dtor();
        if (v5 == NULL) {
            return;
        }
    }
    v14 = (void *)a7;
    v15 = a1->f0x9a_8;
    a1->f0x9a_8 = 0;
    v16 = *(uint128_t *)v14;
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v18 = (void *)(v1 + v17);
    v19 = *(uint8_t *)(((char *)(v18)) + 24);
    if (v19 != 30) {
        v20 = v19;
    } else {
        v21 = *(uint8_t *)(((char *)(v18)) + 25);
        if (v21 != 30) {
            v20 = v21;
        } else {
            v22 = *(uint8_t *)(((char *)(v18)) + 26);
            if (v22 != 30) {
                v20 = v22;
            } else {
                v23 = *(uint8_t *)(((char *)(v18)) + 27);
                if (v23 != 30) {
                    v20 = v23;
                } else {
                    v24 = *(uint8_t *)(((char *)(v18)) + 28);
                    if (v24 != 30) {
                        v20 = v24;
                    } else {
                        v25 = *(uint8_t *)(((char *)(v18)) + 29);
                        if (v25 == 30) {
                            v26 = u128(0x3f80000000000000, 0x0);
                            goto L_b22;
                        }
                        v20 = v25;
                    }
                }
            }
        }
    }
    v27 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v20 << 3) + 160)));
    if (v27 == NULL) {
        v26 = u128(0x3f80000000000000, 0x0);
    } else {
        *(uint32_u *)local_438 = 0xffffffff;
        sub_14547cdc0(v27, ((struct s_1400095e0_35 *)(local_3d8)));
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_3d8[8])), 0x2f3b6d3d, local_438) == 0) {
            v26 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_1413e0be0(((struct s_1405668f0_0 *)(local_3d8)), &local_f8, *(uint32_u *)local_438);
            v26 = local_f8;
        }
        sub_144e2aa90(local_3d8);
    }
L_b22:
    v28 = (void *)a8;
    *(uint128_t *)&local_4f8[128] = v16;
    v29 = *(uint128_t *)v28;
    *(uint128_t *)&local_3d8[272] = v_sub16x8(v29, v16);
    v30 = v_shuffle32x4(v_fsub32x4(v29, v16), *(uint128_u *)&local_3d8[272], 0, 1, 2, 7);
    v31 = ((char *)((void *)a1)) + 16;
    v32 = *(uint128_t *)v31;
    *(uint128_t *)&local_4f8[16] = v26;
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v30);
    v35 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v36));
    v39 = v_fadd32x4(v38, v38);
    v40 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    *(uint128_t *)&local_4f8[80] = v40;
    v41 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_fneg32x4(v41);
    v43 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v_fmuladd32x4(v_fneg32x4(v40), v39, v_fneg32x4(v34))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v41, v42));
    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
    v46 = v_fround_rtz32x4(v_fmul32x4(v43, v45));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) {
        *(uint128_t *)v31 = v50;
        v32 = v50;
    }
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
    v56 = rcpps(v55);
    local_1e8 = v_select32x4(v_fcmp_oeq32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v50));
    sub_1454d82b0(local_4f8, &local_1e8, 2);
    v57 = v_fmul32x4(v32, v32);
    if (v15 != 0) {
        v58 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
        v63 = rcpps(v62);
        local_1f8 = v_select32x4(v_fcmp_oeq32x4(v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000, v_fmul32x4(v32, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63)));
        sub_1454d82b0(local_3d8, &local_1f8, 2);
        *(uint128_t *)local_4f8 = v_shuffle32x4(*(uint128_t *)local_3d8, *(uint128_u *)local_4f8, 0, 5, 6, 7);
    }
    *(uint64_u *)&local_4f8[144] = 0x8000000080000000;
    *(uint64_u *)&local_4f8[152] = 0x8000000080000000;
    *(uint128_t *)&local_4f8[48] = v45;
    local_2a8 = 0;
    local_2b8 = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_140625a50)(a1, &local_2a8, 2);
    ((void (*)(FD_ANYARGS))sub_140625bb0)(a1, &local_2b8, 2);
    ((void (*)(FD_ANYARGS))sub_1404a9490)(a2->f0x9c_32,   &v64);
    v65 = ((char *)((void *)a1)) + 64;
    v66 = local_2a8;
    v67 = local_2b8;
    v68 = v_fsub32x4(v66, *(uint128_u *)v65);
    v69 = ((char *)((void *)a1)) + 80;
    v70 = v_fsub32x4(v67, *(uint128_u *)v69);
    *(uint128_t *)local_448 = *(uint128_t *)v65;
    v71 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)local_458 = *(uint128_t *)v69;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v71, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 3) != 0) {
        v72 = ((char *)((void *)a1)) + 96;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
            *(uint128_t *)v72 = 0;
        }
    }
    *(uint128_t *)&local_4f8[96] = v55;
    v73 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_4f8[32] = v57;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 3) != 0) {
        v74 = ((char *)((void *)a1)) + 112;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
            *(uint128_t *)v74 = 0;
        }
    }
    v75 = ((char *)((void *)a1)) + 96;
    v76 = *(uint128_t *)v75;
    v77 = (uint32_t)v64;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) == 0) {
        v79 = rcpps(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v80 = rcpps(v71);
        v76 = v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v78, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v71), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x40c5dca840c5dca8, 0x40c5dca840c5dca8), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd))), v_fmuladd32x4(v_fmuladd32x4(v80, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v76), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v75 = v76;
        local_108 = *(uint128_t *)v65;
        local_218 = v66;
        local_208 = v76;
        sub_140625bc0(&local_208, &local_108, &local_218, local_448);
    }
    v81 = ((char *)((void *)a1)) + 112;
    v82 = *(uint128_t *)v81;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) == 0) {
        v83 = rcpps(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        v84 = rcpps(v73);
        v82 = v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v78, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x40c5dca840c5dca8, 0x40c5dca840c5dca8), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd))), v_fmuladd32x4(v_fmuladd32x4(v84, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v82), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)v81 = v82;
        local_118 = *(uint128_t *)v69;
        local_238 = v67;
        local_228 = v82;
        sub_140625bc0(&local_228, &local_118, &local_238, local_458);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v76, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v76, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 3) == 0) {
        *(uint64_u *)v75 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v75)) + 8) = 0x7f8000007f800000;
        *(uint128_t *)v65 = local_2a8;
    }
    *(uint64_u *)&local_4f8[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_4f8[72] = 0x7fffffff7fffffff;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v82, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v82, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 3) == 0) {
        *(uint64_u *)v81 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v81)) + 8) = 0x7f8000007f800000;
        *(uint128_t *)v69 = local_2b8;
    }
    v85 = *(uint32_u *)local_448;
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = *(uint32_u *)local_4f8;
    v88 = *(uint32_u *)&local_448[4];
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = *(uint32_u *)local_458;
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = *(uint32_u *)&local_4f8[4];
    v93 = *(uint32_u *)&local_458[4];
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = *(uint128_t *)&local_4f8[144];
    v96 = v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v86), v89), *(uint128_u *)local_4f8, 0, 1, 6, 7), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v91), v94), 0, 5, 2, 3);
    v97 = v_shuffle32x4(0, *(uint128_u *)&local_4f8[32], 4, 5, 6, 3);
    *(uint128_t *)local_4f8 = v96;
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = rsqrtps(v99);
    v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
    v102 = rcpps(v101);
    local_248 = v_select32x4(v_fcmp_oeq32x4(v101, v95 ^ v101), 0x3f80000000000000, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v32));
    sub_1454d82b0(local_128, &local_248, 2);
    v103 = *(uint32_u *)local_128;
    v104 = *(uint32_u *)&local_128[4];
    v105 = v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v86), v89), *(uint128_u *)local_128, 0, 1, 6, 7), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v91), v94), 0, 5, 2, 3);
    v106 = v_fsub32x4(v96, v105);
    *(uint128_t *)local_128 = v105;
    v107 = *(uint128_t *)&local_4f8[64];
    v108 = v_fmuladd32x4(v_fcmp_une32x4(0, v106) & ((v95 & v106) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v107 & v106, v_fmul32x4(v78, u128(0x41490fdb41490fdb, 0x41490fdb41490fdb))), v105);
    *(uint128_t *)&local_438[64] = v108;
    local_258 = v108;
    sub_1454d8510(&local_138, &local_258, 2);
    v109 = *(uint128_t *)&local_4f8[48];
    v110 = v_fmul32x4(*(uint128_t *)&local_4f8[96], local_138);
    *(uint128_t *)v31 = v110;
    v111 = v_fround_rtz32x4(v_fmul32x4(v109, v110));
    v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
    v113 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v110), 4, 5, 2, 3), ((uint128_t)v112 << 64) | v112, 0, 1, 2, 4);
    v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v115 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v114, v114, 1, 3), v113);
    v116 = *(uint128_t *)&local_4f8[16];
    v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
    v118 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
    *(uint128_t *)&local_4f8[32] = v117;
    v119 = v_fneg32x4(v118);
    v120 = v_fmuladd32x4(v119, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v117));
    v121 = v_fadd32x4(v120, v120);
    v122 = *(uint128_t *)&local_4f8[128];
    v123 = v_fmuladd32x4(v121, *(uint128_u *)&local_4f8[80], v_fadd32x4(v115, v122));
    *(uint128_t *)&local_3d8[256] = v122;
    v124 = v_shuffle32x4(v_fadd32x4(v123, v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v117))), *(uint128_u *)&local_3d8[256], 0, 1, 2, 7);
    v125 = v_fround_rtz32x4(v_fmul32x4(v109, v124));
    v126 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
    v127 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v124), 0, 1, 2, 7);
    v128 = *(uint128_t *)v14;
    *(uint128_t *)&local_3d8[240] = v_sub16x8(v127, v128);
    v129 = v_shuffle32x4(v_fsub32x4(v127, v128), *(uint128_u *)&local_3d8[240], 0, 1, 2, 7);
    v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v131 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v130, v130, 1, 3), v129);
    v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = rsqrtps(v134);
    v136 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v134), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v131), 0x3f80000000000000);
    ((void (*)(FD_ANYARGS))sub_144e3ba40)(v5->f0x8_64, &local_280, 2);
    v137 = (struct s_1454060d0_0 *)local_280;
    local_148 = v127;
    ((void (*)(FD_ANYARGS))sub_1454060d0)(v137, &local_148, 2);
    v138 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
    v139 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
    v140 = (struct s_145358920_0 *)local_280;
    v141 = v_fmuladd32x4(v_fneg32x4(v139), 0x3f80000000000000, v_fmul32x4(0x3f800000, v138));
    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = rsqrtps(v144);
    v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141);
    v147 = v_fmuladd32x4(v_fneg32x4(v138), v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 2, 4, 7), v139));
    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    v151 = rsqrtps(v150);
    v152 = v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151));
    v153 = v_shuffle32x4(v146, v146, 2, 2, 6, 6);
    v154 = rcpps(v153);
    v155 = (uint32_t)v152;
    v156 = v_fmuladd32x4(v_fmuladd32x4(v153, v154, u128(0xbf800000bf800000, 0xbf800000bf800000)), v154, v_fneg32x4(v154));
    v157 = (uint32_t)v136;
    v158 = v_fmuladd32x4(v_fneg32x4(v146), v146, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v159 = rsqrtps(v158);
    v160 = *(uint128_t *)&local_4f8[144];
    v161 = v107 & v153;
    v162 = v_fcmp_ugt32x4(v_fadd32x4(v161, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v161, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v163 = v_select32x4(v162, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v136, v146, 1, 3), v146, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v156, v_shuffle32x4(v157, v157, 0, 0, 0, 0)));
    v164 = v_select32x4(v162, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v158), v152, 1, 3), v_shuffle64x2(v152, v146, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v156));
    v165 = rcpps(v164);
    v166 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165), v163);
    v167 = rcpps(v166);
    v168 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107 & v166);
    *(uint64_u *)&local_4f8[16] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_4f8[24] = 0x3fc90fdb3fc90fdb;
    v169 = v_select32x4(v168, v_fmuladd32x4(v_fmuladd32x4(v166, v167, u128(0xbf800000bf800000, 0xbf800000bf800000)), v167, v_fneg32x4(v167)), v166);
    v170 = v_fmul32x4(v169, v169);
    v171 = v_fmul32x4(v170, v170);
    v172 = v160 ^ v164;
    v173 = *(uint128_t *)&local_4f8[96];
    v174 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v171, v171), v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v168 & ((v160 & v166) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v169)));
    v175 = v_select32x4(v_fcmp_oeq32x4(v172, v164), v_select32x4(v_fcmp_olt32x4(0, v163), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v164, v172), v_fadd32x4(v174, v_select32x4(v_fcmp_olt32x4(v163, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v174));
    local_158 = v_shuffle32x4(v_select32x4(v162, v175, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v153)), v175, 4, 1, 2, 3);
    sub_145358920(v140, &local_158);
    v176 = *(uint32_u *)&local_4f8[112];
    v177 = (struct s_140b63dd0_34 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), v176);
    if (v177 == NULL) {
        v178 = *(uint128_t *)a8;
        v179 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v178, v178, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v180 = v_fmuladd32x4(v_shuffle64x2(v179, v179, 1, 3), 0x4200000042000000, v178);
        *(uint64_u *)local_438 = 0x3f800000;
        *(uint64_u *)&local_438[8] = 0;
        v181 = v_fround_rtz32x4(v_fmul32x4(v109, v180));
        v182 = v_truncsats32to16x4(v_ftosi_rtz32x4(v181));
        *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v180, v_fmuladd32x4(v181, u128(0xc2000000c2000000, 0xc2000000c2000000), v180), 4, 5, 2, 3), ((uint128_t)v182 << 64) | v182, 0, 1, 2, 4);
        *(uint64_u *)&local_438[16] = 0x3f80000000000000;
        *(uint64_u *)&local_438[24] = 0;
        *(uint64_u *)&local_438[32] = 0;
        *(uint64_u *)&local_438[40] = 0x3f800000;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->ctor_4(((struct s_140118050_0 *)(local_438)));
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_438)), 0, ((struct class_1466e2750 *)(local_3d8)), 1);
        v183 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_438)));
        if (v183 == NULL) {
            v177 = NULL;
        } else {
            v177 = (struct s_140b63dd0_34 *)sub_1404b0710(v4, v176, v183);
        }
        v184 = *(ptr_u *)&local_438[16];
        if (v184 != NULL) {
            VCALL(v184, 0)(v184, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->dtor();
        if (v177 == NULL) {
            return;
        }
    }
    v185 = v177->f0x8_64;
    v186 = a5;
    *(uint128_t *)&local_3d8[96] = v118;
    v187 = v118 ^ v160;
    sub_144e3ba40(v185, &local_288);
    sub_1404a9350(a1, local_3e8, a2->f0x9c_32);
    v188 = *(uint128_t *)&local_438[64];
    v189 = *(uint32_u *)local_3e8;
    v190 = v_shuffle32x4(v188, v188, 1, 1, 5, 5);
    *(uint128_t *)&local_3d8[80] = v190;
    local_268 = v_shuffle32x4(v188, v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v190), *(uint128_u *)local_3e8, v_shuffle32x4(v189, v189, 0, 0, 0, 0)), v188), 0, 5, 2, 3);
    sub_1454d8510(&local_168, &local_268, 2);
    v191 = v_fmul32x4(v173, local_168);
    v192 = *(uint128_t *)&local_4f8[32];
    v193 = *(uint128_t *)&local_4f8[128];
    *(uint128_t *)&local_4f8[112] = v187;
    v194 = v_fround_rtz32x4(v_fmul32x4(v109, v191));
    v195 = v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
    v196 = v_shuffle32x4(v_shuffle32x4(v191, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v191), 4, 5, 2, 3), ((uint128_t)v195 << 64) | v195, 0, 1, 2, 4);
    v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v196, v196, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v198 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v197, v197, 1, 3), v196);
    v199 = v_fmuladd32x4(v187, v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7), v192));
    v200 = v_fadd32x4(v199, v199);
    v201 = v_fmuladd32x4(v200, *(uint128_u *)&local_4f8[80], v_fadd32x4(v198, v193));
    *(uint128_t *)&local_3d8[224] = v193;
    v202 = v_shuffle32x4(v_fmuladd32x4(v187, v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmuladd32x4(v192, v_shuffle32x4(v200, v200, 2, 0, 5, 7), v201)), *(uint128_u *)&local_3d8[224], 0, 1, 2, 7);
    v203 = v_fround_rtz32x4(v_fmul32x4(v109, v202));
    v204 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v203));
    v205 = *(uint128_t *)v14;
    v206 = v_shuffle32x4(v_shuffle32x4(v202, v_fmuladd32x4(v_fneg32x4(v203), u128(0x4200000042000000, 0x4200000042000000), v202), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v202), 0, 1, 2, 7);
    *(uint128_t *)&local_3d8[208] = v_sub16x8(v206, v205);
    v207 = v_shuffle32x4(v_fsub32x4(v206, v205), *(uint128_u *)&local_3d8[208], 0, 1, 2, 7);
    v208 = (struct s_1454060d0_0 *)local_288;
    local_178 = v206;
    v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v210 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v209, v209, 1, 3), v207);
    v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
    v214 = rsqrtps(v213);
    v215 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v213), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v210), 0x3f80000000000000);
    ((void (*)(FD_ANYARGS))sub_1454060d0)(v208, &local_178, 2);
    v216 = v_shuffle32x4(v215, v215, 1, 2, 4, 7);
    v217 = v_shuffle32x4(v215, v215, 2, 0, 5, 7);
    v218 = *(uint128_t *)&local_4f8[48];
    v219 = (struct s_145358920_0 *)local_288;
    v220 = v_fmuladd32x4(v_fneg32x4(v217), 0x3f80000000000000, v_fmul32x4(v216, 0x3f800000));
    v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v224 = rsqrtps(v223);
    v225 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), v220);
    v226 = v_fmuladd32x4(v_fneg32x4(v216), v_shuffle32x4(v225, v225, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v225, v225, 1, 2, 4, 7), v217));
    v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    v230 = rsqrtps(v229);
    v231 = v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230));
    v232 = v_shuffle32x4(v225, v225, 2, 2, 6, 6);
    v233 = rcpps(v232);
    v234 = (uint32_t)v231;
    v235 = v_fmuladd32x4(v_fmuladd32x4(v232, v233, u128(0xbf800000bf800000, 0xbf800000bf800000)), v233, v_fneg32x4(v233));
    v236 = (uint32_t)v215;
    v237 = v_fmuladd32x4(v_fneg32x4(v225), v225, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v238 = rsqrtps(v237);
    v239 = *(uint128_t *)&local_4f8[64];
    v240 = v239 & v232;
    v241 = v_fcmp_ugt32x4(v_fadd32x4(v240, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v240));
    v242 = v_select32x4(v241, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238), v237) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v237), v231, 1, 3), v_shuffle64x2(v231, v225, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v235));
    v243 = v_select32x4(v241, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v215, v225, 1, 3), v225, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v235, v_shuffle32x4(v236, v236, 0, 0, 0, 0)));
    v244 = rcpps(v242);
    v245 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v242, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244), v243);
    v246 = rcpps(v245);
    v247 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v239 & v245);
    v248 = v_select32x4(v247, v_fmuladd32x4(v_fmuladd32x4(v245, v246, u128(0xbf800000bf800000, 0xbf800000bf800000)), v246, v_fneg32x4(v246)), v245);
    v249 = v_fmul32x4(v248, v248);
    v250 = v_fmul32x4(v249, v249);
    v251 = v160 ^ v242;
    v252 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v250, v250), v248), v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v249, v248), v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v247 & ((v160 & v245) | *(uint128_u *)&local_4f8[16]), v248)));
    v253 = *(uint128_t *)&local_4f8[96];
    v254 = v_select32x4(v_fcmp_oeq32x4(v242, v251), v_select32x4(v_fcmp_olt32x4(0, v243), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v242, v251), v_fadd32x4(v252, v_select32x4(v_fcmp_olt32x4(v243, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v252));
    local_188 = v_shuffle32x4(v_select32x4(v241, v254, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v232)), v254, 4, 1, 2, 3);
    sub_145358920(v219, &local_188);
    v255 = (struct s_140b63dd0_35 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), v186);
    v256 = *(uint128_t *)&local_4f8[32];
    v257 = *(uint128_t *)&local_4f8[112];
    if (v255 == NULL) {
        v258 = *(uint128_t *)a8;
        v259 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v258, v258, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v260 = v_fmuladd32x4(v_shuffle64x2(v259, v259, 1, 3), 0x4200000042000000, v258);
        *(uint64_u *)local_438 = 0x3f800000;
        *(uint64_u *)&local_438[8] = 0;
        v261 = v_fround_rtz32x4(v_fmul32x4(v218, v260));
        v262 = v_truncsats32to16x4(v_ftosi_rtz32x4(v261));
        *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v260, v_fmuladd32x4(v261, u128(0xc2000000c2000000, 0xc2000000c2000000), v260), 4, 5, 2, 3), ((uint128_t)v262 << 64) | v262, 0, 1, 2, 4);
        *(uint64_u *)&local_438[16] = 0x3f80000000000000;
        *(uint64_u *)&local_438[24] = 0;
        *(uint64_u *)&local_438[32] = 0;
        *(uint64_u *)&local_438[40] = 0x3f800000;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->ctor_4(((struct s_140118050_0 *)(local_438)));
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_438)), 0, ((struct class_1466e2750 *)(local_3d8)), 1);
        v263 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_438)));
        if (v263 == NULL) {
            v255 = NULL;
        } else {
            v255 = (struct s_140b63dd0_35 *)sub_1404b0710(v4, v186, v263);
        }
        v264 = *(ptr_u *)&local_438[16];
        if (v264 != NULL) {
            VCALL(v264, 0)(v264, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->dtor();
        if (v255 == NULL) {
            return;
        }
    }
    v265 = *(uint128_t *)&local_3d8[80];
    v266 = a6;
    sub_144e3ba40(v255->f0x8_64, &local_290);
    v267 = *(uint32_u *)&local_3e8[12];
    v268 = *(uint32_u *)&local_3e8[8];
    local_278 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v265), v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_shuffle32x4(v268, v268, 0, 0, 0, 0)), v265), *(uint128_u *)&local_438[64], 4, 1, 6, 7);
    sub_1454d8510(&local_198, &local_278, 2);
    v269 = v_fmul32x4(v253, local_198);
    v270 = *(uint128_t *)&local_4f8[128];
    v271 = v_fround_rtz32x4(v_fmul32x4(v218, v269));
    v272 = v_truncsats32to16x4(v_ftosi_rtz32x4(v271));
    v273 = v_shuffle32x4(v_shuffle32x4(v269, v_fmuladd32x4(v_fneg32x4(v271), u128(0x4200000042000000, 0x4200000042000000), v269), 4, 5, 2, 3), ((uint128_t)v272 << 64) | v272, 0, 1, 2, 4);
    v274 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v273, v273, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v275 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v274, v274, 1, 3), v273);
    v276 = v_fmuladd32x4(v257, v_shuffle32x4(v275, v275, 1, 2, 4, 7), v_fmul32x4(v256, v_shuffle32x4(v275, v275, 2, 0, 5, 7)));
    v277 = v_fadd32x4(v276, v276);
    v278 = v_fmuladd32x4(v277, *(uint128_u *)&local_4f8[80], v_fadd32x4(v275, v270));
    *(uint128_t *)&local_3d8[192] = v270;
    v279 = v_shuffle32x4(v_fmuladd32x4(v257, v_shuffle32x4(v277, v277, 1, 2, 4, 7), v_fmuladd32x4(v256, v_shuffle32x4(v277, v277, 2, 0, 5, 7), v278)), *(uint128_u *)&local_3d8[192], 0, 1, 2, 7);
    v280 = v_fround_rtz32x4(v_fmul32x4(v218, v279));
    v281 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v280));
    v282 = *(uint128_t *)v14;
    v283 = v_shuffle32x4(v_shuffle32x4(v279, v_fmuladd32x4(v_fneg32x4(v280), u128(0x4200000042000000, 0x4200000042000000), v279), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v279), 0, 1, 2, 7);
    *(uint128_t *)&local_3d8[176] = v_sub16x8(v283, v282);
    v284 = v_shuffle32x4(v_fsub32x4(v283, v282), *(uint128_u *)&local_3d8[176], 0, 1, 2, 7);
    v285 = (struct s_1454060d0_0 *)local_290;
    local_1a8 = v283;
    v286 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v284, v284, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v287 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v286, v286, 1, 3), v284);
    v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
    v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
    v291 = rsqrtps(v290);
    v292 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v290), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v291, v291), v290), u128(0x3f0000003f000000, 0x3f0000003f000000)), v291, v291), v287), 0x3f80000000000000);
    ((void (*)(FD_ANYARGS))sub_1454060d0)(v285, &local_1a8, 2);
    v293 = v_shuffle32x4(v292, v292, 1, 2, 4, 7);
    v294 = v_shuffle32x4(v292, v292, 2, 0, 5, 7);
    v295 = (struct s_145358920_0 *)local_290;
    v296 = v_fmuladd32x4(v_fneg32x4(v294), 0x3f80000000000000, v_fmul32x4(v293, 0x3f800000));
    v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
    v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
    v300 = rsqrtps(v299);
    v301 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v300, v300), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v300, v300), v296);
    v302 = v_fmuladd32x4(v_fneg32x4(v293), v_shuffle32x4(v301, v301, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v301, v301, 1, 2, 4, 7), v294));
    v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
    v304 = *(uint128_t *)&local_4f8[144];
    v305 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
    v307 = rsqrtps(v306);
    v308 = v_fmul32x4(v302, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v307, v307), v306), u128(0x3f0000003f000000, 0x3f0000003f000000)), v307, v307));
    v309 = v_shuffle32x4(v301, v301, 2, 2, 6, 6);
    v310 = rcpps(v309);
    v311 = (uint32_t)v308;
    v312 = v_fmuladd32x4(v_fmuladd32x4(v309, v310, u128(0xbf800000bf800000, 0xbf800000bf800000)), v310, v_fneg32x4(v310));
    v313 = (uint32_t)v292;
    v314 = v_fmuladd32x4(v_fneg32x4(v301), v301, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v315 = rsqrtps(v314);
    v316 = *(uint128_t *)&local_4f8[64];
    v317 = v309 & v316;
    v318 = v_fcmp_ugt32x4(v_fadd32x4(v317, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v317));
    v319 = v_select32x4(v318, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v292, v301, 1, 3), v301, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v312, v_shuffle32x4(v313, v313, 0, 0, 0, 0)));
    v320 = v_select32x4(v318, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v314) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v315, v315), v314), u128(0x3f0000003f000000, 0x3f0000003f000000)), v315, v315), v314), v308, 1, 3), v_shuffle64x2(v308, v301, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v311, v311, 0, 0, 0, 0), v312));
    v321 = rcpps(v320);
    v322 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v320, v321, u128(0xbf800000bf800000, 0xbf800000bf800000))), v321, v321), v319);
    v323 = rcpps(v322);
    v324 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v322 & v316);
    v325 = v_select32x4(v324, v_fmuladd32x4(v_fmuladd32x4(v322, v323, u128(0xbf800000bf800000, 0xbf800000bf800000)), v323, v_fneg32x4(v323)), v322);
    v326 = v_fmul32x4(v325, v325);
    v327 = v_fmul32x4(v326, v326);
    v328 = v304 ^ v320;
    v329 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v327, v327), v325), v_fmuladd32x4(v326, v_fmuladd32x4(v326, v_fmuladd32x4(v326, v_fmuladd32x4(v326, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v326, v325), v_fmuladd32x4(v326, v_fmuladd32x4(v326, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v324 & ((v304 & v322) | *(uint128_u *)&local_4f8[16]), v325)));
    v330 = v_select32x4(v_fcmp_oeq32x4(v320, v328), v_select32x4(v_fcmp_olt32x4(0, v319), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v320, v328), v_fadd32x4(v329, v_select32x4(v_fcmp_olt32x4(v319, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v329));
    local_1b8 = v_shuffle32x4(v_select32x4(v318, v330, (uint128_t)(uint64_t)v_fmul32x4(v309, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v330, 4, 1, 2, 3);
    sub_145358920(v295, &local_1b8);
    v331 = (struct s_140b63dd0_36 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), v266);
    v332 = *(uint128_t *)&local_4f8[32];
    v333 = *(uint128_t *)&local_4f8[80];
    v334 = *(uint128_t *)&local_3d8[96];
    if (v331 == NULL) {
        v335 = *(uint128_t *)v14;
        v336 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v335, v335, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v337 = v_fmuladd32x4(v_shuffle64x2(v336, v336, 1, 3), 0x4200000042000000, v335);
        *(uint64_u *)local_438 = 0x3f800000;
        *(uint64_u *)&local_438[8] = 0;
        v338 = v_fround_rtz32x4(v_fmul32x4(v337, *(uint128_u *)&local_4f8[48]));
        v339 = v_truncsats32to16x4(v_ftosi_rtz32x4(v338));
        *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v337, v_fmuladd32x4(v338, u128(0xc2000000c2000000, 0xc2000000c2000000), v337), 4, 5, 2, 3), ((uint128_t)v339 << 64) | v339, 0, 1, 2, 4);
        *(uint64_u *)&local_438[16] = 0x3f80000000000000;
        *(uint64_u *)&local_438[24] = 0;
        *(uint64_u *)&local_438[32] = 0;
        *(uint64_u *)&local_438[40] = 0x3f800000;
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->ctor_4(((struct s_140118050_0 *)(local_438)));
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_438)), 0, ((struct class_1466e2750 *)(local_3d8)), 1);
        v340 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_438)));
        if (v340 == NULL) {
            v331 = NULL;
        } else {
            v331 = (struct s_140b63dd0_36 *)sub_1404b0710(v4, v266, v340);
        }
        v341 = *(ptr_u *)&local_438[16];
        if (v341 != NULL) {
            VCALL(v341, 0)(v341, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_3d8))->dtor();
        if (v331 == NULL) {
            return;
        }
    }
    v342 = v_fneg32x4(v334);
    v343 = v_fmuladd32x4(v342, 0x3f800000, v_fmul32x4(v332, u128(0x3f800000, 0x0)));
    v344 = v_fadd32x4(v343, v343);
    v345 = v_fadd32x4(v_fmuladd32x4(v344, v333, 0x3f80000000000000), v_fmuladd32x4(v342, v_shuffle32x4(v344, v344, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v344, v344, 2, 0, 5, 7), v332)));
    sub_144e3ba40(v331->f0x8_64, local_3d8);
    v346 = v_shuffle32x4(v345, v345, 1, 2, 4, 7);
    v347 = v_shuffle32x4(v345, v345, 2, 0, 5, 7);
    v348 = ((struct s_1400df830_32 *)(*(ptr_u *)local_3d8));
    v349 = v_fmuladd32x4(v347, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v346));
    v350 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
    v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
    v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
    v353 = rsqrtps(v352);
    v354 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353), v349);
    v355 = v_fmuladd32x4(v_fneg32x4(v346), v_shuffle32x4(v354, v354, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v354, v354, 1, 2, 4, 7), v347));
    v356 = v_shuffle32x4(v_fmul32x4(v355, v355), 0, 0, 1, 2, 7);
    v357 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
    v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
    v359 = rsqrtps(v358);
    v360 = v_fmul32x4(v355, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v359, v359), v358), u128(0x3f0000003f000000, 0x3f0000003f000000)), v359, v359));
    v361 = v_shuffle32x4(v354, v354, 2, 2, 6, 6);
    v362 = rcpps(v361);
    v363 = v_fmuladd32x4(v_fmuladd32x4(v361, v362, u128(0xbf800000bf800000, 0xbf800000bf800000)), v362, v_fneg32x4(v362));
    v364 = (uint32_t)v345;
    v365 = (uint32_t)v360;
    v366 = v_fmuladd32x4(v_fneg32x4(v354), v354, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v367 = rsqrtps(v366);
    v368 = *(uint128_t *)&local_4f8[64];
    v369 = v368 & v361;
    v370 = v_fcmp_ugt32x4(v_fadd32x4(v369, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v369, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v371 = v_select32x4(v370, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v366) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v367, v367), v366), u128(0x3f0000003f000000, 0x3f0000003f000000)), v367, v367), v366), v360, 1, 3), v_shuffle64x2(v360, v354, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v365, v365, 0, 0, 0, 0), v363));
    v372 = rcpps(v371);
    v373 = v_select32x4(v370, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v345, v354, 1, 3), v354, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v363, v_shuffle32x4(v364, v364, 0, 0, 0, 0)));
    v374 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v371, v372, u128(0xbf800000bf800000, 0xbf800000bf800000))), v372, v372), v373);
    v375 = rcpps(v374);
    v376 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v368 & v374);
    v377 = v_select32x4(v376, v_fmuladd32x4(v_fmuladd32x4(v374, v375, u128(0xbf800000bf800000, 0xbf800000bf800000)), v375, v_fneg32x4(v375)), v374);
    v378 = v_fmul32x4(v377, v377);
    v379 = v_fmul32x4(v378, v378);
    v380 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v379, v379), v377), v_fmuladd32x4(v378, v_fmuladd32x4(v378, v_fmuladd32x4(v378, v_fmuladd32x4(v378, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v378, v377), v_fmuladd32x4(v378, v_fmuladd32x4(v378, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v304 & v374) | *(uint128_u *)&local_4f8[16]) & v376, v377)));
    v381 = v304 ^ v371;
    v382 = v_select32x4(v_fcmp_oeq32x4(v371, v381), v_select32x4(v_fcmp_olt32x4(0, v373), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v371, v381), v_fadd32x4(v380, v_select32x4(v_fcmp_olt32x4(v373, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v380));
    local_1c8 = v_shuffle32x4(v_select32x4(v370, v382, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v361)), v382, 4, 1, 2, 3);
    sub_145358920(v348, &local_1c8);
    v383 = *(uint128_t *)v14;
    *(uint128_t *)&local_3d8[160] = v383;
    v384 = v_shuffle32x4(v_fmuladd32x4(0, v354, v383), *(uint128_u *)&local_3d8[160], 0, 1, 2, 7);
    v385 = *(uint128_t *)&local_4f8[48];
    v386 = v_fround_rtz32x4(v_fmul32x4(v384, v385));
    v387 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v386));
    v388 = v_shuffle32x4(v_shuffle32x4(v384, v_fmuladd32x4(v_fneg32x4(v386), u128(0x4200000042000000, 0x4200000042000000), v384), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v387, v387, 0, 0, 0, 0), v384), 0, 1, 2, 7);
    *(uint128_t *)&local_3d8[144] = v388;
    v389 = v_shuffle32x4(v_fmuladd32x4(v345, 0, v388), *(uint128_u *)&local_3d8[144], 0, 1, 2, 7);
    v390 = v_fround_rtz32x4(v_fmul32x4(v389, v385));
    v391 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v390));
    v392 = v_shuffle32x4(v_shuffle32x4(v389, v_fmuladd32x4(v_fneg32x4(v390), u128(0x4200000042000000, 0x4200000042000000), v389), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v391, v391, 0, 0, 0, 0), v389), 0, 1, 2, 7);
    *(uint128_t *)&local_3d8[128] = v392;
    v393 = v_shuffle32x4(v_fmuladd32x4(v360, 0, v392), *(uint128_u *)&local_3d8[128], 0, 1, 2, 7);
    v394 = v_fround_rtz32x4(v_fmul32x4(v393, v385));
    v395 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v394));
    v396 = v_shuffle32x4(v_shuffle32x4(v393, v_fmuladd32x4(v_fneg32x4(v394), u128(0x4200000042000000, 0x4200000042000000), v393), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v395, v395, 0, 0, 0, 0), v393), 0, 1, 2, 7);
    v397 = *(uint128_t *)&local_4f8[96];
    *(uint128_t *)&local_3d8[112] = v396;
    v398 = v_shuffle32x4(v_fmuladd32x4(v345, v_fmax_x86_32x4(v397, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v396), *(uint128_u *)&local_3d8[112], 0, 1, 2, 7);
    v399 = v_fround_rtz32x4(v_fmul32x4(v398, v385));
    v400 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v399));
    local_1d8 = v_shuffle32x4(v_shuffle32x4(v398, v_fmuladd32x4(v_fneg32x4(v399), u128(0x4200000042000000, 0x4200000042000000), v398), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v400, v400, 0, 0, 0, 0), v398), 0, 1, 2, 7);
    sub_1454060d0(v348, &local_1d8);
    return;
}

void class_1461efe00::vf3(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v21, v22, v23, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v45, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v66, v67, v68, v74, v75, v76, v77, v79, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v163, v165, v166, v167, v168, v169, v170, v171, v172, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v201, v202, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v219, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v231, v234, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v255, v256, v257, v258, v259, v260, v261, v262, v265, v267, v268, v269,
        v271, v272, v273, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v334, v335, v336, v337,
        v338, v339, v340, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363;
    void *v7, *v15, *v89, *v91, *v122, *v133, *v160, *v161, *v162, *v164, *v173, *v203, *v217, *v218,
        *v230, *v233, *v254, *v266, *v270, *v274, *v285, *v333, *v341;
    uint32_t v18, v29, v39, v40, v43, v44, v48, v70, v72, v73, v84, v87, v88, v90, v110, v147, v200, v220,
        v232, v264;
    uint64_t v20, v24, v37, v42, v47, v69, v78, v81, v86, v106, v107;
    struct s_140b65de0_33 *v36;
    struct s_140b65de0_34 *v38;
    struct s_140b65de0_42 *v41;
    struct s_140b65de0_35 *v46;
    float v63, v64, v65;
    struct s_140b65de0_36 *v71;
    struct s_140b65de0_37 *v80;
    uint8_t v82, v83, v104, v235, v263;
    struct s_140b65de0_38 *v85;
    bool v105, v109;
    struct s_140b65de0_41 *v108;
    uint8_t local_789;
    uint8_t local_788[16];
    uint8_t local_778[16];
    uint128_t local_768;
    uint8_t local_758[16];
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[16];
    uint128_t local_708;
    uint8_t local_6f8[16];
    uint128_t local_6e8;
    uint8_t local_6d8[32];
    uint128_t local_6b8;
    uint8_t local_6a8[432];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 == NULL) {
        return;
    }
    ((struct class_1461efd60 *)((struct class_1461efd60 *)this))->vf3();
    ((void (*)(FD_ANYARGS))sub_1404a9490)(a2->f0x9c_32,   &v1);
    *(uint128_t *)local_758 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = ((char *)((void *)this)) + 272;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    if ((v_fcmp_une32x4(0, *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || this->f0x99_8 == 0) {
        *(uint128_t *)v7 = v3;
    }
    v11 = *(uint32_u *)&g_149fef168;
    v12 = *(uint128_t *)&g_149fef200;
    v13 = *(uint32_u *)&g_149fef160;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_768 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v15 = ((char *)((void *)this)) + 544;
    *(uint128_t *)v15 = v12;
    sub_1405fd480(a2, &local_f8, &local_4f8, 0);
    v16 = local_4f8;
    v17 = local_f8;
    v18 = a2->f0x9c_32;
    v19 = v_fround_rtz32x4(v_fmul32x4(v5, v16));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    if ((uint8_t)sub_144da28f0(v18) == 0) {
        sub_140b62c70(this, local_6f8, v18);
        v22 = *(uint128_t *)local_6f8;
    } else {
        v23 = v_fround_rtz32x4(v_fmul32x4(v17, v5));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        v22 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    }
    v25 = v_sub16x8(v21, v22);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v2);
    v27 = v_fsub32x4(v21, v22);
    *(uint128_t *)&local_6a8[416] = v25;
    v28 = v_shuffle32x4(v27, *(uint128_u *)&local_6a8[416], 0, 1, 2, 7);
    v29 = a2->f0x9c_32;
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = (struct s_140b65de0_33 *)sub_144da6540(v29);
    if (v36 == NULL) {
        *(uint64_u *)local_788 = 0;
        v37 = 0;
    } else {
        v38 = (struct s_140b65de0_34 *)v36->f0x10c8_64;
        if (v38 == NULL) {
            *(uint64_u *)local_788 = 0;
            v37 = 0;
        } else {
            v39 = v38->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v39, v38->f0x1010_8) == 0) {
                *(uint64_u *)local_788 = 0;
                v37 = 0;
            } else {
                v40 = v39 & 0x1ffff;
                if (v40 != 0x1ffff) {
                    v41 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                    if (v41 == NULL) {
                        *(uint64_u *)local_788 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                        v37 = 0;
                    } else {
                        v42 = v40 * v41->f0x8_32;
                        v43 = v41->f0x30_32;
                        *(uint64_u *)local_788 = 0x14abbe701;
                        v44 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v40 << 2));
                        v37 = (((v39 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v42 + v41->f0x0_64 : 0;
                    }
                } else {
                    *(uint64_u *)local_788 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                    v37 = 0;
                }
            }
        }
    }
    v45 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), v26);
    v46 = (struct s_140b65de0_35 *)sub_144f3a1d0(v29);
    v47 = sub_14208e5b0(a2);
    local_748 = v26;
    if ((uint8_t)v47 == 0) {
        v48 = v29;
        v49 = v21;
    } else {
        *(uint128_t *)&local_6a8[400] = v_sub16x8(v3, v22);
        v50 = v_shuffle32x4(v_fsub32x4(v3, v22), *(uint128_u *)&local_6a8[400], 0, 1, 2, 7);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_shuffle32x4(v_fmul32x4(v45, v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50)), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)&local_6a8[384] = v22;
            v55 = v_shuffle32x4(v_fmuladd32x4(v45, v_fadd32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22), *(uint128_u *)&local_6a8[384], 0, 1, 2, 7);
            v56 = v_fround_rtz32x4(v_fmul32x4(v5, v55));
            v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
            v22 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v56, u128(0xc2000000c2000000, 0xc2000000c2000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
            v25 = v_sub16x8(v21, v22);
            v27 = v_fsub32x4(v21, v22);
        }
        *(uint128_t *)&local_6a8[368] = v25;
        v58 = v_shuffle32x4(v27, *(uint128_u *)&local_6a8[368], 0, 1, 2, 7);
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        v64 = as_f32(rsqrtss(as_u32(v63)));
        v65 = *(float_u *)&g_149fef1fc;
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63)) > v65) {
            *(uint128_t *)&local_6a8[352] = v22;
            v66 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), v22), *(uint128_u *)&local_6a8[352], 0, 1, 2, 7);
            v67 = v_fround_rtz32x4(v_fmul32x4(v5, v66));
            v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
            v21 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v67, u128(0xc2000000c2000000, 0xc2000000c2000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v66), 0, 1, 2, 7);
        }
        if (v46 == NULL) {
            v69 = 0;
        } else {
            v70 = v46->f0x162c_32;
            if (v70 == 0x1ffff) {
                v69 = 0;
            } else {
                v71 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v72 = v70 & 0x1ffff;
                v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
                if ((~v73 & v71->f0x30_32) != 0) {
                    v69 = 0;
                } else if ((v73 & 0x7fe0000) != (v70 & 0xfffe0000)) {
                    v69 = 0;
                } else {
                    v69 = v72 * v71->f0x8_32 + v71->f0x0_64;
                }
            }
        }
        *(uint64_u *)local_6a8 = 0;
        *(uint64_u *)local_6f8 = 0;
        *(uint64_u *)&local_6f8[8] = 0x3f800000;
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v21);
        v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v75, v75, 1, 3), v22);
        sub_142557600(a2, &local_118, &local_108, &local_4f8, ((uint64_t)(local_6f8)), ((uint64_t)(local_6a8)), ((uint64_t)(((char *)((void *)this)) + 584)), ((uint64_t)(((char *)((void *)this)) + 576)), v37, v69);
        *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)local_6f8;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_6a8)));
        v76 = local_4f8;
        v77 = v_fround_rtz32x4(v_fmul32x4(v5, v76));
        v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
        v79 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v77, u128(0xc2000000c2000000, 0xc2000000c2000000), v76), 4, 5, 2, 3), ((uint128_t)v78 << 64) | v78, 0, 1, 2, 4);
        sub_1424a8a70(local_6d8, &local_708);
        v48 = a2->f0x9c_32;
        v49 = v21;
        v21 = v79;
    }
    v80 = (struct s_140b65de0_37 *)sub_144d9f7c0(v48);
    v81 = sub_144da28f0(v48);
    v82 = v81;
    *(uint128_t *)(((char *)((void *)this)) + 400) = v21;
    if ((uint8_t)v81 == 0) {
        v83 = this->f0x90_8 & 0x20;
        this->f0x90_32 = 0;
        v84 = a2->f0x9c_32;
        v85 = (struct s_140b65de0_38 *)v80->f0x1e68_64;
        *(uint8_t *)local_778 = v83 == 0;
        v86 = sub_144e238f0(v84);
        if (v46 == NULL || (uint8_t)v86 != 0) {
            v87 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v87 = 0;
            } else {
                sub_1455db994();
                v87 = this->f0x90_32;
            }
            *(uint32_u *)local_6f8 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 8;
            if ((uint8_t)sub_1452d99a0(((struct s_1452d99a0_0 *)(v46)), 1, local_6f8) != 0) {
                v88 = v87 | 1;
                this->f0x90_32 = v88;
                v89 = ((char *)((void *)this)) + 144;
                goto L_b57;
            }
        }
        this->f0x90_32 = v87 | 6;
        if (v85 == NULL) {
            v89 = ((char *)((void *)this)) + 144;
            v85 = NULL;
        } else if (v85->f0x1f_8 != 1) {
            v89 = ((char *)((void *)this)) + 144;
        } else {
            v90 = v87 | 0xe;
            this->f0x90_32 = v90;
            v89 = ((char *)((void *)this)) + 144;
        }
    } else {
        v91 = (void *)v80->f0x1eb0_64;
        *(ptr_u *)&local_6d8[24] = v46;
        local_789 = v81;
        if (v91 != NULL) {
            *(uint128_t *)&local_6a8[336] = v_sub16x8(v49, v22);
            v92 = v_shuffle32x4(v_fsub32x4(v49, v22), *(uint128_u *)&local_6a8[336], 0, 1, 2, 7);
            *(uint128_t *)&local_6a8[320] = v_sub16x8(v21, v22);
            if (*(uint8_t *)(((char *)(v91)) + 1178) != 0 || *(uint8_t *)(((char *)(v91)) + 1179) == 1) {
                v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v94 = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92);
                v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = rsqrtps(v97);
                v99 = *(uint32_u *)&g_149fef168;
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                *(uint128_t *)(((char *)((void *)this)) + 208) = v100;
                *(uint128_t *)&local_6a8[304] = v22;
                v101 = v_shuffle32x4(v_fmuladd32x4(v100, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94), v22), *(uint128_u *)&local_6a8[304], 0, 1, 2, 7);
                v102 = v_fround_rtz32x4(v_fmul32x4(v5, v101));
                v103 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
                v21 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v102, u128(0xc2000000c2000000, 0xc2000000c2000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v101), 0, 1, 2, 7);
            } else {
                *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
            }
        }
        v104 = this->f0x90_32;
        this->f0x90_32 = 0;
        v85 = (struct s_140b65de0_38 *)v80->f0x1e68_64;
        v105 = (v104 & 0x20) == 0;
        *(uint8_t *)local_778 = v105;
        v106 = sub_141f878e0(a2);
        v107 = sub_144edd090(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        if ((uint8_t)sub_140d84140(a2->f0x9c_32, 0) == 0) {
            if (((uint8_t)v106 | (uint8_t)v107) != 1) {
                this->f0x90_8 = this->f0x90_8 | 1;
            } else if ((uint8_t)sub_145126dc0(v80->f0x1b8_32, (uint8_t)v80->f0x1bc_32) != 0) {
                if (0.2f > as_f32((uint32_t)sub_141b652c0(v80->f0x1cc_32, v80->f0x1d4_32))) {
                    this->f0x90_8 = this->f0x90_8 | 1;
                }
            }
        }
        this->f0x90_8 = this->f0x90_8 | 2;
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v108 = (struct s_140b65de0_41 *)sub_14504fd10(a2);
            if (v108 != NULL) {
                if ((uint8_t)sub_141159590(v108->f0x5b8_32, v108->f0x5d9_8) != 0) {
                    this->f0x90_8 = this->f0x90_8 | 4;
                }
            }
        }
        v46 = ((struct s_140b65de0_35 *)(*(ptr_u *)&local_6d8[24]));
        if (!v105) {
            this->f0x90_8 = this->f0x90_8 | 0x10;
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)this)) + 240)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v89 = ((char *)((void *)this)) + 144;
            v82 = local_789;
        } else {
            this->f0x91_8 = this->f0x91_8 | 1;
            v89 = ((char *)((void *)this)) + 144;
            v82 = local_789;
        }
    }
L_b57:
    if ((uint8_t)sub_141f876b0(a2->f0x9c_32) != 0) {
        *(uint8_t *)v89 = *(uint8_t *)v89 | 0x40;
    }
    v109 = v85 == NULL;
    if (!v109) {
        v110 = v85->f0x80_32;
        if (v110 != 0) {
            *(uint32_u *)v89 = v110;
        }
    }
    if ((*(uint8_t *)v89 & 0x20) != 0) {
        sub_145225ca0(((void *)(sub_144fa1020(a2->f0x9c_32))), local_6f8, 0);
        v111 = *(uint128_t *)local_6f8;
        *(uint128_t *)&local_6a8[288] = v_sub16x8(v111, v22);
        v112 = v_shuffle32x4(v_fsub32x4(v111, v22), *(uint128_u *)&local_6a8[288], 0, 1, 2, 7);
        v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v114 = v_shuffle32x4(v_fmul32x4(v45, v_fmuladd32x4(v_shuffle64x2(v113, v113, 1, 3), 0x4200000042000000, v112)), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = (uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
        if (*(uint8_t *)local_778 == 0) {
            v118 = v_fadd32x4(v117, *(uint128_u *)(((char *)((void *)this)) + 512));
            *(uint128_t *)&local_6a8[272] = v22;
            v119 = v_shuffle32x4(v_fmuladd32x4(v45, v118, v22), *(uint128_u *)&local_6a8[272], 0, 1, 2, 7);
            v120 = v_fround_rtz32x4(v_fmul32x4(v5, v119));
            v121 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v120));
            v22 = v_shuffle32x4(v_shuffle32x4(v119, v_fmuladd32x4(v120, u128(0xc2000000c2000000, 0xc2000000c2000000), v119), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v119), 0, 1, 2, 7);
        } else {
            *(uint128_t *)(((char *)((void *)this)) + 512) = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    if (v82 != 0) {
        v122 = (void *)v80->f0x1eb0_64;
        if (v122 != NULL && *(uint8_t *)(((char *)(v122)) + 1194) != 0) {
            v14 = u128(0x40a0000040a00000, 0x40a0000040a00000);
        }
    }
    v123 = *(uint32_u *)local_758;
    *(uint128_t *)local_778 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
    *(uint128_t *)&local_6a8[256] = v_sub16x8(v22, v21);
    v124 = v_shuffle32x4(v_fsub32x4(v22, v21), *(uint128_u *)&local_6a8[256], 0, 1, 2, 7);
    local_128 = v45;
    local_138 = v21;
    *(uint128_t *)local_6f8 = v45;
    local_148 = v22;
    v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v126 = v_fmuladd32x4(v_shuffle64x2(v125, v125, 1, 3), 0x4200000042000000, v124);
    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = rsqrtps(v129);
    v131 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129);
    v132 = v_fmin_x86_32x4(v_fmax_x86_32x4(v131, v14), local_768);
    sub_140c94490(this, ((uint64_t)(local_6d8)), a2, &local_148, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(local_6f8)), ((uint64_t)(local_6a8)));
    v133 = ((char *)((void *)this)) + 288;
    v134 = *(uint128_t *)v133;
    v135 = this->f0x12c_32;
    if (*(uint8_t *)local_788 != 0) {
        v136 = *(uint128_t *)local_6a8;
        *(uint128_t *)&local_6a8[240] = v_sub16x8(v136, v21);
        v137 = v_shuffle32x4(v_fsub32x4(v136, v21), *(uint128_u *)&local_6a8[240], 0, 1, 2, 7);
        v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v138, v138, 1, 3), 0x4200000042000000, v137) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & 7) != 0) {
            v139 = *(uint32_u *)&g_149fef164;
            *(uint128_t *)&local_6a8[224] = v_sub16x8(v22, v136);
            v140 = v_shuffle32x4(v_fsub32x4(v22, v136), *(uint128_u *)&local_6a8[224], 0, 1, 2, 7);
            v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v140, v140, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v142 = v_fmuladd32x4(v_shuffle64x2(v141, v141, 1, 3), 0x4200000042000000, v140);
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = rsqrtps(v145);
            v132 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145), v_shuffle32x4(v139, v139, 0, 0, 0, 0)), local_768);
        }
    }
    local_708 = 0;
    local_768 = v132;
    v147 = *(uint32_u *)v89;
    if (((uint8_t)v147 & 0x40) == 0) {
        v148 = v45;
    } else {
        *(uint128_t *)local_718 = 0;
        v149 = *(uint128_t *)v15;
        local_2c8 = v21;
        local_2b8 = v3;
        local_2d8 = v149;
        if ((uint8_t)sub_141f7bc30(&local_2b8, &local_2c8, ((struct s_140005030_32 *)(&local_2d8)), &local_708, ((uint64_t)(local_718))) == 0) {
            v148 = v45;
        } else {
            v150 = local_708;
            v151 = *(uint128_t *)local_718;
            local_2f8 = v21;
            local_2e8 = v3;
            local_308 = v151;
            local_318 = v150;
            sub_1424a8a80(&local_728, &local_2e8, &local_2f8, &local_308, ((uint64_t)(&local_318)));
            v21 = local_728;
            *(uint128_t *)&local_6a8[208] = v_sub16x8(v21, v22);
            v152 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_6a8[208], 0, 1, 2, 7);
            v153 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v154 = v_fmuladd32x4(v_shuffle64x2(v153, v153, 1, 3), 0x4200000042000000, v152);
            v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = rsqrtps(v157);
            v148 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154), local_748);
        }
    }
    v159 = *(uint128_t *)local_778;
    v160 = ((char *)((void *)this)) + 336;
    v161 = ((char *)((void *)this)) + 352;
    *(uint128_t *)local_718 = 0;
    local_158 = v159;
    local_338 = v21;
    local_328 = v3;
    sub_1424a8c50(v147, a2, &local_328, &local_338, ((uint64_t)(&local_158)), ((uint64_t)(v160)), ((uint64_t)(local_718)), ((uint64_t)(v161)));
    v162 = ((char *)((void *)this)) + 176;
    v163 = *(uint128_t *)v162;
    v164 = ((char *)((void *)this)) + 160;
    v165 = *(uint128_t *)v164;
    *(uint128_t *)v164 = v22;
    *(uint128_t *)local_788 = v163;
    v166 = local_768;
    *(uint128_t *)&local_6a8[192] = v22;
    v167 = v_shuffle32x4(v_fmuladd32x4(v148, v166, v22), *(uint128_u *)&local_6a8[192], 0, 1, 2, 7);
    v168 = v_fround_rtz32x4(v_fmul32x4(v5, v167));
    v169 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v168));
    *(uint128_t *)v162 = v_shuffle32x4(v_shuffle32x4(v167, v_fmuladd32x4(v_fneg32x4(v168), u128(0x4200000042000000, 0x4200000042000000), v167), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v167), 0, 1, 2, 7);
    *(uint128_t *)&local_6a8[176] = v22;
    v170 = v_shuffle32x4(v_fmuladd32x4(v148, v131, v22), *(uint128_u *)&local_6a8[176], 0, 1, 2, 7);
    v171 = v_fround_rtz32x4(v_fmul32x4(v5, v170));
    v172 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v171));
    v173 = ((char *)((void *)this)) + 192;
    *(uint128_t *)v173 = v_shuffle32x4(v_shuffle32x4(v170, v_fmuladd32x4(v_fneg32x4(v171), u128(0x4200000042000000, 0x4200000042000000), v170), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v170), 0, 1, 2, 7);
    if ((this->f0x91_8 & 1) != 0) {
        *(uint128_t *)v133 = *(uint128_t *)local_6d8;
    } else {
        v174 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
        v175 = v_fneg32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7));
        v176 = v_fmuladd32x4(v175, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v174, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
        v177 = v_fadd32x4(v176, v176);
        v178 = v_fadd32x4(v_fmuladd32x4(v177, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v45), v_fmuladd32x4(v175, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v174)));
        v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
        v182 = rsqrtps(v181);
        v183 = v_fmul32x4(v178, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182));
        v184 = *(uint128_t *)local_6f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v184, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v183) & v_fcmp_ole32x4(v183, v_fadd32x4(v184, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
            v185 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v186 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            v188 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v189 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)));
            v190 = rsqrtps(v189);
            v191 = v_shuffle32x4(v_fmul32x4(v184, v148), 0, 0, 1, 2, 7);
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v194 = v193 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v195 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v194);
            v196 = rsqrtps(v195);
            v197 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v195) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), v195);
            v198 = v_fmul32x4(v193, v193);
            v199 = v_fmuladd32x4(v_fmul32x4(v198, v198), v_fmuladd32x4(v194, v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v194, v_fmuladd32x4(v194, v_fmuladd32x4(v194, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if (!(*(float_u *)&g_149fef16c > as_f32((uint32_t)v_select32x4(v193, v_fmuladd32x4(v_fneg32x4(v199), v197, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v199, v197))))) {
                local_188 = *(uint128_t *)local_6d8;
                v200 = a2->f0x9c_32;
                local_358 = v184;
                local_348 = v183;
                sub_141ccd000(this, v200, &local_348, &local_358, ((uint64_t)(&local_188)));
            } else {
                v201 = *(uint128_t *)local_778;
                local_178 = v183;
                local_168 = v201;
                local_368 = v184;
                sub_141b4e830(this, a2, &local_178, &local_368, ((uint64_t)(&local_168)));
            }
        }
    }
    if (v109) {
        v202 = 0;
    } else {
        if (v85->f0x19_8 != 0) {
            v202 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v202 = 0;
        }
        if (v85->f0x1a_8 != 0) {
            *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f8000003f800000;
            goto L_140b67098;
        }
    }
    if (v46 == NULL || v46->f0x17c4_8 != 1) {
        v203 = ((char *)((void *)this)) + 304;
        v204 = *(uint128_t *)v203;
        v205 = v_fsub32x4(v202, v204);
        v206 = v_fcmp_une32x4(v205, 0) & ((v205 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v207 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)local_778) * *(float_u *)&g_149fef1c0);
        v208 = v_fmuladd32x4(v206, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v204);
        v209 = v_fsub32x4(v202, v208);
        v210 = v_fcmp_une32x4(v209, 0) & ((v209 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v206, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v210) & v_fcmp_ole32x4(v210, v_fadd32x4(v206, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
            *(uint128_t *)v203 = v202;
        } else {
            *(uint128_t *)v203 = v208;
        }
    } else {
        *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f8000003f800000;
    }
L_140b67098:
    if ((*(uint8_t *)v89 & 0x10) != 0 && (uint8_t)movemask32x4(v_fcmp_une32x4(v165, 0)) != 0) {
        v211 = *(uint128_t *)v164;
        *(uint128_t *)&local_6a8[160] = v_sub16x8(v165, v211);
        v212 = v_shuffle32x4(v_fsub32x4(v165, v211), *(uint128_u *)&local_6a8[160], 0, 1, 2, 7);
        v213 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v212, v212, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v214 = v_fmuladd32x4(v_shuffle64x2(v213, v213, 1, 3), 0x4200000042000000, v212);
        v215 = *(uint32_u *)&g_149fef1f4;
        v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v214, v216), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v214, v216))) & 7) != 0) {
            v217 = ((char *)((void *)this)) + 224;
            *(uint128_t *)v217 = v_fadd32x4(v214, *(uint128_u *)v217);
        }
    }
    v218 = ((char *)((void *)this)) + 224;
    v219 = *(uint128_t *)v218;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v219, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v219, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
        v220 = *(uint32_u *)&g_149fef1f0;
        v221 = *(uint128_t *)local_758;
        local_198 = 0;
        sub_145305350(((struct s_145305350_0 *)(v218)), ((struct s_145305350_0 *)(&local_198)), v220, v221);
    } else {
        *(uint128_t *)v218 = 0;
    }
    v222 = *(uint128_t *)v162;
    *(uint128_t *)&local_6a8[144] = v_sub16x8(v222, v3);
    v223 = v_shuffle32x4(v_fsub32x4(v222, v3), *(uint128_u *)&local_6a8[144], 0, 1, 2, 7);
    v224 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v223, v223, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v225 = v_fmuladd32x4(v_shuffle64x2(v224, v224, 1, 3), 0x4200000042000000, v223);
    v226 = v_shuffle32x4(v_fmul32x4(v225, v225), 0, 0, 1, 2, 7);
    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v229 = rsqrtps(v228);
    local_378 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v225);
    sub_1454d82b0(&local_728, &local_378, 2);
    v230 = ((char *)((void *)this)) + 240;
    v231 = *(uint128_t *)v230;
    if ((v_fcmp_une32x4(0, v231) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && *(uint8_t *)&g_149fef130 == 1) {
        v232 = *(uint32_u *)v89;
        if (((uint8_t)v232 & 1) == 0) {
            v233 = ((char *)((void *)this)) + 256;
            v234 = *(uint128_t *)v233;
            v235 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v148, u128(0xba83126fba83126f, 0xba83126fba83126f)), v234) & v_fcmp_ole32x4(v234, v_fadd32x4(v148, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7;
            if (v235 == 7) {
                v236 = local_768;
                v237 = *(uint128_t *)(((char *)((void *)this)) + 432);
                v238 = v_fcmp_ole32x4(v237, v_fadd32x4(v236, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v236, u128(0xba83126fba83126f, 0xba83126fba83126f)), v237) & v238) & v_eq32x4(v238, v238)) == 0) goto L_140b672d6;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v234, 0)) & 7) == 0) {
                v239 = *(uint128_t *)v164;
                v240 = v_fadd32x4(v239, *(uint128_u *)v218);
                *(uint128_t *)&local_6a8[96] = v239;
                v241 = v_shuffle32x4(v240, *(uint128_u *)&local_6a8[96], 0, 1, 2, 7);
                v242 = v_fround_rtz32x4(v_fmul32x4(v5, v241));
                v243 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v242));
                v244 = v_shuffle32x4(v_shuffle32x4(v241, v_fmuladd32x4(v242, u128(0xc2000000c2000000, 0xc2000000c2000000), v241), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v241), 0, 1, 2, 7);
                v245 = v_fsub32x4(v231, v244);
                v246 = v_sub16x8(v231, v244);
                *(uint128_t *)&local_6a8[80] = v246;
                v247 = v_shuffle32x4(v245, *(uint128_u *)&local_6a8[80], 0, 1, 2, 7);
                v248 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v247, v247, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v249 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v248, v248, 1, 3), v247);
                v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                v253 = rsqrtps(v252);
                v254 = ((char *)((void *)this)) + 432;
                *(uint128_t *)v254 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v252) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v252);
                *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)v254;
                *(uint128_t *)&local_6a8[64] = v246;
                v255 = v_shuffle32x4(v245, *(uint128_u *)&local_6a8[64], 0, 1, 2, 7);
                v256 = local_748;
                v257 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v255, v255, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v258 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v257, v257, 1, 3), v255);
                v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                v262 = rsqrtps(v261);
                *(uint128_t *)v233 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v261), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262), v258), v256);
                *(uint128_t *)(((char *)((void *)this)) + 320) = local_728;
                goto L_b107;
            }
            if (((uint8_t)v232 & 4) != 0) {
                if (v235 == 7) {
                    v263 = v232;
                    goto L_b137;
                }
                ((void (*)(FD_ANYARGS))sub_141159480)(&local_6e8, a2, 2);
                v264 = *(uint32_u *)v89;
                if (((uint8_t)v264 & 0x40) != 0) {
                    local_738 = 0;
                    v265 = *(uint128_t *)v162;
                    if (((uint8_t)v264 & 8) != 0) {
                        v266 = ((char *)((void *)this)) + 320;
                        v267 = local_708;
                        local_1a8 = *(uint128_t *)v266;
                        v268 = *(uint128_t *)v7;
                        local_398 = v3;
                        local_388 = v268;
                        local_3a8 = *(uint128_t *)local_788;
                        local_3c8 = v267;
                        local_3b8 = v265;
                        sub_141f7bee0(&local_6b8, &local_388, &local_398, &local_1a8, ((uint64_t)(&local_3a8)), ((uint64_t)(&local_3b8)), ((uint64_t)(&local_3c8)));
                        *(uint128_t *)v266 = local_6b8;
                    }
                    v269 = *(uint128_t *)local_778;
                    v270 = ((char *)((void *)this)) + 320;
                    *(ptr_u *)local_758 = v270;
                    local_1b8 = v269;
                    local_1c8 = local_6e8;
                    local_1d8 = local_708;
                    v271 = *(uint128_t *)v164;
                    v272 = *(uint128_t *)v233;
                    v273 = *(uint128_t *)v270;
                    v274 = ((char *)((void *)this)) + 432;
                    v275 = *(uint128_t *)v274;
                    v276 = v_fadd32x4(v271, *(uint128_u *)v218);
                    *(uint128_t *)&local_6a8[128] = v271;
                    v277 = v_shuffle32x4(v276, *(uint128_u *)&local_6a8[128], 0, 1, 2, 7);
                    local_208 = v3;
                    v278 = v_fround_rtz32x4(v_fmul32x4(v5, v277));
                    v279 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v278));
                    v280 = local_748;
                    local_1e8 = v_shuffle32x4(v_shuffle32x4(v277, v_fmuladd32x4(v278, u128(0xc2000000c2000000, 0xc2000000c2000000), v277), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v277), 0, 1, 2, 7);
                    local_1f8 = v280;
                    local_3d8 = v265;
                    local_3f8 = v275;
                    local_3e8 = v272;
                    local_408 = v273;
                    sub_140f662d0(&local_6b8, &local_208, &local_1f8, &local_3d8, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_3e8)), ((uint64_t)(&local_3f8)), ((uint64_t)(&local_408)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_738)));
                    *(uint128_t *)v233 = local_6b8;
                    if ((int8_t)v264 < 0) {
                        v281 = (uint128_t)as_u32(as_f32((uint32_t)v273) - *(float_u *)&local_718[12]);
                        v282 = v_shuffle32x4(v281, v281, 0, 0, 0, 0);
                        v283 = v_fcmp_olt32x4(v282, 0);
                        v284 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v282, v_select32x4(v283, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v283, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v282);
                        v285 = ((char *)((void *)this)) + 368;
                        v286 = *(uint128_t *)v285;
                        if ((~v_fcmp_olt32x4(v286 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v287 = v284;
                        } else {
                            v288 = *(uint128_t *)v161;
                            v287 = v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v284, v288) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v286, v288) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v284, v286);
                        }
                        *(uint128_t *)v285 = v287;
                        if ((v_fcmp_une32x4(v284, v287) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            local_218 = *(uint128_t *)v274;
                            local_228 = *(uint128_t *)v233;
                            *(uint128_t *)&local_6a8[112] = v271;
                            v289 = v_shuffle32x4(v276, *(uint128_u *)&local_6a8[112], 0, 1, 2, 7);
                            local_258 = v3;
                            v290 = v_fround_rtz32x4(v_fmul32x4(v5, v289));
                            v291 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v290));
                            v292 = *(uint128_t *)local_718;
                            local_238 = v_shuffle32x4(v_shuffle32x4(v289, v_fmuladd32x4(v290, u128(0xc2000000c2000000, 0xc2000000c2000000), v289), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v289), 0, 1, 2, 7);
                            local_248 = v292;
                            local_418 = v287;
                            sub_1424a9130(&local_6b8, &local_258, ((struct s_140006c10_32 *)(&local_248)), &local_238, ((uint64_t)(&local_228)), ((uint64_t)(&local_218)), ((uint64_t)(&local_418)), ((uint64_t)(&local_738)));
                            *(uint128_t *)v233 = local_6b8;
                        }
                    } else {
                        *(uint64_u *)(((char *)((void *)this)) + 368) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)((void *)this)) + 376) = 0x7f8000007f800000;
                    }
                    *(uint128_t *)*(uint64_u *)local_758 = local_738;
                    v263 = v264;
                    goto L_b137;
                }
                if (((uint8_t)v264 & 8) != 0) {
                    v293 = *(uint128_t *)v164;
                    v294 = *(uint128_t *)v162;
                    v295 = *(uint128_t *)local_788;
                    local_268 = *(uint128_t *)v233;
                    local_438 = v295;
                    local_428 = v165;
                    local_448 = v293;
                    local_458 = v294;
                    sub_145cad540(this, &local_738, &local_268, &local_428, ((uint64_t)(&local_438)), ((uint64_t)(&local_448)), ((uint64_t)(&local_458)));
                    *(uint128_t *)v233 = local_738;
                }
                v296 = *(uint128_t *)v233;
                *(uint128_t *)local_758 = v296;
                v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                v300 = rsqrtps(v299);
                v301 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                v303 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v300, v300), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v300, v300), v296);
                v304 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                v305 = rsqrtps(v304);
                v306 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305), v148);
                v307 = v_shuffle32x4(v_fmul32x4(v306, v303), 0, 0, 1, 2, 7);
                v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v309, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v310 = u128(0x3f80000000000000, 0x0);
                } else {
                    v311 = v296 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v312 = (uint32_t)v311;
                    v313 = v_shuffle32x4(v312, v312, 0, 0, 0, 0);
                    v314 = v_shuffle32x4(v311, v311, 1, 1, 5, 5);
                    v315 = v_shuffle32x4(v311, v311, 2, 2, 6, 6);
                    v316 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v309, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v313, v314), v_select32x4(v_fcmp_olt32x4(v313, v315), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v314, v315), 0x3f80000000000000, u128(0x3f800000, 0x0))), v306);
                    v317 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v303, v303, 2, 0, 5, 7)), v_shuffle32x4(v316, v316, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v316, v316, 2, 0, 5, 7), v_shuffle32x4(v303, v303, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v309), 0, 1, 2, 4);
                    v318 = v_fmul32x4(v317, v317);
                    v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                    v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                    v321 = rsqrtps(v320);
                    v310 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v317);
                }
                local_278 = *(uint128_t *)local_778;
                local_288 = local_6e8;
                local_298 = *(uint128_t *)v233;
                local_468 = v310;
                sub_141b4ec60(&local_738, &local_298, ((struct s_140006c10_32 *)(&local_468)), &local_288, ((uint64_t)(&local_278)));
                v322 = local_738;
                if ((v_fcmp_une32x4(v322, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (~v_fcmp_olt32x4(v322 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v263 = v264;
                } else {
                    v323 = *(uint128_t *)local_758;
                    v324 = v_shuffle32x4(v322, v322, 1, 2, 4, 7);
                    v325 = v_fneg32x4(v_shuffle32x4(v322, v322, 2, 0, 5, 7));
                    v326 = v_fmuladd32x4(v325, v_shuffle32x4(v323, v323, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v323, v323, 2, 0, 5, 7), v324));
                    v327 = v_fadd32x4(v326, v326);
                    v328 = v_fadd32x4(v_fmuladd32x4(v327, v_shuffle32x4(v322, v322, 3, 3, 7, 7), v323), v_fmuladd32x4(v325, v_shuffle32x4(v327, v327, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v327, v327, 2, 0, 5, 7), v324)));
                    v329 = v_shuffle32x4(v_fmul32x4(v328, v328), 0, 0, 1, 2, 7);
                    v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
                    v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
                    v332 = rsqrtps(v331);
                    v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v332, v332), v331), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v332, v332), v328);
                    v263 = v264;
                }
            } else {
                v263 = v232;
            }
            *(uint128_t *)v233 = v148;
            *(uint128_t *)(((char *)((void *)this)) + 320) = local_728;
        L_b137:
            v256 = local_748;
            v333 = ((char *)((void *)this)) + 432;
            if ((v263 & 2) == 0) {
                *(uint128_t *)v333 = local_768;
                *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)v333;
                this->f0x210_16 = 0;
                this->f0x214_64 = 0;
                goto L_b107;
            }
            v334 = local_768;
            v335 = v_fcmp_olt32x4(*(uint128_t *)v333, v334);
            local_2a8 = v334;
            v336 = v335 & u128(0x8000000080000000, 0x8000000080000000);
            sub_141f7c1b0(this, a2, v336 != 0, &local_2a8);
            v337 = *(uint128_t *)v333;
            v338 = v_fmul32x4(*(uint128_t *)local_778, *(uint128_u *)(((char *)((void *)this)) + 480));
            if (v336 == 0) {
                v339 = v_fmax_x86_32x4(v_fsub32x4(v337, v338), v334);
            } else {
                v339 = v_fmin_x86_32x4(v_fadd32x4(v337, v338), v334);
            }
            *(uint128_t *)v333 = v339;
            goto L_b107;
        }
    }
L_140b672d6:
    v340 = local_768;
    *(uint128_t *)(((char *)((void *)this)) + 256) = v148;
    v256 = local_748;
    v341 = ((char *)((void *)this)) + 432;
    *(uint128_t *)v341 = v340;
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)v341;
    *(uint128_t *)(((char *)((void *)this)) + 320) = local_728;
L_b107:
    sub_1424a9430(this);
    v342 = *(uint128_t *)v164;
    v343 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v342, v342, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v343, v343, 1, 3), 0x4200000042000000, v342) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v344 = *(uint128_t *)v162, v345 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v344, v344, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v345, v345, 1, 3), 0x4200000042000000, v344) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) {
        v346 = *(uint128_t *)v230;
        v347 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v346, v346, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v347, v347, 1, 3), 0x4200000042000000, v346) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)this)) + 256) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto L_b112;
        }
    }
    *(uint128_t *)v164 = v3;
    *(uint128_t *)&local_6a8[48] = v3;
    v348 = v_fadd32x4(v256, v3);
    v349 = v_shuffle32x4(v348, *(uint128_u *)&local_6a8[48], 0, 1, 2, 7);
    v350 = v_fround_rtz32x4(v_fmul32x4(v5, v349));
    v351 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v350));
    *(uint128_t *)v162 = v_shuffle32x4(v_shuffle32x4(v349, v_fmuladd32x4(v_fneg32x4(v350), u128(0x4200000042000000, 0x4200000042000000), v349), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v349), 0, 1, 2, 7);
    *(uint128_t *)v173 = *(uint128_t *)v162;
    *(uint128_t *)(((char *)((void *)this)) + 256) = v256;
    *(uint128_t *)&local_6a8[32] = v3;
    v352 = v_shuffle32x4(v348, *(uint128_u *)&local_6a8[32], 0, 1, 2, 7);
    v353 = v_fround_rtz32x4(v_fmul32x4(v5, v352));
    v354 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v353));
    v346 = v_shuffle32x4(v_shuffle32x4(v352, v_fmuladd32x4(v_fneg32x4(v353), u128(0x4200000042000000, 0x4200000042000000), v352), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v354, v354, 0, 0, 0, 0), v352), 0, 1, 2, 7);
    *(uint128_t *)v230 = v346;
    *(uint128_t *)v218 = 0;
    v342 = v3;
L_b112:
    *(uint128_t *)v7 = v3;
    v355 = *(uint128_t *)v160;
    if ((v_fcmp_une32x4(v355, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v356 = *(uint128_t *)local_718;
        if ((v_fcmp_une32x4(v356, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v357 = v_fadd32x4(v342, *(uint128_u *)v218);
            *(uint128_t *)&local_6a8[16] = v342;
            v358 = v_shuffle32x4(v357, *(uint128_u *)&local_6a8[16], 0, 1, 2, 7);
            v359 = *(uint128_t *)(((char *)((void *)this)) + 432);
            v360 = *(uint128_t *)v15;
            v361 = v_fround_rtz32x4(v_fmul32x4(v5, v358));
            v362 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v361));
            v363 = *(uint128_t *)v161;
            local_488 = v356;
            local_478 = v3;
            local_4a8 = v346;
            local_498 = v_shuffle32x4(v_shuffle32x4(v358, v_fmuladd32x4(v361, u128(0xc2000000c2000000, 0xc2000000c2000000), v358), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v362, v362, 0, 0, 0, 0), v358), 0, 1, 2, 7);
            local_4b8 = v359;
            local_4c8 = v360;
            local_4d8 = v355;
            local_4e8 = v363;
            sub_1424a9860(&local_6e8, &local_478, &local_488, &local_498, ((uint64_t)(&local_4a8)), ((uint64_t)(&local_4b8)), ((uint64_t)(&local_4c8)), ((uint64_t)(&local_4d8)), ((uint64_t)(&local_4e8)));
            *(uint128_t *)(((char *)((void *)this)) + 384) = local_6e8;
        }
    }
    return;
}
