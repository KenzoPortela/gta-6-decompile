#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140650ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/task/ai_141869b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a670.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/audio/audio_142077030.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_140650ba0(struct s_140650ba0_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_140650ba0_32 *v1;
    uint64_t v2, v54, v98;
    uint128_t v3, v4, v6, v13, v15, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52,
        v53, v57, v59, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97;
    float v5, v12, v14, v16, v22;
    struct s_140650ba0_33 *v7;
    struct s_140650ba0_34 *v8;
    struct s_140823d40_2 *v9;
    uint16_t v10;
    struct s_140650ba0_36 *v11, *v56, *v64;
    void *v19, *v58, *v60;
    v256_t v51, v95;
    uint32_t v55;
    uint8_t local_148[16];
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140650ba0_32 *)sub_145310cd0(a1->f0x8_64);
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = a1->f0x28_64;
    if ((v2 >> 57) & 1) {
        sub_140f998e0(local_138, v1, 0);
        v3 = *(uint128_t *)local_138;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_1499f75e8;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            sub_145353900(a1, 57);
            sub_141ca2310(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        v2 = a1->f0x28_64;
        a3 = __clobbered_xmm2;
    }
    v7 = (struct s_140650ba0_33 *)a1->f0x18_64;
    if ((v2 & 0x100000004) == 4) {
        if (v7 == NULL || (v7->f0x60_8 & 0x10) == 0) {
            v8 = (struct s_140650ba0_34 *)sub_141869b30(v1->f0x9c_32);
            if (v8 == NULL || (v8->f0x58_8 & 8) == 0) {
                local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e8, &local_b8);
                local_f8 = local_b8;
                if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_f8, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
                    *(ptr_u *)local_138 = local_148;
                    *(ptr_u *)&local_138[8] = (void *)sub_143afd730;
                    *(ptr_u *)local_148 = a1;
                    *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_148[8] = v1;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
                    return;
                }
                v2 = a1->f0x28_64;
                a3 = __clobbered_xmm2;
            }
        }
    }
    if (((uint32_t)v2 & 0x2000100) == 256) {
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v9 == NULL) {
            v1->f0x90_8 = *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 268);
        } else if ((uint8_t)sub_140823d40(a1->f0x8_64, v2, v9, 0) == 0) {
            v1->f0x90_8 = *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 268);
        } else if (v1->f0x90_8 != 255) {
            v1->f0x90_8 = 255;
        }
    }
    if (v7 == NULL) {
        sub_142077030(a1);
        return;
    }
    v10 = v7->f0x60_64;
    v11 = (struct s_140650ba0_36 *)a1->f0x20_64;
    if ((v10 >> 11) & 1 || (v11 != NULL && (v11->f0xf9_8 & 1) != 0)) {
        v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788 * -0.0010471976f;
        v13 = insert128(a3, as_u32(v12), 0, 32);
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v12, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        v18 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), v13, v17), v17);
        if (v11 == NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf48(v18);
        } else {
            v19 = (void *)v1->f0x20_64;
            v20 = v_fadd32x4(*(uint128_t *)(((char *)(v19)) + 64), *(uint128_u *)(((char *)(v19)) + 48));
            sub_143340f70(v11, local_148, 1);
            if ((v2 & 0x100000000) != 0) {
                *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            }
            v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v20);
            if (((uint8_t)v10 & 8) != 0) {
                *(uint32_u *)local_138 = 0;
                v22 = a1->f0xe4_f32;
                if (0.0f > v22) {
                    local_c8 = *(uint128_t *)local_148;
                    sub_1407b96d0(&local_c8, ((char *)((void *)a1)) + 228, 2.0f, 0, 1);
                    v22 = a1->f0xe4_f32;
                }
                if (v22 >= 0.0f) {
                    local_d8 = *(uint128_t *)local_148;
                    if ((uint8_t)sub_14134a000(&local_d8, local_138, 2.0f, 0) != 0) {
                        *(float_u *)&local_148[8] = *(float_u *)local_138 - a1->f0xe4_f32 + *(float_u *)&local_148[8];
                    }
                }
            }
            v23 = (uint32_t)v18;
            v24 = (uint128_t)as_u32(as_f32((uint32_t)v18) * 0.63661975f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
            v28 = v_sitof32x4(v27);
            v29 = v27 & u128(0x100000001, 0x100000001);
            v30 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
            v31 = v_fmul32x4(v30, v30);
            v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v_fmuladd32x4(v_fmul32x4(v30, v31), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
            v34 = v_select32x4(v_eq32x4(v29, 0), v33, v32);
            v35 = v_select32x4(v_sub32x4(0, v29), v33, v32);
            v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v37 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            v38 = v_shuffle32x4(v_shuffle32x4(0, v37, 4, 1, 2, 3), v36, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v_shuffle32x4(0, v36 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v37, 0, 4, 1, 5);
            v40 = v_fmul32x4(v38, 0);
            v41 = v_fmuladd32x4(v39, 0, v38);
            v42 = v_fadd32x4(v39, v40);
            v43 = v_fadd32x4(v_fmuladd32x4(v39, 0, v40), u128(0x3f8000003f800000, 0x0));
            v44 = (uint32_t)v21;
            v45 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            v46 = (uint32_t)v41;
            v47 = (uint32_t)v42;
            v48 = (uint32_t)v45;
            v49 = (uint32_t)v43;
            v50 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)local_148)));
            v51 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)&local_138[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)local_138 = v51;
            *(uint128_t *)local_138 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
            v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v53 = v_fround_rtz32x4(v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52)));
            v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
            *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))), *(uint128_u *)&local_138[16], 0, 1, 2, 7);
            *(uint128_t *)&local_138[32] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))), *(uint128_u *)&local_138[32], 0, 1, 2, 7);
            VCALL(v1, 46)(v1, local_138, 1, 1, 0);
        }
    }
    v55 = v7->f0x60_64;
    if (!((v55 >> 12) & 1)) {
        v56 = (struct s_140650ba0_36 *)a1->f0x20_64;
        if (v56 == NULL || (v56->f0xf9_8 & 2) == 0) {
            sub_142077030(a1);
            return;
        }
    }
    v57 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v58 = ((char *)((void *)v1)) + 96;
    v59 = *(uint128_t *)v58;
    v60 = ((char *)((void *)v1)) + 64;
    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v57);
    sub_144f2b0e0(local_148);
    v63 = v_fsub32x4(*(uint128_t *)local_148, v62);
    if (!((v55 >> 18) & 1)) {
        v64 = (struct s_140650ba0_36 *)a1->f0x20_64;
        if (v64 == NULL || (v64->f0xf8_8 & 0x90) == 0) {
            v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v63);
            v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v72 = v_fmuladd32x4(v71, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v70, 0x3f800000));
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
            v78 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), v71));
            goto L_b42;
        }
    }
    v79 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v78 = v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
    v83 = v_shuffle32x4(v_fmul32x4(v78, v63), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fmuladd32x4(v_fneg32x4(v78), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v63);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
    v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v77 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
L_b42:
    v95 = *(v256_u *)v58;
    *(v256_u *)local_138 = *(v256_u *)v60;
    *(uint128_t *)local_138 = v77;
    *(v256_u *)&local_138[32] = v95;
    v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v97 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96), v62));
    v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v69, *(uint128_u *)&local_138[16], 0, 1, 2, 7);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v78, *(uint128_u *)&local_138[32], 0, 1, 2, 7);
    VCALL(v1, 46)(v1, local_138, 1, 1, 0);
    sub_142077030(a1);
    return;
}
