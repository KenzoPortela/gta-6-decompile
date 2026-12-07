#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a350.h"
#include "americas/src/sub_story/game/network/network_141478700.h"
#include "americas/src/sub_story/game/audio/audio_141cc2ad0.h"
#include "americas/src/sub_story/game/network/network_141dfa5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"

int8_t sub_1437ee290(struct s_1437ee290_0 *a1, struct s_1437ee290_1 *a2, uint8_t a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v7, *v76, *v77, *v88;
    struct s_1437ee290_33 *v4;
    uint64_t v6, v21, v23, v36, v44, v97, v102, v115;
    struct s_1437ee290_34 *v8;
    struct s_1437ee290_36 *v9;
    uint16_t v10, v11, v34, v35, v95, v96, v113, v114;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27, v30, v31, v32, v33, v37, v38,
        v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v98, v99, v100, v101, v103, v104, v105, v106, v107,
        v108, v109, v110;
    struct s_1437ee290_38 *v13;
    struct s_1437ee290_39 *v22;
    struct s_1437ee290_48 *v28;
    struct s_1437ee290_50 *v29;
    struct s_1437ee290_40 *v68;
    float v74, v75;
    struct s_1437ee290_41 *v93;
    struct s_1437ee290_43 *v94;
    struct s_1437ee290_45 *v111;
    struct s_1437ee290_47 *v112;
    uint8_t local_f0[6];
    uint128_t local_e8;

    v1 = a1->f0x98_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint8_t)0 & 1;
    }
    sub_14032bdc0(v4->f0x10_32, local_f0, a1->f0x9c_16);
    v5 = *(uint32_u *)local_f0;
    v6 = (uint32_t)(uint16_t)v5 << 4;
    v7 = v2 + v6;
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        return (uint8_t)0 & 1;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return (uint8_t)0 & 1;
    }
    v9 = *(ptr_u *)(v8->f0x8_64 + 32);
    if (v9 == NULL) {
        return (uint8_t)0 & 1;
    }
    if (v9->f0x10_8 == 6) {
        v10 = *(uint16_u *)&local_f0[4];
        if (__builtin_expect(!!(v10 != 0xfffe), 0)) {
            v11 = (uint16_t)sub_1403dc2f0(v8, v10);
            if (v11 == 0xffff || v11 >= v9->f0x9a_16 || *(uint64_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                return (uint8_t)0 & 1;
            }
        }
    }
    if (a2->f0x155_8 != 9) {
        v12 = *(uint128_t *)((void *)a2 + 128);
        v13 = *(ptr_u *)(a2->f0x8_64 + 32);
        v14 = v13->f0x50_32;
        v15 = v13->f0x58_32;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v13->f0x54_32;
        v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v12))));
    } else {
        v19 = *(uint128_t *)((void *)a2 + 128);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    }
    if ((a1->f0x9e_8 & 4) == 0) {
        local_e8 = v18;
        v21 = sub_1437f1370(a1, &local_e8);
        return (uint8_t)v21 & 1;
    }
    v22 = *(ptr_u *)&g_14abbf348;
    if (a3 == 0) {
        v23 = v22->f0x28_64 + v6;
        if (__builtin_expect(!!(*(uint16_u *)(v23 + 8) != (uint16_t)(v5 >> 16)), 0)) {
            v24 = 0;
            v25 = 0x3f80000000000000;
            v26 = 0x3f800000;
            v27 = u128(0x3f800000, 0x0);
        } else {
            v28 = *(ptr_u *)v23;
            if (v28 == NULL) {
                v24 = 0;
                v25 = 0x3f80000000000000;
                v26 = 0x3f800000;
                v27 = u128(0x3f800000, 0x0);
            } else {
                v29 = *(ptr_u *)(v28->f0x8_64 + 32);
                if (v29 == NULL) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else if (v29->f0x10_8 != 6) {
                    v30 = 0x3f800000;
                    v31 = 0x3f80000000000000;
                    v32 = u128(0x3f800000, 0x0);
                    v33 = 0;
                } else {
                    v34 = *(uint16_u *)&local_f0[4];
                    if (__builtin_expect(!!(v34 != 0xfffe), 0)) {
                        v35 = (uint16_t)sub_1403dc2f0(v28, v34);
                        if (v35 == 0xffff) {
                            v30 = 0x3f800000;
                            v31 = 0x3f80000000000000;
                            v32 = u128(0x3f800000, 0x0);
                            v33 = 0;
                        } else if (v35 >= v29->f0x9a_16) {
                            v30 = 0x3f800000;
                            v31 = 0x3f80000000000000;
                            v32 = u128(0x3f800000, 0x0);
                            v33 = 0;
                        } else {
                            v36 = v29->f0x78_64 + ((uint32_t)v35 << 6);
                            v30 = *(uint128_t *)v36;
                            v31 = *(uint128_t *)(v36 + 16);
                            v32 = *(uint128_t *)(v36 + 32);
                            v33 = *(uint128_t *)(v36 + 48);
                        }
                    } else {
                        v30 = 0x3f800000;
                        v31 = 0x3f80000000000000;
                        v32 = u128(0x3f800000, 0x0);
                        v33 = 0;
                    }
                }
                v37 = *(uint128_t *)((void *)v28 + 128);
                v38 = *(uint128_t *)((void *)v28 + 80);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37);
                v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
                v43 = v_fround_rtz32x4(v_fmul32x4(v40, v42));
                v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v45 = ((uint128_t)v44 << 64) | v44;
                v46 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v45, 0, 1, 2, 4);
                v47 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v28 + 96), 4, 5, 6, 3);
                v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
                v53 = rcpps(v52);
                v54 = v_select32x4(v_fcmp_oeq32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
                v55 = v_fmul32x4(v30, v54);
                v56 = v_fmul32x4(v31, v54);
                v57 = v_fmul32x4(v54, v32);
                v58 = (uint32_t)v55;
                v59 = (uint32_t)v56;
                v60 = (uint32_t)v57;
                v61 = (uint32_t)v33;
                v62 = v_shuffle32x4(0, *(uint128_u *)((void *)v28 + 112), 4, 5, 6, 3);
                v63 = v_fmuladd32x4(v62, v_shuffle32x4(v33, v33, 2, 2, 2, 2), v_fmuladd32x4(v51, v_shuffle32x4(v33, v33, 1, 1, 1, 1), v_fmuladd32x4(v38, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v46)));
                v64 = v_shuffle32x4(v63, v45, 0, 1, 2, 4);
                v65 = v_fround_rtz32x4(v_fmul32x4(v64, v42));
                v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v24 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46), 0, 1, 2, 7);
                v25 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v38))), 0, 0, 1, 2, 7);
                v26 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38)));
                v27 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v38))), 0, 0, 1, 2, 7);
            }
        }
        v67 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
        v68 = (struct s_1437ee290_40 *)a1->f0x90_64;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v69, v69, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)));
        v71 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v72 = (uint32_t)v70;
        v73 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v71, v67, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v71, v67, 0, 4, 1, 5))));
        if (!(v68->f0x20_f32 >= as_f32((uint32_t)v73)) || !(as_f32((uint32_t)v73) >= v68->f0x30_f32)) {
            return (uint8_t)0 & 1;
        }
        v74 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
        if (!(v68->f0x24_f32 >= v74) || !(v74 >= v68->f0x34_f32)) {
            return (uint8_t)0 & 1;
        }
        v75 = as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2));
        if (!(v68->f0x28_f32 >= v75)) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(v75 >= v68->f0x38_f32) & 1;
    }
    v76 = (void *)v22->f0x28_64;
    v77 = *(ptr_u *)(v76 + ((uint32_t)a1->f0x98_16 << 4));
    v78 = *(uint128_t *)(v77 + 80);
    v79 = *(uint128_t *)(v77 + 128);
    v80 = *(uint128_t *)(v77 + 96);
    v81 = *(uint128_t *)(v77 + 112);
    v82 = *(uint128_t *)(a1->f0x90_64 + 48);
    v83 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v_fadd32x4(v18, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v84, v84, 1, 3)), 0x4200000042000000, v_fneg32x4(v79)));
    v86 = v_shuffle32x4(v78, v81, 0, 4, 1, 5);
    v87 = (uint32_t)v85;
    v88 = v76 + v6;
    if (*(uint16_u *)(v88 + 8) != (uint16_t)(v5 >> 16)) {
        v89 = 0x3f800000;
        v90 = 0;
        v91 = 0x3f80000000000000;
        v92 = u128(0x3f800000, 0x0);
    } else {
        v93 = *(ptr_u *)v88;
        if (v93 == NULL) {
            v89 = 0x3f800000;
            v90 = 0;
            v91 = 0x3f80000000000000;
            v92 = u128(0x3f800000, 0x0);
        } else {
            v94 = *(ptr_u *)(v93->f0x8_64 + 32);
            if (v94 == NULL || v94->f0x10_8 != 6) {
                v89 = 0x3f800000;
                v90 = 0;
                v91 = 0x3f80000000000000;
                v92 = u128(0x3f800000, 0x0);
            } else {
                v95 = *(uint16_u *)&local_f0[4];
                if (v95 == 0xfffe) {
                    v89 = 0x3f800000;
                    v90 = 0;
                    v91 = 0x3f80000000000000;
                    v92 = u128(0x3f800000, 0x0);
                } else {
                    v96 = (uint16_t)sub_1403dc2f0(v93, v95);
                    if (v96 == 0xffff || v96 >= v94->f0x9a_16) {
                        v89 = 0x3f800000;
                        v90 = 0;
                        v91 = 0x3f80000000000000;
                        v92 = u128(0x3f800000, 0x0);
                    } else {
                        v97 = v94->f0x78_64 + ((uint32_t)v96 << 6);
                        v89 = *(uint128_t *)v97;
                        v90 = *(uint128_t *)(v97 + 48);
                        v91 = *(uint128_t *)(v97 + 16);
                        v92 = *(uint128_t *)(v97 + 32);
                    }
                }
            }
        }
    }
    v98 = (uint32_t)v82;
    v99 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v81, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v86, v83, 2, 6, 3, 7), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v83, 0, 4, 1, 5))));
    v100 = *(uint128_t *)(a1->f0x90_64 + 32);
    v101 = v_fmuladd32x4(v92, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v90)));
    v102 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v6;
    if (*(uint16_u *)(v102 + 8) != (uint16_t)(v5 >> 16)) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v111 = *(ptr_u *)v102;
    if (v111 == NULL) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v112 = *(ptr_u *)(v111->f0x8_64 + 32);
    if (v112 == NULL || v112->f0x10_8 != 6) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
        v107 = (uint32_t)v100;
        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
        v109 = v_fmin_x86_32x4(v101, v108);
        v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
        if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) != 0 || ((uint8_t)(v110 >> 32) & 1) != 0) {
            return (uint8_t)0 & 1;
        }
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    v113 = *(uint16_u *)&local_f0[4];
    if (v113 == 0xfffe) {
        v103 = 0x3f800000;
        v104 = 0;
        v105 = 0x3f80000000000000;
        v106 = u128(0x3f800000, 0x0);
    } else {
        v114 = (uint16_t)sub_1403dc2f0(v111, v113);
        if (v114 == 0xffff || v114 >= v112->f0x9a_16) {
            v103 = 0x3f800000;
            v104 = 0;
            v105 = 0x3f80000000000000;
            v106 = u128(0x3f800000, 0x0);
        } else {
            v115 = v112->f0x78_64 + ((uint32_t)v114 << 6);
            v103 = *(uint128_t *)v115;
            v104 = *(uint128_t *)(v115 + 48);
            v105 = *(uint128_t *)(v115 + 16);
            v106 = *(uint128_t *)(v115 + 32);
        }
    }
    v107 = (uint32_t)v100;
    v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v104)));
    v109 = v_fmin_x86_32x4(v101, v108);
    v110 = v_fcmp_ugt32x4(v99, v_fmax_x86_32x4(v108, v101));
    if (((uint8_t)((uint32_t)v110 | (uint32_t)v_fcmp_ugt32x4(v109, v99)) & 1) == 0 && ((uint8_t)(v110 >> 32) & 1) == 0) {
        return (uint8_t)(uint64_t)(uint8_t)(v_fcmp_ole32x4(v109, v99) >> 32) & 1;
    }
    return (uint8_t)0 & 1;
}

uint64_t sub_1437eeac0(struct s_1437eeac0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10;
    struct s_1437eeac0_35 *v2;
    uint64_t v3, v12, v13;
    struct s_1437eeac0_33 *v4;
    struct s_1437eeac0_34 *v6;
    void *v9, *v11;
    struct s_1437eeac0_36 *v14;
    uint8_t v15;

    v1 = a1->f0x4_32;
    v2 = (struct s_1437eeac0_35 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = a1->f0x0_32;
    v2 = (struct s_1437eeac0_35 *)((uint64_t)v5 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v7 >> 17) & 0x3ff) != v5 >> 22) {
        return (uint64_t)v2;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return (uint64_t)v2;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1437eeac0_35 *)sub_141cc2ad0(*(uint32_u *)(v9 + (uint32_t)(uint64_t)v2 * v6->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0xa9_8 == 0) {
        sub_1437eec10(v2);
    }
    v10 = v2->f0x74_32;
    if (v10 == 0) {
        return (uint64_t)v2;
    }
    v11 = (void *)v2->f0x78_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v11 + v13);
        v15 = v4->f0x155_8 & 0xfb;
        v2 = (struct s_1437eeac0_35 *)(((uint64_t)v2 & 0xffffffffffffff00) | v15);
        if (v15 == 9 && (v14->f0x9e_8 & 4) == 0) goto continue_b15;
        v2 = (struct s_1437eeac0_35 *)sub_1437ee290(v14, v4, 0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return sub_1437efa60(v14, a1->f0x4_32);
        }
    continue_b15:
        v13 = v13 + 8;
    } while (v12 != v13);
    return (uint64_t)v2;
}

void sub_1437eec10(struct s_1437eec10_0 *a1)
{
    struct s_1437eec10_33 *v1;
    struct s_1437eec10_34 *v2;
    struct s_1437eec10_35 *v3;
    struct s_1437eec10_36 *v4;
    struct s_1437eec10_37 *v5;
    uint64_t v6, v11, v14, v17, v27, v31, v34, v35, v36, v41, v43, v55, v56, v58, v67, v71, v78, v80,
        v82, v89, v94, v97, v107, v109, v116, v121, v123, v126, v130, v132, v138, v147, v160;
    int16_t v7, v8, v37;
    struct s_1437eec10_38 *v9;
    struct s_1437eec10_39 *v10, *v24;
    uint32_t v12, v15, v16, v26, v29, v30, v32, v44, v46, v53, v54, v66, v69, v70, v72, v79, v88, v91,
        v92, v96, v99, v108, v115, v118, v119, v122, v129, v134, v137, v159;
    struct s_1437eec10_40 *v13;
    uint16_t v18, v19, v21, v22, v40, v52, v59, v60, v62, v63, v77, v81, v83, v85, v106, v110, v111, v112,
        v145, v146;
    void *v20, *v28, *v33, *v39, *v47, *v48, *v49, *v61, *v68, *v90, *v95, *v100, *v101, *v102, *v117,
        *v125, *v149;
    struct s_1437efb00_0 *v23;
    struct s_1437eec10_41 *v25;
    struct s_1437eec10_42 *v38;
    struct s_1437eec10_43 *v42;
    struct s_1437eec10_44 *v45;
    struct s_1437eec10_45 *v50;
    struct s_1437eec10_46 *v51, *v57;
    struct s_1437efb00_0 *v64;
    struct s_1437eec10_49 *v65;
    struct s_1437eec10_51 *v73;
    struct s_1437eec10_52 *v74;
    struct s_1437eec10_53 *v75;
    struct s_1437eec10_54 *v76;
    struct s_1437eec10_56 *v84;
    struct s_1437eec10_60 *v86;
    struct s_1437eec10_61 *v87;
    struct s_1437eec10_63 *v93;
    struct s_1437eec10_64 *v98;
    struct s_1437eec10_65 *v103;
    struct s_1437eec10_66 *v104;
    struct s_1437eec10_67 *v105;
    struct s_1437eec10_71 *v113;
    struct s_1437eec10_72 *v114;
    struct s_1437eec10_74 *v120;
    struct s_1437eec10_75 *v124;
    uint8_t v127, v161;
    struct s_1437eec10_76 *v128;
    struct s_1437eec10_78 *v131;
    uint128_t v133, v135, v139, v140, v141, v142, v148, v150, v151, v152, v153, v154, v155, v156, v157;
    struct s_1437eec10_79 *v136;
    struct s_1437eec10_81 *v143;
    struct s_1437eec10_83 *v144;
    bool v158;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint8_t local_e8[16];

    if (__builtin_expect(!!(a1->f0xa9_8 != 0), 0)) {
        return;
    }
    a1->f0xa9_8 = 1;
    v1 = (struct s_1437eec10_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1437eec10_34 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1437eec10_35 *)v2->f0x1a8_64;
    local_170 = (uint64_t)a1;
    v4 = (struct s_1437eec10_36 *)v3->f0x10_64;
    v5 = (struct s_1437eec10_37 *)v4->f0x20_64;
    v6 = v4->f0x28_64;
    local_168 = v6;
    local_150 = (uint64_t)v5;
    if (__builtin_expect(!!((v6 >> 40) & 1), 1)) {
        sub_145351650(local_148, v2);
        v7 = *(uint16_u *)&local_148[8];
        v8 = *(uint16_u *)&local_148[10];
        if (v7 < v8) {
            v9 = *(ptr_u *)local_148;
            local_158 = local_170 + 32;
            v10 = (struct s_1437eec10_39 *)v9->f0x170_64;
            v11 = (uint16_t)v7;
            v12 = (uint16_t)v8;
            do {
                v13 = (struct s_1437eec10_40 *)v9->f0x1a8_64;
                if (v10 == NULL) {
                    v14 = (int16_t)v11;
                    if (__builtin_expect(!!((*(uint8_t *)(v13->f0x20_64 + v14 * 112 + 2) & 0x40) == 0), 0)) {
                        v15 = (uint32_t)v11 + 1;
                        *(uint16_u *)&local_148[8] = v15;
                        v11 = v15;
                        v10 = NULL;
                        continue;
                    }
                } else {
                    v14 = *(int16_u *)(v10->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v11 * 24 + 8);
                    if ((*(uint8_t *)(v13->f0x20_64 + v14 * 112 + 2) & 0x40) == 0) {
                        v16 = (uint32_t)v11 + 1;
                        *(uint16_u *)&local_148[8] = v16;
                        v11 = v16;
                        goto L_b30;
                    }
                }
                v17 = v3->f0x20_64 + v14 * 112;
                v18 = *(uint16_u *)(v17 + 26);
                v19 = *(uint16_u *)(v17 + 32);
                if (v19 > v18) {
                    v20 = (void *)(v3->f0x28_64 + ((uint32_t)((uint64_t)v18 * 5) << 4) + 74);
                    v21 = v19 - (uint32_t)v18;
                    do {
                        v22 = *(uint16_u *)v20;
                        if (v22 != 0xffff) {
                            if (*(uint64_u *)(v5->f0x88_64 + ((uint32_t)v22 << 4)) == 0x10000000000) goto L_b29;
                        }
                        v20 = v20 + 80;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                }
                v23 = (struct s_1437efb00_0 *)sub_144f97130(96);
                if (v23 != NULL) {
                    v24 = (struct s_1437eec10_39 *)v9->f0x170_64;
                    if (v24 != NULL) {
                        v11 = *(uint16_u *)(v24->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v11 * 24 + 8);
                    }
                    sub_1437efb00(v23, v3, v2, v1, (uint16_t)v11);
                }
                v25 = (struct s_1437eec10_41 *)local_170;
                v26 = v25->f0x14_32;
                if (v26 != v25->f0x10_32) {
                    v27 = v26;
                    v28 = (void *)v25->f0x18_64;
                } else {
                    v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    if (v29 < 11) {
                        v30 = v26;
                        v28 = (void *)local_158;
                    } else {
                        v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                        v30 = v25->f0x14_32;
                    }
                    if (v30 != 0) {
                        memcpy(v28, v25->f0x18_64, (uint64_t)v30 << 3);
                    }
                    v31 = v25->f0x18_64;
                    if (__builtin_expect(!!(((v31 == 0) | (local_158 == v31)) == 0), 0)) {
                        sub_144d9c130(v31);
                    }
                    v25->f0x18_64 = (uint64_t)v28;
                    v25->f0x10_32 = v29;
                    v27 = v25->f0x14_32;
                }
                v25->f0x14_32 = v27 + 1;
                *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v23;
                v9 = *(ptr_u *)local_148;
                v11 = *(uint16_u *)&local_148[8];
                v10 = (struct s_1437eec10_39 *)v9->f0x170_64;
                v12 = *(uint16_u *)&local_148[10];
                v5 = (struct s_1437eec10_37 *)local_150;
            L_b29:
                v32 = (uint32_t)v11 + 1;
                *(uint16_u *)&local_148[8] = v32;
                if (v10 == NULL) {
                    v11 = v32;
                    v10 = NULL;
                    continue;
                }
                v11 = v32;
            L_b30:
                if ((int16_t)v11 >= (int16_t)v12) continue;
                v33 = (void *)v10->f0x158_64;
                v34 = -v12;
                v35 = (int16_t)v11;
                v36 = (uint32_t)(v11 + 1);
                for (;;) {
                    v11 = (uint32_t)v35;
                    v37 = *(uint16_u *)(v33 + v11 * 24 + 8);
                    if (v37 != -1 && *(uint16_u *)(v10->f0x180_64 + ((uint64_t)(uint32_t)v37 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_148[8] = v36;
                    if ((uint16_t)(v34 + v36 + 1) == 1) goto break_b39;
                    v35 = v35 + 1;
                    v36 = (uint32_t)v36 + 1;
                }
            } while ((int16_t)v11 < (int16_t)v12);
        }
    break_b39:
        v38 = *(ptr_u *)&local_148[16];
        if (v38 != NULL) {
            v39 = *(ptr_u *)&local_148[24];
            v40 = *(uint16_u *)v39;
            *(uint16_u *)v39 = v40 - 1;
            if (v40 == 1) {
                v41 = v38->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v42->f0x1440_8 = 1;
                    v43 = sub_1400063f0();
                    v42->f0x1438_64 = v43;
                } else {
                    v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v43 != v41) {
                    sub_1402c59f0(v38);
                }
            }
        }
    }
    v44 = v1->f0x9c_32;
    *(ptr_u *)&local_148[72] = v3;
    local_160 = (uint64_t)v2;
    v45 = (struct s_1437eec10_44 *)sub_144e525d0(v44);
    local_158 = (uint64_t)v1;
    if (v45 != NULL) {
        v46 = v45->f0x1c_32;
        if (v46 != 0) {
            v47 = (void *)v45->f0x20_64;
            v48 = v47 + ((uint64_t)v46 << 3);
            *(uint64_u *)&local_148[64] = local_170 + 32;
            do {
                v49 = *(ptr_u *)v47;
                if (v49 == NULL) goto L_b78;
                v50 = *(ptr_u *)v49;
                if (v50 == NULL) goto L_b78;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 22))(v50)   == 0) goto L_b78;
                v51 = (struct s_1437eec10_46 *)v50->f0x1a8_64;
                if ((*(uint64_u *)(v51->f0x10_64 + 40) & 0x10000000000) == 0) goto L_b78;
                v52 = v51->f0x36_16;
                if (__builtin_expect(!!(v52 == 0), 0)) {
                    v53 = 0;
                } else {
                    v53 = 0;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v50, 129))(v50, v53)   != 0xffff) break;
                        v54 = v53 + 1;
                        if (v52 == (uint16_t)v54) goto L_b78;
                        v53 = v54;
                    }
                }
                if ((uint16_t)v53 >= v52) goto L_b78;
                for (;;) {
                    v55 = (uint32_t)((uint64_t)(uint16_t)v53 * 5) << 4;
                    v56 = (int64_t)*(int16_u *)(v51->f0x28_64 + v55 + 72) * 112;
                    if (__builtin_expect(!!((*(uint8_t *)(v51->f0x20_64 + v56 + 2) & 0x40) != 0), 0)) {
                        v57 = (struct s_1437eec10_46 *)v50->f0x1a8_64;
                        v58 = v57->f0x20_64 + v56;
                        v59 = *(uint16_u *)(v58 + 26);
                        v60 = *(uint16_u *)(v58 + 32);
                        if (v60 > v59) {
                            v61 = (void *)(v57->f0x28_64 + ((uint32_t)((uint64_t)v59 * 5) << 4) + 74);
                            v62 = v60 - (uint32_t)v59;
                            do {
                                v63 = *(uint16_u *)v61;
                                if (v63 != 0xffff) {
                                    if (*(uint64_u *)(*(uint64_u *)(local_150 + 136) + ((uint32_t)v63 << 4)) == 0x10000000000) goto L_b75;
                                }
                                v61 = v61 + 80;
                                v62 = v62 - 1;
                            } while (v62 != 0);
                        }
                        v64 = (struct s_1437efb00_0 *)sub_144f97130(96);
                        if (v64 != NULL) {
                            sub_1437efb00(v64, v50->f0x1a8_64, v50, v1, *(uint16_u *)(v51->f0x28_64 + v55 + 72));
                        }
                        v65 = (struct s_1437eec10_49 *)local_170;
                        v66 = v65->f0x14_32;
                        if (v66 != v65->f0x10_32) {
                            v67 = v66;
                            v68 = (void *)v65->f0x18_64;
                        } else {
                            v68 = *(ptr_u *)&local_148[64];
                            *(ptr_u *)&local_148[56] = v64;
                            v69 = (v66 < 2 ? 1 : v66 >> 1) + v66;
                            if (v69 < 11) {
                                v70 = v66;
                            } else {
                                v68 = (void *)sub_144d9c140(8, (uint64_t)v69 << 3);
                                v70 = *(uint32_u *)(local_170 + 20);
                            }
                            v65 = (struct s_1437eec10_49 *)local_170;
                            *(ptr_u *)&local_148[48] = v68;
                            if (v70 != 0) {
                                memcpy(v68, v65->f0x18_64, (uint64_t)v70 << 3);
                                v68 = *(ptr_u *)&local_148[48];
                            }
                            v71 = v65->f0x18_64;
                            if (((v71 == 0) | (*(uint64_u *)&local_148[64] == v71)) != 0) {
                                v64 = *(ptr_u *)&local_148[56];
                            } else {
                                sub_144d9c130(v71);
                                v68 = *(ptr_u *)&local_148[48];
                                v64 = *(ptr_u *)&local_148[56];
                            }
                            v65->f0x18_64 = (uint64_t)v68;
                            v65->f0x10_32 = v69;
                            v67 = v65->f0x14_32;
                        }
                        v65->f0x14_32 = v67 + 1;
                        v1 = (struct s_1437eec10_33 *)local_158;
                        *(ptr_u *)(v68 + ((uint64_t)(uint32_t)v67 << 3)) = v64;
                    }
                    for (;;) {
                    L_b75:
                        v72 = v53 + 1;
                        if ((uint16_t)v72 >= v52) goto L_b78;
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v50, 129))(v50, v72)   == 0xffff) {
                            v53 = v72;
                        } else {
                            break;
                        }
                    }
                    v53 = v72;
                }
            L_b78:
                v47 = v47 + 8;
            } while (v47 != v48);
        }
    }
    v73 = (struct s_1437eec10_51 *)local_150;
    if (v73->f0x88_64 != 0) {
        v74 = (struct s_1437eec10_52 *)local_158;
        v75 = (struct s_1437eec10_53 *)local_160;
        if ((local_168 & 0x10000000000) != 0) {
            v76 = (struct s_1437eec10_54 *)v75->f0x1a8_64;
            v77 = v76->f0x36_16;
            if (v77 == 0) {
                v78 = 0;
            } else {
                v78 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v75, 129))(v75, (uint32_t)v78)   != 0xffff) break;
                    v79 = (uint32_t)v78 + 1;
                    if (v77 == (uint16_t)v79) goto L_b107;
                    v78 = v79;
                }
            }
            if ((uint16_t)v78 < v77) {
                local_168 = local_170 + 128;
                for (;;) {
                    v80 = v76->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v78 * 5) << 4);
                    v81 = *(uint16_u *)(v80 + 74);
                    if (v81 != 0xffff) {
                        v82 = *(uint64_u *)(v73->f0x88_64 + ((uint32_t)v81 << 4));
                        if ((v82 & 0x10000000000) != 0) {
                            v83 = *(uint16_u *)(v80 + 72);
                            if ((uint8_t)sub_144e3f970(*(uint64_u *)(local_160 + 368), v83) == 0) {
                                v84 = *(ptr_u *)&local_148[72];
                                v85 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v84->f0x10_64 + 32) + 112) + ((uint64_t)v81 << 3)) + 18);
                                v86 = (struct s_1437eec10_60 *)sub_144f97130(160);
                                if (v86 != NULL) {
                                    sub_1437efcc0(v86, v84, local_160, v74, v85, v83, (v82 & 0xfffffeffffffffff) == 0);
                                }
                                v87 = (struct s_1437eec10_61 *)local_170;
                                v88 = v87->f0x74_32;
                                if (v88 != v87->f0x70_32) {
                                    v89 = v88;
                                    v90 = (void *)v87->f0x78_64;
                                } else {
                                    v91 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                                    if (v91 < 5) {
                                        v92 = v88;
                                        v90 = (void *)local_168;
                                    } else {
                                        v90 = (void *)sub_144d9c140(8, (uint64_t)v91 << 3);
                                        v92 = *(uint32_u *)(local_170 + 116);
                                    }
                                    v93 = (struct s_1437eec10_63 *)local_170;
                                    if (v92 != 0) {
                                        memcpy(v90, v93->f0x78_64, (uint64_t)v92 << 3);
                                    }
                                    v94 = v93->f0x78_64;
                                    if (((v94 == 0) | (local_168 == v94)) == 0) {
                                        sub_144d9c130(v94);
                                    }
                                    v87 = (struct s_1437eec10_61 *)local_170;
                                    v74 = (struct s_1437eec10_52 *)local_158;
                                    v87->f0x78_64 = (uint64_t)v90;
                                    v87->f0x70_32 = v91;
                                    v89 = v87->f0x74_32;
                                }
                                v87->f0x74_32 = v89 + 1;
                                *(ptr_u *)(v90 + ((uint64_t)(uint32_t)v89 << 3)) = v86;
                                v73 = (struct s_1437eec10_51 *)local_150;
                                if ((v86->f0x9e_8 & 2) != 0) {
                                    sub_1405d2f10(local_170);
                                }
                            }
                        }
                    }
                    v95 = (void *)local_160;
                    do {
                        v96 = v78 + 1;
                        if ((uint16_t)v96 >= v77) goto L_b107;
                        v97 = VCALL(v95, 129)(v95, v96);
                        v78 = (uint32_t)v78 + 1;
                    } while ((uint16_t)v97 == 0xffff);
                }
            }
        }
    L_b107:
        v98 = (struct s_1437eec10_64 *)sub_144e525d0(v74->f0x9c_32);
        if (v98 != NULL) {
            v99 = v98->f0x1c_32;
            if (v99 != 0) {
                v100 = (void *)v98->f0x20_64;
                v101 = v100 + ((uint64_t)v99 << 3);
                local_160 = local_170 + 128;
                do {
                    v102 = *(ptr_u *)v100;
                    if (v102 == NULL) goto L_b138;
                    v103 = *(ptr_u *)v102;
                    if (v103 == NULL) goto L_b138;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v103, 22))(v103)   == 0) goto L_b138;
                    v104 = (struct s_1437eec10_66 *)v103->f0x1a8_64;
                    v105 = (struct s_1437eec10_67 *)v104->f0x10_64;
                    if ((v105->f0x28_64 & 0x10000000000) == 0) goto L_b138;
                    v106 = v104->f0x36_16;
                    local_150 = v105->f0x20_64;
                    if (__builtin_expect(!!(v106 == 0), 0)) {
                        v107 = 0;
                    } else {
                        v107 = 0;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v103, 129))(v103, (uint32_t)v107)   != 0xffff) break;
                            v108 = (uint32_t)v107 + 1;
                            if (v106 == (uint16_t)v108) goto L_b138;
                            v107 = v108;
                        }
                    }
                    if ((uint16_t)v107 >= v106) goto L_b138;
                    for (;;) {
                        v109 = v104->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v107 * 5) << 4);
                        v110 = *(uint16_u *)(v109 + 74);
                        if (v110 != 0xffff) {
                            if (*(uint64_u *)(*(uint64_u *)(local_150 + 136) + ((uint32_t)v110 << 4)) == 0x10000000000) {
                                v111 = *(uint16_u *)(v109 + 72);
                                if ((uint8_t)sub_144e3f970(v103->f0x170_64, v111) == 0) {
                                    v112 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v103->f0x1a8_64 + 16) + 32) + 112) + ((uint64_t)v110 << 3)) + 18);
                                    v113 = (struct s_1437eec10_71 *)sub_144f97130(160);
                                    if (v113 != NULL) {
                                        sub_1437efcc0(v113, v103->f0x1a8_64, v103, local_158, v112, v111, 1);
                                    }
                                    v114 = (struct s_1437eec10_72 *)local_170;
                                    v115 = v114->f0x74_32;
                                    if (v115 != v114->f0x70_32) {
                                        v116 = v115;
                                        v117 = (void *)v114->f0x78_64;
                                    } else {
                                        v118 = (v115 < 2 ? 1 : v115 >> 1) + v115;
                                        if (v118 < 5) {
                                            v119 = v115;
                                            v117 = (void *)local_160;
                                        } else {
                                            v117 = (void *)sub_144d9c140(8, (uint64_t)v118 << 3);
                                            v119 = *(uint32_u *)(local_170 + 116);
                                        }
                                        v120 = (struct s_1437eec10_74 *)local_170;
                                        local_168 = (uint64_t)v113;
                                        if (v119 != 0) {
                                            memcpy(v117, v120->f0x78_64, (uint64_t)v119 << 3);
                                            v120 = (struct s_1437eec10_74 *)local_170;
                                            v113 = (struct s_1437eec10_71 *)local_168;
                                        }
                                        v121 = v120->f0x78_64;
                                        if (((v121 == 0) | (local_160 == v121)) == 0) {
                                            sub_144d9c130(v121);
                                            v113 = (struct s_1437eec10_71 *)local_168;
                                        }
                                        v114 = (struct s_1437eec10_72 *)local_170;
                                        v114->f0x78_64 = (uint64_t)v117;
                                        v114->f0x70_32 = v118;
                                        v116 = v114->f0x74_32;
                                    }
                                    v114->f0x74_32 = v116 + 1;
                                    *(ptr_u *)(v117 + ((uint64_t)(uint32_t)v116 << 3)) = v113;
                                    if ((v113->f0x9e_8 & 2) != 0) {
                                        sub_1405d2f10(local_170);
                                    }
                                }
                            }
                        }
                        do {
                            v122 = v107 + 1;
                            if ((uint16_t)v122 >= v106) goto L_b138;
                            v123 = VCALL(v103, 129)(v103, v122);
                            v107 = (uint32_t)v107 + 1;
                        } while ((uint16_t)v123 == 0xffff);
                    }
                L_b138:
                    v100 = v100 + 8;
                } while (v100 != v101);
            }
        }
    }
    v124 = (struct s_1437eec10_75 *)local_170;
    v125 = (void *)v124->f0x78_64;
    v126 = v124->f0x74_32;
    sub_1437effa0(v125, v125 + (v126 << 3), v126);
    if (v124->f0x14_32 == 0) {
        return;
    }
    v127 = 0;
    do {
        v128 = *(ptr_u *)(v124->f0x18_64 + ((uint64_t)v127 << 3));
        v129 = v128->f0x58_32;
        v130 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v129 << 4);
        if (*(uint16_u *)(v130 + 8) != (uint16_t)(v129 >> 16)) goto continue_b160;
        v131 = *(ptr_u *)v130;
        if (v131 == NULL || v124->f0x74_32 == 0) goto continue_b160;
        v132 = 0;
        v133 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v134 = 0xffffffff;
        do {
            v135 = v_fadd32x4(*(uint128_t *)((void *)v128 + 64), *(uint128_u *)((void *)v128 + 48));
            v136 = *(ptr_u *)(v124->f0x78_64 + (v132 << 3));
            sub_14032bdc0(v131->f0x10_32, local_148, v136->f0x9c_16);
            v137 = *(uint32_u *)local_148;
            v138 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v137 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v138 + 8) != (uint16_t)(v137 >> 16)), 0)) {
                v139 = 0x3f80000000000000;
                v140 = 0;
                v141 = 0x3f800000;
                v142 = u128(0x3f800000, 0x0);
            } else {
                v143 = *(ptr_u *)v138;
                if (v143 == NULL) {
                    v139 = 0x3f80000000000000;
                    v140 = 0;
                    v141 = 0x3f800000;
                    v142 = u128(0x3f800000, 0x0);
                } else {
                    v144 = *(ptr_u *)(v143->f0x8_64 + 32);
                    if (v144 == NULL) {
                        v139 = 0x3f80000000000000;
                        v140 = 0;
                        v141 = 0x3f800000;
                        v142 = u128(0x3f800000, 0x0);
                    } else if (v144->f0x10_8 != 6) {
                        v139 = 0x3f80000000000000;
                        v140 = 0;
                        v141 = 0x3f800000;
                        v142 = u128(0x3f800000, 0x0);
                    } else {
                        v145 = *(uint16_u *)&local_148[4];
                        if (v145 == 0xfffe) {
                            v139 = 0x3f80000000000000;
                            v140 = 0;
                            v141 = 0x3f800000;
                            v142 = u128(0x3f800000, 0x0);
                        } else {
                            v146 = (uint16_t)sub_1403dc2f0(v143, v145);
                            if (v146 == 0xffff || v146 >= v144->f0x9a_16) {
                                v139 = 0x3f80000000000000;
                                v140 = 0;
                                v141 = 0x3f800000;
                                v142 = u128(0x3f800000, 0x0);
                            } else {
                                v147 = v144->f0x78_64 + ((uint32_t)v146 << 6);
                                v139 = *(uint128_t *)(v147 + 16);
                                v140 = *(uint128_t *)(v147 + 48);
                                v141 = *(uint128_t *)v147;
                                v142 = *(uint128_t *)(v147 + 32);
                            }
                        }
                    }
                }
            }
            v148 = v_shuffle32x4(v139, 0, 0, 4, 1, 5);
            v149 = (void *)v136->f0x90_64;
            v150 = v_fsub32x4(v_fmul32x4(v135, u128(0x3f0000003f000000, 0x3f0000003f000000)), v140);
            v151 = v_shuffle32x4(v141, v142, 0, 4, 1, 5);
            v152 = (uint32_t)v150;
            v153 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v141, v142, 2, 6, 3, 7), v_shuffle32x4(v139, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v151, v148, 2, 6, 3, 7), v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v148, 0, 4, 1, 5), v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
            local_f8 = v153;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v149, 21))(v149, &local_f8, local_148, local_e8)   == 0) {
                v154 = 0;
            } else {
                v155 = v_fsub32x4(v153, *(uint128_u *)local_148);
                v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            }
            v124 = (struct s_1437eec10_75 *)local_170;
            v158 = v_fcmp_olt32x4(v154, v133) != 0;
            v159 = v158 ? (uint32_t)v132 : v134;
            if (__builtin_expect(!!(v158), 0)) {
                v133 = v154;
            }
            v132 = v132 + 1;
            v134 = v159;
        } while (v132 < v124->f0x74_32);
        if (v159 != -1) {
            v160 = (uint64_t)v159 << 3;
            sub_1437f0d00(*(uint64_u *)(v124->f0x78_64 + v160), v127);
            v128->f0x50_64 = *(uint64_u *)(v124->f0x78_64 + v160);
        }
    continue_b160:
        v161 = v127 + 1;
        v127 = v161;
    } while (v124->f0x14_32 > v127);
    return;
}

void *sub_1437efa60(struct s_1437efa60_0 *a1, uint32_t a2)
{
    struct s_1437efa60_32 *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v10;
    int64_t v5;
    void *v6, *v8;
    uint16_t v7;

    v1 = (struct s_1437efa60_32 *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        v5 = v2;
        do {
            v4 = v4 >> 1;
            v6 = (void *)v3 + (v4 << 3);
            v7 = *(uint16_u *)v6;
            if ((uint8_t)(v7 == (uint16_t)a2 ? (uint32_t)(*(uint16_u *)(v6 + 2) < (uint16_t)(a2 >> 16)) : (uint32_t)(v7 < (uint16_t)a2)) != 0) {
                v4 = ~v4 + v5;
                v3 = v6 + 8;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    v8 = (void *)v1 + ((uint64_t)v2 << 3);
    if (v3 == v8 || v3->f0x0_32 != a2) {
        sub_14117a350(a1, a2, 0);
        v9 = (struct s_1437efa60_32 *)a1->f0x30_64;
        v10 = a1->f0x2c_32;
        return sub_141dfa5e0(v9, (void *)v9 + (v10 << 3), v10);
    }
    return v8;
}

struct s_1437efb00_0 *sub_1437efb00(struct s_1437efb00_0 *a1, struct s_1437efb00_1 *a2, struct s_1437efb00_2 *a3, void *a4, uint16_t a5)
{
    int16_t v1, v11, v12;
    void *v2, *v4, *v5, *v10, *v19;
    uint64_t v3, v13, v14;
    uint16_t v6, v7, v15, v16;
    uint32_t v8, v9, v17, v18;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = (uint64_t)a4;
    local_50 = (uint64_t)a3;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x28_64 = (uint64_t)a4;
    v2 = (void *)a1 + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    a1->f0x5c_16 = v1;
    v3 = (int64_t)v1 * 112;
    a1->f0x58_32 = a3->f0x10_32;
    *(ptr_u *)local_98 = &local_48;
    *(ptr_u *)&local_98[8] = &local_50;
    *(ptr_u *)&local_98[16] = &local_68;
    local_78 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    *(ptr_u *)&local_98[24] = &local_78;
    local_68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v4 = (void *)a2->f0x20_64;
    v5 = v4 + v3;
    v6 = *(uint16_u *)(v5 + 26);
    v7 = *(uint16_u *)(v5 + 28);
    if (v6 < v7) {
        v8 = v6;
        do {
            *(ptr_u *)local_a8 = a2;
            *(uint16_u *)&local_a8[8] = v8;
            *(uint16_u *)&local_a8[10] = v7;
            sub_1437f0d20(local_98, local_a8);
            v9 = v8 + 1;
            v8 = v9;
        } while (v7 != (uint16_t)v8);
        v4 = (void *)a2->f0x20_64;
    }
    v10 = v4 + v3;
    v11 = *(uint16_u *)(v10 + 20);
    local_c0 = (uint64_t)v2;
    v12 = *(uint16_u *)(v10 + 24) + v11;
    if (v11 < v12) {
        v13 = v11;
        do {
            v14 = a2->f0x20_64 + v13 * 112;
            v15 = *(uint16_u *)(v14 + 26);
            v16 = *(uint16_u *)(v14 + 32);
            if (v15 < v16) {
                v17 = v15;
                do {
                    *(ptr_u *)local_b8 = a2;
                    *(uint16_u *)&local_b8[8] = v17;
                    *(uint16_u *)&local_b8[10] = v16;
                    sub_1437f0d20(local_98, local_b8);
                    v18 = v17 + 1;
                    v17 = v18;
                } while (v16 != (uint16_t)v17);
            }
            v13 = v13 + 1;
        } while (v13 != (uint64_t)v12);
    }
    v19 = (void *)local_c0;
    *(uint128_t *)((void *)a1 + 64) = local_68;
    *(uint128_t *)v19 = local_78;
    return a1;
}

struct s_1437efcc0_0 *sub_1437efcc0(struct s_1437efcc0_0 *a1, struct s_1437efcc0_1 *a2, struct s_1437efcc0_2 *a3, struct s_144e8f3d0_0 *a4, uint16_t a5, uint16_t a6, uint8_t a7)
{
    uint16_t v1, v18, v19;
    uint8_t v2, v4, v5;
    uint64_t v3, v11, v20;
    struct s_145034810_0 *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v21, v22, v23, v24;
    uint32_t v10;
    struct s_1437efcc0_35 *v16;
    struct s_1437efcc0_37 *v17;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a5;
    v2 = a7;
    v3 = (int16_t)a6;
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 20;
    a1->f0x58_64 = (uint64_t)a4;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x9c_16 = v1;
    a1->f0x9e_8 = (a1->f0x9e_8 & 0xfb) | (v2 << 2);
    a1->f0x98_32 = a3->f0x10_32;
    v4 = (uint8_t)sub_144e8f2f0(a4, &g_149e714b0);
    v5 = (a1->f0x9e_8 & 0xfe) | v4;
    a1->f0x9e_8 = v5;
    a1->f0x9e_8 = (v5 & 0xfd) | (uint8_t)((*(uint32_u *)(a2->f0x20_64 + v3 * 112) >> 22) & 1 ? 2 : (uint32_t)(uint8_t)(v4 << 1));
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 32) + 112) + ((uint64_t)*(uint16_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 74) << 3));
    a1->f0x90_64 = sub_145034810(v6);
    v7 = *(uint128_t *)((void *)v6 + 32);
    v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)((void *)v6 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fsub32x4(v7, v8);
    local_a8 = v_fadd32x4(v9, v9);
    sub_140877970(local_b8, &local_a8);
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)local_b8;
    a1->f0x54_32 = 0;
    sub_14032bdc0(a3->f0x10_32, local_b8, v1);
    v10 = *(uint32_u *)local_b8;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0;
    } else {
        v16 = *(ptr_u *)v11;
        if (v16 == NULL) {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v17->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v18 = *(uint16_u *)&local_b8[4];
                if (v18 == 0xfffe) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                    if (v19 == 0xffff || v19 >= v17->f0x9a_16) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v20 = v17->f0x78_64 + ((uint32_t)v19 << 6);
                        v12 = *(uint128_t *)v20;
                        v13 = *(uint128_t *)(v20 + 16);
                        v14 = *(uint128_t *)(v20 + 32);
                        v15 = *(uint128_t *)(v20 + 48);
                    }
                }
            }
        }
    }
    v21 = (uint32_t)v9;
    v22 = v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
    v23 = (uint32_t)v8;
    v24 = v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15)));
    *(uint128_t *)((void *)a1 + 128) = v_fsub32x4(v24, v22);
    *(uint128_t *)((void *)a1 + 112) = v_fadd32x4(v22, v24);
    return a1;
}

void sub_1437effa0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v25, v37, v67, v69, v72, v80, v81, v93, v115, v184, v195, v196, v198, v199, v200;
    void *v2, *v7, *v10, *v11, *v12, *v18, *v23, *v30, *v31, *v32, *v39, *v44, *v45, *v47, *v48, *v56,
        *v57, *v58, *v61, *v62, *v68, *v70, *v71, *v82, *v83, *v84, *v85, *v88, *v94, *v95, *v103, *v104,
        *v105, *v106, *v109, *v110, *v116, *v117, *v118, *v126, *v127, *v128, *v131, *v132, *v137, *v138,
        *v146, *v147, *v148, *v151, *v156, *v157, *v158, *v165, *v166, *v167, *v174, *v175, *v176, *v177,
        *v185, *v186, *v187, *v194, *v197, *v201, *v202, *v203, *v204, *v205, *v207, *v213, *v215, *v216,
        *v220;
    int64_t v3, v5, v8, v9, v17, v24, v26, v27, v28, v29, v38, v46;
    uint128_t v13, v14, v15, v16, v19, v20, v21, v22, v33, v34, v35, v36, v40, v41, v42, v43, v49, v50,
        v51, v52, v53, v54, v55, v59, v60, v63, v64, v65, v66, v73, v74, v75, v76, v77, v78, v79, v86,
        v87, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102, v107, v108, v111, v112, v113, v114,
        v119, v120, v121, v122, v123, v124, v125, v129, v130, v133, v134, v135, v136, v139, v140, v141,
        v142, v143, v144, v145, v149, v150, v152, v153, v154, v155, v159, v160, v161, v162, v163, v164,
        v168, v169, v170, v171, v172, v173, v178, v179, v180, v181, v182, v183, v188, v189, v190, v191,
        v192, v193, v206, v208, v209, v210, v211, v212, v214, v217, v218, v219;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v_fsub32x4(*(uint128_t *)(v12 + 112), *(uint128_u *)(v12 + 128));
                            v14 = (uint32_t)v13;
                            v15 = v_fsub32x4(*(uint128_t *)(v11 + 112), *(uint128_u *)(v11 + 128));
                            v16 = (uint32_t)v15;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 1, 5, 5)), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_shuffle32x4(v15, v15, 2, 2, 6, 6))) != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(ptr_u *)(a1 + (v17 << 3));
                            v19 = v_fsub32x4(*(uint128_t *)(v18 + 112), *(uint128_u *)(v18 + 128));
                            v20 = (uint32_t)v19;
                            v21 = v_fsub32x4(*(uint128_t *)(v7 + 112), *(uint128_u *)(v7 + 128));
                            v22 = (uint32_t)v21;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_shuffle32x4(v19, v19, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6))) == 0) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v23 = *(ptr_u *)a2;
                    v24 = (uint64_t)a2 - (uint64_t)a1;
                    v25 = v24 >> 3;
                    v26 = v25 - 1;
                    v27 = v26 >> 1;
                    if (v27 < 1) {
                        v28 = 0;
                    } else {
                        v29 = 0;
                        do {
                            v30 = a1 + (v29 << 4);
                            v31 = *(ptr_u *)(v30 + 8);
                            v32 = *(ptr_u *)(v30 + 16);
                            v33 = v_fsub32x4(*(uint128_t *)(v32 + 112), *(uint128_u *)(v32 + 128));
                            v34 = (uint32_t)v33;
                            v35 = v_fsub32x4(*(uint128_t *)(v31 + 112), *(uint128_u *)(v31 + 128));
                            v36 = (uint32_t)v35;
                            if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 1, 1, 5, 5)), v_shuffle32x4(v33, v33, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v_shuffle32x4(v35, v35, 2, 2, 6, 6))) != 0) {
                                v28 = (v29 << 1) + 1;
                            } else {
                                v28 = (v29 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v29 << 3)) = *(uint64_u *)(a1 + (v28 << 3));
                            v29 = v28;
                        } while (v29 < v27);
                    }
                    if (((uint8_t)v24 & 8) == 0 && v28 == v27) {
                        *(uint64_u *)(a1 + (v27 << 3)) = *(uint64_u *)(a1 + (v25 << 3) - 8);
                        v28 = v26;
                    }
                    if (v28 < 1) goto continue_b109;
                    for (;;) {
                        v37 = v28 - 1;
                        v38 = v37 >> 1;
                        v39 = *(ptr_u *)(a1 + (v38 << 3));
                        v40 = v_fsub32x4(*(uint128_t *)(v39 + 112), *(uint128_u *)(v39 + 128));
                        v41 = (uint32_t)v40;
                        v42 = v_fsub32x4(*(uint128_t *)(v23 + 112), *(uint128_u *)(v23 + 128));
                        v43 = (uint32_t)v42;
                        if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_shuffle32x4(v42, v42, 2, 2, 6, 6))) == 0) break;
                        *(ptr_u *)(a1 + (v28 << 3)) = v39;
                        if (v37 <= 1) {
                            v28 = 0;
                            break;
                        }
                        v28 = v38;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v28 << 3)) = v23;
                    if (v24 <= 8) {
                        return;
                    }
                }
            }
            v44 = a2 - 8;
            v45 = a1 + (v3 << 3);
            v46 = (int64_t)((uint64_t)v44 - (uint64_t)a1) >> 3;
            if (v46 < 41) {
                v47 = *(ptr_u *)v45;
                v48 = *(ptr_u *)a1;
                v49 = v_fsub32x4(*(uint128_t *)(v47 + 112), *(uint128_u *)(v47 + 128));
                v50 = (uint32_t)v49;
                v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 1, 1, 5, 5)), v_shuffle32x4(v49, v49, 2, 2, 6, 6));
                v52 = v_fsub32x4(*(uint128_t *)(v48 + 112), *(uint128_u *)(v48 + 128));
                v53 = (uint32_t)v52;
                if (v_fcmp_olt32x4(v51, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v45 = v48;
                    *(ptr_u *)a1 = v47;
                    v47 = *(ptr_u *)v45;
                    v54 = v_fsub32x4(*(uint128_t *)(v47 + 112), *(uint128_u *)(v47 + 128));
                    v55 = (uint32_t)v54;
                    v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 1, 1, 5, 5)), v_shuffle32x4(v54, v54, 2, 2, 6, 6));
                }
                v56 = *(ptr_u *)v44;
                v57 = v56 + 112;
                v58 = v56 + 128;
                v59 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)v58);
                v60 = (uint32_t)v59;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 2, 2, 6, 6)), v51) == 0) {
                    v61 = v45;
                } else {
                    *(ptr_u *)v44 = v47;
                    *(ptr_u *)v45 = v56;
                    v62 = *(ptr_u *)a1;
                    v63 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)v58);
                    v64 = (uint32_t)v63;
                    v65 = v_fsub32x4(*(uint128_t *)(v62 + 112), *(uint128_u *)(v62 + 128));
                    v66 = (uint32_t)v65;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 1, 1, 5, 5)), v_shuffle32x4(v63, v63, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6))) == 0) {
                        v61 = v45;
                    } else {
                        *(ptr_u *)v45 = v62;
                        *(ptr_u *)a1 = v56;
                        v61 = v45;
                    }
                }
            } else {
                v67 = v46 + 1;
                v68 = *(ptr_u *)a1;
                v69 = v67 & 0xfffffffffffffff8;
                v70 = a1 + v69;
                v71 = *(ptr_u *)v70;
                v72 = v67 >> 3;
                v73 = v_fsub32x4(*(uint128_t *)(v71 + 112), *(uint128_u *)(v71 + 128));
                v74 = (uint32_t)v73;
                v75 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 1, 1, 5, 5)), v_shuffle32x4(v73, v73, 2, 2, 6, 6));
                v76 = v_fsub32x4(*(uint128_t *)(v68 + 112), *(uint128_u *)(v68 + 128));
                v77 = (uint32_t)v76;
                if (v_fcmp_olt32x4(v75, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)a1 = v71;
                    *(ptr_u *)v70 = v68;
                    v71 = *(ptr_u *)v70;
                    v78 = v_fsub32x4(*(uint128_t *)(v71 + 112), *(uint128_u *)(v71 + 128));
                    v79 = (uint32_t)v78;
                    v75 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 1, 5, 5)), v_shuffle32x4(v78, v78, 2, 2, 6, 6));
                }
                v80 = v72 << 1;
                v81 = v72 << 4;
                v82 = a1 + v81;
                v83 = *(ptr_u *)v82;
                v84 = v83 + 112;
                v85 = v83 + 128;
                v86 = v_fsub32x4(*(uint128_t *)v84, *(uint128_u *)v85);
                v87 = (uint32_t)v86;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 1, 1, 5, 5)), v_shuffle32x4(v86, v86, 2, 2, 6, 6)), v75) != 0) {
                    *(ptr_u *)v82 = v71;
                    *(ptr_u *)v70 = v83;
                    v88 = *(ptr_u *)a1;
                    v89 = v_fsub32x4(*(uint128_t *)v84, *(uint128_u *)v85);
                    v90 = (uint32_t)v89;
                    v91 = v_fsub32x4(*(uint128_t *)(v88 + 112), *(uint128_u *)(v88 + 128));
                    v92 = (uint32_t)v91;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 1, 1, 5, 5)), v_shuffle32x4(v89, v89, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 1, 1, 5, 5)), v_shuffle32x4(v91, v91, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v70 = v88;
                        *(ptr_u *)a1 = v83;
                    }
                }
                v93 = -v72;
                v94 = *(ptr_u *)(v45 - v69);
                v95 = *(ptr_u *)v45;
                v96 = v_fsub32x4(*(uint128_t *)(v95 + 112), *(uint128_u *)(v95 + 128));
                v97 = (uint32_t)v96;
                v98 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 1, 1, 5, 5)), v_shuffle32x4(v96, v96, 2, 2, 6, 6));
                v99 = v_fsub32x4(*(uint128_t *)(v94 + 112), *(uint128_u *)(v94 + 128));
                v100 = (uint32_t)v99;
                if (v_fcmp_olt32x4(v98, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 1, 1, 5, 5)), v_shuffle32x4(v99, v99, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v45 = v94;
                    *(ptr_u *)(v45 + (v93 << 3)) = v95;
                    v95 = *(ptr_u *)v45;
                    v101 = v_fsub32x4(*(uint128_t *)(v95 + 112), *(uint128_u *)(v95 + 128));
                    v102 = (uint32_t)v101;
                    v98 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 1, 1, 5, 5)), v_shuffle32x4(v101, v101, 2, 2, 6, 6));
                }
                v103 = v45 + v69;
                v104 = *(ptr_u *)v103;
                v105 = v104 + 112;
                v106 = v104 + 128;
                v107 = v_fsub32x4(*(uint128_t *)v105, *(uint128_u *)v106);
                v108 = (uint32_t)v107;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 1, 1, 5, 5)), v_shuffle32x4(v107, v107, 2, 2, 6, 6)), v98) != 0) {
                    *(ptr_u *)v103 = v95;
                    *(ptr_u *)v45 = v104;
                    v109 = v45 + (v93 << 3);
                    v110 = *(ptr_u *)v109;
                    v111 = v_fsub32x4(*(uint128_t *)v105, *(uint128_u *)v106);
                    v112 = (uint32_t)v111;
                    v113 = v_fsub32x4(*(uint128_t *)(v110 + 112), *(uint128_u *)(v110 + 128));
                    v114 = (uint32_t)v113;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v111, v111, 1, 1, 5, 5)), v_shuffle32x4(v111, v111, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 1, 1, 5, 5)), v_shuffle32x4(v113, v113, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v45 = v110;
                        *(ptr_u *)v109 = v104;
                    }
                }
                v115 = -v80;
                v116 = *(ptr_u *)(v44 - v81);
                v117 = v44 + (v93 << 3);
                v118 = *(ptr_u *)v117;
                v119 = v_fsub32x4(*(uint128_t *)(v118 + 112), *(uint128_u *)(v118 + 128));
                v120 = (uint32_t)v119;
                v121 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v119, v119, 1, 1, 5, 5)), v_shuffle32x4(v119, v119, 2, 2, 6, 6));
                v122 = v_fsub32x4(*(uint128_t *)(v116 + 112), *(uint128_u *)(v116 + 128));
                v123 = (uint32_t)v122;
                if (v_fcmp_olt32x4(v121, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v122, 1, 1, 5, 5)), v_shuffle32x4(v122, v122, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v117 = v116;
                    *(ptr_u *)(v44 + (v115 << 3)) = v118;
                    v118 = *(ptr_u *)v117;
                    v124 = v_fsub32x4(*(uint128_t *)(v118 + 112), *(uint128_u *)(v118 + 128));
                    v125 = (uint32_t)v124;
                    v121 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v124, v124, 1, 1, 5, 5)), v_shuffle32x4(v124, v124, 2, 2, 6, 6));
                }
                v126 = *(ptr_u *)v44;
                v127 = v126 + 112;
                v128 = v126 + 128;
                v129 = v_fsub32x4(*(uint128_t *)v127, *(uint128_u *)v128);
                v130 = (uint32_t)v129;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 1, 1, 5, 5)), v_shuffle32x4(v129, v129, 2, 2, 6, 6)), v121) != 0) {
                    *(ptr_u *)v44 = v118;
                    *(ptr_u *)v117 = v126;
                    v131 = v44 + (v115 << 3);
                    v132 = *(ptr_u *)v131;
                    v133 = v_fsub32x4(*(uint128_t *)v127, *(uint128_u *)v128);
                    v134 = (uint32_t)v133;
                    v135 = v_fsub32x4(*(uint128_t *)(v132 + 112), *(uint128_u *)(v132 + 128));
                    v136 = (uint32_t)v135;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v133, v133, 1, 1, 5, 5)), v_shuffle32x4(v133, v133, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v135, v135, 1, 1, 5, 5)), v_shuffle32x4(v135, v135, 2, 2, 6, 6))) != 0) {
                        *(ptr_u *)v117 = v132;
                        *(ptr_u *)v131 = v126;
                    }
                }
                v137 = *(ptr_u *)v45;
                v138 = *(ptr_u *)v70;
                v139 = v_fsub32x4(*(uint128_t *)(v137 + 112), *(uint128_u *)(v137 + 128));
                v140 = (uint32_t)v139;
                v141 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v139, v139, 1, 1, 5, 5)), v_shuffle32x4(v139, v139, 2, 2, 6, 6));
                v142 = v_fsub32x4(*(uint128_t *)(v138 + 112), *(uint128_u *)(v138 + 128));
                v143 = (uint32_t)v142;
                if (v_fcmp_olt32x4(v141, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v142, 1, 1, 5, 5)), v_shuffle32x4(v142, v142, 2, 2, 6, 6))) != 0) {
                    *(ptr_u *)v70 = v137;
                    *(ptr_u *)v45 = v138;
                    v137 = *(ptr_u *)v45;
                    v144 = v_fsub32x4(*(uint128_t *)(v137 + 112), *(uint128_u *)(v137 + 128));
                    v145 = (uint32_t)v144;
                    v141 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 1, 1, 5, 5)), v_shuffle32x4(v144, v144, 2, 2, 6, 6));
                }
                v146 = *(ptr_u *)v117;
                v147 = v146 + 112;
                v148 = v146 + 128;
                v149 = v_fsub32x4(*(uint128_t *)v147, *(uint128_u *)v148);
                v150 = (uint32_t)v149;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v149, v149, 1, 1, 5, 5)), v_shuffle32x4(v149, v149, 2, 2, 6, 6)), v141) == 0) {
                    v61 = v45;
                } else {
                    *(ptr_u *)v117 = v137;
                    *(ptr_u *)v45 = v146;
                    v151 = *(ptr_u *)v70;
                    v152 = v_fsub32x4(*(uint128_t *)v147, *(uint128_u *)v148);
                    v153 = (uint32_t)v152;
                    v154 = v_fsub32x4(*(uint128_t *)(v151 + 112), *(uint128_u *)(v151 + 128));
                    v155 = (uint32_t)v154;
                    if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 1, 1, 5, 5)), v_shuffle32x4(v152, v152, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v154, v154, 1, 1, 5, 5)), v_shuffle32x4(v154, v154, 2, 2, 6, 6))) == 0) {
                        v61 = v45;
                    } else {
                        *(ptr_u *)v45 = v151;
                        *(ptr_u *)v70 = v146;
                        v61 = v45;
                    }
                }
            }
            while ((uint64_t)v61 > (uint64_t)a1) {
                v156 = v61 - 8;
                v157 = *(ptr_u *)v156;
                v158 = *(ptr_u *)v61;
                v159 = v_fsub32x4(*(uint128_t *)(v157 + 112), *(uint128_u *)(v157 + 128));
                v160 = (uint32_t)v159;
                v161 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v159, v159, 1, 1, 5, 5)), v_shuffle32x4(v159, v159, 2, 2, 6, 6));
                v162 = v_fsub32x4(*(uint128_t *)(v158 + 112), *(uint128_u *)(v158 + 128));
                v163 = (uint32_t)v162;
                v164 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v162, v162, 1, 1, 5, 5)), v_shuffle32x4(v162, v162, 2, 2, 6, 6));
                if (v_fcmp_olt32x4(v161, v164) != 0) break;
                if (v_fcmp_olt32x4(v164, v161) != 0) break;
                v61 = v156;
            }
            v165 = v45 + 8;
            while ((uint64_t)v165 < (uint64_t)a2) {
                v166 = *(ptr_u *)v165;
                v167 = *(ptr_u *)v61;
                v168 = v_fsub32x4(*(uint128_t *)(v166 + 112), *(uint128_u *)(v166 + 128));
                v169 = (uint32_t)v168;
                v170 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v168, v168, 1, 1, 5, 5)), v_shuffle32x4(v168, v168, 2, 2, 6, 6));
                v171 = v_fsub32x4(*(uint128_t *)(v167 + 112), *(uint128_u *)(v167 + 128));
                v172 = (uint32_t)v171;
                v173 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v171, v171, 1, 1, 5, 5)), v_shuffle32x4(v171, v171, 2, 2, 6, 6));
                if (v_fcmp_olt32x4(v170, v173) != 0) break;
                if (v_fcmp_olt32x4(v173, v170) != 0) break;
                v165 = v165 + 8;
            }
            v174 = v165;
            v175 = v61;
            for (;;) {
                if ((uint64_t)v165 < (uint64_t)a2) {
                    v176 = *(ptr_u *)v61;
                    v177 = *(ptr_u *)v165;
                    v178 = v_fsub32x4(*(uint128_t *)(v176 + 112), *(uint128_u *)(v176 + 128));
                    v179 = (uint32_t)v178;
                    v180 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_shuffle32x4(v178, v178, 1, 1, 5, 5)), v_shuffle32x4(v178, v178, 2, 2, 6, 6));
                    v181 = v_fsub32x4(*(uint128_t *)(v177 + 112), *(uint128_u *)(v177 + 128));
                    v182 = (uint32_t)v181;
                    v183 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v181, v181, 1, 1, 5, 5)), v_shuffle32x4(v181, v181, 2, 2, 6, 6));
                    if (v_fcmp_olt32x4(v180, v183) == 0) {
                        if (v_fcmp_olt32x4(v183, v180) != 0) goto L_b44;
                        if (v165 != v174) {
                            v184 = *(uint64_u *)v174;
                            *(ptr_u *)v174 = v177;
                            *(uint64_u *)v165 = v184;
                        }
                        v174 = v174 + 8;
                    }
                    v165 = v165 + 8;
                    continue;
                }
            L_b44:
                if ((uint64_t)v175 <= (uint64_t)a1) {
                    v185 = v175;
                } else {
                    do {
                        v186 = *(ptr_u *)v61;
                        v185 = v175 - 8;
                        v187 = *(ptr_u *)v185;
                        v188 = v_fsub32x4(*(uint128_t *)(v187 + 112), *(uint128_u *)(v187 + 128));
                        v189 = (uint32_t)v188;
                        v190 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v188, v188, 1, 1, 5, 5)), v_shuffle32x4(v188, v188, 2, 2, 6, 6));
                        v191 = v_fsub32x4(*(uint128_t *)(v186 + 112), *(uint128_u *)(v186 + 128));
                        v192 = (uint32_t)v191;
                        v193 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_shuffle32x4(v191, v191, 1, 1, 5, 5)), v_shuffle32x4(v191, v191, 2, 2, 6, 6));
                        if (v_fcmp_olt32x4(v190, v193) == 0) {
                            if (v_fcmp_olt32x4(v193, v190) != 0) {
                                v185 = v175;
                                goto L_b54;
                            }
                            v194 = v61 - 8;
                            if (v175 == v61) {
                                v61 = v194;
                            } else {
                                *(ptr_u *)v194 = v187;
                                v195 = *(uint64_u *)v194;
                                *(uint64_u *)v185 = v195;
                                v61 = v194;
                            }
                        }
                        v175 = v185;
                    } while ((uint64_t)v175 > (uint64_t)a1);
                }
            L_b54:
                if (v165 == a2 && v185 == a1) break;
                if (v185 == a1) {
                    v196 = *(uint64_u *)v61;
                    if (v174 != v165) {
                        *(uint64_u *)v61 = *(uint64_u *)v174;
                        *(uint64_u *)v174 = v196;
                        v196 = *(uint64_u *)v61;
                    }
                    *(uint64_u *)v61 = *(uint64_u *)v165;
                    *(uint64_u *)v165 = v196;
                    v165 = v165 + 8;
                    v61 = v61 + 8;
                    v174 = v174 + 8;
                    v175 = v185;
                } else {
                    v175 = v185 - 8;
                    if (v165 == a2) {
                        v197 = v61 - 8;
                        v198 = *(uint64_u *)v197;
                        if (v185 != v61) {
                            v199 = *(uint64_u *)v175;
                            *(uint64_u *)v175 = v198;
                            *(uint64_u *)v197 = v199;
                            v198 = v199;
                        }
                        v174 = v174 - 8;
                        *(uint64_u *)v197 = *(uint64_u *)v174;
                        *(uint64_u *)v174 = v198;
                        v61 = v197;
                    } else {
                        v200 = *(uint64_u *)v165;
                        *(uint64_u *)v165 = *(uint64_u *)v175;
                        *(uint64_u *)v175 = v200;
                        v165 = v165 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v61 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v174)), 0)) {
                sub_1437effa0(v174, a2, a3);
                v2 = v61;
                a2 = v61;
                v174 = a1;
            } else {
                sub_1437effa0(a1, v61, a3);
                v2 = a2;
                a1 = v174;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v174;
    }
    if (a1 == a2) {
        return;
    }
    v201 = a1 + 8;
    if (v201 == a2) {
        return;
    }
    v202 = a1;
    do {
        v203 = *(ptr_u *)(v202 + 8);
        v204 = *(ptr_u *)a1;
        v205 = v203 + 112;
        v206 = *(uint128_t *)v205;
        v207 = v203 + 128;
        v208 = *(uint128_t *)v207;
        v209 = v_fsub32x4(v206, v208);
        v210 = (uint32_t)v209;
        v211 = v_fsub32x4(*(uint128_t *)(v204 + 112), *(uint128_u *)(v204 + 128));
        v212 = (uint32_t)v211;
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 1, 1, 5, 5)), v_shuffle32x4(v209, v209, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_shuffle32x4(v211, v211, 1, 1, 5, 5)), v_shuffle32x4(v211, v211, 2, 2, 6, 6))) != 0), 0)) {
            sub_140301860(a1, v201, v202 + 16);
            v213 = a1;
        } else {
            v213 = v201;
            for (;;) {
                v214 = v_fsub32x4(v206, v208);
                v215 = v213 - 8;
                v216 = *(ptr_u *)v215;
                v217 = (uint32_t)v214;
                v218 = v_fsub32x4(*(uint128_t *)(v216 + 112), *(uint128_u *)(v216 + 128));
                v219 = (uint32_t)v218;
                if (v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle32x4(v214, v214, 1, 1, 5, 5)), v_shuffle32x4(v214, v214, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle32x4(v218, v218, 1, 1, 5, 5)), v_shuffle32x4(v218, v218, 2, 2, 6, 6))) == 0) break;
                *(ptr_u *)v213 = v216;
                v206 = *(uint128_t *)v205;
                v208 = *(uint128_t *)v207;
                v213 = v215;
            }
        }
        *(ptr_u *)v213 = v203;
        v220 = v201 + 8;
        v202 = v201;
        v201 = v220;
    } while (v201 != a2);
    return;
}

void sub_1437f0d00(struct s_1437f0d00_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x3c_32;
    if (v1 <= 19) {
        a1->f0x3c_32 = v1 + 1;
        *(uint8_t *)((void *)a1 + v1 + 64) = a2;
    }
    return;
}

void sub_1437f0d20(struct s_1437f0d20_0 *a1, struct s_1437f0d20_1 *a2)
{
    uint16_t v1, v21, v22;
    struct s_1437f0d20_33 *v2;
    uint64_t v3, v9, v23, v31;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100;
    uint32_t v8;
    struct s_1437f0d20_38 *v14;
    struct s_1437f0d20_39 *v15;
    struct s_1437f0d20_40 *v16;
    void *v55, *v57, *v71, *v101;
    uint8_t local_110[72];

    v1 = *(uint16_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + ((uint32_t)((uint64_t)a2->f0x8_16 * 5) << 4) + 74);
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 16) + 32) + 120) + ((uint32_t)v1 << 6);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(v3 + 16);
    v6 = *(uint128_t *)(v3 + 32);
    v7 = *(uint128_t *)(v3 + 48);
    sub_1451986d0(v2, local_110);
    v8 = *(uint32_u *)local_110;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = *(ptr_u *)v9;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v10 = 0;
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = (struct s_1437f0d20_39 *)v14->f0x8_64;
            *(uint128_t *)&local_110[56] = v7;
            *(uint128_t *)&local_110[40] = v6;
            v16 = (struct s_1437f0d20_40 *)v15->f0x20_64;
            if (v16 == NULL) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else if (v16->f0x10_8 != 6) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else {
                v21 = *(uint16_u *)&local_110[4];
                if (v21 == 0xfffe) {
                    v17 = 0;
                    v18 = 0x3f800000;
                    v19 = 0x3f80000000000000;
                    v20 = u128(0x3f800000, 0x0);
                } else {
                    v22 = (uint16_t)sub_1403dc2f0(v14, v21);
                    if (__builtin_expect(!!(v22 == 0xffff), 0)) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                    } else if (v22 >= v16->f0x9a_16) {
                        v17 = 0;
                        v18 = 0x3f800000;
                        v19 = 0x3f80000000000000;
                        v20 = u128(0x3f800000, 0x0);
                    } else {
                        v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                        v17 = *(uint128_t *)(v23 + 48);
                        v18 = *(uint128_t *)v23;
                        v19 = *(uint128_t *)(v23 + 16);
                        v20 = *(uint128_t *)(v23 + 32);
                    }
                }
            }
            v24 = *(uint128_t *)((void *)v14 + 128);
            v25 = *(uint128_t *)((void *)v14 + 80);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v24);
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v30 = v_fround_rtz32x4(v_fmul32x4(v28, v29));
            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = ((uint128_t)v31 << 64) | v31;
            *(uint128_t *)&local_110[24] = v32;
            *(uint128_t *)&local_110[8] = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v32, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v18, v40);
            v42 = v_fmul32x4(v40, v19);
            v43 = v_fmul32x4(v20, v40);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v17;
            v48 = *(uint128_t *)&local_110[8];
            v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v48)));
            v51 = v_shuffle32x4(v50, (uint128_t)*(uint32_u *)&local_110[24], 0, 1, 2, 4);
            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v10 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), 0, 1, 2, 7);
            v6 = *(uint128_t *)&local_110[40];
            v11 = v_fmuladd32x4(v49, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v25)));
            v12 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
            v7 = *(uint128_t *)&local_110[56];
        }
    }
    v54 = (uint32_t)v4;
    v55 = (void *)a1->f0x10_64;
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = *(ptr_u *)a1->f0x0_64;
    v58 = (uint32_t)v5;
    v59 = v_fmuladd32x4(v13, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    v60 = v_fmuladd32x4(v13, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    v61 = (uint32_t)v6;
    v62 = (uint32_t)v7;
    v63 = *(uint128_t *)(v57 + 64);
    v64 = *(uint128_t *)(v57 + 112);
    v65 = *(uint128_t *)(v57 + 96);
    v66 = v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v11)));
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = *(uint128_t *)(v57 + 80);
    v69 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v63, v59), 0, 0, 1, 2, 7);
    v71 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + ((uint32_t)((uint64_t)a2->f0x8_16 * 5) << 4) + 48);
    v72 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v10)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v67, v67, 1, 3), v_fneg32x4(v64)));
    v73 = v_shuffle32x4(v_fmul32x4(v68, v60), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v66, v68), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_fmul32x4(v66, v65), 0, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v_fmul32x4(v68, v59), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v65, v59), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v63, v60), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v65, v60), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(v72, v63), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v70, v76, 0, 2, 4, 6), v_shuffle32x4(v70, v76, 1, 3, 5, 7));
    v82 = v_shuffle32x4(v_fmul32x4(v72, v68), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v78, v73, 0, 2, 4, 6), v_shuffle32x4(v78, v73, 1, 3, 5, 7));
    v84 = v_shuffle32x4(v_fmul32x4(v72, v65), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v69, v74, 0, 2, 4, 6), v_shuffle32x4(v69, v74, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v84, v82, 0, 2, 4, 6), v_shuffle32x4(v84, v82, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v81, v85, 0, 2, 4, 6), v_shuffle32x4(v81, v85, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v79, v73, 0, 2, 4, 6), v_shuffle32x4(v79, v73, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v83, v89, 0, 2, 4, 6), v_shuffle32x4(v83, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v86, v91, 0, 2, 4, 6), v_shuffle32x4(v86, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v80, v82, 0, 2, 4, 6), v_shuffle32x4(v80, v82, 1, 3, 5, 7));
    v94 = *(uint128_t *)(v71 + 32);
    v95 = v_fmul32x4(v_fadd32x4(v94, *(uint128_u *)(v71 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v96 = v_fsub32x4(v94, v95);
    v97 = (uint32_t)v96;
    v98 = (uint32_t)v95;
    v99 = v_fmuladd32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 1, 1, 5, 5), u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29))));
    v100 = v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v88, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v93, v87, 0, 2, 4, 6), v_shuffle32x4(v93, v87, 1, 3, 5, 7)))));
    *(uint128_t *)v55 = v_fmin_x86_32x4(*(uint128_t *)v55, v_fsub32x4(v100, v99));
    v101 = (void *)a1->f0x18_64;
    *(uint128_t *)v101 = v_fmax_x86_32x4(*(uint128_t *)v101, v_fadd32x4(v99, v100));
    return;
}

int32_t sub_1437f1370(struct s_1437f1370_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v22, v30, v59;
    struct s_1437f1370_34 *v5;
    struct s_1437f1370_36 *v6;
    uint128_t v7, v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v55, v56, v57, v58;
    int16_t v8, v9, v20, v21;
    struct s_1437f1370_37 *v14;
    struct s_1437f1370_39 *v15;
    struct s_141478700_1 *v53;
    uint8_t local_f0[6];
    uint128_t local_e8;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)(v1 + ((uint32_t)a1->f0x98_16 << 4)) + 16), local_f0, a1->f0x9c_16);
    v2 = *(uint32_u *)local_f0;
    v3 = (uint32_t)(uint16_t)v2 << 4;
    v4 = v1 + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x10_8 != 6) {
        v7 = *(uint128_t *)a2;
    } else {
        v8 = *(uint16_u *)&local_f0[4];
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v5, v8);
            if (v9 == 0xffff || v9 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
                return 0;
            }
            v7 = *(uint128_t *)a2;
            v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (__builtin_expect(!!(*(uint16_u *)(v1 + v3 + 8) != (uint16_t)(v2 >> 16)), 0)) {
                v10 = 0;
                v11 = 0x3f800000;
                v12 = u128(0x3f800000, 0x0);
                v13 = 0x3f80000000000000;
                goto L_b20;
            }
        } else {
            v7 = *(uint128_t *)a2;
        }
    }
    v14 = *(ptr_u *)(v1 + v3);
    if (v14 == NULL) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = u128(0x3f800000, 0x0);
        v13 = 0x3f80000000000000;
    } else {
        v15 = *(ptr_u *)(v14->f0x8_64 + 32);
        if (v15 == NULL) {
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0;
        } else if (v15->f0x10_8 != 6) {
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0;
        } else {
            v20 = *(uint16_u *)&local_f0[4];
            if (v20 == 0xfffe) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else {
                v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                if (v21 == 0xffff) {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                } else if (v21 >= v15->f0x9a_16) {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                } else {
                    v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                    v16 = *(uint128_t *)v22;
                    v17 = *(uint128_t *)(v22 + 16);
                    v18 = *(uint128_t *)(v22 + 32);
                    v19 = *(uint128_t *)(v22 + 48);
                }
            }
        }
        v23 = *(uint128_t *)((void *)v14 + 128);
        v24 = *(uint128_t *)((void *)v14 + 80);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = ((uint128_t)v30 << 64) | v30;
        v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
        v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
        v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        v39 = rcpps(v38);
        v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
        v41 = v_fmul32x4(v16, v40);
        v42 = v_fmul32x4(v17, v40);
        v43 = v_fmul32x4(v18, v40);
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v19;
        v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
        v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
        v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v10 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
        v11 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
        v12 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
    }
L_b20:
    v53 = (struct s_141478700_1 *)a1->f0x90_64;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)));
    v56 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v57 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v58 = (uint32_t)v55;
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v56, v57, 0, 4, 1, 5))));
    v59 = sub_141478700(&local_e8, v53);
    return v59;
}
