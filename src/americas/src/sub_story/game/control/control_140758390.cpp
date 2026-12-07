#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140397090.h"
#include "americas/src/sub_story/game/vfx/vfx_1403970d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"

int8_t sub_140758390(struct class_146629a40 *a1)
{
    struct s_140758390_32 *v1;
    uint64_t v2, v12, v13, v16, v17, v24, v26, v27, v33, v44, v45, v104, v114;
    bool v3, v38;
    uint32_t v4, v6, v7, v8, v11, v20, v32, v34, v35, v36, v37, v41, v42, v43, v46, v47, v48, v77, v106,
        v116;
    struct s_140758390_33 *v5;
    struct s_1400746e0_0 *v9;
    int32_t v10, v14, v15, v19, v21, v23;
    uint128_t v18, v22, v25, v29, v30, v31, v39, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v105, v107, v108, v109, v110, v111, v115, v117, v118, v119, v120, v121, v123, v124, v125, v126,
        v127, v129, v130, v131, v132, v133;
    uint8_t v28, v50, v103, v113;
    struct s_140758390_35 *v40;
    int64_t v51;
    v256_t v101;
    struct s_140758390_36 *v102;
    float v112, v122, v128, v134;
    uint8_t local_458[64];
    uint8_t local_418[16];
    uint8_t local_408[264];
    uint8_t local_300[572];

    v1 = (struct s_140758390_32 *)a1->f0xb0_64;
    v2 = v1->f0x28_64;
    if (v2 == 0) {
        return v2 != 0;
    }
    *(uint64_u *)&local_458[48] = v2;
    *(uint32_u *)&local_408[260] = 0;
    *(uint32_u *)&local_300[568] = 0;
    v3 = v1->f0xfa_8 == 1;
    if (v3) {
        v4 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + 842);
    } else {
        v4 = 0xffffffff;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_300))->ctor_101();
    if ((uint8_t)sub_144f60150(v1) != 0) {
        if ((uint8_t)sub_140758f90(v1->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_300))) != 0) {
            *(uint32_u *)&local_408[128] = 0;
            for (;;) {
            break_b11:
                if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_300))) == 0) break;
                v5 = (struct s_140758390_33 *)sub_140397090(((void *)(*(uint64_u *)&local_300[32])));
                if ((int32_t)v5->f0x4_32 < 0) continue;
                v6 = 0xffffffff;
                for (;;) {
                    if (__builtin_expect(!!((int32_t)v6 < 0), 0)) {
                        sub_140759040(((void *)(*(uint64_u *)&local_300[32])), local_418);
                        v7 = *(uint32_u *)local_418;
                        if (v7 == 0) goto continue_b18;
                        v8 = v7;
                    } else {
                        v8 = *(uint32_u *)(v5->f0x8_64 + ((uint64_t)v6 << 2));
                    }
                    v9 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
                    if (v9 == NULL) goto continue_b18;
                    *(uint32_u *)local_418 = 0xffffffff;
                    if ((uint8_t)sub_1400746e0(v9, v8, local_418) == 0) goto continue_b18;
                    v10 = *(uint32_u *)&local_408[128];
                    v11 = *(uint32_u *)local_418;
                    if (v10 != 0) {
                        v12 = (int64_t)v10 << 2;
                        v13 = 0;
                        for (;;) {
                            if (*(uint32_u *)(local_458 + v13 + 80) == v11) goto continue_b18;
                            v13 = v13 + 4;
                            if (v12 == v13) {
                                if (v10 == 32) goto break_b11;
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&local_408[128] = v10 + 1;
                    *(uint32_u *)(local_458 + ((int64_t)v10 << 2) + 80) = v11;
                continue_b18:
                    v14 = v6 + 1;
                    if (v14 >= (int32_t)v5->f0x4_32) break;
                    v6 = v14;
                }
            }
            v15 = *(uint32_u *)&local_408[128];
            if (v15 == 0) goto L_b31;
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            for (;;) {
                sub_144ec05b0(local_418, v1, *(uint32_u *)(local_458 + v17 + 80));
                v18 = *(uint128_t *)local_418;
                v19 = *(uint32_u *)&local_300[568];
                v17 = v17 + 4;
                *(uint32_u *)&local_300[568] = v19 + 1;
                *(uint128_t *)(local_458 + ((int64_t)v19 << 4) + 400) = v18;
                if (v16 == v17) goto L_b31;
            }
        }
    }
    v20 = 104;
    do {
        sub_1452322a0(v1, v20, local_408, local_418);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_408)) & 7) == 0) goto continue_b6;
        v21 = *(uint32_u *)&local_300[568];
        if (v21 != 32) {
            v22 = *(uint128_t *)&local_408[48];
            *(uint32_u *)&local_300[568] = v21 + 1;
            *(uint128_t *)(local_458 + ((int64_t)v21 << 4) + 400) = v22;
        }
    continue_b6:
        v20 = v20 + 1;
    } while (v20 != 120);
L_b31:
    v23 = *(uint32_u *)&local_300[568];
    if (v23 < 1) {
        v24 = 0;
        v25 = 0;
    } else {
        v26 = (int64_t)v23 << 4;
        v25 = 0;
        v27 = 0;
        do {
            v25 = v_fadd32x4(v25, *(uint128_u *)(local_458 + v27 + 400));
            v27 = v27 + 16;
        } while (v26 != v27);
        v24 = v23;
    }
    if ((uint8_t)sub_1451a38f0(v1->f0x9c_32) != 0) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = 0;
        v2 = *(uint64_u *)&local_458[48];
    } else {
        if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 9) < 3), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x383414af, local_408) != 0), 0)) {
                v32 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = 1;
                *(uint32_u *)&local_408[132] = v32;
                v33 = 1;
            } else {
                v33 = 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x45edb022, local_408) != 0), 0)) {
                v34 = *(uint32_u *)local_408;
                v35 = v33 + 1;
                *(uint32_u *)&local_408[260] = v35;
                *(uint32_u *)(local_458 + ((uint64_t)(uint32_t)v33 << 2) + 212) = v34;
                v33 = v35;
            }
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x5397cb76, local_408) != 0) {
                v36 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = v33 + 1;
                *(uint32_u *)(local_458 + ((uint64_t)(uint32_t)v33 << 2) + 212) = v36;
                v33 = *(uint32_u *)&local_408[260];
            }
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), 0x6958f6f8, local_408) != 0) {
                v37 = *(uint32_u *)local_408;
                *(uint32_u *)&local_408[260] = v33 + 1;
                *(uint32_u *)(local_458 + ((int64_t)(int32_t)v33 << 2) + 212) = v37;
                v33 = *(uint32_u *)&local_408[260];
            }
            v38 = (uint32_t)v33 == 0;
            if ((int32_t)v33 > 0) {
                v39 = 0x3f400000;
            } else {
                v39 = 0;
            }
            if (!v38) goto L_b39;
        } else {
            v39 = 0;
        }
        v40 = ((struct s_140758390_35 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
        *(uint32_u *)&local_408[132] = (int16_t)v40->f0xf0_16;
        if (v3) {
            v41 = (int16_t)v40->f0x342_16;
            v42 = (int16_t)v40->f0x344_16;
        } else {
            v41 = 0xffffffff;
            v42 = 0xffffffff;
        }
        *(uint32_u *)&local_408[136] = v41;
        *(uint32_u *)&local_408[260] = 3;
        *(uint32_u *)&local_408[140] = v42;
        if (*(uint32_u *)&local_408[132] != -1 || v41 != -1 || *(uint32_u *)&local_408[140] != -1) {
            v33 = 3;
        } else {
            v43 = (int16_t)v40->f0xca_16;
            *(uint32_u *)&local_408[260] = 4;
            *(uint32_u *)&local_408[144] = v43;
            v33 = 4;
        }
    L_b39:
        *(uint64_u *)&local_458[56] = v24;
        if (__builtin_expect(!!(v4 == -1 || v1->f0xfa_8 != 1), 0)) {
            if ((int32_t)v33 < 1) {
                v24 = *(uint64_u *)&local_458[56];
                v29 = 0;
                v30 = 0;
                v31 = 0;
                v2 = *(uint64_u *)&local_458[48];
            } else {
                *(uint32_u *)&local_458[44] = 0;
                v44 = (uint32_t)v33 >> 1;
                v45 = 0;
                v30 = 0;
                v46 = 0;
                v31 = 0;
                v29 = 0;
                v47 = 0;
                do {
                    v48 = *(uint32_u *)(local_458 + (v45 << 2) + 212);
                    if (v48 == -1) goto continue_b44;
                    sub_144ec05b0(local_408, v1, v48);
                    v49 = *(uint128_t *)local_408;
                    v50 = v44 == v45;
                    if ((uint32_t)v33 != 1 && (v50 & (uint8_t)v33) == 0) {
                        if (v45 >= v44) {
                            *(uint32_u *)&local_458[44] = *(uint32_u *)&local_458[44] + 1;
                            v31 = v_fadd32x4(v31, v49);
                        } else {
                            v30 = v_fadd32x4(v30, v49);
                            v46 = v46 + 1;
                        }
                    }
                    v29 = v_fadd32x4(v29, v49);
                    v47 = v47 + 1;
                continue_b44:
                    v45 = v45 + 1;
                } while (v45 < (uint32_t)v33);
                v2 = *(uint64_u *)&local_458[48];
                v24 = *(uint64_u *)&local_458[56];
                if (v47 != 0) goto L_b51;
            }
            v28 = 0;
            goto L_b53;
        }
        sub_144ec05b0(local_408, v1, v4);
        v29 = *(uint128_t *)local_408;
        v2 = *(uint64_u *)&local_458[48];
        v24 = *(uint64_u *)&local_458[56];
        *(uint32_u *)&local_458[44] = 0;
        v47 = 1;
        v46 = 0;
        v30 = 0;
        v31 = 0;
    L_b51:
        v51 = v47;
        v52 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v53 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v28 = 1;
        v54 = (uint128_t)as_u32((float)v51);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = rcpps(v55);
        v57 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39, -1, -1, 4, -1);
        v58 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v59 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
        v62 = v_fsub32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v57), v61);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v52), 0, 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v62, v53), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v62, v58), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
        if (__builtin_expect(!!(v47 != 1), 0)) {
            if (v46 != 0) {
                v68 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v46);
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = rcpps(v69);
                v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v30, v_fsub32x4(v57, v61));
                v72 = v_shuffle32x4(v_fmul32x4(v71, v52), 0, 0, 1, 2, 7);
                v73 = v_shuffle32x4(v_fmul32x4(v71, v53), 0, 0, 1, 2, 7);
                v74 = v_shuffle32x4(v_fmul32x4(v71, v58), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
            }
            v77 = *(uint32_u *)&local_458[44];
            if (v77 == 0) {
                a1->f0x681_8 = a1->f0x681_8 | 4;
            } else {
                v78 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v77);
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = rcpps(v79);
                v81 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v31, v_fsub32x4(v57, v61));
                v82 = v_shuffle32x4(v_fmul32x4(v81, v52), 0, 0, 1, 2, 7);
                v83 = v_shuffle32x4(v_fmul32x4(v81, v53), 0, 0, 1, 2, 7);
                v84 = v_shuffle32x4(v_fmul32x4(v81, v58), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
                a1->f0x681_8 = a1->f0x681_8 | 4;
            }
        } else {
            v30 = v29;
            v31 = v29;
        }
    }
L_b53:
    if (__builtin_expect(!!((uint32_t)v24 == 0), 0)) {
        if (v28 == 0) {
            v87 = 0;
            v88 = 0;
        } else {
            v87 = v31;
            v25 = v29;
            v88 = v30;
        }
    } else {
        v89 = (uint128_t)as_u32((float)(int32_t)v24);
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = rcpps(v90);
        v92 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v25, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v93, v93, 1, 3)), 0x4200000042000000, v_fneg32x4(v92)));
        v95 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
        v97 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
        if ((uint32_t)v24 == 1) {
            v87 = v25;
        } else {
            v87 = 0;
        }
        if (__builtin_expect(!!(v28 == 0), 0)) {
            v29 = v25;
            v30 = v87;
            v31 = v87;
        }
        v88 = v87;
    }
    v100 = v_shuffle32x4(v29, v30, 0, 1, 2, 4);
    v101 = zext256_32((uint32_t)v87);
    *(v256_u *)&a1->f0x128_64 = v_shuffle64x4(concat256_128(v_shuffle32x4(v30, v30, 1, 2, 6, 7), v100), concat256_128(v31, v100), 0, 5, 2, 6);
    *(v256_u *)&a1->f0x148_32 = v_shuffle32x8(v_shuffle32x8(concat256_128(v88, v_shuffle32x4(v25, v25, 0, 0, 5, 6)), zext256_128(v_shuffle64x2(v31, v31, 1, 2)), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    a1->f0x168_64 = v_shuffle32x4(v87, v87, 1, 2, 6, 7);
    v102 = (struct s_140758390_36 *)sub_1401a2ae0(a1);
    if (v102 == NULL) {
        sub_140759060(a1);
        return v2 != 0;
    }
    v103 = v102->f0xc_8;
    if (v103 != 0) {
        if (v103 == 1) {
            v104 = v102->f0x14_64;
            v105 = v_shuffle32x4((uint128_t)v102->f0x10_32, (uint128_t)v104, 0, 0, 4, 5);
            *(uint128_u *)&a1->f0x128_64 = v_shuffle32x4(v105, v105, 0, 2, 7, 5);
            a1->f0x138_64 = v104;
            a1->f0x140_64 = v102->f0x10_64;
            v106 = v102->f0x18_32;
            a1->f0x148_32 = v106;
        }
    } else {
        v107 = a1->f0x138_64;
        v108 = a1->f0x140_64;
        v109 = v102->f0x18_32;
        v110 = a1->f0x130_64;
        a1->f0x128_64 = v_fadd32x4((uint128_t)a1->f0x128_64, (uint128_t)v102->f0x10_64);
        v111 = v102->f0x14_32;
        a1->f0x130_64 = v_fadd32x4(v110, v_shuffle32x4(v109, (uint128_t)v102->f0x10_32, 0, 4, 2, 3));
        a1->f0x138_64 = v_fadd32x4(v107, v_shuffle32x4(v111, (uint128_t)v102->f0x18_32, 0, 4, 2, 3));
        v112 = a1->f0x148_f32 + v102->f0x18_f32;
        a1->f0x140_64 = v_fadd32x4(v108, (uint128_t)v102->f0x10_64);
        a1->f0x148_f32 = v112;
    }
    v113 = v102->f0x1c_8;
    if (v113 != 0) {
        if (v113 == 1) {
            v114 = v102->f0x24_64;
            v115 = v_shuffle32x4((uint128_t)v102->f0x20_32, (uint128_t)v114, 0, 0, 4, 5);
            *(uint128_u *)&a1->f0x14c_64 = v_shuffle32x4(v115, v115, 0, 2, 7, 5);
            a1->f0x15c_64 = v114;
            a1->f0x164_64 = v102->f0x20_64;
            v116 = v102->f0x28_32;
            a1->f0x16c_32 = v116;
        }
    } else {
        v117 = a1->f0x15c_64;
        v118 = a1->f0x164_64;
        v119 = v102->f0x28_32;
        v120 = a1->f0x154_64;
        a1->f0x14c_64 = v_fadd32x4((uint128_t)a1->f0x14c_64, (uint128_t)v102->f0x20_64);
        v121 = v102->f0x24_32;
        a1->f0x154_64 = v_fadd32x4(v120, v_shuffle32x4(v119, (uint128_t)v102->f0x20_32, 0, 4, 2, 3));
        a1->f0x15c_64 = v_fadd32x4(v117, v_shuffle32x4(v121, (uint128_t)v102->f0x28_32, 0, 4, 2, 3));
        v122 = a1->f0x16c_f32 + v102->f0x28_f32;
        a1->f0x164_64 = v_fadd32x4(v118, (uint128_t)v102->f0x20_64);
        a1->f0x16c_f32 = v122;
    }
    if (v103 == 2) {
        v123 = a1->f0x15c_64;
        v124 = a1->f0x164_64;
        v125 = v102->f0x18_32;
        v126 = a1->f0x154_64;
        a1->f0x128_64 = v_fadd32x4((uint128_t)a1->f0x14c_64, (uint128_t)v102->f0x10_64);
        v127 = v102->f0x14_32;
        a1->f0x130_64 = v_fadd32x4(v126, v_shuffle32x4(v125, (uint128_t)v102->f0x10_32, 0, 4, 2, 3));
        a1->f0x138_64 = v_fadd32x4(v123, v_shuffle32x4(v127, (uint128_t)v102->f0x18_32, 0, 4, 2, 3));
        v128 = a1->f0x16c_f32 + v102->f0x18_f32;
        a1->f0x140_64 = v_fadd32x4(v124, (uint128_t)v102->f0x10_64);
        a1->f0x148_f32 = v128;
    }
    if (v113 == 2) {
        v129 = a1->f0x138_64;
        v130 = a1->f0x140_64;
        v131 = v102->f0x28_32;
        v132 = a1->f0x130_64;
        a1->f0x14c_64 = v_fadd32x4((uint128_t)a1->f0x128_64, (uint128_t)v102->f0x20_64);
        v133 = v102->f0x24_32;
        a1->f0x154_64 = v_fadd32x4(v132, v_shuffle32x4(v131, (uint128_t)v102->f0x20_32, 0, 4, 2, 3));
        a1->f0x15c_64 = v_fadd32x4(v129, v_shuffle32x4(v133, (uint128_t)v102->f0x28_32, 0, 4, 2, 3));
        v134 = a1->f0x148_f32 + v102->f0x28_f32;
        a1->f0x164_64 = v_fadd32x4(v130, (uint128_t)v102->f0x20_64);
        a1->f0x16c_f32 = v134;
    }
    sub_140759060(a1);
    return v2 != 0;
}

int32_t sub_140758f90(uint32_t a1, struct s_140758fc0_1 *a2)
{
    struct s_140758fc0_0 *v1;

    v1 = (struct s_140758fc0_0 *)sub_144e681d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140758fc0(v1, a2);
}

int8_t sub_140758fc0(struct s_140758fc0_0 *a1, struct s_140758fc0_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7;
    struct s_144edd980_0 *v6;

    v1 = a2->f0x10_32;
    if (v1 != -1) {
        return sub_144e683b0(((char *)((void *)a1)) + 608, v1);
    }
    v2 = a2->f0x8_32;
    v3 = a1->f0x304_32;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)(a1->f0x308_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b7;
        v7 = ((uint64_t)(sub_144edd980(v6, a2)));
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v5 = a1->f0x304_32;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 0;
}

void sub_140759040(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1403970d0(a1))) + 20);
    return;
}

void sub_140759060(struct class_146629a40 *a1)
{
    struct s_140759060_32 *v1, *v27;
    struct s_140759060_33 *v2;
    struct s_140759060_34 *v3;
    int16_t v4, v12, v13;
    uint64_t v5, v6, v9, v26;
    uint32_t v7, v8, v14;
    struct s_140759060_36 *v10;
    struct s_140759060_38 *v11;
    struct s_140759060_39 *v15;
    void *v16, *v17;
    uint128_t v18, v20, v21, v22, v25, v28, v29;
    bool v19;
    float v23, v24;
    int16_t v30;
    struct s_144ec0a70_0 *v31;
    uint8_t local_118[8];
    uint8_t local_10c[20];
    uint8_t local_f8[64];

    v1 = (struct s_140759060_32 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140759060_33 *)v1->f0x20_64;
    v3 = (struct s_140759060_34 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x36_16;
    if (v4 == 0) {
        return;
    }
    *(ptr_u *)&local_10c[12] = v3;
    *(ptr_u *)&local_10c[4] = ((char *)((void *)a1)) + 1632;
    v5 = 0;
    v6 = 48;
    do {
        v7 = *(uint32_u *)(sub_144e258f0(v1) + 16);
        sub_14032bdc0(v7, ((struct s_1402c5990_0 *)(local_118)), (uint16_t)v5);
        v8 = *(uint32_u *)local_118;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b19;
        v10 = ((struct s_140759060_36 *)(*(ptr_u *)v9));
        if (v10 == NULL) goto continue_b19;
        v11 = ((struct s_140759060_38 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
        if (v11 == NULL) goto continue_b19;
        if (v11->f0x10_8 == 6) {
            v12 = *(uint16_u *)&local_118[4];
            if (v12 != 0xfffe) {
                v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                if (v13 == 0xffff || v13 >= v11->f0x9a_16) goto continue_b19;
                if (*(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto continue_b19;
            }
        }
        sub_140302820(local_10c, *(uint64_u *)local_118);
        v14 = *(uint32_u *)local_10c;
        if (v14 != 0xe7a4b1f5 && v14 != 0x8d48fd33) goto continue_b19;
        v15 = ((struct s_140039400_35 *)(*(ptr_u *)(v3->f0x28_64 + v6)));
        if (v15->f0x10_8 == 255) goto continue_b19;
        v16 = ((char *)((void *)v15)) + 32;
        v17 = ((char *)((void *)v15)) + 48;
        v18 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v17);
        v19 = v14 != 0xe7a4b1f5;
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32(rsqrtss((uint32_t)v22));
        v24 = f32_fma(f32_fma(v23 * v23 * as_f32((uint32_t)v22), -0.5f, 0.5f), v23, v23);
        v25 = insert128(v22, as_u32(v24 * as_f32((uint32_t)v22)), 0, 32);
        v26 = (uint64_t)a1 + ((uint64_t)v19 << 2) + 1624;
        *(float_u *)v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & v25)) * 0.5f;
        v27 = (struct s_140759060_32 *)a1->f0xb0_64;
        v28 = *(uint128_t *)v16;
        v29 = *(uint128_t *)v17;
        v30 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v27->f0x20_64 + 248) + ((uint64_t)v19 << 1) + 194);
        v31 = (struct s_144ec0a70_0 *)VCALL(v27, 21)(v27, v25, insert128(v22, as_u32(v24), 0, 32));
        if (v31 == NULL) {
            *(uint32_u *)v26 = 0;
        } else {
            sub_144ec0a70(v31, (uint32_t)v30, local_f8);
            *(uint128_t *)(*(uint64_u *)&local_10c[4] + ((uint32_t)v19 << 4)) = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v28, v29), *(uint128_u *)&local_f8[48]);
        }
        v3 = ((struct s_140759060_34 *)(*(ptr_u *)&local_10c[12]));
    continue_b19:
        v5 = v5 + 1;
        v6 = v6 + 80;
    } while (v4 != v5);
    return;
}
