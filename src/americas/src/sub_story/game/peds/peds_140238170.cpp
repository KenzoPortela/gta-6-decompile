#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/camera/camera_140e9e110.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/physics/physics_140fb3210.h"
#include "americas/src/sub_story/game/physics/physics_14107ff30.h"
#include "americas/src/sub_story/game/system/system_1410a2c10.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"
#include "americas/src/sub_story/game/network/network_141666900.h"
#include "americas/src/sub_story/game/network/network_141666be0.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f490.h"
#include "americas/src/sub_story/game/physics/physics_14211a220.h"
#include "americas/src/sub_story/game/renderer/renderer_14211a900.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d470.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_145e71830.h"

void sub_140238170(struct s_140238170_0 *a1, struct s_140238170_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140238170_33 *v1;
    v256_t v2, v36, v41, v128, v132, v153, v157, v158, v165, v166;
    uint64_t v3, v7, v17, v18, v26, v27, v28, v38, v43, v49, v54, v57, v58, v59, v91, v92, v105, v106,
        v116, v118, v119, v122, v126, v137, v147, v152, v154, v161, v164, v182, v184, v185, v186, v189,
        v191, v210, v211, v237, v245, v254;
    void *v4, *v5, *v6, *v12, *v16, *v29, *v37, *v39, *v40, *v53, *v60, *v96, *v98, *v107, *v125, *v127,
        *v151, *v187, *v190, *v206, *v207, *v209, *v212, *v219, *v235, *v236, *v241, *v247, *v249, *v252;
    uint128_t v8, v10, v11, v19, v20, v21, v30, v32, v33, v34, v35, v42, v45, v46, v47, v56, v61, v62,
        v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v99, v100, v101, v102, v103, v109, v110, v111, v113, v114, v115,
        v129, v130, v131, v133, v134, v159, v160, v162, v163, v169, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v183, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v213, v214, v215, v216, v217, v218, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v240, v242, v243, v248, v250, v251;
    struct s_140238170_34 *v9;
    float v13, v15, v139, v142, v238;
    uint16_t v14, v51, v121, v141, v149;
    int32_t v22, v44, v89, v90, v140, v143, v168;
    uint8_t v23, v135, v136, v138, v145, v170, v188;
    struct s_140238170_32 *v24, *v48, *v146;
    uint32_t v25, v94, v95, v108, v117, v120, v123, v124, v155, v167, v208, v234, v239;
    struct s_140238170_37 *v31;
    struct s_140238170_36 *v50, *v148;
    struct s_1452a84c0_2 *v52, *v150;
    struct s_140238170_35 *v55, *v64, *v112;
    struct s_140238170_38 *v93;
    struct s_140238170_39 *v97;
    struct s_140238170_40 *v104;
    struct s_140238170_41 *v144;
    struct s_140238170_42 *v156;
    struct s_140238170_43 *v192;
    struct s_140238170_47 *v244;
    struct s_140238170_48 *v246;
    struct s_140238170_50 *v253;
    uint8_t local_3a8[64];
    uint8_t local_368[64];
    uint8_t local_328[12];
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[64];
    uint8_t local_298[32];
    uint8_t local_278[64];
    uint8_t local_238[48];
    uint8_t local_208[80];
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_144daa2b0(local_208);
    a1->f0x36c_32 = 0;
    *(uint64_u *)&local_208[8] = *(uint64_u *)(a1->f0x0_64 + 120);
    sub_14060e890(a1, a2);
    v1 = (struct s_140238170_33 *)a2->f0x20_64;
    if ((uint8_t)sub_140e9e110(a1, a2) == 0) {
        sub_140fb0b80(a1, a2, 0xffffffff);
    }
    sub_14551d470(a1, a2);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x38_64;
    v5 = (void *)a1->f0x48_64;
    v6 = ((char *)(v4)) + (v3 << 2);
    v7 = *(uint8_t *)v6;
    *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)local_1a8 = v2;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v9 = ((struct s_140238170_34 *)(((char *)(v5)) + v7 * 608));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
    *(uint128_t *)&local_1a8[48] = v11;
    a1->f0x374_16 = a4;
    v12 = ((char *)(v6)) + 1;
    if ((~*(uint8_t *)v12 & 3) != 0) {
        v13 = 0.0f;
    } else if (*(uint16_u *)(((char *)((void *)v9)) + 6) == 0) {
        v13 = 0.0f;
    } else {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_278))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x18_64)), *(uint32_u *)(((char *)((void *)v9)) + 12));
        v14 = *(uint16_u *)(((char *)((void *)v9)) + 8);
        if (v14 == 0) {
            v15 = 0.0f;
        } else {
            v16 = *(ptr_u *)&local_278[16];
            v17 = (uint32_t)v14 << 4;
            v18 = 0;
            v15 = 0.0f;
            do {
                v19 = *(uint128_t *)(((char *)(v16)) + v18);
                v18 = v18 + 16;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v15 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v15);
            } while (v17 != v18);
        }
        v13 = f32_sqrt(*(float_u *)(((char *)((void *)v9)) + 476)) + f32_sqrt(v15);
    }
    v22 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)a3) * f32_max_x86(v13 * 3.0f, 120.0f)));
    v23 = v22 < 16 ? v22 : 16;
    a1->f0x37c_16 = v23;
    *(uint64_u *)&local_278[48] = 0xb08002014;
    *(uint128_t *)local_278 = 0;
    *(uint64_u *)&local_278[16] = 0x100000000;
    *(float_u *)&local_278[24] = as_f32((uint32_t)a3) / (float)(int32_t)(uint32_t)v23;
    *(uint64_u *)&local_278[28] = 0x800000002;
    *(uint16_u *)&local_278[36] = 1;
    *(uint64_u *)&local_278[40] = 0x2b8cbccc3727c5af;
    sub_141666900(a1, v1);
    *(uint64_u *)&local_158[88] = 0;
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)&local_238[8] = 0;
    *(uint64_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[16] = 0;
    *(uint32_u *)&local_238[32] = 0;
    v24 = (struct s_140238170_32 *)a1->f0x0_64;
    v25 = v24->f0x13c_32;
    if (v25 == 0) {
        v26 = (uint64_t)local_3a8;
    } else {
        v27 = (uint64_t)v25 << 4;
        __chkstk();
        v26 = (uint64_t)local_3a8 - v27;
        *(uint64_u *)&local_158[88] = v26;
    }
    v28 = a1->f0x18_64;
    *(ptr_u *)&local_1a8[72] = a2;
    *(uint128_t *)&local_208[32] = a3;
    *(ptr_u *)&local_158[80] = v1;
    *(ptr_u *)&local_208[72] = v9;
    *(uint32_u *)&local_158[100] = a4;
    if (v28 == 0 || (~*(uint8_t *)v12 & 3) != 0) {
        v29 = ((char *)((void *)v9)) + 80;
        if ((v1->f0x26e_8 & 2) != 0) {
            v30 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v31 = ((struct s_140066da0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + 2) << 3) + 784)));
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v30), *(uint128_u *)(((char *)((void *)v31)) + 48));
        } else {
            v34 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = ((struct s_140066da0_32 *)(((char *)((void *)v1)) + 144));
            v33 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        }
        v36 = *(v256_u *)v31;
        v37 = ((char *)((void *)v9)) + 112;
        *(uint64_u *)v37 = v31->f0x20_64;
        v38 = v31->f0x28_64;
        *(v256_u *)v29 = v36;
        v39 = ((char *)((void *)v9)) + 120;
        *(uint64_u *)v39 = v38;
        v40 = ((char *)((void *)v9)) + 128;
        *(uint128_t *)v40 = v33;
        v41 = *(v256_u *)v29;
        v42 = *(uint128_u *)v40;
        v43 = *(uint64_u *)v39;
        *(uint64_u *)(((char *)((void *)v9)) + 272) = *(uint64_u *)v37;
        *(uint64_u *)(((char *)((void *)v9)) + 280) = v43;
        *(v256_u *)(((char *)((void *)v9)) + 240) = v41;
        *(uint128_u *)(((char *)((void *)v9)) + 288) = v42;
        v44 = a4;
    } else {
        v45 = *(uint128_t *)(((char *)((void *)v9)) + 304);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 100.0f && *(uint16_u *)(((char *)((void *)v9)) + 6) != 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)   != 0) {
                v48 = (struct s_140238170_32 *)a1->f0x0_64;
                *(uint64_u *)&local_158[104] = v3;
                v49 = *(uint64_u *)&local_158[88];
                memcpy(((void *)(v49)), ((void *)(v48->f0x140_64)), (int64_t)(int32_t)v48->f0x13c_32 << 4);
                v50 = (struct s_140238170_36 *)v48->f0x78_64;
                v51 = v48->f0x98_16;
                v52 = (struct s_1452a84c0_2 *)v48->f0xe0_64;
                v53 = (void *)v50->f0x30_64;
                v54 = v50->f0xf0_64;
                *(uint64_u *)(v26 - 16) = v49;
                sub_1452a84c0(v53, v54, v52, v51, __unset(stack_28));
                v55 = (struct s_140238170_35 *)a1->f0x18_64;
                if (v55->f0x16c_32 != 0) {
                    v56 = (uint32_t)a3;
                    v57 = 0;
                    v58 = 0;
                    do {
                        v57 = v57 + 1;
                        v59 = v49 + v58;
                        *(uint128_t *)v59 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_t *)(v55->f0x170_64 + v58), *(uint128_u *)v59);
                        v58 = v58 + 16;
                    } while (v57 < v55->f0x16c_32);
                }
                v60 = (void *)VCALL(a2, 54)(a2);
                VCALL(v60, 2)(v60, v49);
                v3 = *(uint64_u *)&local_158[104];
            }
        }
        sub_144daa2b0(local_1b8);
        *(uint128_t *)local_278 = 0;
        v61 = *(uint128_t *)local_1a8;
        v62 = *(uint128_t *)&local_1a8[16];
        v63 = *(uint128_t *)&local_1a8[32];
        *(uint64_u *)&local_158[72] = 0;
        v64 = (struct s_140238170_35 *)a1->f0x18_64;
        v65 = *(uint128_t *)(((char *)((void *)v64)) + 112);
        v66 = *(uint128_t *)(((char *)((void *)v64)) + 128);
        v67 = *(uint128_t *)(((char *)((void *)v64)) + 144);
        v68 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v64)) + 160), v11);
        v69 = v_shuffle32x4(v_fmul32x4(v65, v61), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v65, v62), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v65, v63), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v66, v61), 0, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v_fmul32x4(v66, v62), 0, 0, 1, 2, 7);
        v74 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
        v75 = v_shuffle32x4(v_fmul32x4(v67, v61), 0, 0, 1, 2, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v67, v62), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
        v80 = v_shuffle32x4(v_fmul32x4(v67, v63), 0, 0, 1, 2, 7);
        v81 = v_shuffle32x4(v_fmul32x4(v61, v68), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v62, v68), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v68, v63), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v80, v76, 0, 2, 4, 6), v_shuffle32x4(v80, v76, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
        *(uint128_t *)local_158 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
        *(uint128_t *)&local_158[16] = v_fadd32x4(v_shuffle32x4(v79, v87, 0, 2, 4, 6), v_shuffle32x4(v79, v87, 1, 3, 5, 7));
        *(uint128_t *)&local_158[32] = v_fadd32x4(v_shuffle32x4(v88, v84, 0, 2, 4, 6), v_shuffle32x4(v88, v84, 1, 3, 5, 7));
        *(uint128_t *)&local_158[48] = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
        v89 = (int16_t)a1->f0x37c_16 * a1->f0x41c_32;
        v90 = v89 < 1024 ? v89 : 1024;
        *(uint32_u *)&local_238[24] = v90;
        if (v89 == 0) {
            v91 = 0;
        } else {
            v92 = (uint64_t)(uint32_t)v90 << 4;
            __chkstk();
            v91 = v26 - v92;
            v26 = v91;
        }
        a3 = *(uint128_t *)&local_208[32];
        *(uint64_u *)&local_238[40] = v91;
        if (a1->f0x47c_32 != 0) {
            v93 = (struct s_140238170_38 *)a1->f0x488_64;
            if (v93->f0x8_16 != 0) {
                *(ptr_u *)&local_208[48] = v4;
                sub_141b1f490(v64, local_298, v93);
                v94 = *(uint32_u *)local_298;
                v95 = a1->f0x47c_32;
                v64 = (struct s_140238170_35 *)a1->f0x18_64;
                *(uint64_u *)&local_158[72] = v94;
                if (v95 != 0) {
                    v96 = (void *)v64->f0x118_64;
                    v97 = (struct s_140238170_39 *)v64->f0x2f8_64;
                    v98 = (void *)a1->f0x480_64;
                    v99 = v_shuffle32x4(v65, v67, 0, 4, 1, 5);
                    *(uint64_u *)&local_158[104] = v3;
                    v100 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
                    v101 = v_shuffle32x4(v_shuffle32x4(v65, v67, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v102 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
                    v103 = v_shuffle32x4(v99, v100, 2, 6, 3, 7);
                    v104 = (struct s_140238170_40 *)sub_140ef85a0(v96, ((void *)(v97->f0x8_64)), v94);
                    v105 = ((uint64_t)v95 << 4) + ((uint64_t)v95 << 5);
                    v106 = 0;
                    do {
                        v107 = ((char *)(v98)) + v106;
                        v108 = *(uint32_u *)(v104->f0x88_64 + ((uint64_t)*(uint8_t *)(((char *)(v107)) + 10) << 2));
                        *(uint32_u *)(((char *)(v107)) + 12) = v108;
                        v109 = *(uint32_u *)(((char *)(v107)) + 32);
                        v110 = *(uint32_u *)(((char *)(v107)) + 36);
                        v111 = *(uint32_u *)(((char *)(v107)) + 40);
                        v112 = (struct s_140238170_35 *)a1->f0x18_64;
                        local_2f8 = v_fmuladd32x4(v101, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v102)));
                        v113 = *(uint32_u *)(((char *)(v107)) + 16);
                        v114 = *(uint32_u *)(((char *)(v107)) + 20);
                        v115 = *(uint32_u *)(((char *)(v107)) + 24);
                        local_2e8 = v_fmuladd32x4(v101, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v102)));
                        sub_1447fcf60(v112, v108, &local_2e8, &local_2f8);
                        v106 = v106 + 48;
                    } while (v105 != v106);
                    v64 = (struct s_140238170_35 *)a1->f0x18_64;
                    v9 = ((struct s_140238170_34 *)(*(ptr_u *)&local_208[72]));
                    v3 = *(uint64_u *)&local_158[104];
                    a2 = ((struct class_146208640 *)(*(ptr_u *)&local_1a8[72]));
                    v1 = ((struct class_14667ad00 *)(*(ptr_u *)&local_158[80]));
                }
                v4 = *(ptr_u *)&local_208[48];
            }
        }
        v116 = v26 - 16;
        *(ptr_u *)v116 = local_238;
        sub_1401cf310(v64, a3, local_1a8, ((struct s_140005a50_0 *)(local_278)), __unset(stack_28));
        v117 = a1->f0x47c_32;
        v118 = a1->f0x420_64;
        v119 = a1->f0x430_64;
        *(uint64_u *)local_328 = a1->f0x480_64;
        *(uint32_u *)&local_328[8] = v117;
        v120 = a1->f0x46c_32;
        *(uint64_u *)local_318 = a1->f0x470_64;
        *(uint32_u *)&local_318[8] = v120;
        v121 = a1->f0x8_16;
        v122 = a1->f0x18_64;
        *(uint64_u *)v116 = v119;
        *(uint64_u *)(v26 - 24) = v118;
        *(ptr_u *)(v26 - 32) = local_328;
        *(ptr_u *)(v26 - 8) = local_158;
        sub_1447f77f0(((struct s_1447f77f0_0 *)(v9)), v122, v121, ((uint64_t)(local_318)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        sub_1401cf6b0(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
        v123 = *(uint64_u *)&local_158[72];
        if (v123 != 0) {
            sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
            sub_14211a900(((struct s_1400ebd90_0 *)(a1->f0x18_64)), v123);
            sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
        }
        v124 = a1->f0x41c_32;
        v125 = (void *)a1->f0x440_64;
        *(uint64_u *)local_308 = a1->f0x420_64;
        *(uint32_u *)&local_308[8] = v124;
        sub_1447fcfe0(((struct s_14103fbe0_54 *)(local_238)), ((struct s_140004ce0_1 *)(local_308)), v125);
        if ((v9->f0x1_8 & 1) == 0) {
            if (a1->f0x10_f64 - v9->f0x230_f64 > 0.3499999940395355) {
                sub_145e71830(((struct s_1400ebd90_0 *)(a1->f0x18_64)));
                v9->f0x1_8 = v9->f0x1_8 | 1;
            }
        }
        QueryPerformanceCounter(local_298);
        v126 = a1->f0x0_64 + 32;
        *(float_u *)v126 = f32_fma((float)(int64_t)(*(uint64_u *)local_298 - *(uint64_u *)local_1b8), *(float_u *)&g_149e4f5c4, *(float_u *)v126);
        if ((v1->f0x26e_8 & 2) != 0) {
            v127 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 2) << 3) + 784);
            v128 = *(v256_u *)v127;
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)(v127)) + 16);
            *(v256_u *)local_158 = v128;
            v129 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v131 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v129), *(uint128_u *)(((char *)(v127)) + 48));
        } else {
            v132 = *(v256_u *)(((char *)((void *)v1)) + 144);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v1)) + 160);
            *(v256_u *)local_158 = v132;
            v133 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v133, v133, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v131 = v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v133);
        }
        *(uint128_t *)&local_158[48] = v131;
        sub_141666be0(a1, local_158, a1->f0x8_16);
        sub_14060e890(a1, a2);
        v44 = *(uint32_u *)&local_158[100];
    }
    v135 = a5;
    v136 = v135;
    v137 = v26 - 32;
    v138 = (uint8_t)sub_1447fd060(a1);
    *(uint8_t *)&local_158[72] = v138;
    if (v138 == 0) {
        v139 = as_f32((uint32_t)a3) * 114.0f;
        v140 = f32_to_i32_trunc(f32_round_ceil(v139));
        v141 = (uint8_t)(v140 < 16 ? v140 : 16);
    } else if (v135 == 0) {
        v141 = 0;
    } else {
        v142 = as_f32((uint32_t)a3) * 114.0f * (float)v44;
        v143 = f32_to_i32_trunc(f32_round_ceil(v142));
        v141 = (uint8_t)(v143 < 16 ? v143 : 16);
    }
    a1->f0x37e_16 = v141;
    v144 = (struct s_140238170_41 *)a1->f0x28_64;
    if (v144 == NULL) {
        v145 = 0;
    } else {
        v145 = (v141 != 0) & (((v144->f0x134_32 ^ v144->f0x114_32) | (v144->f0x104_32 ^ v144->f0x124_32)) != 0);
    }
    if (a1->f0x18_64 != 0 && ((v145 ^ 1) | ((~*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 1) & 3) != 0)) == 0) {
        v146 = (struct s_140238170_32 *)a1->f0x0_64;
        v147 = *(uint64_u *)&local_158[88];
        memcpy(((void *)(v147)), ((void *)(v146->f0x140_64)), (uint64_t)v146->f0x13c_32 << 4);
        v148 = (struct s_140238170_36 *)v146->f0x78_64;
        v149 = v146->f0x98_16;
        v150 = (struct s_1452a84c0_2 *)v146->f0xe0_64;
        v136 = a5;
        v151 = (void *)v148->f0x30_64;
        v152 = v148->f0xf0_64;
        *(uint64_u *)(v26 - 16) = v147;
        sub_1452a84c0(v151, v152, v150, v149, __unset(stack_28));
    }
    if (*(uint8_t *)&local_158[72] != 0) {
        *(float_u *)&local_158[104] = as_f32((uint32_t)a3) * (float)*(int32_u *)&local_158[100];
    } else {
        *(uint32_u *)&local_158[104] = a3;
    }
    if (v145 != 0) {
        v153 = *(v256_u *)local_278;
        v154 = *(uint64_u *)&local_158[88];
        *(v256_u *)&local_158[32] = *(v256_u *)&local_278[32];
        *(v256_u *)local_158 = v153;
        *(float_u *)&local_158[24] = *(float_u *)&local_158[104] / (float)(int32_t)(int16_t)a1->f0x37e_16;
        *(uint64_u *)&local_158[28] = 0x600000001;
        if (a2->f0x18_8 > 63) {
            v155 = 0;
        } else {
            v156 = (struct s_140238170_42 *)a2->f0x8_64;
            if (v156->f0x10_32 - 1 > 2) {
                v155 = 0x3f800000;
            } else {
                v155 = v156->f0x60_32;
            }
        }
        *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4((uint128_t)v155, (uint128_t)v155, 0, 0, 0, 0), *(uint128_u *)&g_146dd5290);
        if (v136 != 0) {
            *(uint8_t *)&local_158[52] = *(uint8_t *)&local_158[52] | 4;
        }
        if (a1->f0x18_64 == 0 || (~*(uint8_t *)(((char *)(v4)) + (v3 << 2) + 1) & 3) != 0) {
            v157 = *(v256_u *)local_1a8;
            v158 = *(v256_u *)&local_1a8[32];
            v159 = trunc128_256(v158);
            v160 = extract128_256(v158, 128);
            v161 = (uint64_t)local_368;
            v162 = trunc128_256(v157);
            v163 = extract128_256(v157, 128);
            v164 = a1->f0x440_64;
            v154 = *(uint64_u *)(a1->f0x0_64 + 320);
        } else {
            v165 = *(v256_u *)local_1a8;
            v166 = *(v256_u *)&local_1a8[32];
            v159 = trunc128_256(v166);
            v160 = extract128_256(v166, 128);
            v161 = (uint64_t)local_3a8;
            v162 = trunc128_256(v165);
            v163 = extract128_256(v165, 128);
            v164 = a1->f0x440_64;
        }
        *(v256_u *)(v161 + 32) = concat256_128(v160, v159);
        *(v256_u *)v161 = concat256_128(v163, v162);
        v167 = *(uint32_u *)&local_158[104];
        *(uint64_u *)(v26 - 16) = v164;
        *(ptr_u *)(v26 - 8) = local_238;
        *(ptr_u *)v137 = local_158;
        *(uint32_u *)(v26 - 24) = v167;
        sub_1447fd170(a1, a2, ((void *)(v161)), v154, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        sub_14060e890(a1, a2);
    }
    *(v256_u *)local_298 = v256(0, 0, 0, 0);
    v168 = a1->f0x34_32;
    if (v168 >= 1) {
        v169 = *(uint32_u *)local_1a8;
        v170 = a5;
        v171 = *(uint128_t *)&local_1a8[48];
        v172 = *(uint32_u *)&local_1a8[16];
        v173 = *(uint128_t *)local_1a8;
        v174 = *(uint128_t *)&local_1a8[16];
        v175 = *(uint128_t *)&local_1a8[32];
        v176 = *(uint32_u *)&local_1a8[4];
        v177 = *(uint32_u *)&local_1a8[20];
        v178 = *(uint32_u *)&local_1a8[36];
        v179 = *(uint32_u *)&local_1a8[8];
        v180 = *(uint32_u *)&local_1a8[24];
        v181 = *(uint32_u *)&local_1a8[40];
        *(uint64_u *)&local_158[88] = v168;
        *(uint8_t *)&local_158[100] = v170 ^ 1;
        v182 = *(uint64_u *)&local_158[80];
        *(uint128_t *)&local_208[48] = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v183 = *(uint32_u *)&local_1a8[32];
        *(uint128_t *)&local_2d8[48] = v171;
        *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
        *(uint64_u *)&local_208[16] = v182 + 224;
        *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v184 = 0;
        v185 = v168;
        do {
            v186 = a1->f0x38_64 + (v184 << 2);
            v187 = (void *)(v186 + 1);
            v188 = *(uint8_t *)v187;
            if ((v188 & 9) != 1 || (~v188 & 3) != 0) goto continue_b102;
            v189 = a1->f0x8_16;
            v190 = (void *)((uint64_t)*(uint8_t *)v186 * 608 + a1->f0x48_64);
            if ((*(uint8_t *)&local_158[72] & ((v184 != v189) & *(uint8_t *)&local_158[100])) == 0) {
                v191 = (uint64_t)local_328 + ((uint64_t)(((uint32_t)v184 >> 5) & 7) << 2) + 144;
                *(uint32_u *)v191 = *(uint32_u *)v191 | ((uint32_t)1 << ((uint8_t)v184 & 0x1f));
                v192 = (struct s_140238170_43 *)sub_140db71e0(a1, (uint32_t)v184);
                if (v184 != v189) {
                    sub_1410fbc80(local_158, ((struct s_1410fbc80_1 *)(v190)), v192);
                    v193 = *(uint32_u *)local_158;
                    v194 = *(uint32_u *)&local_158[4];
                    v195 = *(uint32_u *)&local_158[8];
                    v196 = *(uint32_u *)&local_158[24];
                    v197 = *(uint32_u *)&local_158[40];
                    v198 = *(uint32_u *)&local_158[56];
                    v199 = *(uint32_u *)&local_158[16];
                    v200 = *(uint32_u *)&local_158[20];
                    v201 = *(uint32_u *)&local_158[32];
                    v202 = *(uint32_u *)&local_158[36];
                    v203 = *(uint32_u *)&local_158[48];
                    v204 = v_fmuladd32x4(v173, v_shuffle32x4(v203, v203, 0, 0, 0, 0), *(uint128_u *)&local_2d8[48]);
                    v205 = *(uint32_u *)&local_158[52];
                    *(uint128_t *)(((char *)(v190)) + 240) = v_fmuladd32x4(v175, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v193, v193, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v190)) + 256) = v_fmuladd32x4(v175, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v199, v199, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v190)) + 272) = v_fmuladd32x4(v175, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v201, v201, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v190)) + 288) = v_fmuladd32x4(v175, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v204));
                }
                v206 = (void *)v192->f0x108_64;
                v207 = ((char *)(v190)) + 12;
                v208 = *(uint32_u *)v207;
                v209 = ((char *)(v190)) + 304;
                v210 = (uint64_t)v190 + 368;
                v211 = (uint64_t)v190 + 320;
                v212 = *(ptr_u *)(v192->f0x2f8_64 + 8);
                *(uint64_u *)(v26 - 16) = v211;
                *(uint64_u *)(v26 - 8) = v210;
                sub_1413acea0(v206, v212, v208, v209, __unset(stack_28), __unset(stack_30));
                v213 = *(uint32_u *)v210;
                v214 = *(uint32_u *)(((char *)(v190)) + 392);
                v215 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
                v216 = *(uint32_u *)(((char *)(v190)) + 372);
                v217 = *(uint32_u *)(((char *)(v190)) + 388);
                v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                v219 = ((char *)(v190)) + 384;
                v220 = *(uint32_u *)v219;
                v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
                v222 = *(uint32_u *)(((char *)(v190)) + 376);
                v223 = v_fmuladd32x4(v218, v175, v_fmuladd32x4(v215, v174, v_fmul32x4(v173, v_shuffle32x4(v213, v213, 0, 0, 0, 0))));
                v224 = v_fmuladd32x4(v221, v175, v_fmuladd32x4(v174, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmul32x4(v173, v215)));
                v225 = v_fmuladd32x4(v175, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v174, v221, v_fmul32x4(v173, v218)));
                v226 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v225, v_fmuladd32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v224, v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v223)));
                v227 = v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v225, v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v224, v_fmul32x4(v223, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
                *(uint128_t *)v210 = v_shuffle32x4(v_shuffle32x4(v227, v_shuffle32x4(v_fmuladd32x4(v225, *(uint128_u *)&local_2d8[32], v_fmuladd32x4(v224, *(uint128_u *)&local_2d8[16], v_fmul32x4(v223, *(uint128_u *)&local_208[48]))), v226, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v210, 0, 1, 2, 7);
                *(uint128_t *)v219 = v_shuffle32x4(v227, v_shuffle32x4(v226, v227, 0, 0, 5, 4), 1, 0, 4, 6);
                v228 = *(uint32_u *)v209;
                v229 = *(uint32_u *)(((char *)(v190)) + 308);
                v230 = *(uint32_u *)(((char *)(v190)) + 312);
                *(uint128_t *)v209 = v_fmuladd32x4(v175, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v228, v228, 0, 0, 0, 0))));
                v231 = *(uint32_u *)v211;
                v232 = *(uint32_u *)(((char *)(v190)) + 324);
                v233 = *(uint32_u *)(((char *)(v190)) + 328);
                *(uint128_t *)v211 = v_fmuladd32x4(v175, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v174, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmul32x4(v173, v_shuffle32x4(v231, v231, 0, 0, 0, 0))));
                if (v184 != a1->f0x8_16) {
                    sub_14211a220(((struct s_14211a220_0 *)(v190)), ((struct s_140baee70_34 *)(v192)), *(uint32_u *)&local_158[104]);
                    v234 = *(uint32_u *)(((char *)(v190)) + 404);
                    if ((int32_t)v234 >= 2) {
                        v235 = ((char *)(v190)) + 10;
                        if (v234 > popcnt32((uint32_t)*(uint16_u *)v235)) {
                            v236 = ((char *)(v190)) + 576;
                            *(uint128_t *)local_2d8 = *(uint128_t *)v209;
                            sub_1447fe5e0(((struct s_140088f00_0 *)(v236)), local_2d8);
                            if (popcnt32(*(uint32_u *)v236) < 5) goto L_b92;
                            *(ptr_u *)&local_208[24] = a1;
                            v237 = 0;
                            v238 = 3.4028235e38f;
                            v239 = v234;
                            do {
                                if (!(((uint32_t)*(uint16_u *)v235 >> ((uint32_t)v237 & 0x1f)) & 1)) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v192->f0x230_64, *(uint64_u *)(v192->f0x2f8_64 + 8), *(uint32_u *)(((char *)(v190)) + (v237 << 2) + 408),   &v240);
                                    v239 = v238 > as_f32((uint32_t)v240) ? (uint32_t)v237 : v239;
                                    v238 = f32_min_x86(as_f32((uint32_t)v240), v238);
                                }
                                v237 = v237 + 1;
                            } while (v234 != v237);
                            *(uint32_u *)v236 = 0;
                            *(uint128_t *)(((char *)(v190)) + 592) = 0;
                            sub_140fb3210(((void *)(v192->f0x230_64)), ((void *)(*(uint64_u *)(v192->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v190)) + ((uint64_t)v239 << 2) + 408), 0.0);
                            *(uint16_u *)v235 = *(uint16_u *)v235 | (uint16_t)((uint32_t)1 << ((uint8_t)v239 & 0x1f));
                            sub_1418b28c0(((void *)(v192->f0x108_64)), ((void *)(*(uint64_u *)(v192->f0x2f8_64 + 8))), *(uint32_u *)v207);
                            a1 = ((struct s_140179e90_34 *)(*(ptr_u *)&local_208[24]));
                            a3 = *(uint128_t *)&local_208[32];
                            goto L_b92;
                        }
                    }
                    if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_208[8] + 48) + v184 * 22 + 8) <= 3 && v234 == popcnt32((uint32_t)*(uint16_u *)(((char *)(v190)) + 10))) {
                        sub_1418b28c0(((void *)(v192->f0x108_64)), ((void *)(*(uint64_u *)(v192->f0x2f8_64 + 8))), *(uint32_u *)v207);
                    }
                } else {
                    sub_14211a220(((struct s_14211a220_0 *)(v190)), ((struct s_140baee70_34 *)(v192)), a3);
                }
            }
        L_b92:
            if ((~*(uint8_t *)v187 & 5) != 0) {
                v241 = (void *)(v186 + 2);
                v185 = *(uint64_u *)&local_158[88];
                if (*(uint8_t *)v241 != 0) goto continue_b102;
                v242 = *(uint128_t *)(((char *)(v190)) + 304);
                v243 = *(uint128_t *)(((char *)(v190)) + 320);
                v244 = ((struct s_1400bb5d0_32 *)(*(ptr_u *)(*(uint64_u *)&local_1a8[72] + 32)));
                if ((v244->f0x26e_8 & 2) != 0) {
                    *(uint128_t *)local_158 = v243;
                    *(uint128_t *)local_1b8 = v242;
                    v245 = v26 - 32;
                    sub_1413ad420(((struct class_14667ad00 *)(v244)), 0, local_1b8, local_158);
                } else {
                    *(uint128_t *)local_158 = v242;
                    v245 = v26 - 32;
                    VCALL(v244, 7)(v244, local_158);
                    *(uint128_t *)local_1b8 = v243;
                    VCALL(v244, 8)(v244, local_1b8);
                }
                v26 = v245 + 32;
                v246 = ((struct s_140166af0_37 *)(*(ptr_u *)&local_158[80]));
                a3 = *(uint128_t *)&local_208[32];
                if ((v246->f0x26e_8 & 2) != 0) {
                    v247 = *(ptr_u *)(((char *)((void *)v246)) + ((uint64_t)*(uint8_t *)v241 << 3) + 784);
                    v248 = *(uint128_t *)(((char *)(v247)) + 48);
                    v249 = ((char *)(v247)) + 224;
                    v250 = *(uint128_t *)v249;
                    v251 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 7)), v_shuffle32x4(v248, v248, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v250, v250, 1, 2, 4, 7), v_shuffle32x4(v248, v248, 2, 0, 5, 7), *(uint128_u *)(((char *)(v247)) + 208)));
                } else {
                    v251 = *(uint128_t *)(((char *)((void *)v246)) + 208);
                    v249 = *(ptr_u *)&local_208[16];
                }
                v252 = *(ptr_u *)&local_208[72];
                *(uint128_t *)(((char *)(v252)) + 144) = v251;
                *(uint128_t *)(((char *)(v252)) + 160) = *(uint128_t *)v249;
            } else {
                memcpy(((char *)(v190)) + 80, ((char *)(v190)) + 240, 160);
                v185 = *(uint64_u *)&local_158[88];
            }
        continue_b102:
            v184 = v184 + 1;
        } while (v184 != v185);
    }
    v253 = ((struct class_146208640 *)(*(ptr_u *)&local_1a8[72]));
    if ((*(uint8_t *)(*(uint64_u *)&local_158[80] + 622) & 2) != 0) {
        sub_145336810(((struct s_140233fd0_0 *)(v253->f0x20_64 + 768)));
    }
    sub_14060e890(a1, v253);
    sub_1410a2c10(a1, v253, (__clobbered_r8 & 0xffffffffffffff00) | a5, local_298);
    sub_14060e890(a1, v253);
    QueryPerformanceCounter(local_158);
    v254 = a1->f0x0_64 + 28;
    *(float_u *)v254 = f32_fma((float)(int64_t)(*(uint64_u *)local_158 - *(uint64_u *)local_208), *(float_u *)&g_149e4f5c4, *(float_u *)v254);
    return;
}
