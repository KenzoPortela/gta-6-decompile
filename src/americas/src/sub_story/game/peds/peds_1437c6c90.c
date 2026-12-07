#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437c6c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_141d8de70.h"
#include "americas/src/sub_story/game/network/network_1420a2520.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"

void sub_1437c6c90(struct s_1437c6c90_0 *a1, struct s_1437c6c90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint32_t a17)
{
    uint128_t v1, v4, v5, v6, v18, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v66, v70, v71, v72,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v105, v106;
    struct class_14655f2f0 *v2;
    float v3, v19, v23, v25, v27, v54, v60, v64, v65, v100, v101;
    struct s_1437c6c90_35 *v7;
    int32_t v8, v9, v16, v17, v57, v58;
    int64_t v10, v11, v20, v21, v62, v63;
    uint64_t v12, v13, v14, v22, v59, v61, v85, v89;
    struct s_1437c6c90_36 *v15;
    struct s_1437c6c90_37 *v56;
    uint32_t v67, v108, v109;
    void *v68, *v69, *v73, *v88, *v107;
    uint16_t v74;
    uint8_t v86, v87, v102, v103, v104;
    uint8_t local_bdc[36];
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint128_t local_b78;
    uint8_t local_b68[16];
    uint8_t local_9d8[44];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = (struct class_14655f2f0 *)a9;
    if (v2 != NULL) {
        v3 = as_f32(a10);
        v4 = *(uint128_t *)((void *)a2 + 64);
        v5 = *(uint128_t *)((void *)a2 + 80);
        v6 = *(uint128_t *)((void *)a2 + 96);
        *(uint64_u *)local_9d8 = v2->f0x40_64;
        *(uint64_u *)&local_9d8[8] = 0xffffffff;
        *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_9d8[24] = 0;
        *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_9d8[40] = 0xfe8e637;
        sub_144dd6e40(local_9d8);
        v7 = *(ptr_u *)local_9d8;
        v8 = *(uint32_u *)&local_9d8[8];
        v9 = v7->f0x1c_32 & 0x7fffffff;
        if (((v8 >= *(int32_u *)&local_9d8[16]) & (v8 < v9)) != 0) {
            v10 = (int32_t)(v8 + *(uint32_u *)&local_9d8[12]);
            v11 = v10 / (uint32_t)v9;
            if ((int32_t)v11 != v11) __trap("de");
            v12 = (uint32_t)(v10 % (uint32_t)v9);
            v13 = v7->f0x20_64;
            v14 = v13 != 1 ? v13 + (uint64_t)v7 + 32 : 0;
            if (v14 != 0) goto L_b23;
        }
        *(uint64_u *)local_9d8 = v2->f0x40_64;
        *(uint64_u *)&local_9d8[8] = 0xffffffff;
        *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_9d8[24] = 0;
        *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_9d8[40] = 0xdfafbd8c;
        sub_144dd6e40(local_9d8);
        v15 = *(ptr_u *)local_9d8;
        v16 = *(uint32_u *)&local_9d8[8];
        v17 = v15->f0x1c_32 & 0x7fffffff;
        if (((v16 >= *(int32_u *)&local_9d8[16]) & (v16 < v17)) == 0) {
            v18 = 0;
            v19 = 0.0f;
            goto L_b28;
        }
        v20 = (int32_t)(v16 + *(uint32_u *)&local_9d8[12]);
        v21 = v20 / (uint32_t)v17;
        if ((int32_t)v21 != v21) __trap("de");
        v12 = (uint32_t)(v20 % (uint32_t)v17);
        v22 = v15->f0x20_64;
        v14 = v22 != 1 ? v22 + (uint64_t)v15 + 32 : 0;
        if (v14 == 0) {
            v18 = 0;
            v19 = 0.0f;
        } else {
        L_b23:
            v23 = *(float_u *)(v14 + v12 * 80 + 72);
            if (!(v3 > v23)) {
                v18 = (uint128_t)as_u32(v23);
            } else {
                v24 = v2->vt->vf4__purecall(v2);
                v18 = insert128(v24, as_u32(f32_fma(as_f32((uint32_t)v24), as_f32(a17), v3)), 0, 32);
            }
            v25 = f32_max_x86(as_f32((uint32_t)v18) - v3, 0.0f);
            v26 = v2->vt->vf4__purecall(v2);
            v27 = v25 * as_f32((uint32_t)v26) / as_f32(a11);
            if (v27 > 0.0f) {
                v19 = v27;
            } else {
                v19 = 0.0f;
            }
        }
    L_b28:
        sub_1458f8f60(local_9d8, v2, v3, v18);
        v28 = *(uint32_u *)local_9d8;
        v29 = *(uint32_u *)&local_9d8[4];
        v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v5, v_fmul32x4(v4, v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
        v31 = *(uint32_u *)&local_9d8[8];
        *(uint128_t *)&local_bdc[4] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        sub_1420a2520(local_b68, v2, v3, v18);
        v32 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_b68);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v35 = v_fmuladd32x4(v32, v34, v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 4, 4), v_shuffle32x4(v32, v32, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v36 = (uint32_t)v32;
        v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v35, v35)));
        v38 = rsqrtps(v37);
        v39 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v35, v35, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v40 = v_shuffle32x4(0, v39, 4, 1, 2, 3);
        v41 = v_select32x4(v40, v34, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v33, v_shuffle32x4(v33, v33, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 0, 5, 2, 3));
        v42 = v_select32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
        v43 = rcpps(v41);
        v44 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
        v46 = rcpps(v45);
        v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47 & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v48)));
        v52 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v41, v44), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, v44), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51)), ~v39 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_shuffle64x2(v52, v52, 1, 2);
        if (!(v19 > 0.0f)) {
            v54 = 0.0f;
            v55 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v30);
        } else {
            *(uint64_u *)local_9d8 = v2->f0x40_64;
            *(uint64_u *)&local_9d8[8] = 0xffffffff;
            *(uint64_u *)&local_9d8[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_9d8[24] = 0;
            *(uint64_u *)&local_9d8[32] = 0x3f80000000000000;
            *(uint32_u *)&local_9d8[40] = 0x7d508457;
            sub_144dd6e40(local_9d8);
            v56 = *(ptr_u *)local_9d8;
            v57 = *(uint32_u *)&local_9d8[8];
            v58 = v56->f0x1c_32 & 0x7fffffff;
            if (((v57 >= *(int32_u *)&local_9d8[16]) & (v57 < v58)) == 0) {
                v54 = v19;
                v55 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v30);
            } else {
                v59 = v56->f0x20_64;
                v60 = as_f32(a10);
                v61 = (uint64_t)&v56->f0x20_64 + v59;
                if (((v61 == 0) | (v59 == 1)) != 0) {
                    v54 = v19;
                    v55 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v30);
                } else {
                    v62 = (int32_t)(v57 + *(uint32_u *)&local_9d8[12]);
                    v63 = v62 / (uint32_t)v58;
                    if ((int32_t)v63 != v63) __trap("de");
                    v64 = *(float_u *)(v61 + (uint64_t)(uint32_t)(v62 % (uint32_t)v58) * 80 + 76);
                    if (!(v64 > v60)) {
                        v54 = 0.0f;
                        v55 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v30);
                    } else {
                        v65 = f32_max_x86(v64 - v60, 0.0f);
                        v66 = v2->vt->vf4__purecall(v2);
                        v54 = f32_max_x86(v65 * as_f32((uint32_t)v66) / as_f32(a11), 0.0f);
                        v55 = v_fmuladd32x4(v6, *(uint128_u *)&local_bdc[4], v30);
                    }
                }
            }
        }
    } else {
        v53 = 0;
        v19 = 0.0f;
        v54 = 0.0f;
        v55 = 0;
    }
    v67 = a1->f0x40_32;
    v68 = (void *)a6;
    v69 = (void *)a5;
    v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
    v72 = v_fround_rtz32x4(v_fmul32x4(v71, 0));
    if ((v67 >> 12) & 1) {
        v73 = *(ptr_u *)v68;
        if (v73 == NULL) {
            v74 = v67;
            v75 = *(uint128_t *)a4;
        } else {
            v76 = *(uint128_t *)a4;
            v77 = *(uint128_t *)(v73 + 112);
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v76);
            v80 = (uint32_t)v79;
            v81 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), *(uint128_u *)(v73 + 96), v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), *(uint128_u *)(v73 + 80), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(v73 + 64), v77)));
            v82 = v_shuffle32x4(v81, v77, 0, 1, 2, 7);
            v83 = v_fround_rtz32x4(v_fmul32x4(v82, v71));
            v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
            v74 = v67;
            v75 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v83, u128(0xc2000000c2000000, 0xc2000000c2000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v77), 0, 1, 2, 7);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = a8;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_bdc = 0;
        }
        sub_141bbec10(local_9d8, a2, a3, local_bdc);
        sub_1406d5560(local_b68, local_9d8);
        sub_141d8de70(a4, v69, v68, local_b68, a1->f0x38_64, v19, v85);
        v75 = *(uint128_t *)a4;
        sub_14101e4e0(local_9d8);
        v74 = a1->f0x40_32;
    }
    v86 = a16;
    v87 = a12;
    v88 = (void *)a7;
    v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
    v90 = ((uint128_t)v89 << 64) | v89;
    if ((v74 >> 13) & 1) {
        *(uint128_t *)&local_bdc[20] = v75;
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v92 = v_shuffle32x4(v_fsub32x4(v75, v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v1)), *(uint128_u *)&local_bdc[20], 0, 1, 2, 7);
        v93 = v_fround_rtz32x4(v_fmul32x4(v92, v71));
        v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
        v95 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v93, u128(0xc2000000c2000000, 0xc2000000c2000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v92), 0, 1, 2, 7);
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v95);
        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
        v101 = as_f32(rsqrtss(as_u32(v100)));
        if (!(a1->f0x1c_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v100) & as_u32(f32_fma(f32_fma(v101 * v101 * v100, -0.5f, 0.5f), v101, v101) * v100)))) {
            v102 = 0;
        } else {
            v102 = ~v87 & a15;
        }
    } else {
        v102 = 0;
    }
    v103 = a14;
    v104 = a13;
    local_bb8 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v72), 0, 0, 1, 6, 3), v90, 0, 1, 2, 4);
    *(uint32_u *)local_b68 = 0;
    v105 = *(uint128_t *)v88;
    v106 = *(uint128_t *)v69;
    local_b88 = v75;
    local_b78 = v106;
    local_ba8 = v105;
    sub_1437afb10(a1, a2, &local_b88, &local_b78, &local_ba8, &local_bb8, local_b68, 0, v102);
    v107 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    v108 = *(uint32_u *)local_b68;
    if (((v86 ^ 1) | (v107 == NULL)) == 0) {
        *(uint128_t *)local_9d8 = 0;
        *(uint64_u *)&local_9d8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_9d8[24] = 2;
        sub_144e2d0f0(local_9d8, v108);
        sub_144e2c700(v107, local_9d8);
    }
    v109 = a17;
    local_b98 = v55;
    sub_1437c76b0(a1, a2, &local_bb8, v108, v19, v54, &local_b98, (uint32_t)v53, v87, v104, v103, v109);
    return;
}

void sub_1437c76b0(struct s_1437c76b0_0 *a1, struct s_1437c76b0_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12)
{
    uint64_t r12;
    float v1, v15, v27, v28, v33, v34, v40, v41, v46, v55, v56, v57, v58, v60, v61, v62, v64, v67, v68,
        v69, v71, v100, v101, v102, v103, v104, v106;
    uint32_t v2, v3, v52, v54, v75;
    struct s_1437c76b0_32 *v4;
    uint64_t v5, v11, v48, v50, v53;
    uint128_t v6, v7, v8, v10, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v30, v31, v32,
        v36, v37, v38, v39, v43, v44, v45, v47, v49, v59, v63, v65, v66, v70, v72, v73, v74, v76, v77,
        v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v105, v107;
    void *v9, *v16;
    struct s_1437c76b0_33 *v26;
    bool v29, v35, v42, v85;
    uint8_t v51;
    struct s_1437c76b0_35 *v84;
    uint8_t local_114[44];
    uint8_t local_e8[12];
    uint8_t local_d8[12];

    v1 = as_f32(a12);
    v2 = a2->f0x9c_32;
    v3 = (r12 & 0xffffffffffffff00) | a11;
    v4 = (struct s_1437c76b0_32 *)sub_144e63d10(v2);
    v5 = sub_144fa1860(v2);
    if (v4 != NULL) {
        if ((a1->f0x40_32 & 1) != 0) {
            if (a9 == 0) {
                if (a10 == 0) goto L_b47;
                sub_145404590(v2, local_e8);
                v6 = *(uint32_u *)local_e8;
                v7 = *(uint32_u *)&local_e8[4];
                v8 = *(uint32_u *)&local_e8[8];
                v9 = (void *)v4 + 1568;
                v10 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64)))), *(uint128_u *)v9, 0, 1, 6, 3);
                if ((v4->f0xb79_8 & 8) != 0) {
                    if (sub_1450021b0(v4->f0x688_64) != 0) {
                        v10 = v_fadd32x4(v10, *(uint128_u *)((void *)v4 + 2096));
                    }
                }
                v11 = sub_144fc6390(v4);
                if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 0.0f)) {
                    v12 = v10;
                } else {
                    v12 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
                }
                if ((uint8_t)v11 == 0) {
                    v10 = v12;
                }
                *(uint128_t *)v9 = v10;
            } else {
                v13 = *(uint128_t *)((void *)a2 + 112);
                v14 = *(uint128_t *)a3;
                *(uint64_u *)&local_114[4] = v5;
                v15 = as_f32(a5);
                v16 = (void *)a7;
                *(uint128_t *)&local_114[28] = v_sub16x8(v14, v13);
                v17 = v_shuffle32x4(v_fsub32x4(v14, v13), *(uint128_u *)&local_114[28], 0, 1, 2, 7);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                sub_145404590(v2, local_d8);
                v20 = *(uint32_u *)local_d8;
                v21 = *(uint32_u *)&local_d8[4];
                v22 = *(uint32_u *)&local_d8[8];
                v23 = *(uint128_t *)v16;
                v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64))));
                if (!(f32_max_x86(as_f32((uint32_t)v23 ^ 0x80000000), as_f32((uint32_t)v23)) > 0.05f)) {
                    v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                    v26 = *(ptr_u *)&local_114[4];
                    v3 = v3;
                } else {
                    v27 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), 0xbf800000, ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32) & 0x3f800000));
                    v28 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), 0xbf800000, ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == 0.0f), 0, 32) & 0x3f800000));
                    v29 = f32_unordered(v27, v28);
                    if (f32_lessgreater(v27, v28)) {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    } else if (v29) {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) / f32_max_x86(v15, v1)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    } else {
                        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v24) / as_f32((uint32_t)v23)), 0, 32);
                        v26 = *(ptr_u *)&local_114[4];
                        v3 = v3;
                    }
                }
                v30 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
                v31 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                if (!(f32_max_x86(as_f32((uint32_t)v30 ^ 0x80000000), as_f32((uint32_t)v30)) > 0.05f)) {
                    v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) / f32_max_x86(v15, v1)), 0, 32);
                } else {
                    v33 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v30)) & 0x3f800000));
                    v34 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v31)) & 0x3f800000));
                    v35 = f32_unordered(v33, v34);
                    if (f32_lessgreater(v33, v34)) {
                        v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) / f32_max_x86(v15, v1)), 0, 32);
                    } else if (v35) {
                        v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) / f32_max_x86(v15, v1)), 0, 32);
                    } else {
                        v36 = v_fdiv32x4(v_fmul32x4(v19, v24), v23);
                        v32 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
                    }
                }
                v37 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 1, 2, 3), v32, 0, 4, 2, 3);
                if ((a1->f0x43_8 & 0x40) == 0 && (v26->f0xe42_8 & 0x20) != 0) {
                    v38 = v_shuffle64x2(v23, v23, 1, 2);
                    if (!(f32_max_x86(as_f32((uint32_t)v38 ^ 0x80000000), as_f32((uint32_t)v38)) > 0.05f)) {
                        v39 = v_shuffle64x2(v19, v19, 1, 2);
                    } else {
                        v39 = v_shuffle64x2(v19, v19, 1, 2);
                        v40 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), 0xbf800000, ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000));
                        v41 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), 0xbf800000, ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32) & 0x3f800000));
                        v42 = f32_unordered(v40, v41);
                        if (!f32_lessgreater(v40, v41) && !v42) {
                            v37 = v_shuffle32x4(v37, v_fdiv32x4(v_fmul32x4(v19, v24), v23), 0, 1, 6, 3);
                            goto L_b30;
                        }
                    }
                    v37 = v_shuffle32x4(v37, insert128(v39, as_u32(as_f32((uint32_t)v39) / f32_max_x86(v15, v1)), 0, 32), 0, 1, 4, 3);
                }
            L_b30:
                v43 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = a1->f0x28_f32;
                if (as_f32((uint32_t)v45) > v46 * v46) {
                    v47 = rsqrtps(v45);
                    v37 = v_fmul32x4(v_fcmp_olt32x4(0, v45) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0));
                }
                if ((v4->f0xb79_8 & 8) != 0) {
                    if (sub_1450021b0(v4->f0x688_64) != 0) {
                        v37 = v_fadd32x4(v37, *(uint128_u *)((void *)v4 + 2096));
                    }
                    v26 = *(ptr_u *)&local_114[4];
                }
                if ((v26->f0xe42_8 & 0x20) == 0) {
                    if ((uint8_t)sub_14548c060(a2) == 0) {
                        v37 = v_shuffle32x4(v37, *(uint128_u *)((void *)v4 + 1568), 0, 1, 6, 3);
                    }
                }
                v48 = sub_144fc6390(v4);
                if (!(as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)) > 0.0f)) {
                    v49 = v37;
                } else {
                    v49 = v_shuffle32x4(v37, 0, 0, 1, 6, 3);
                }
                if ((uint8_t)v48 == 0) {
                    v37 = v49;
                }
                *(uint128_t *)((void *)v4 + 1568) = v37;
            }
            if ((int8_t)v4->f0x234_8 <= -1) {
                v50 = v4->f0x8_64 & 0xfffffffffffffff0;
                v51 = *(uint8_t *)(v50 + 48);
                if ((uint8_t)sub_144dd12a0(v51, *(uint32_u *)(v50 + 156), local_114) != 0) {
                    v52 = *(uint32_u *)local_114;
                    v53 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v51 << 3)) + 16) + ((uint64_t)(v52 >> 5) << 2);
                    v54 = atomic_or32(v53, (uint32_t)1 << ((uint8_t)v52 & 0x1f));
                }
            }
        }
    }
L_b47:
    if ((uint8_t)v3 == 0) {
        return;
    }
    if ((a1->f0x40_8 & 8) == 0) {
        return;
    }
    v55 = as_f32(a8);
    v56 = as_f32(a6);
    v57 = a4 - as_f32((uint32_t)sub_140440d80(a2));
    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, 0xc0490fdb));
    v59 = fmodf(v58 + v57, 6.2831855f);
    v60 = as_f32((uint32_t)v59) - v58;
    v61 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32))) - v55;
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, 0xc0490fdb));
    v63 = fmodf(v62 + v61, 6.2831855f);
    v64 = as_f32((uint32_t)v63) - v62;
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
    if (!(v56 > 0.0f)) {
        v66 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
        v67 = f32_max_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v65));
        v68 = v67 / v1;
        v69 = f32_fma(v67, 1.1140846f, 1.5f) * as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < as_f32((uint32_t)v66)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) == as_f32((uint32_t)v66)), 0, 32) & 0x3f800000));
        v70 = insert128(v66, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v71 = as_f32((uint32_t)v_select32x4(insert128(0x3f8e9a53, (uint32_t)-(int32_t)(v69 < as_f32((uint32_t)v70)), 0, 32), v70, insert128(v66, as_u32(f32_min_x86(v68, v69)), 0, 32)));
    } else {
        v71 = as_f32((uint32_t)v65) / f32_max_x86(v56, v1);
    }
    ((void (*)(FD_ANYARGS))sub_140b026f0)(a2->f0x9c_32,   &v72);
    v73 = insert128(v72, as_u32(as_f32((uint32_t)v72) + v71), 0, 32);
    v74 = v_shuffle32x4(v73, v73, -1, -1, 4, -1);
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        *(uint128_t *)((void *)v4 + 1584) = v74;
        return;
    }
    v75 = a2->f0x9c_32;
    if ((uint8_t)sub_144f874e0(v75) == 0) {
        *(uint128_t *)((void *)v4 + 1584) = v74;
        return;
    }
    v76 = *(uint128_t *)((void *)a2 + 112);
    v77 = *(uint128_t *)a3;
    *(uint128_t *)&local_114[12] = v_sub16x8(v77, v76);
    v78 = v_shuffle32x4(v_fsub32x4(v77, v76), *(uint128_u *)&local_114[12], 0, 1, 2, 7);
    v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v80 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v78);
    v81 = v_shuffle64x2(v80, v80, 1, 2);
    if (!(f32_max_x86(as_f32((uint32_t)v81 ^ 0x80000000), as_f32((uint32_t)v81)) > 0.1f)) {
        *(uint128_t *)((void *)v4 + 1584) = v74;
        return;
    }
    v82 = v_fmul32x4(v80, v80);
    v83 = atan2f(v81, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))));
    v84 = (struct s_1437c76b0_35 *)sub_144d9f7c0(v75);
    v85 = (int32_t)((uint32_t)v83 & 0x7fffffff) > 2139095039;
    if (v84 != NULL && !v85) {
        v84->f0x1408_32 = v83;
    }
    v86 = *(uint128_t *)((void *)a2 + 80);
    v87 = v_fmul32x4(v86, v86);
    v88 = (uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = rsqrtps(v89);
    v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
    v92 = v_fcmp_olt32x4(*(uint128_t *)((void *)a2 + 96), 0);
    v93 = v_select32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v91 ^ u128(0x8000000080000000, 0x8000000080000000), v91);
    v94 = a2->f0x58_32;
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = rcpps(v93);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v95);
    v98 = rcpps(v97);
    v99 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v100 = as_f32((uint32_t)v_select32x4(v99, v_fmuladd32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v98, v_fneg32x4(v98)), v97));
    v101 = v100 * v100;
    v102 = v101 * v101;
    v103 = f32_fma(v102 * v102 * v100, f32_fma(v101, f32_fma(v101, f32_fma(v101, f32_fma(v101, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v101 * v100, f32_fma(v101, f32_fma(v101, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v99 & (((uint32_t)v97 & 0x80000000) | 0x3fc90fdb)) + v100));
    v104 = as_f32((uint32_t)v83) - as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v95)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v93, (uint32_t)-(int32_t)(as_f32((uint32_t)v93) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v103 + as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v103), 0, 32))));
    v105 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v104 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v104 + 3.1415927f), insert128(v83, as_u32(v104), 0, 32), insert128(v83, as_u32(v104 + 6.2831855f), 0, 32)), insert128(v83, as_u32(v104 + -6.2831855f), 0, 32));
    v106 = as_f32((uint32_t)v105) / v1;
    v107 = (uint32_t)v_select32x4(insert128(v105, (uint32_t)-(int32_t)(v106 < -2.5f), 0, 32), u128(0xc0200000c0200000, 0xc0200000c0200000), insert128(0x40200000, as_u32(f32_min_x86(2.5f, v106)), 0, 32));
    v74 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64), v74);
    *(uint128_t *)((void *)v4 + 1584) = v74;
    return;
}
