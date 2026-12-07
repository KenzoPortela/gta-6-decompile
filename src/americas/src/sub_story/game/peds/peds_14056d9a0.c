#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f5db0.h"
#include "americas/src/sub_story/game/control/control_142001570.h"
#include "americas/src/sub_story/game/control/control_1420015b0.h"
#include "americas/src/sub_story/game/scene/scene_14208add0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/camera/camera_14383a0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14056d9a0(struct s_14056d9a0_0 *a1, struct s_14056d9a0_1 *a2, struct s_14056d9a0_2 *a3, float a4, uint8_t a5)
{
    uint128_t v1, v7, v8, v9, v10, v13, v17, v18, v19, v20, v22, v28, v29, v30, v31, v35, v36, v37, v39,
        v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97;
    struct s_145270d90_0 *v2;
    int32_t v3;
    float v4, v15, v21, v91;
    uint8_t v5;
    void *v6, *v11, *v12;
    struct s_14056d9a0_34 *v14;
    struct s_14056d9a0_36 *v16;
    uint32_t v23;
    uint64_t v24, v34, v44, v72, v98, v101;
    struct s_14056d9a0_38 *v25;
    struct s_14056d9a0_39 *v26;
    struct s_14056d9a0_40 *v27, *v38;
    uint16_t v32, v33, v71;
    struct s_14056d9a0_35 *v85;
    struct s_14056d9a0_43 *v99;
    int64_t v100;
    uint32_t local_1cc;
    uint8_t local_1c8[48];
    uint8_t local_198[56];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    ((void (*)(FD_ANYARGS))sub_142001570)(a1,   &v1);
    if (!(f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1)) > 0.0f)) {
        return;
    }
    v2 = (struct s_145270d90_0 *)sub_144eb3780(a2->f0x9c_32);
    v3 = (uint32_t)sub_145270d90(v2, 0);
    if (v3 < 1) {
        v4 = 1.0f;
    } else {
        v4 = 1.0f / (float)(int32_t)(v3 + 1 - (uint32_t)(sub_144eb37f0((void *)v2 + 64) == 0));
    }
    v5 = a5;
    local_128 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_128, local_198);
    v6 = (void *)a2 + 112;
    local_138 = *(uint128_t *)v6;
    sub_144dc3790(&local_138, &local_108);
    v7 = *(uint128_t *)local_198;
    *(uint32_u *)local_198 = 0;
    v8 = v_fsub32x4(v7, local_108);
    *(uint32_u *)local_f8 = 0;
    sub_1418f5db0(a1, local_198);
    sub_1420015b0(a1, local_f8);
    v9 = *(uint32_u *)local_198;
    v10 = *(uint32_u *)local_f8;
    v11 = (void *)a2 + 64;
    v12 = (void *)a2 + 80;
    v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v11, v8));
    v14 = (struct s_14056d9a0_34 *)sub_14546c4e0(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8));
    v15 = v4 * (as_f32((uint32_t)v1) * a4) * v14->f0x64_f32 * *(float_u *)(a2->f0x20_64 + 832);
    v16 = (struct s_14056d9a0_36 *)sub_144e63d10(a3->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_14208add0)(v16->f0x8_64, v16->f0x928_64,   &v17);
    v18 = *(uint32_u *)&g_14abbef4c;
    v19 = *(uint128_t *)v6;
    v20 = (uint32_t)-(int32_t)(a1->f0x4c_f32 == a1->f0x48_f32);
    local_148 = v19;
    v21 = as_f32((uint32_t)v17) * as_f32((uint32_t)v_select32x4(v20, u128(0x3d0888893d088889, 0x3d0888893d088889), v18));
    sub_144dc3790(&local_148, &local_118);
    v22 = v_fadd32x4(v13, local_118);
    sub_144e43940(local_1c8, a2->f0x38_64);
    v23 = *(uint32_u *)local_1c8;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v24 + 8) == (uint16_t)(v23 >> 16)) {
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            v26 = (struct s_14056d9a0_39 *)v25->f0x8_64;
            *(float_u *)&local_1c8[12] = v15;
            *(uint128_t *)&local_1c8[32] = v22;
            local_1cc = as_u32(v21);
            *(uint64_u *)&local_1c8[16] = 0x8000000080000000;
            *(uint64_u *)&local_1c8[24] = 0x8000000080000000;
            v27 = (struct s_14056d9a0_40 *)v26->f0x20_64;
            if (v27 == NULL) {
                v28 = 0x3f80000000000000;
                v29 = 0x3f800000;
                v30 = u128(0x3f800000, 0x0);
                v31 = 0;
            } else if (v27->f0x10_8 != 6) {
                v28 = 0x3f80000000000000;
                v29 = 0x3f800000;
                v30 = u128(0x3f800000, 0x0);
                v31 = 0;
            } else {
                v32 = *(uint16_u *)&local_1c8[4];
                if (v32 != 0xfffe) {
                    v33 = (uint16_t)sub_1403dc2f0(v25, v32);
                    if (v33 == 0xffff) {
                        v28 = 0x3f80000000000000;
                        v29 = 0x3f800000;
                        v30 = u128(0x3f800000, 0x0);
                        v31 = 0;
                    } else if (v33 >= v27->f0x9a_16) {
                        v28 = 0x3f80000000000000;
                        v29 = 0x3f800000;
                        v30 = u128(0x3f800000, 0x0);
                        v31 = 0;
                    } else {
                        v34 = v27->f0x78_64 + ((uint32_t)v33 << 6);
                        v28 = *(uint128_t *)(v34 + 16);
                        v29 = *(uint128_t *)v34;
                        v30 = *(uint128_t *)(v34 + 32);
                        v31 = *(uint128_t *)(v34 + 48);
                    }
                } else {
                    v28 = 0x3f80000000000000;
                    v29 = 0x3f800000;
                    v30 = u128(0x3f800000, 0x0);
                    v31 = 0;
                }
            }
            v35 = *(uint128_t *)((void *)v25 + 128);
            v36 = *(uint128_t *)((void *)v25 + 80);
            v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 96), 4, 5, 6, 3);
            v38 = *(ptr_u *)(v25->f0x8_64 + 32);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v35);
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
            v43 = v_fround_rtz32x4(v_fmul32x4(v40, v42));
            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = ((uint128_t)v44 << 64) | v44;
            v46 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v45, 0, 1, 2, 4);
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49);
            v52 = rcpps(v51);
            v53 = v_select32x4(v_fcmp_oeq32x4(v51 ^ *(uint128_u *)&local_1c8[16], v51), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52));
            v54 = v_fmul32x4(v29, v53);
            v55 = v_fmul32x4(v53, v28);
            v56 = v_fmul32x4(v53, v30);
            v57 = (uint32_t)v54;
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v31;
            v61 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 112), 4, 5, 6, 3);
            v62 = v_fmuladd32x4(v61, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v47)));
            v63 = v_fmuladd32x4(v61, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v36)));
            v64 = v_shuffle32x4(v62, v45, 0, 1, 2, 4);
            v65 = v_fround_rtz32x4(v_fmul32x4(v64, v42));
            v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
            v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v47), 0, 1, 2, 7);
            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v69 = v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v36))), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v36))), 0, 0, 1, 2, 7);
            if (v38->f0x10_8 != 6) {
                v21 = as_f32(local_1cc);
            } else {
                v21 = as_f32(local_1cc);
                v71 = *(uint16_u *)&local_1c8[4];
                if (v71 != 0xfffe) {
                    v72 = sub_1403dc2f0(v25, v71);
                    v38 = *(ptr_u *)(v38->f0x70_64 + ((uint64_t)(uint16_t)v72 << 3));
                }
            }
            v22 = *(uint128_t *)&local_1c8[32];
            v73 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
            v74 = v_fsub32x4(v22, v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67));
            v75 = v_shuffle32x4(v63, v70, 0, 4, 1, 5);
            v19 = *(uint128_t *)v6;
            v76 = (uint32_t)v74;
            v77 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v63, v70, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v75, v73, 2, 6, 3, 7), v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v75, v73, 0, 4, 1, 5)))), *(uint128_u *)((void *)v38 + 48)), *(uint128_u *)((void *)v38 + 32));
            v78 = *(uint128_t *)((void *)a2 + 96);
            v79 = (uint32_t)v77;
            v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = *(float_u *)&local_1c8[12];
            v81 = *(uint128_t *)&local_1c8[16];
            v82 = v_fmuladd32x4(v78, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v19))));
            goto L_b16;
        }
    }
    v78 = *(uint128_t *)((void *)a2 + 96);
    v83 = *(uint128_t *)v11;
    v84 = *(uint128_t *)v12;
    v85 = (struct s_14056d9a0_35 *)a2->f0x20_64;
    v86 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
    v87 = v_shuffle32x4(v83, v78, 0, 4, 1, 5);
    v88 = (uint32_t)v13;
    v89 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v83, v78, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v86, 0, 4, 1, 5), v_shuffle32x4(v88, v88, 0, 0, 0, 0)))), *(uint128_u *)((void *)v85 + 48)), *(uint128_u *)((void *)v85 + 64));
    v90 = (uint32_t)v89;
    v81 = u128(0x8000000080000000, 0x8000000080000000);
    v82 = v_fmuladd32x4(v78, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83)));
L_b16:
    v91 = v21 * v15;
    if (v5 == 0) {
        v92 = v81 ^ v78;
    } else {
        local_158 = v19;
        sub_144dc3790(&local_158, local_198);
        v93 = v_fsub32x4(*(uint128_t *)local_198, v22);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v92 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v96), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93), 0x3f800000);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v99 = *(ptr_u *)v98;
    if (v99 == NULL) {
        v100 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v99 = *(ptr_u *)v98;
        }
        if (v99->f0x88_64 == 0) {
            v100 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v100 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    v101 = *(uint64_u *)local_1c8;
    *(ptr_u *)local_198 = a2;
    *(uint128_t *)&local_198[16] = v_fmul32x4(v92, v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0));
    *(uint128_t *)&local_198[32] = v82;
    *(ptr_u *)local_f8 = local_198;
    *(ptr_u *)&local_f8[8] = (void *)sub_14383a0f0;
    *(ptr_u *)&local_f8[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_198[48] = v101;
    sub_1402e5b80(v100, local_f8);
    return;
}
