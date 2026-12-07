#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140af2100.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void class_1461d2930::vf2()
{
    uint32_t v1, v7, v29, v32;
    uint128_t v2, v4, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    void *v3, *v6, *v8, *v9, *v10, *v11, *v30;
    uint64_t v5, v12, v14, v31;
    uint128_t local_98;

    if (this->f0x84_32 == 0) {
        return;
    }
    sub_144ec37c0(&local_98);
    v1 = this->f0x84_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = local_98;
        v3 = ((char *)((void *)this)) + 144;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = 0;
        v6 = ((char *)((void *)this)) + 212;
        v7 = v1;
        do {
            v8 = ((char *)(v3)) + v5 * 304;
            if (*(uint8_t *)(((char *)(v8)) + 300) != 1) goto continue_b4;
            v9 = ((char *)(v8)) + 288;
            *(uint64_u *)v9 = 0;
            v10 = ((char *)(v8)) + 4;
            if (*(uint32_u *)v10 == 0) goto continue_b4;
            v11 = v6;
            v12 = 0;
            do {
                v13 = *(uint64_u *)v11;
                *(uint64_u *)v9 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v9, v_shuffle32x4(v13, v13, 1, 0, 6, 7));
                v14 = ((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)))));
                v15 = *(uint32_u *)(((char *)(v11)) - 36);
                v16 = *(uint128_t *)(v14 + 112);
                v17 = *(uint32_u *)(((char *)(v11)) - 32);
                v18 = *(uint32_u *)(((char *)(v11)) - 28);
                v12 = v12 + 1;
                v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v14 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v14 + 80), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v14 + 64), v16)));
                v20 = v_shuffle32x4(v19, v16, 0, 1, 2, 7);
                v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v20));
                v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16), 0, 1, 2, 7);
                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                v26 = v_fsub32x4(v25, v2);
                *(uint128_t *)(((char *)(v11)) - 52) = v25;
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                *(uint32_u *)(((char *)(v11)) - 4) = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v11 = ((char *)(v11)) + 64;
            } while (v12 < *(uint32_u *)v10);
            v7 = this->f0x84_32;
        continue_b4:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 304;
        } while (v5 < v7);
    }
    this->sub_140af2360();
    v29 = this->f0x84_32;
    if (v29 == 0) {
        return;
    }
    v30 = ((char *)((void *)this)) + 444;
    v31 = 0;
    v32 = v29;
    do {
        if (*(uint8_t *)v30 == 0) {
            sub_140af2340(((struct s_140af2340_0 *)(((char *)(v30)) - 300)));
            v32 = this->f0x84_32;
        }
        v31 = v31 + 1;
        v30 = ((char *)(v30)) + 304;
    } while (v31 < v32);
    return;
}

void sub_140af2340(struct s_140af2340_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x125_64 = 0;
    return;
}

void class_1461d2930::sub_140af2360()
{
    void *r13;
    float v1, v11, v14, v112, v114, v124, v126, v127, v129, v130, v131, v133, v134, v135;
    uint32_t v2, v9, v12, v116, v118, v119, v142, v144, v145;
    struct s_140af2360_32 *v3;
    void *v4, *v5, *v8, *v10, *v25, *v113, *v123, *v138, *v139, *v140;
    struct s_140af2360_33 *v6, *v111, *v141;
    uint128_t v7, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v109, v110;
    uint64_t v13, v106, v107, v120, v121, v122, v146, v147, v148;
    uint32_t v15, v24;
    struct s_1409519a0_0 *v115;
    uint8_t v117, v143;
    struct s_140af2360_35 *v125;
    bool v128, v132, v136;
    struct s_140af2360_34 *v137;
    uint8_t local_4c8[32];
    uint32_t local_4a8;
    uint32_t local_4a0;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[72];
    uint8_t local_430[818];
    uint8_t local_fe[29];

    v1 = *(float_u *)&g_149e70d90;
    *(uint32_u *)&local_4c8[12] = *(uint32_u *)&g_149f13f40;
    sub_144ec37c0(&local_498);
    v2 = this->f0x84_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_4c8[24] = ((char *)((void *)this)) + (uint64_t)v2 * 304 + 144;
    v3 = ((struct s_140af2360_32 *)(((char *)((void *)this)) + 144));
    v4 = ((char *)((void *)this)) + 160;
    v5 = ((char *)((void *)this)) + 208;
    do {
        v6 = (struct s_140af2360_33 *)v3->f0x110_64;
        if ((uint8_t)sub_140af2ec0(this->f0x13d8_8, v6) == 0) {
            if (__builtin_expect(!!(v3->f0x4_32 == 0), 0)) {
                v7 = 0;
                r13 = NULL;
            } else if (!(f32_max_x86(v3->f0x120_f32, v3->f0x124_f32) >= v6->f0x14_f32)) {
                v7 = 0;
                r13 = NULL;
            } else if (sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))) == 0) {
                v7 = 0;
                r13 = NULL;
            } else {
                v8 = ((char *)((void *)v3)) + 16;
                v7 = *(uint128_t *)v8;
                v9 = v3->f0x4_32;
                if (__builtin_expect(!!(v9 < 2), 1)) {
                    r13 = NULL;
                } else if (*(uint8_t *)(v3->f0x110_64 + 25) != 0) {
                    v10 = v5;
                    v11 = 100000000.0f;
                    v12 = 0xffffffff;
                    v13 = 0;
                    do {
                        v14 = *(float_u *)v10;
                        v15 = v11 > v14 ? (uint32_t)v13 : v12;
                        v13 = v13 + 1;
                        v10 = ((char *)(v10)) + 64;
                        v11 = f32_min_x86(v14, v11);
                        v12 = v15;
                    } while (v9 != v13);
                    if (v15 < 0) {
                        r13 = NULL;
                    } else {
                        if (__builtin_expect(!!(v9 == 2), 0)) {
                            v16 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v15 << 6));
                            v17 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + ((uint32_t)(v15 == 0) << 6)), v16);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_498, v16), v17), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v23 = rcpps(v22);
                            v7 = v_fmuladd32x4(v17, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
                        } else {
                            v24 = v15 + 1;
                            v25 = ((char *)(v8)) + ((uint64_t)(uint32_t)v15 << 6);
                            v26 = *(uint128_t *)v25;
                            if (__builtin_expect(!!(v15 != 0), 0)) {
                                v27 = *(uint128_t *)(((char *)(v25)) - 64);
                                if (v24 >= (int32_t)v9) {
                                    v28 = v_fsub32x4(v26, v27);
                                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = rsqrtps(v31);
                                    v33 = v_fadd32x4(v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v26);
                                } else {
                                    v33 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v24 << 6));
                                }
                            } else if (v24 >= (int32_t)v9) {
                                v33 = v26;
                                v27 = v26;
                            } else {
                                v33 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v24 << 6));
                                v34 = v_fsub32x4(v26, v33);
                                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                v38 = rsqrtps(v37);
                                v27 = v_fadd32x4(v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), v26);
                            }
                            v39 = v_fsub32x4(v33, v26);
                            v40 = v_fsub32x4(v26, v27);
                            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rsqrtps(v43);
                            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v39);
                            v46 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = rsqrtps(v48);
                            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v40);
                            v51 = local_498;
                            v52 = v_fsub32x4(v51, v26);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v45), 0, 0, 1, 2, 7);
                            v54 = v_shuffle32x4(v_fmul32x4(v50, v52), 0, 0, 1, 2, 7);
                            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v57 = v_fneg32x4(v52);
                            v58 = (uint32_t)v26;
                            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                            v60 = (uint32_t)v33;
                            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                            v62 = v_fadd32x4(v51, v_fmuladd32x4(v45, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v57));
                            v63 = v_fadd32x4(v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v57), v51);
                            v64 = (uint32_t)v62;
                            v65 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                            v66 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                            v67 = (uint32_t)v27;
                            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                            v69 = (uint32_t)v63;
                            v70 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                            v71 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                            v72 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                            v73 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v62, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmin_x86_32x4(v61, v59)), v_fmax_x86_32x4(v61, v59)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmin_x86_32x4(v65, v66)), v_fmax_x86_32x4(v65, v66)), 0, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmin_x86_32x4(v71, v72)), v_fmax_x86_32x4(v71, v72)), 0, 1, 6, 3);
                            v74 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                            v75 = v_fsub32x4(v33, v73);
                            v76 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmin_x86_32x4(v68, v59)), v_fmax_x86_32x4(v68, v59)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmin_x86_32x4(v70, v66)), v_fmax_x86_32x4(v70, v66)), 0, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmin_x86_32x4(v74, v72)), v_fmax_x86_32x4(v74, v72)), 0, 1, 6, 3);
                            v77 = v_fsub32x4(v73, v26);
                            v78 = v_fsub32x4(v26, v76);
                            v79 = v_fsub32x4(v76, v27);
                            v80 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                            v85 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v88 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v89 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            v90 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v91 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            v92 = v_fmax_x86_32x4(v88, v89);
                            v93 = rcpps(v92);
                            v94 = v_fmax_x86_32x4(v90, v91);
                            v95 = rcpps(v94);
                            v96 = v_fsub32x4(v51, v73);
                            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v_fmul32x4(v_fsub32x4(v88, v89) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))));
                            v100 = v_fsub32x4(v51, v76);
                            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v_fmul32x4(v_fsub32x4(v90, v91) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))));
                            v104 = v_fadd32x4(v103, v99);
                            v105 = rcpps(v104);
                            v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v103), v73, v_fneg32x4(v_fmul32x4(v99, v76))), v_fmuladd32x4(v_fmuladd32x4(v105, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)));
                        }
                        r13 = (void *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                    }
                } else if (this->f0x13d8_8 != 0) {
                    r13 = NULL;
                } else {
                    v106 = (uint64_t)v9 << 6;
                    v107 = 0;
                    do {
                        v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v4)) + v107));
                        v107 = v107 + 64;
                    } while (v106 != v107);
                    v108 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v9);
                    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                    v110 = rcpps(v109);
                    v7 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110));
                    r13 = NULL;
                }
            }
        } else {
            v7 = 0;
            r13 = NULL;
        }
        v111 = (struct s_140af2360_33 *)v3->f0x110_64;
        v112 = v3->f0x120_f32;
        v113 = ((char *)((void *)v3)) + 280;
        v114 = v111->f0x14_f32;
        v115 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v113)));
        if (__builtin_expect(!!(v112 >= v114), 0)) {
            if (__builtin_expect(!!(v115 == NULL), 1)) {
                this->sub_140af2ed0(((struct s_140196350_32 *)(local_4c8)), v3, 0xa6e155b3);
                r13 = (void *)(uint64_t)*(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(local_478)));
                if (*(uint32_u *)local_478 - 1 <= 0xfffffffc) {
                    *(uint64_u *)local_478 = (uint64_t)r13 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_478)), ((struct s_140196350_32 *)(&local_4a0)));
                    v116 = local_4a0;
                    sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(&local_4a8)));
                    if (v116 == local_4a8) {
                        r13 = (void *)(uint64_t)v116;
                    } else {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_478)));
                        *(uint8_t *)&local_fe[22] = 0;
                        v117 = (uint8_t)sub_140af2ec0(this->f0x13d8_8, ((struct s_140af2360_33 *)(v3->f0x110_64)));
                        *(uint8_t *)&local_fe[28] = (*(uint8_t *)&local_fe[28] & 0x7f) | (v117 << 7);
                        if (v117 == 0) {
                            *(uint128_t *)local_478 = v7;
                        }
                        v118 = v3->f0x120_32;
                        v119 = *(uint32_u *)&local_478[68];
                        if (v119 != 0) {
                            v120 = (uint64_t)local_430;
                            v121 = (uint64_t)v119 << 3;
                            for (; *(uint32_u *)v120 != 0xaf72cb11; v121 = v122) {
                                v120 = v120 + 8;
                                v122 = v121 - 8;
                                if (v121 == 8) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xaf72cb11, v118, 1);
                                    goto L_140af2ce6;
                                }
                            }
                            *(uint32_u *)(v120 + 4) = v118;
                        } else {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xaf72cb11, v118, 1);
                        }
                    L_140af2ce6:
                        sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_4c8, ((struct s_140094bc0_1 *)(v113)), ((uint64_t)(local_478)), 1);
                        sub_144de1380(local_fe);
                        r13 = (void *)(uint64_t)v116;
                    }
                }
            } else {
                if ((uint8_t)sub_140af2ec0(this->f0x13d8_8, v111) == 0) {
                    v123 = *(ptr_u *)&g_14ab73aa0;
                    *(uint64_u *)&local_4c8[16] = *(uint32_u *)&g_14ab73a8c;
                    if ((uint8_t)(uint64_t)r13 != 0) {
                        v124 = v1 * 5.0f;
                        v125 = (struct s_140af2360_35 *)sub_144da31b0(((struct s_140837590_37 *)(v113)));
                        sub_145272b00(((void *)(v125->f0xd4_16 * *(uint32_u *)&local_4c8[16] + *(uint64_u *)(((char *)(v123)) + (uint64_t)v125->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_478);
                        v126 = *(float_u *)local_478;
                        if (as_f32((uint32_t)v7) > v126) {
                            v127 = v126 + v124;
                            v128 = !(v127 > as_f32((uint32_t)v7));
                        } else {
                            if (!(v126 > as_f32((uint32_t)v7))) goto L_140af2a21;
                            v127 = v126 - v124;
                            v128 = !(as_f32((uint32_t)v7) > v127);
                        }
                        *(float_u *)local_478 = v127;
                        if (!v128) {
                            *(uint32_u *)local_478 = v7;
                        }
                    L_140af2a21:
                        v129 = *(float_u *)&local_478[4];
                        v130 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
                        if (!(v130 > v129)) {
                            if (!(v129 > v130)) goto L_140af2a55;
                            v131 = v129 - v124;
                            v132 = !(v130 > v131);
                        } else {
                            v131 = v129 + v124;
                            v132 = !(v131 > v130);
                        }
                        *(float_u *)&local_478[4] = v131;
                        if (__builtin_expect(!!(!v132), 0)) {
                            *(float_u *)&local_478[4] = v130;
                        }
                    L_140af2a55:
                        v133 = *(float_u *)&local_478[8];
                        v134 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
                        if (!(v134 > v133)) {
                            if (!(v133 > v134)) {
                                v7 = *(uint128_t *)local_478;
                                goto L_b23;
                            }
                            v135 = v133 - v124;
                            v136 = !(v134 > v135);
                        } else {
                            v135 = v133 + v124;
                            v136 = !(v135 > v134);
                        }
                        *(float_u *)&local_478[8] = v135;
                        if (v136) {
                            v7 = *(uint128_t *)local_478;
                        } else {
                            *(float_u *)&local_478[8] = v134;
                            v7 = *(uint128_t *)local_478;
                        }
                    }
                L_b23:
                    v137 = (struct s_140af2360_34 *)sub_144da31b0(((struct s_140837590_37 *)(v113)));
                    v138 = (void *)((uint32_t)*(uint64_u *)&local_4c8[16] * v137->f0xd4_16 + *(uint64_u *)(((char *)(v123)) + (uint64_t)v137->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_488 = v7;
                    sub_145020110(((struct s_14501fd90_1 *)(v138)), &local_488, 1);
                    r13 = v123;
                }
                v139 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v113)));
                v140 = *(ptr_u *)v139;
                VTCALL(v140, 3)(v139, 0xaf72cb11, v140);
            }
        } else if (v115 != NULL) {
            sub_1409519a0(v115, 1, 0x7585d45d);
        }
        v141 = (struct s_140af2360_33 *)v3->f0x110_64;
        if (!(v3->f0x124_f32 >= v141->f0x14_f32)) goto continue_b7;
        if (*(uint32_u *)&local_4c8[12] <= v141->f0x10_32 + v3->f0x128_32) goto continue_b7;
        this->sub_140af2ed0(((struct s_140196350_32 *)(local_4c8)), v3, 0xbe471a85);
        r13 = (void *)(uint64_t)*(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(local_478)));
        if (*(uint32_u *)local_478 - 1 > 0xfffffffc) goto continue_b7;
        *(uint64_u *)local_478 = (uint64_t)r13 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_478)), ((struct s_140196350_32 *)(&local_4a0)));
        v142 = local_4a0;
        sub_145213ee0(((struct s_140196350_32 *)(local_4c8)), ((struct s_140196350_32 *)(&local_4a8)));
        if (v142 == local_4a8) goto continue_b7;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_478)));
        *(uint8_t *)&local_fe[22] = 0;
        v143 = (uint8_t)sub_140af2ec0(this->f0x13d8_8, ((struct s_140af2360_33 *)(v3->f0x110_64)));
        *(uint8_t *)&local_fe[28] = (*(uint8_t *)&local_fe[28] & 0x7f) | (v143 << 7);
        if (v143 == 0) {
            *(uint128_t *)local_478 = v7;
        }
        v144 = v3->f0x124_32;
        v145 = *(uint32_u *)&local_478[68];
        if (__builtin_expect(!!(v145 != 0), 0)) {
            v146 = (uint64_t)local_430;
            v147 = (uint64_t)v145 << 3;
            for (; *(uint32_u *)v146 != 0xe9a4eb0; v147 = v148) {
                v146 = v146 + 8;
                v148 = v147 - 8;
                if (v147 == 8) {
                    sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xe9a4eb0, v144, 1);
                    goto L_140af2bab;
                }
            }
            *(uint32_u *)(v146 + 4) = v144;
        } else {
            sub_14544b920(((struct s_1402232b0_2 *)(local_478)), 0xe9a4eb0, v144, 1);
        }
    L_140af2bab:
        sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_4c8, 0, ((uint64_t)(local_478)), 1);
        v3->f0x128_32 = *(uint32_u *)&local_4c8[12];
        sub_144de1380(local_fe);
    continue_b7:
        v3 = ((struct s_140af2360_32 *)(((char *)((void *)v3)) + 304));
        v4 = ((char *)(v4)) + 304;
        v5 = ((char *)(v5)) + 304;
    } while ((uint64_t)v3 != *(uint64_u *)&local_4c8[24]);
    return;
}

int8_t sub_140af2ec0(uint8_t a1, struct s_140af2ec0_1 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0;
    }
    return a2->f0x19_8 == 0;
}

void class_1461d2930::sub_140af2ed0(struct s_140196350_32 *a2, struct s_140af2360_32 *a3, uint32_t a4)
{
    struct s_140af2ed0_32 *v1;
    struct s_140af2ed0_33 *v2;
    uint64_t v3, v9, v10, v11, v14, v15, v18, v19, v20;
    void *v4, *v5;
    struct s_140af2ed0_34 *v6;
    struct s_1451fcd90_0 *v7, *v12;
    uint32_t v8;
    uint32_t v13, v16, v17;
    uint64_t local_50;
    uint8_t local_48[20];

    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    v1 = (struct s_140af2ed0_32 *)a3->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(v1->f0x8_32) == 0), 0)) {
        v2 = (struct s_140af2ed0_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
        if (v2 == NULL || v2->f0x30_8 != 3) {
            return;
        }
        v3 = sub_144131d10(*(uint32_u *)(a3->f0x110_64 + 4));
        if ((uint32_t)v3 == -1) {
            return;
        }
        v4 = (void *)sub_144dd30b0(v2->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0xd244e9cb);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_140af2ed0_34 *)sub_14582c5f0(v5, (uint32_t)v3);
        if (v6 == NULL) {
            return;
        }
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_48)), v6->f0x7c_64);
        v7 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_48));
        v8 = (uint32_t)sub_145536d60(v7, a4);
        if (v8 < 0) {
            local_50 = 0xffffffffffffffff;
        } else {
            v9 = (uint64_t)&local_50;
            v10 = 0xffffffff;
            v11 = (uint32_t)v8;
            sub_145213f90(((struct s_140196350_32 *)(v9)), v7, v10, v11);
        }
    } else {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_48)), *(uint64_u *)(a3->f0x110_64 + 8));
        v12 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_48));
        v13 = (uint32_t)sub_1451fcdb0(v12);
        if (v13 == 0) {
            local_50 = 0xffffffffffffffff;
        } else if (v12 == NULL) {
            local_50 = 0xffffffffffffffff;
        } else {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v12, v16);
                if (v17 < a4) {
                    v14 = v16 + 1;
                } else {
                    if (v17 <= a4) {
                        v18 = (uint64_t)&local_50;
                        v19 = 0xffffffff;
                        v20 = v16;
                        sub_145213f90(((struct s_140196350_32 *)(v18)), v12, v19, v20);
                        a2->f0x0_64 = local_50;
                        return;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
            local_50 = 0xffffffffffffffff;
        }
    }
    a2->f0x0_64 = local_50;
    return;
}
