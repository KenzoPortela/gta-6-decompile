#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1411ad110.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401310.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/vfx/vfx_141b103a0.h"
#include "americas/src/sub_story/game/peds/peds_142073790.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141837a40(void *a1, struct s_141837a40_1 *a2, struct s_141837a40_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v15, *v19, *v20, *v27, *v36, *v41, *v141, *v189, *v195;
    int32_t v2, v5;
    uint16_t v3;
    uint32_t v4, v9, v66, v169, v170, v171, v191, v194;
    uint128_t v6, v12, v13, v14, v16, v17, v21, v23, v25, v28, v29, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v172, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186;
    float v7, v10, v11, v79, v80, v81;
    uint64_t v18, v22, v24, v187, v188, v192, v193;
    bool v26;
    struct s_141838940_0 *v110;
    struct s_145025b00_1 *v140;
    struct s_141838fc0_0 *v173;
    struct s_141837a40_33 *v190;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint128_t local_2d8;
    uint8_t local_2c8[112];
    uint8_t local_258[224];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_2e0 = (uint64_t)a1;
    v1 = a1 + 640;
    *(ptr_u *)&local_2c8[104] = v1;
    sub_140004b40(v1);
    v2 = a3->f0x8_32;
    v3 = a2->f0x118_16;
    if (v3 > -1) {
        v4 = v3 + v2;
    } else {
        v5 = a2->f0x110_32;
        v4 = *(uint32_u *)(a3->f0x18_64 + ((uint64_t)(uint32_t)(~(v5 >> 31) & v5) << 2));
    }
    sub_1418388a0(a2, &local_f8, 1);
    v6 = local_f8;
    sub_1406f5d20(a2, local_138, 1, 0);
    v7 = a2->f0xa8_f32;
    v8 = (void *)a2 + 16;
    if (!(v7 > 0.0f) || a2->f0x78_32 != 0) {
        v9 = 0;
    } else {
        v10 = f32_max_x86(0.001f, a2->f0x1c_f32) / v7;
        v11 = as_f32((uint32_t)(~insert128(0x3a83126f, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
        v9 = as_u32(v11 * v7);
    }
    if (__builtin_expect(!!(v2 < 1), 0)) {
        sub_144d9dab0(*(uint64_u *)&local_2c8[104]);
        return;
    }
    v12 = v_fmul32x4(v6, v6);
    v13 = v9;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (void *)a6;
    v16 = v_fadd32x4(v14, *(uint128_u *)&local_138[16]);
    *(uint64_u *)&local_258[80] = 0x3f800000;
    *(uint64_u *)&local_258[88] = 0;
    *(uint64_u *)&local_258[64] = 0;
    *(uint64_u *)&local_258[72] = 0x3f800000;
    *(uint128_t *)&local_258[208] = v16;
    v17 = v_fsub32x4(*(uint128_t *)local_138, v14);
    *(uint128_t *)&local_258[96] = 0;
    *(uint128_t *)&local_258[192] = v17;
    v18 = 0;
    v19 = a4 + 76;
    v20 = NULL;
    v21 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = 16;
    v23 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v24 = v4 >> 5;
    v25 = 0x3f80000000000000;
    do {
        v26 = (int32_t)v4 < 0;
        if ((!v26 && v18 <= 255 && (*(uint32_u *)((void *)a2 + (v18 >> 5 << 2) + 240) >> ((uint32_t)v18 & 0x1f)) & 1) || (v15 != NULL && (*(uint32_u *)(*(uint64_u *)v15 + ((uint64_t)((uint32_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) goto continue_b13;
        v27 = *(ptr_u *)(v19 - 12);
        if (v27 == NULL) goto continue_b13;
        if (v27 != v20) {
            v28 = *(uint128_t *)(v27 + 128);
            v29 = *(uint128_t *)(v27 + 80);
            v30 = *(uint128_t *)(v27 + 112);
            v25 = *(uint128_t *)(v27 + 96);
            v31 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
            *(uint128_t *)&local_258[64] = v30;
            *(uint128_t *)&local_258[80] = v29;
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fadd32x4(v6, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v28)));
            v34 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
            v35 = (uint32_t)v33;
            *(uint128_t *)&local_258[96] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v31, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v31, 0, 4, 1, 5))));
            v20 = v27;
        }
        v36 = (void *)a3->f0x28_64;
        v37 = *(uint128_t *)(v19 - 76);
        v38 = *(uint128_t *)(v19 - 28);
        v39 = *(uint128_t *)(v19 - 60);
        v40 = *(uint128_t *)(v19 - 44);
        local_2d8 = v21;
        v41 = v36 + v22;
        v42 = *(uint128_t *)(v41 - 16);
        v43 = *(uint128_t *)v41;
        v44 = v_fmul32x4(v_fadd32x4(v43, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = (uint32_t)v44;
        v46 = v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v38)));
        v47 = v_fmul32x4(v_fsub32x4(v43, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = (uint32_t)v47;
        v49 = v_fmuladd32x4(v40 & v21, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v39 & v21, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v37 & v21)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_258[192], v_fadd32x4(v46, v49)) & v_fcmp_ole32x4(v_fsub32x4(v46, v49), *(uint128_u *)&local_258[208])) & 7) == 0), 1)) {
            v50 = v_shuffle32x4(v37, v40, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
            v52 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v50, v51, 2, 6, 3, 7);
            v54 = *(uint128_t *)&local_258[96];
            v55 = v_shuffle32x4(v_shuffle32x4(v37, v40, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            *(uint128_t *)&local_258[176] = v52;
            *(uint128_t *)&local_2c8[80] = v53;
            v56 = v_fsub32x4(v54, v38);
            v57 = (uint32_t)v56;
            v58 = v_shuffle32x4(v43, v43, 0, 1, 6, 5);
            v59 = v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            v60 = v_shuffle32x4(v42, v42, 0, 1, 6, 5);
            v61 = v_fmin_x86_32x4(v58, v_fmax_x86_32x4(v60, v59));
            v62 = v_fsub32x4(v61, v59);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v21 = local_2d8;
                goto continue_b13;
            }
            v65 = (uint32_t)v61;
            v66 = a2->f0x78_32;
            *(uint128_t *)&local_258[112] = v58;
            *(uint128_t *)&local_258[128] = v60;
            *(uint128_t *)&local_258[144] = v55;
            local_2e8 = (uint64_t)v20;
            local_2f0 = v24;
            local_2f8 = (uint64_t)v8;
            *(uint128_t *)&local_258[160] = v38;
            *(uint128_t *)&local_2c8[32] = v23;
            *(uint128_t *)&local_2c8[48] = v6;
            *(uint128_t *)&local_2c8[16] = v25;
            v67 = v_fmuladd32x4(v40, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v38)));
            if (__builtin_expect(!!(v66 != 0), 0)) {
                sub_140ddbe80(a2, local_2c8, 0);
                v68 = a2->f0x1c_32;
                v69 = v_fsub32x4(v67, *(uint128_u *)local_2c8);
                local_118 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v68, v68, 0, 0, 0, 0));
                local_108 = v69;
                sub_143a01c60(local_2f8, local_258, &local_108, &local_118);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = rsqrtps(v72);
                v74 = v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72), *(uint128_u *)local_258);
                v24 = local_2f0;
                v8 = (void *)local_2f8;
                v75 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v20 = (void *)local_2e8;
            } else {
                sub_140ddbe80(a2, local_258, 0);
                v76 = a2->f0x1c_32;
                v77 = v_fsub32x4(v67, *(uint128_u *)local_258);
                v78 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
                v79 = a2->f0xa8_f32;
                if (__builtin_expect(!!(!(v79 > 0.0f)), 0)) {
                    v80 = 0.0f;
                    v24 = local_2f0;
                    v8 = (void *)local_2f8;
                    v20 = (void *)local_2e8;
                } else {
                    v8 = (void *)local_2f8;
                    v24 = local_2f0;
                    v20 = (void *)local_2e8;
                    if (a2->f0x78_32 != 0) {
                        v80 = 0.0f;
                    } else {
                        v81 = as_f32((uint32_t)v78) / v79;
                        v80 = as_f32((uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81))) * v79;
                    }
                }
                v82 = *(uint128_t *)((void *)a2 + 48);
                *(uint128_t *)&local_2c8[64] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0), v78);
                v83 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = rsqrtps(v85);
                v87 = a2->f0x9c_32;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86);
                v90 = *(uint128_t *)((void *)a2 + 32);
                v91 = v_fmax_x86_32x4(v78, v88);
                v92 = v_fmul32x4(v89, v77);
                v93 = v_select32x4(v_fcmp_olt32x4(v92, 0), v82, v90);
                v94 = rcpps(v93);
                v95 = v_fmul32x4(v_fcmp_une32x4(v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v91), v92);
                v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v_fmul32x4(v95, v_fmax_x86_32x4(*(uint128_t *)&local_2c8[64], v88)));
                v101 = rcpps(v91);
                v102 = v_fmul32x4(v_fcmp_une32x4(v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v_select32x4(v_fcmp_olt32x4(v100, 0), v82, v90)), v100);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = rsqrtps(v105);
                v74 = v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v89, v85), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105));
                v75 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            if ((v74 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((int8_t)a2->f0xb4_8 >= 0) {
                    sub_140ddbe80(a2, local_258, 0);
                    v107 = *(uint128_t *)local_258;
                    v108 = a2->f0x1c_32;
                    v109 = *(uint128_t *)((void *)a2 + 48);
                    v110 = (struct s_141838940_0 *)local_2e0;
                    v111 = v_fsub32x4(v67, v107);
                    *(uint128_t *)&local_2c8[64] = v107;
                    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = rsqrtps(v114);
                    v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111);
                    v117 = *(uint128_t *)((void *)a2 + 32);
                    v118 = v_select32x4(v_fcmp_olt32x4(v116, 0), v109, v117);
                    v119 = a2->f0x9c_32;
                    v120 = rcpps(v118);
                    v121 = v_fneg32x4(v75);
                    v122 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v108, v108, 0, 0, 0, 0)), v_shuffle32x4(v119, v119, 0, 0, 0, 0));
                    v123 = v_fmul32x4(v_fcmp_une32x4(v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v120, v121)), v120, v120), v122), v116);
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                    v127 = rsqrtps(v126);
                    v128 = v_fmul32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
                    v129 = rcpps(v122);
                    v130 = v_fmul32x4(v128, v_fcmp_une32x4(v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v129, v121)), v129, v129), v_select32x4(v_fcmp_olt32x4(v128, 0), v109, v117)));
                    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                    v134 = rsqrtps(v133);
                    v135 = *(uint128_t *)&local_258[160];
                    v136 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v114) & v116, v_fsub32x4(*(uint128_t *)&local_2c8[64], v135));
                    v137 = (uint32_t)v136;
                    v138 = v_fmin_x86_32x4(*(uint128_t *)&local_258[112], v_fmax_x86_32x4(*(uint128_t *)&local_258[128], v_fmuladd32x4(v_shuffle32x4(v136, v136, 2, 2, 6, 6), *(uint128_t *)&local_258[144], v_fmuladd32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), *(uint128_t *)&local_2c8[80], v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), *(uint128_u *)&local_258[176])))));
                    v139 = (uint32_t)v138;
                    local_148 = v_fmuladd32x4(v40, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v135)));
                    if (__builtin_expect(!!((uint8_t)sub_141838940(v110, &local_148, (uint32_t)v18, 0) != 0), 1)) {
                        v6 = *(uint128_t *)&local_2c8[48];
                        v21 = local_2d8;
                        v23 = *(uint128_t *)&local_2c8[32];
                        v8 = (void *)local_2f8;
                        v25 = *(uint128_t *)&local_2c8[16];
                        v20 = (void *)local_2e8;
                        v24 = local_2f0;
                        goto continue_b13;
                    }
                }
                v140 = (struct s_145025b00_1 *)sub_1450fb340(*(uint32_u *)(local_2e0 + 624));
                v141 = v19 - 4;
                sub_145025b00(local_258, v140, *(uint32_u *)v141, 1, 0, 0);
                v25 = *(uint128_t *)&local_2c8[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_258)) & 7) == 0) {
                    v6 = *(uint128_t *)&local_2c8[48];
                    v21 = local_2d8;
                    v23 = *(uint128_t *)&local_2c8[32];
                    v8 = (void *)local_2f8;
                } else {
                    sub_140ddc070(a2, local_2c8);
                    sub_1406f3440(a2, &local_158, local_2c8, 0);
                    v142 = *(uint128_t *)local_258;
                    v143 = *(uint128_t *)&local_258[16];
                    v144 = *(uint128_t *)&local_258[32];
                    v145 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                    v146 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
                    v147 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
                    v148 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
                    v149 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
                    v150 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                    v151 = v_fmuladd32x4(v_fneg32x4(v148), v147, v_fmul32x4(v145, v146));
                    v152 = v_fmuladd32x4(v_fneg32x4(v150), v146, v_fmul32x4(v149, v148));
                    v153 = v_fmuladd32x4(v_fneg32x4(v145), v149, v_fmul32x4(v150, v147));
                    v154 = v_shuffle32x4(v_fmul32x4(v151, v144), 0, 0, 1, 2, 7);
                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    v157 = rcpps(v156);
                    v158 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v157, v156, v_fneg32x4(v75))), v157, v157);
                    v159 = v_shuffle32x4(v152, v151, 0, 4, 1, 5);
                    v160 = v_shuffle32x4(v_shuffle32x4(v152, v151, 2, 6, 3, 7), v_shuffle32x4(v153, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v161 = v_fmul32x4(v158, v_fsub32x4(local_158, *(uint128_u *)&local_258[48]));
                    v162 = v_shuffle32x4(v153, 0, 0, 4, 1, 5);
                    v163 = v_shuffle32x4(v159, v162, 0, 4, 1, 5);
                    v164 = v_shuffle32x4(v159, v162, 2, 6, 3, 7);
                    v165 = (uint32_t)v161;
                    v166 = a2->f0x50_32;
                    v167 = a2->f0x54_32;
                    v168 = a2->f0x58_32;
                    *(uint64_u *)local_2c8 = 0;
                    v169 = *(uint32_u *)v19;
                    v170 = *(uint32_u *)v141;
                    local_178 = v_fmuladd32x4(v160, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
                    v171 = v169 - v2;
                    v172 = v_fmuladd32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v40, v_fmuladd32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v39, v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v37)));
                    v173 = (struct s_141838fc0_0 *)local_2e0;
                    v174 = (uint32_t)v172;
                    v175 = v_fmuladd32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6), *(uint128_u *)&local_258[64], v_fmuladd32x4(v25, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)&local_258[80])));
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                    v179 = rsqrtps(v178);
                    v180 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v_fmul32x4(v175, v158));
                    v181 = (uint32_t)v180;
                    v182 = v_fmuladd32x4(v160, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v163, v_shuffle32x4(v181, v181, 0, 0, 0, 0))));
                    v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                    v186 = rsqrtps(v185);
                    local_168 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v185), v_fmul32x4(v182, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186)), u128(0x3f800000, 0x0));
                    sub_141838fc0(v173, a2, local_2c8, &local_178, &local_168, v170, (uint16_t)((int16_t)v171 < 0 ? 0xffff : v171));
                    v187 = *(uint64_u *)local_2c8;
                    if (__builtin_expect(!!(v187 == 0), 0)) {
                        v6 = *(uint128_t *)&local_2c8[48];
                        v21 = local_2d8;
                        v23 = *(uint128_t *)&local_2c8[32];
                        v8 = (void *)local_2f8;
                    } else {
                        v188 = local_2e0;
                        *(uint64_u *)&local_2c8[80] = v187;
                        sub_141838c50(v188, v187, 0);
                        v189 = *(ptr_u *)&local_2c8[80];
                        v190 = (struct s_141837a40_33 *)a5;
                        if (v26) {
                            v6 = *(uint128_t *)&local_2c8[48];
                            v21 = local_2d8;
                            v23 = *(uint128_t *)&local_2c8[32];
                            v8 = (void *)local_2f8;
                        } else {
                            v191 = *(uint32_u *)v19;
                            if ((int32_t)v191 < 0) {
                                v6 = *(uint128_t *)&local_2c8[48];
                                v21 = local_2d8;
                                v23 = *(uint128_t *)&local_2c8[32];
                                v8 = (void *)local_2f8;
                            } else {
                                if (v191 <= 255) {
                                    v192 = (uint64_t)a2 + ((uint64_t)(v191 >> 5) << 2) + 240;
                                    *(uint32_u *)v192 = *(uint32_u *)v192 | ((uint32_t)1 << ((uint8_t)v191 & 0x1f));
                                }
                                if (v4 <= 255) {
                                    v193 = (uint64_t)v189 + (local_2f0 << 2) + 240;
                                    *(uint32_u *)v193 = *(uint32_u *)v193 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
                                }
                                if (v190 == NULL) {
                                    v6 = *(uint128_t *)&local_2c8[48];
                                    v21 = local_2d8;
                                    v23 = *(uint128_t *)&local_2c8[32];
                                    v8 = (void *)local_2f8;
                                } else {
                                    v194 = v190->f0x4_32;
                                    v190->f0x4_32 = v194 + 1;
                                    v195 = (void *)v190 + ((uint64_t)v194 << 4);
                                    *(ptr_u *)(v195 + 8) = a2;
                                    *(ptr_u *)(v195 + 16) = v189;
                                    v6 = *(uint128_t *)&local_2c8[48];
                                    v21 = local_2d8;
                                    v23 = *(uint128_t *)&local_2c8[32];
                                    v8 = (void *)local_2f8;
                                }
                            }
                        }
                    }
                }
                v20 = (void *)local_2e8;
                v24 = local_2f0;
                goto continue_b13;
            }
            v23 = *(uint128_t *)&local_2c8[32];
            v6 = *(uint128_t *)&local_2c8[48];
            v25 = *(uint128_t *)&local_2c8[16];
        }
        v21 = local_2d8;
    continue_b13:
        v18 = v18 + 1;
        v19 = v19 + 80;
        v22 = v22 + 32;
    } while ((uint32_t)v2 != v18);
    sub_144d9dab0(*(uint64_u *)&local_2c8[104]);
    return;
}

void sub_1418388a0(struct s_1406f3440_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = 0;
    sub_1411c9200((void *)a1 + 16, &local_58, a3, &local_48);
    v1 = local_58;
    sub_140ddc070(a1, &local_88);
    local_78 = v_fadd32x4(local_88, local_48);
    sub_1406f3440(a1, &local_68, &local_78, 0);
    *(uint128_t *)a2 = v_shuffle32x4(v1, local_68, 4, 5, 6, 3);
    return;
}

int32_t sub_141838940(struct s_141838940_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_141838940_32 *v3;
    struct s_141838940_33 *v4;
    int32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_f8;

    v1 = a1->f0x2e9_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1 & 0x40) != 0 || (v1 & 1) != 0), 0)) {
        return v2;
    }
    if (sub_1450fb340(a1->f0x270_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((((v1 & 0x10) == 0) | (a3 < 0)) == 0), 0)) {
        v3 = (struct s_141838940_32 *)sub_140dda370(a1->f0x2a0_64);
    } else {
        v3 = NULL;
    }
    v4 = (struct s_141838940_33 *)a1->f0x230_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    do {
        if ((v3 != NULL && (v5 = v4->f0x110_32, *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint32_t)(~(v5 >> 31) & v5) << 2)) != (uint32_t)a3)) || v4->f0x78_32 != 0) goto continue_b11;
        v6 = *(uint128_t *)a2;
        sub_140ddbe80(v4, &local_f8, 0);
        v7 = v_fsub32x4(v6, local_f8);
        v8 = v4->f0x1c_32;
        v9 = *(uint128_t *)((void *)v4 + 32);
        v10 = *(uint128_t *)((void *)v4 + 48);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        v16 = v_fmul32x4(v15, v7);
        v17 = v_select32x4(v_fcmp_olt32x4(v16, 0), v10, v9);
        v18 = v4->f0x9c_32;
        v19 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = rcpps(v17);
        v21 = v_fmul32x4(v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v19), v16);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = rcpps(v19);
        v27 = v_fmul32x4(v_fmul32x4(v21, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        v28 = v_fmul32x4(v_fcmp_une32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_select32x4(v_fcmp_olt32x4(v27, 0), v10, v9)), v27);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        if ((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v15, v13), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
        if (a4 == NULL) {
            return v2;
        }
        *(ptr_u *)a4 = v4;
        return v2;
    continue_b11:
        v4 = (struct s_141838940_33 *)v4->f0x0_64;
    } while (v4 != NULL);
    return 0;
}

void sub_141838c50(struct s_141838c50_0 *a1, struct s_141838c50_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_141838c50_32 *v2;
    struct s_141838c50_33 *v3;
    bool v4;
    uint16_t v5;
    uint32_t v6, v7, v9, v11, v14, v15;
    int32_t v8;
    int64_t v10, v12;
    struct s_141838c50_34 *v13;
    struct s_143a019f0_1 *v16;
    struct s_141838c50_1 *v17, *v18;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    a2->f0xc0_64 = (uint64_t)a1;
    sub_141838e50(a1, a2);
    v2 = (struct s_141838c50_32 *)sub_1450fb340(a1->f0x270_32);
    if (v2 != NULL) {
        if ((a1->f0x2e9_8 & 0x10) != 0) {
            v3 = (struct s_141838c50_33 *)sub_140dda370(a1->f0x2a0_64);
            v4 = v3 == NULL;
            if (!v4) {
                v5 = a2->f0x118_16;
                if (v5 > -1) {
                    v6 = v5 + v3->f0x8_32;
                    if (v6 >= 256) goto L_b6;
                    v7 = v6;
                } else {
                    v8 = a2->f0x110_32;
                    v9 = *(uint32_u *)(v3->f0x18_64 + ((uint64_t)(uint32_t)(~(v8 >> 31) & v8) << 2));
                    if (v9 > 255) goto L_b6;
                    v7 = v9;
                }
                v10 = (uint64_t)a2 + ((uint64_t)(v7 >> 5) << 2) + 240;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
            }
        L_b6:
            if (__builtin_expect(!!(v2->f0x30_8 == 3), 0)) {
                v11 = a1->f0x270_32;
                if (__builtin_expect(!!((v11 & 0x3e0000) == 0x60000), 0)) {
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 != 0x1ffff) {
                        v13 = *(ptr_u *)&g_14abbe7d8;
                        if (v13 != NULL) {
                            v14 = v13->f0x30_32;
                            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                            v16 = (struct s_143a019f0_1 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                            goto L_b21;
                        }
                    }
                }
                v16 = NULL;
            L_b21:
                sub_143a019f0(a2, v16);
            }
            if (((a3 ^ 1) | v4) == 0) {
                sub_14183a030(a1, a2, v3);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141838e20(a2) != 0), 0)) {
        sub_140f19000(a1, 1);
    }
    a1->f0x2e9_8 = a1->f0x2e9_8 | 0x20;
    v17 = (struct s_141838c50_1 *)a1->f0x230_64;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        a1->f0x230_64 = (uint64_t)a2;
    } else {
        for (;;) {
            v18 = (struct s_141838c50_1 *)v17->f0x0_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v17 = v18;
            } else {
                break;
            }
        }
        v17->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x238_64 = a1->f0x238_64 + 1;
    sub_144d9dab0(v1); return;
}

int32_t sub_141838e20(struct s_141838e20_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x11a_8 & 8) != 0) {
        v1 = 0;
    } else if (a1->f0xb0_f32 > 0.0f) {
        v1 = a1->f0xac_f32 > 0.0f;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141838e50(struct s_141838e50_0 *a1, struct s_141838e50_1 *a2)
{
    void *v1;
    struct s_141838e50_32 *v2;
    uint32_t v3;
    struct s_141838e50_33 *v4, *v5;
    struct s_141838e50_34 *v6;
    struct s_141838e50_35 *v7;
    uint8_t v8, v9, v10, v11;

    if ((a2->f0xb4_8 & 2) == 0) {
        return;
    }
    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = (struct s_141838e50_32 *)a1->f0x258_64;
    v3 = a2->f0xdc_32;
    while (v2 != NULL) {
        v4 = (struct s_141838e50_33 *)v2->f0x0_64;
        if (*(uint32_u *)(v4->f0x0_64 + 220) != v3) goto continue_141838ea5;
        v5 = (struct s_141838e50_33 *)sub_144f97130(16);
        if (v5 == NULL) {
            sub_144d9dab0(v1); return;
        }
        v5->f0x0_64 = (uint64_t)a2;
        v5->f0x8_64 = (uint64_t)v4;
        v2->f0x0_64 = (uint64_t)v5;
        sub_141b103a0(a1, v2, 0);
        sub_144d9dab0(v1); return;
    continue_141838ea5:
        v2 = (struct s_141838e50_32 *)v2->f0x20_64;
    }
    v6 = (struct s_141838e50_34 *)sub_144f97130(40);
    if (v6 == NULL) {
        sub_144d9dab0(v1); return;
    }
    sub_143a01460(v6);
    v6->f0x20_64 = 0;
    v7 = (struct s_141838e50_35 *)sub_144f97130(16);
    if (v7 == NULL) {
        sub_141b0c140(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
        sub_144d9dab0(v1); return;
    }
    v7->f0x0_64 = (uint64_t)a2;
    v6->f0x0_64 = (uint64_t)v7;
    v7->f0x8_64 = 0;
    v6->f0x10_16 = 0xffff;
    if (a2->f0x60_64 == 0) {
        v8 = (a2->f0xb4_8 & 4) == 0;
        v9 = 0;
    } else {
        v8 = 0;
        v9 = 2;
    }
    v10 = (a2->f0xa0_f32 > 0.0f) << 2;
    v11 = (a2->f0x78_32 != 0) << 3;
    v6->f0x18_8 = (v6->f0x18_8 & 0xf0) | v8 | v9 | v10 | v11;
    ((void (*)(FD_ANYARGS))sub_142073790)(a1, v6, v10, v11);
    sub_143a021d0((void *)a1 + 600, v6);
    sub_144d9dab0(v1); return;
}

void sub_141838fc0(struct s_141838fc0_0 *a1, struct s_1418390c0_0 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint16_t a7)
{
    uint32_t v1, v11, v12, v14;
    uint16_t v2;
    void *v3, *v5;
    struct s_141838fc0_32 *v4, *v6, *v9;
    uint64_t v7, v15;
    struct s_141838fc0_33 *v8;
    int16_t v10;
    int32_t v13;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    v4 = *(ptr_u *)a3;
    if (v4 == NULL) {
        v4 = (struct s_141838fc0_32 *)sub_1418390c0(a2, a1, 0);
        *(ptr_u *)a3 = v4;
        if (v4 == NULL) {
            return;
        }
    }
    v5 = (void *)v4 + 16;
    *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v5, 0, 1, 2, 7);
    *(uint128_t *)(*(uint64_u *)a3 + 80) = *(uint128_t *)v3;
    v6 = *(ptr_u *)a3;
    v6->f0x118_16 = v2;
    v6->f0x11a_8 = v6->f0x11a_8 | 1;
    v7 = *(uint64_u *)a3 + 282;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
    sub_1418396a0(*(uint64_u *)a3, v1);
    if ((a1->f0x2e9_8 & 0x10) == 0) {
        return;
    }
    v8 = (struct s_141838fc0_33 *)sub_140dda370(a1->f0x2a0_64);
    if (v8 == NULL) {
        return;
    }
    v9 = *(ptr_u *)a3;
    v10 = v9->f0x118_16;
    if (__builtin_expect(!!(v10 > -1), 0)) {
        v11 = v10 + v8->f0x8_32;
        if (v11 >= 256) {
            return;
        }
        v12 = v11;
    } else {
        v13 = v9->f0x110_32;
        v14 = *(uint32_u *)(v8->f0x18_64 + ((uint64_t)(uint32_t)(~(v13 >> 31) & v13) << 2));
        if (v14 > 255) {
            return;
        }
        v12 = v14;
    }
    v15 = (uint64_t)v9 + ((uint64_t)(v12 >> 5) << 2) + 240;
    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
    return;
}

struct s_1418390c0_16 *sub_1418390c0(struct s_1418390c0_0 *a1, void *a2, struct s_1418390c0_2 *a3)
{
    struct s_1418390c0_16 *v1;
    bool v2;
    uint64_t v3, v10, v14, v15, v16, v17;
    uint8_t v4, v5;
    uint32_t v6, v8, v9, v11, v12, v13;
    struct s_1418390c0_32 *v7;

    v1 = (struct s_1418390c0_16 *)sub_140d6a590(&g_14ab4e810);
    if (v1 == NULL) {
        return v1;
    }
    sub_141839300(v1);
    sub_1418393b0(v1, a1);
    v2 = a2 == NULL;
    if (!v2) {
        v3 = v1->f0xc0_64;
        if (__builtin_expect(!!(v3 != (uint64_t)a2), 1)) {
            v1->f0x60_64 = 0;
            v4 = v1->f0x11a_8 & 0xf7;
            v1->f0x11a_8 = v4;
            v1->f0xe0_32 = 0x3fff;
            if (a3 != NULL) {
                v5 = v4;
                goto L_b7;
            }
            v1->f0xb4_8 = v1->f0xb4_8 | 4;
            goto L_b12;
        }
    }
    if (a3 != NULL) {
        v5 = v1->f0x11a_8 & 0xf7;
    L_b7:
        v1->f0x60_64 = (uint64_t)a3;
        v1->f0x11a_8 = v5;
        v1->f0xe0_32 = 0x3fff;
        if (v1->f0x78_32 == 0) {
            a3->f0xb8_64 = (uint64_t)v1 + 16;
        }
        v6 = a3->f0xc0_32;
        v1->f0x110_32 = v6;
        sub_141839a80(v1, v6, 0, 0, 0xffffffff);
    }
    if (!v2) {
        v3 = v1->f0xc0_64;
    L_b12:
        v1->f0xc0_64 = (uint64_t)a2;
        if (v3 != (uint64_t)a2) {
            v7 = (struct s_1418390c0_32 *)a1->f0xc0_64;
            if (v7 != NULL && (v7->f0x2ea_8 & 2) != 0) {
                sub_1418399d0(a1, v1);
            }
        }
    }
    if ((v1->f0x11a_8 & 8) == 0) {
        v8 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
        v9 = *(uint32_u *)&g_14ab4e840 > v8 ? v8 : 0xffffffff;
        v10 = *(uint64_u *)&g_14ab4e828 + ((uint64_t)(v9 >> 5) << 2);
        v11 = atomic_or32(v10, (uint32_t)1 << ((uint8_t)v9 & 0x1f));
        return v1;
    }
    v12 = a1->f0xe0_32;
    if (__builtin_expect(!!((~v12 & 0x3fff) != 0), 0)) {
        v13 = v12;
    } else if (*(uint64_u *)&g_1491884d8 == 0) {
        v13 = 0x3fff;
    } else {
        v14 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab4e820) >> 5) * -8198552921648689607;
        v15 = v14 & 0xffff;
        if (__builtin_expect(!!(((v15 == 0xffff) | (*(uint32_u *)&g_14ab4e840 <= (uint32_t)v14)) == 0), 0)) {
            v13 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab4e838 + (v15 << 1)) << 16) | ((uint32_t)v14 & 0x3fff);
        } else {
            v16 = ((int64_t)((uint64_t)a1 - *(uint64_u *)&g_14ab4e8a0) >> 5) * -8198552921648689607;
            v17 = v16 & 0xffff;
            if (((v17 == 0xffff) | (*(uint32_u *)&g_14ab4e8c0 <= (uint32_t)v16)) != 0) {
                v13 = 0x3fff;
            } else {
                v13 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab4e8b8 + (v17 << 1)) << 16) + (uint64_t)((uint32_t)v16 & 0x3fff) + 0x4000;
            }
        }
    }
    v1->f0xe0_32 = v13;
    v8 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
    v9 = *(uint32_u *)&g_14ab4e840 > v8 ? v8 : 0xffffffff;
    v10 = *(uint64_u *)&g_14ab4e828 + ((uint64_t)(v9 >> 5) << 2);
    v11 = atomic_or32(v10, (uint32_t)1 << ((uint8_t)v9 & 0x1f));
    return v1;
}

struct s_141839300_0 *sub_141839300(struct s_141839300_0 *a1)
{
    sub_1414013a0((void *)a1 + 16, 1);
    a1->f0xc0_64 = 0;
    *(uint64_u *)((void *)a1 + 208) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 216) = 0x7fc000007fc00000;
    a1->f0xe0_32 = 0x3fff;
    a1->f0xe8_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x110_64 = 0xffffffff;
    a1->f0x118_16 = 0xffff;
    a1->f0x11a_8 = a1->f0x11a_8 & 0xc0;
    a1->f0xdc_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    a1->f0x0_64 = 0;
    return a1;
}

struct s_1418393b0_0 *sub_1418393b0(struct s_1418393b0_0 *a1, struct s_1418393b0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4;
    uint8_t v5, v6, v7;

    v1 = (void *)a1 + 16;
    sub_141839540(v1, (void *)a2 + 16);
    if ((void *)a1 == a2) {
        return a1;
    }
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a2 + 208);
    v2 = a1->f0xdc_32;
    if ((int32_t)v2 >= 0) {
        sub_140004b40(&g_14ab8ffe0);
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > v2) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v2 >> 7) << 3)) + (uint64_t)(v2 & 0x7f) * 12 + 4;
            v4 = *(uint32_u *)v3;
            if (v4 >= 1) {
                *(uint32_u *)v3 = v4 + 1;
            }
        }
        sub_144d9dab0(&g_14ab8ffe0);
    }
    a1->f0xe8_64 = a2->f0xe8_64;
    sub_144ea3f00((void *)a1 + 128, a2->f0x80_64);
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x78_32 = a2->f0x78_32;
    *(v256_u *)((void *)a1 + 240) = *(v256_u *)((void *)a2 + 240);
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x118_16 = a2->f0x118_16;
    v5 = (a1->f0x11a_8 & 0xfe) | (a2->f0x11a_8 & 1);
    v6 = (v5 & 0xfd) | (a2->f0x11a_8 & 2);
    a1->f0x11a_8 = v5;
    v7 = (v6 & 0xf3) | (a2->f0x11a_8 & 4) | 8;
    a1->f0x11a_8 = v6;
    a1->f0x11a_8 = v7;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0x11a_8 = (v7 & 0xef) | (a2->f0x11a_8 & 0x10);
    if (__builtin_expect(!!(a1->f0x68_64 != 0), 0)) {
        sub_1415618b0(v1, 0, 0);
    }
    return a1;
}

struct s_141839540_0 *sub_141839540(struct s_141839540_0 *a1, struct s_141839540_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;

    if ((void *)a1 != a2) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
        a1->f0x78_64 = a2->f0x78_64;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
        a1->f0x50_64 = a2->f0x50_64;
        *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)((void *)a2 + 88);
        a1->f0x68_32 = a2->f0x68_32;
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        a1->f0xa0_32 = a2->f0xa0_32;
        v1 = (a1->f0xa4_8 & 0xfe) | (a2->f0xa4_8 & 1);
        a1->f0xa4_8 = v1;
        v2 = (v1 & 0xfd) | (a2->f0xa4_8 & 2);
        a1->f0xa4_8 = v2;
        v3 = (v2 & 0xfb) | (a2->f0xa4_8 & 4);
        a1->f0xa4_8 = v3;
        v4 = (v3 & 0xf7) | (a2->f0xa4_8 & 8);
        a1->f0xa4_8 = v4;
        v5 = (v4 & 0xef) | (a2->f0xa4_8 & 0x10);
        a1->f0xa4_8 = v5;
        v6 = (v5 & 0xdf) | (a2->f0xa4_8 & 0x20);
        a1->f0xa4_8 = v6;
        v7 = (v6 & 0xbf) | (a2->f0xa4_8 & 0x40);
        a1->f0xa4_8 = v7;
        a1->f0xa4_8 = (v7 & 0x7f) | (a2->f0xa4_8 & 0x80);
        a1->f0xa5_8 = (a1->f0xa5_8 & 0xfe) | (a2->f0xa5_8 & 1);
    }
    return a1;
}

void sub_1418396a0(struct s_1418396a0_0 *a1, int32_t a2)
{
    struct s_1418396a0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint8_t local_f8[48];

    v1 = (struct s_1418396a0_32 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0x110_32 = a2;
        v2 = ~(a2 >> 31) & a2;
        sub_1406f5f40(local_f8, sub_1450fb340(v1->f0x270_32), v2);
        v3 = a1->f0x20_32;
        v4 = *(uint128_t *)local_f8;
        v5 = a1->f0x30_32;
        v6 = *(uint128_t *)&a1->f0x30_32;
        v7 = *(uint128_t *)&local_f8[16];
        v8 = *(uint128_t *)&local_f8[32];
        v9 = a1->f0x28_32;
        v10 = v_fmul32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0));
        v11 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
        v12 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v12);
        v14 = a1->f0x24_32;
        v15 = v_fmul32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
        v16 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), v8);
        v18 = v_fcmp_uge32x4(v10, 0);
        v19 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fcmp_uge32x4(v13, 0);
        v21 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v22 = v_fcmp_uge32x4(v15, 0);
        v23 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = a1->f0x34_32;
        v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16);
        v26 = v_fcmp_uge32x4(v25, 0);
        v27 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = v_fcmp_uge32x4(v11, 0);
        v29 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v30 = v_fcmp_uge32x4(v17, 0);
        v31 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)&a1->f0x20_32 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v20 & v21, v26 & v27), v30 & v31), v_fadd32x4(v28 & v29, v_fadd32x4(v22 & v23, v18 & v19))), *(uint128_u *)&a1->f0x20_32, 0, 1, 2, 7);
        *(uint128_t *)&a1->f0x30_32 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(~v20 & v21, ~v26 & v27), ~v30 & v31), v_fadd32x4(v_fadd32x4(~v18 & v19, ~v22 & v23), ~v28 & v29)), v6, 0, 1, 2, 7);
        v32 = a1->f0x48_32;
        v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v4);
        v34 = a1->f0x40_32;
        v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v12);
        v36 = a1->f0x4c_32;
        v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v7);
        v38 = a1->f0x44_32;
        v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v16);
        v40 = v_fcmp_uge32x4(v33, 0);
        v41 = v_fmul32x4(v33, v33);
        v42 = v_fcmp_uge32x4(v35, 0);
        v43 = v_fmul32x4(v35, v35);
        v44 = v_fcmp_uge32x4(v37, 0);
        v45 = v_fmul32x4(v37, v37);
        v46 = v_fcmp_uge32x4(v39, 0);
        v47 = v_fmul32x4(v39, v39);
        v48 = v_fadd32x4(v_fadd32x4(v40 & v41, v44 & v45), v_fadd32x4(v42 & v43, v46 & v47));
        v49 = v_fadd32x4(v_fadd32x4(~v44 & v45, ~v40 & v41), v_fadd32x4(~v42 & v43, ~v46 & v47));
        v50 = rsqrtps(v48);
        v51 = rsqrtps(v49);
        *(uint128_t *)&a1->f0x40_32 = insert128(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v49), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v48), 64, 64);
        a1->f0x88_32 = 0xffffffff;
        a1->f0x8c_32 = 0xffffffff;
    }
    return;
}

void sub_1418399d0(struct s_1418399d0_0 *a1, struct s_1418399d0_1 *a2)
{
    struct s_1418399d0_32 *v1;
    struct s_1418399d0_33 *v2;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = (struct s_1418399d0_32 *)a2->f0xc0_64;
    sub_140ddbd80(v1->f0x270_32, v1->f0x2c0_32, local_78);
    v2 = (struct s_1418399d0_33 *)a1->f0xc0_64;
    sub_140ddbd80(v2->f0x270_32, v2->f0x2c0_32, local_b8);
    sub_140ddc070(a1, local_c8);
    sub_1406f3440(a1, &local_d8, local_c8, 0);
    local_e8 = local_d8;
    sub_143a01e30(a2, &local_e8, local_b8, local_78);
    return;
}

void sub_141839a80(struct s_141839a80_0 *a1, uint32_t a2, struct s_144e258f0_0 *a3, struct s_141839a80_3 *a4, uint32_t a5)
{
    struct s_141839a80_32 *v1;
    int32_t v2, v17, v19, v44, v45, v58, v59;
    uint64_t v3;
    struct s_141839a80_33 *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v24, v25, v29, v30, v34, v35, v36, v37,
        v41, v42, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107;
    struct s_141839a80_3 *v15, *v16;
    void *v18, *v26, *v31, *v38;
    v256_t v20, v21, v27, v28, v32, v33, v39, v40;
    struct s_141839a80_35 *v46;
    struct s_141839a80_36 *v60;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint128_t local_98;

    v1 = (struct s_141839a80_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    v3 = sub_1450fb340(v1->f0x270_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_141839a80_33 *)a1->f0x60_64;
    if (v4 != NULL) {
        if (a1->f0x110_32 == v4->f0xc0_32) {
            sub_14183a350(v4, a2, 1, a3, a4, v2);
            v5 = (struct s_141839a80_33 *)a1->f0x60_64;
            a1->f0x110_32 = v5->f0xc0_32;
            v6 = *(uint128_t *)((void *)v5 + 128);
            v7 = v5->f0x8c_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = v_fadd32x4(v6, v6);
            v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            *(uint128_t *)&a1->f0x50_32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8)), v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9)), 0, 5, 2, 3), 4, 5, 2, 3);
            v14 = *(uint128_t *)&a1->f0x10_32;
            sub_1410cce70(v5, &local_98);
            *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v14, local_98, 4, 5, 6, 3);
            if (v3 == sub_144de7c70(*(uint32_u *)(a1->f0x60_64 + 144))) {
                sub_1418396a0(a1, a2); return;
            }
            return;
        }
    }
    v15 = (struct s_141839a80_3 *)VCALL(v3, 21)(v3);
    v16 = a4 == NULL ? v15 : a4;
    if (__builtin_expect(!!(v15 == NULL || v16 == NULL), 0)) {
        sub_1418396a0(a1, a2); return;
    }
    v17 = a1->f0x110_32;
    if (__builtin_expect(!!(((v16 == v15) & ((uint32_t)v17 == a2)) != 0), 0)) {
        sub_1418396a0(a1, a2); return;
    }
    v18 = (void *)v16->f0x8_64;
    v19 = v2 > -1 ? v2 : v17;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v20 = *(v256_u *)(v3 + 64);
        v21 = *(v256_u *)(v3 + 80);
        v22 = trunc128_256(v21);
        v23 = extract128_256(v21, 128);
        v24 = trunc128_256(v20);
        v25 = extract128_256(v20, 128);
        v26 = (void *)(v3 + 112);
    } else {
        v27 = *(v256_u *)v18;
        v28 = *(v256_u *)(v18 + 16);
        v22 = trunc128_256(v28);
        v23 = extract128_256(v28, 128);
        v24 = trunc128_256(v27);
        v25 = extract128_256(v27, 128);
        v26 = v18 + 48;
    }
    *(v256_u *)&local_118[16] = concat256_128(v23, v22);
    *(v256_u *)local_118 = concat256_128(v25, v24);
    v29 = *(uint128_t *)v26;
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
    v31 = (void *)v15->f0x8_64;
    if (__builtin_expect(!!(v31 == NULL), 0)) {
        v32 = *(v256_u *)(v3 + 64);
        v33 = *(v256_u *)(v3 + 80);
        v34 = trunc128_256(v33);
        v35 = extract128_256(v33, 128);
        v36 = trunc128_256(v32);
        v37 = extract128_256(v32, 128);
        v38 = (void *)(v3 + 112);
    } else {
        v39 = *(v256_u *)v31;
        v40 = *(v256_u *)(v31 + 16);
        v34 = trunc128_256(v40);
        v35 = extract128_256(v40, 128);
        v36 = trunc128_256(v39);
        v37 = extract128_256(v39, 128);
        v38 = v31 + 48;
    }
    *(v256_u *)&local_d8[16] = concat256_128(v35, v34);
    *(v256_u *)local_d8 = concat256_128(v37, v36);
    v41 = *(uint128_t *)v38;
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
    *(uint128_t *)&local_d8[48] = v43;
    if (v19 >= 0) {
        sub_145026220(v16, (uint32_t)v19, local_118);
        if (a3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1453aba30(a3, (uint32_t)v19, 1, 0) != 0), 0)) {
                v44 = v16->f0x1d0_32;
                v45 = v19 - v44;
                if (__builtin_expect(!!(v19 >= v44), 0)) {
                    v46 = (struct s_141839a80_35 *)(((int64_t)v45 << 6) + v16->f0x1a0_64);
                } else {
                    v46 = (struct s_141839a80_35 *)(((uint64_t)(uint32_t)v19 << 6) + *(uint64_u *)(v16->f0x18_64 + 48));
                }
                v47 = *(uint128_t *)v46;
                v48 = *(uint128_t *)((void *)v46 + 32);
                v49 = *(uint128_t *)((void *)v46 + 16);
                v50 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
                v51 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                v52 = v46->f0x34_32;
                v53 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                v54 = v_shuffle32x4(v50, v51, 2, 6, 3, 7);
                v55 = v46->f0x30_32;
                v56 = v46->f0x38_32;
                v57 = v_shuffle32x4(v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)local_118 = v53;
                *(uint128_t *)&local_118[16] = v54;
                *(uint128_t *)&local_118[32] = v57;
                *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
                if ((int32_t)a2 < 0) goto L_b18;
                v58 = v15->f0x1d0_32;
                v59 = a2 - v58;
                if ((int32_t)a2 >= v58) {
                    v60 = (struct s_141839a80_36 *)(((int64_t)v59 << 6) + v15->f0x1a0_64);
                } else {
                    v60 = (struct s_141839a80_36 *)(((uint64_t)a2 << 6) + *(uint64_u *)(v15->f0x18_64 + 48));
                }
                v61 = *(uint128_t *)((void *)v60 + 16);
                v62 = *(uint128_t *)v60;
                v63 = *(uint128_t *)((void *)v60 + 32);
                v64 = v60->f0x30_32;
                v65 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
                v66 = v60->f0x34_32;
                v67 = v_shuffle32x4(v62, v63, 0, 4, 1, 5);
                v68 = v_shuffle32x4(v67, v65, 0, 4, 1, 5);
                v69 = v_shuffle32x4(v67, v65, 2, 6, 3, 7);
                v70 = v60->f0x38_32;
                v71 = v_shuffle32x4(v_shuffle32x4(v62, v63, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)local_d8 = v68;
                *(uint128_t *)&local_d8[16] = v69;
                *(uint128_t *)&local_d8[32] = v71;
                v43 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0)))));
                goto L_b18;
            }
        }
    }
    if ((int32_t)a2 >= 0) {
        sub_145026220(v15, a2, local_d8);
        v43 = *(uint128_t *)&local_d8[48];
    }
L_b18:
    v72 = *(uint128_t *)local_118;
    v73 = a1->f0x10_32;
    v74 = *(uint128_t *)&local_118[16];
    v75 = a1->f0x14_32;
    v76 = *(uint128_t *)&local_118[32];
    v77 = a1->f0x18_32;
    v78 = a1->f0x50_32;
    v79 = a1->f0x54_32;
    v80 = v_fsub32x4(v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)&local_118[48]))), v43);
    a1->f0x110_32 = a2;
    v81 = a1->f0x58_32;
    v82 = *(uint128_t *)&local_d8[32];
    v83 = *(uint128_t *)local_d8;
    v84 = *(uint128_t *)&local_d8[16];
    v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v87 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v88 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
    v90 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
    v91 = v_fmuladd32x4(v_fneg32x4(v90), v88, v_fmul32x4(v87, v89));
    v92 = v_fmuladd32x4(v_fneg32x4(v87), v86, v_fmul32x4(v85, v88));
    v93 = v_fmuladd32x4(v_fneg32x4(v85), v89, v_fmul32x4(v86, v90));
    v94 = v_shuffle32x4(v_fmul32x4(v91, v82), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rcpps(v96);
    v98 = v_shuffle32x4(v93, v91, 0, 4, 1, 5);
    v99 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97);
    v100 = v_shuffle32x4(v92, 0, 0, 4, 1, 5);
    v101 = v_shuffle32x4(v_shuffle32x4(v93, v91, 2, 6, 3, 7), v_shuffle32x4(v92, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v102 = v_shuffle32x4(v98, v100, 0, 4, 1, 5);
    v103 = v_shuffle32x4(v98, v100, 2, 6, 3, 7);
    v104 = v_fmul32x4(v99, v_fmuladd32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v72))));
    v105 = v_fmul32x4(v99, v80);
    v106 = (uint32_t)v104;
    v107 = (uint32_t)v105;
    *(uint128_t *)&a1->f0x50_32 = v_fmuladd32x4(v101, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v102)));
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v102))), *(uint128_u *)&a1->f0x10_32, 0, 1, 2, 7);
    sub_1418396a0(a1, a2); return;
}

void sub_14183a030(struct s_14183a030_0 *a1, uint64_t a2, struct s_14183a030_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3;
    struct s_14183a030_32 *v2;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v12;
    int32_t v6;
    struct s_14183a030_33 *v13;
    uint8_t local_a8[8];
    uint8_t local_a0[32];
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x270_32;
    *(uint64_u *)&local_80[32] = a2;
    v2 = (struct s_14183a030_32 *)sub_144e258f0(sub_1450fb340(v1));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x170_64 == 0) {
        return;
    }
    *(uint64_u *)local_a0 = 0;
    *(ptr_u *)&local_a0[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_a0[16] = 0;
    v3 = (uint32_t)sub_1411ad3f0(v1, 0, local_a0);
    v4 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_a8 - v4;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)&local_80[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_80[16] = 0;
    sub_1411ad3f0(a1->f0x270_32, v5, local_80);
    v6 = a3->f0x8_32;
    v7 = ((int64_t)v6 << 4) + ((int64_t)v6 << 6);
    __chkstk();
    v8 = v5 - v7;
    if (v6 >= 1) {
        v9 = v8 + 76;
        v10 = 0;
        do {
            v11 = v9 + v10;
            *(uint64_u *)(v11 - 76) = 0x3f800000;
            *(uint64_u *)((void *)(v11 - 76) + 8) = 0;
            *(uint64_u *)(v11 - 60) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v11 - 60) + 8) = 0;
            *(uint64_u *)(v11 - 44) = 0;
            *(uint64_u *)((void *)(v11 - 44) + 8) = 0x3f800000;
            *(uint128_t *)(v11 - 28) = 0;
            *(uint64_u *)(v11 - 12) = 0;
            *(uint64_u *)(v11 - 4) = 0xffffffffffffffff;
            v10 = v10 + 80;
        } while (v7 != v10);
    }
    if (v3 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v5 + (v12 << 3));
            if (v13 != NULL && v13->f0x170_64 != 0) {
                sub_14183a1e0(v13, a3, v8, (uint32_t)v6);
            }
            v12 = v12 + 1;
        } while (v3 != v12);
    }
    *(uint128_u *)(v8 - 16) = 0;
    sub_141837a40(a1, *(uint64_u *)&local_80[32], a3, v8, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_14183a1e0(struct s_14183a1e0_0 *a1, struct s_14183a1e0_1 *a2, struct s_14183a1e0_2 *a3, int32_t a4)
{
    int64_t v1;
    struct s_14183a1e0_32 *v2, *v9;
    uint16_t v3;
    struct s_144ec0a70_0 *v4;
    uint64_t v5, v7, v11;
    uint32_t v6, v12;
    struct s_14183a1e0_0 *v8;
    struct s_14183a1e0_34 *v10;
    struct s_144e258f0_0 *v13;
    uint32_t local_48;

    if (a4 < 1) {
        return;
    }
    v1 = 0;
    do {
        if (a3->f0x40_64 != 0) goto continue_b12;
        if (v1 >= (int32_t)a2->f0x8_32) {
            a3->f0x40_64 = (uint64_t)a1;
            a3->f0x4c_32 = v1;
            a3->f0x48_32 = 0xffffffff;
        } else {
            v2 = (struct s_14183a1e0_32 *)a1->f0x170_64;
            v3 = *(uint16_u *)(a2->f0x38_64 + (v1 << 1));
            v4 = (struct s_144ec0a70_0 *)sub_144e25940(v2, a1->f0x1a0_64);
            v5 = sub_144e3f970(v2, v3);
            if (v4 == NULL) goto continue_b12;
            if ((uint8_t)v5 != 0) goto continue_b12;
            sub_144e25b10(a1, &local_48, v3);
            v6 = local_48;
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
                v8 = *(ptr_u *)v7;
                a3->f0x40_64 = (uint64_t)v8;
                if (v8 == NULL) goto continue_b12;
                v9 = (struct s_14183a1e0_32 *)v8->f0x170_64;
                if (v9 != NULL) {
                    v10 = (struct s_14183a1e0_34 *)v9->f0x468_64;
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        v11 = v10->f0x100_64;
                        if (v11 != 0) {
                            a3->f0x40_64 = v11;
                        }
                    }
                }
                v12 = *(uint32_u *)(a2->f0x48_64 + (v1 << 2));
                a3->f0x48_32 = v12;
                sub_144ec0a70(v4, v12, a3);
                a3->f0x4c_32 = v1;
                v13 = (struct s_144e258f0_0 *)sub_144f8c2c0(a3->f0x40_64);
                if (v13 != NULL) {
                    if ((uint8_t)sub_1453aba30(v13, a3->f0x48_32, 1, 0) == 0) goto continue_b12;
                }
            }
            a3->f0x40_64 = 0;
        }
    continue_b12:
        v1 = v1 + 1;
        a3 = (void *)a3 + 80;
    } while ((uint32_t)a4 != (uint64_t)v1);
    return;
}
