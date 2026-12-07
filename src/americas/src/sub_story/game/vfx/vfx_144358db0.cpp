#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144358db0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_14154dfb0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/renderer/renderer_144357e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1465e3740::vf10()
{
    struct class_1465e3740 *self = this;
    struct class_1463ce850 *v1;
    uint64_t v2, v4, v14, v33, v34, v41, v43, v45, v49, v62, v63, v64, v67, v93, v94, v100, v135, v140,
        v171, v182, v187, v191, v192, v193, v195, v224;
    struct class_1463ce850 *v3;
    uint8_t v5, v114, v157;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v42, v47, v48, v53, v54, v56, v57, v58, v59, v60, v61, v70,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v95, v96,
        v97, v99, v101, v102, v103, v104, v106, v107, v108, v110, v111, v112, v113, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v134, v139, v142,
        v143, v144, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v168, v169, v172, v173, v174, v175, v176, v177, v178, v179,
        v181, v185, v188, v189, v190, v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v216, v217, v219, v220, v221, v222, v223,
        v225, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v240, v241, v247,
        v248, v249, v250, v251, v254, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268;
    struct s_144358db0_32 *v35;
    uint32_t v36, v44, v98, v105, v132, v133, v136, v137, v138, v141, v170, v180, v183, v186, v218, v226,
        v242, v243, v253, v255;
    uint16_t v37;
    struct s_144358db0_33 *v38, *v39, *v52, *v65, *v71, *v85, *v92, *v109, *v145;
    void *v40, *v46, *v55, *v66, *v68, *v69, *v244, *v245, *v246, *v252;
    float v50, v51, v84;
    bool v72, v184;
    struct s_144f65500_0 *v129;
    struct s_144f65500_0 *v167;
    struct s_144f65500_0 *v215;
    struct s_144f65500_0 *v239;
    uint8_t local_28d8[32];
    uint8_t local_28b8[48];
    uint128_t local_2888;
    uint8_t local_2878[416];
    uint128_t local_26d8;
    uint8_t local_26c8[48];
    uint8_t local_2698[8];
    uint8_t local_2678[8];
    uint8_t local_2670[1112];
    uint8_t local_20e8[32];
    uint8_t local_20c8[8];
    uint8_t local_20c0[1112];

    __chkstk();
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf39(v1, 13);
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v4 = v3->vt->vf39(v3, 0);
    self->f0xe4_32 = 0;
    if ((self->f0x7fd_8 & 2) == 0) {
        return;
    }
    v5 = self->f0x7fc_8;
    if (v5 == 0) {
        return;
    }
    v6 = self->f0xd0_64;
    *(ptr_u *)&local_2878[72] = self;
    *(uint64_u *)&local_2878[120] = v2;
    *(uint64_u *)&local_2878[112] = v4;
    *(uint128_t *)&local_2878[80] = v_shuffle64x2((uint128_t)v4, (uint128_t)v2, 0, 2);
    *(ptr_u *)&local_28b8[40] = ((char *)((void *)self)) + 1008;
    *(ptr_u *)&local_28b8[32] = ((char *)((void *)self)) + 1016;
    *(ptr_u *)&local_2878[136] = ((char *)((void *)self)) + 240;
    v7 = (uint128_t)as_u32(6.2831855f / (float)(int32_t)(uint32_t)v5);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_2878[192] = v8;
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_2878[96] = 0x8000000080000000;
    *(uint64_u *)&local_2878[104] = 0x8000000080000000;
    v10 = v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_ftosi_rtz32x4(v10);
    *(uint128_t *)&local_2878[176] = v13;
    *(uint128_t *)&local_2878[160] = v_sub32x4(v13, v_eq32x4(v10, v10));
    v14 = 0;
    do {
        v15 = *(uint128_t *)(((char *)((void *)self)) + 192);
        *(uint64_u *)&local_2878[128] = v14;
        *(uint128_t *)&local_26c8[32] = v15;
        v16 = v_shuffle32x4(v_fadd32x4(v15, u128(0x40000000, 0x0)), *(uint128_u *)&local_26c8[32], 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v12, v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        *(uint128_t *)&local_26c8[16] = v19;
        v20 = v_shuffle32x4(v_fmuladd32x4(v6, u128(0x4040000040400000, 0x4040000040400000), v19), *(uint128_u *)&local_26c8[16], 0, 1, 2, 7);
        v21 = v_fround_rtz32x4(v_fmul32x4(v12, v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v19);
        *(uint128_t *)local_2878 = v27;
        v28 = v_fsub32x4(v27, v25);
        *(uint128_t *)&local_2878[16] = v25;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = 40;
        do {
            v34 = (uint64_t)local_28d8 + v33;
            *(v256_u *)(v34 + 2008) = v256(0, 0, 0, 0);
            *(v256_u *)(v34 + 1992) = v256(0, 0, 0, 0);
            *(uint64_u *)(v34 + 2024) = 0xffffffff00000000;
            *(uint16_u *)(v34 + 2032) = 0xffff;
            v33 = v33 + 64;
        } while (v33 != 8232);
        sub_14086ba80(((struct s_140095710_0 *)(local_2698)));
        v35 = (struct s_144358db0_32 *)sub_144febb80(local_2698);
        local_26d8 = 0;
        *(uint64_u *)local_26c8 = 0x8000000080000000;
        *(uint64_u *)&local_26c8[8] = 0x80000000c0800000;
        sub_14086bb70(v35, local_2878, local_26c8, &local_26d8);
        sub_144f65500(v35, local_20e8, 128, 0);
        *(uint64_u *)&local_2670[1104] = v2;
        *(uint64_u *)&local_2670[1096] = v4;
        if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_2678) {
            *(uint32_u *)&local_2678[4] = 0;
            v36 = self->f0x3f4_32;
            if (v36 != 0) {
                if (*(uint32_u *)local_2678 < v36) {
                    *(uint32_u *)local_2678 = v36;
                }
                memcpy(local_2670, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v36 << 2);
                *(uint32_u *)&local_2678[4] = v36;
            }
        }
        *(uint64_u *)local_28b8 = 0;
        *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
        sub_1451ae490(((struct s_140095710_0 *)(local_2698)), local_28b8);
        v35->f0xf4_32 = 0x3d4ccccd;
        sub_1404128b0(((struct s_140095710_0 *)(local_2698)));
        v37 = v35->f0x1a_16;
        if (v37 == 0) {
            v38 = NULL;
            v39 = NULL;
            sub_14435a780(v38, v39, 0);
        } else {
            v40 = (void *)v35->f0x0_64;
            v41 = (uint32_t)v37 << 6;
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v43 = 0;
            v44 = 0;
            v45 = 0;
            v38 = NULL;
            do {
                v46 = ((char *)(v40)) + v43;
                if (*(uint32_u *)(((char *)(v46)) + 32) == 0) goto continue_b20;
                v47 = *(uint32_u *)(((char *)(v46)) + 52);
                v48 = *(uint32_u *)(((char *)(v46)) + 56);
                v49 = v44;
                v50 = -4.0f * *(float_u *)(((char *)(v46)) + 44);
                v51 = -4.0f * *(float_u *)(((char *)(v46)) + 48);
                if (v44 != (uint32_t)v45) {
                    v52 = v38;
                } else {
                    v45 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                    v52 = (struct s_144358db0_33 *)sub_144d9c140(16, v45 << 6);
                    if (v44 != 0) {
                        memcpy(v52, v38, v49 << 6);
                    }
                    if (v38 != NULL) {
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                }
                v53 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42);
                v54 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42);
                v55 = ((char *)((void *)v52)) + (v49 << 6);
                *(uint128_t *)v55 = v_shuffle32x4(v53, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), 0, 4, 1, 5);
                *(uint128_t *)(((char *)(v55)) + 16) = v_shuffle32x4(v54, v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), 0, 4, 1, 5);
                v56 = v_shuffle32x4(insert128(0xc0800000, as_u32(v50 - v51), 0, 32), v_fsub32x4(v54, v53), 0, 0, 4, 4);
                v57 = v_shuffle32x4(v56, v56, 0, 2, 5, 7);
                v58 = v_fmul32x4(v57, v57);
                v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = rsqrtps(v60);
                *(uint128_t *)(((char *)(v55)) + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
                *(uint16_u *)(((char *)(v55)) + 48) = 0;
                v62 = *(uint64_u *)&local_28b8[6];
                *(uint64_u *)(((char *)(v55)) + 50) = *(uint64_u *)local_28b8;
                *(uint64_u *)(((char *)(v55)) + 56) = v62;
                v44 = v44 + 1;
                v38 = v52;
            continue_b20:
                v43 = v43 + 64;
            } while (v41 != v43);
            v63 = v44;
            v64 = v63 << 6;
            v65 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + v64));
            if (!(v44 == 0)) {
                self = ((struct class_1465e3740 *)(*(ptr_u *)&local_2878[72]));
                v66 = ((char *)((void *)v38)) + 16;
                v67 = 0;
                do {
                    v68 = ((char *)(v66)) + v67;
                    v69 = ((char *)(v68)) - 16;
                    v70 = *(uint128_t *)v69;
                    if (as_f32((uint32_t)v70) > *(float_u *)v68) {
                        *(uint128_t *)v69 = *(uint128_t *)v68;
                        *(uint128_t *)v68 = v70;
                    }
                    v67 = v67 + 64;
                } while (v64 != v67);
                sub_14435a780(v38, v65, v63);
                v71 = v38;
                do {
                    v72 = v71 == v38;
                    if (!v72) {
                        if (*(uint8_t *)(((char *)((void *)v71)) - 15) == 1) {
                            v71->f0x30_8 = 1;
                        }
                    }
                    v39 = ((struct s_144358db0_33 *)(((char *)((void *)v71)) + 64));
                    if (v39 == v65) {
                        v73 = *(uint128_t *)&v71->f0x10_32;
                        if (3.0f > as_f32((uint32_t)v73) + 0.1f && (v74 = v_shuffle32x4(v73, v73, 1, 1, 5, 5), ((v_fcmp_uge32x4(v74, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)) | v_fcmp_uge32x4(u128(0xc07f5c29c07f5c29, 0xc07f5c29c07f5c29), v74)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                            v71->f0x31_8 = 1;
                        }
                    } else {
                        v73 = *(uint128_t *)&v71->f0x10_32;
                        v75 = v_fsub32x4(v73, *(uint128_u *)v39);
                        v76 = v_fmul32x4(v75, v75);
                        v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                        v79 = rsqrtps(v78);
                        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v80 = v71->f0x60_64;
                            v81 = v71->f0x20_64;
                            v82 = v_fmul32x4(v_shuffle64x2(v81, v81, 0, 0), v_shuffle64x2(v80, v80, 0, 0));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                                *(uint128_t *)v39 = *(uint128_t *)v71;
                                memmove(v71, v39, ((uint64_t)(((char *)((void *)v65)) - (uint64_t)v39)));
                                v73 = *(uint128_t *)&v71->f0x10_32;
                                v83 = *(uint128_t *)v71;
                                v44 = v44 - 1;
                                v39 = v71;
                                goto continue_b44;
                            }
                            *(uint128_t *)v39 = *(uint128_t *)&v71->f0x10_32;
                        } else {
                            v71->f0x31_8 = 1;
                        }
                    }
                    v83 = *(uint128_t *)v71;
                    v84 = as_f32((uint32_t)v83) + 0.04f;
                    if (!(as_f32((uint32_t)v73) >= as_f32((uint32_t)v83) + -0.04f) || !(v84 >= as_f32((uint32_t)v73))) goto continue_b44;
                    if (v72) {
                        v85 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v44 << 6)));
                    } else {
                        *(uint8_t *)(((char *)((void *)v71)) - 15) = 1;
                        v85 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v44 << 6)));
                    }
                    memmove(v71, v39, ((uint64_t)(((char *)((void *)v85)) - (uint64_t)v39)));
                    v73 = *(uint128_t *)&v71->f0x10_32;
                    v83 = *(uint128_t *)v71;
                    v44 = v44 - 1;
                    v39 = v71;
                continue_b44:
                    v65 = ((struct s_144358db0_33 *)(((char *)((void *)v38)) + ((uint64_t)v44 << 6)));
                    v86 = v_shuffle32x4(v_fsub32x4(v73, v83), v_fsub32x4(v83, v73), 0, 5, 2, 3);
                    v87 = v_shuffle32x4(v86, v86, 1, 0, 5, 4);
                    v88 = v_fmul32x4(v87, v87);
                    v89 = (uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                    v91 = rsqrtps(v90);
                    *(uint128_t *)&v71->f0x20_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87);
                    v71 = v39;
                } while (v71 != v65);
            } else {
                self = ((struct class_1465e3740 *)(*(ptr_u *)&local_2878[72]));
                sub_14435a780(v38, v65, 0);
                v39 = v65;
            }
        }
        *(uint64_u *)local_2698 = 16;
        if (__builtin_expect(!!(v38 != v39), 1)) {
            v92 = v38;
            v93 = 0;
            for (;;) {
                if (__builtin_expect(!!(v92 == v38), 0)) {
                    v94 = (uint32_t)v93;
                } else if (v92->f0x30_8 == 0) {
                    v94 = (uint32_t)v93;
                } else {
                    v95 = *(uint128_u *)(((char *)((void *)v92)) - 64);
                    v96 = *(uint128_u *)&v92->f0x10_32;
                    v97 = v_fsub32x4(v_shuffle32x4(v96, v96, 1, 1, 1, 1), v_shuffle32x4(v95, v95, 1, 1, 1, 1));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v98 = v93 + 1;
                        *(uint32_u *)&local_2698[4] = v98;
                        v99 = *(uint128_t *)v92;
                        v100 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v93 * 48;
                        *(uint16_u *)(v100 - 16) = 1;
                        *(uint128_t *)v100 = v99;
                        *(uint64_u *)(v100 + 16) = 0xbf800000;
                        *(uint64_u *)(((char *)((void *)(v100 + 16))) + 8) = 0xbf800000bf800000;
                        if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v94 = v98;
                            break;
                        }
                        if (v98 == 16) {
                            v94 = 16;
                            break;
                        }
                        v94 = v98;
                    } else {
                        v94 = (uint32_t)v93;
                    }
                }
                v101 = *(uint128_t *)&v92->f0x10_32;
                v102 = *(uint128_u *)v92;
                v103 = *(uint128_t *)&v92->f0x20_64;
                v104 = v_fcmp_olt32x4(v103, u128(0x3f48f5c33f48f5c3, 0x3f48f5c33f48f5c3));
                v105 = (v_shuffle32x4(v104, v104, 1, 1, 5, 5) == 0) | (uint32_t)(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fsub32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle32x4(v102, v102, 1, 1, 1, 1)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) == 0);
                if (v105 == 0) {
                    if (__builtin_expect(!!(as_f32((uint32_t)v103) > 0.0f), 1)) {
                        v106 = v_fadd32x4(v101, u128(0x3f0000003e19999a, 0x3f0000003e19999a));
                        v107 = (uint32_t)v106;
                        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                        v109 = v92;
                        while (v109 != v39) {
                            v110 = v109->f0x0_32;
                            v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                            if ((v_fcmp_ugt32x4(v111, v108) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359746;
                            v112 = v109->f0x10_32;
                            v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                            if ((v_fcmp_uge32x4(v108, v113) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359746;
                            if (__builtin_expect(!!((v_fcmp_uge32x4(v111, v108) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fsub32x4(v113, v111) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                                v114 = 0;
                                goto L_b74;
                            }
                            v115 = *(uint128_t *)v109;
                            v116 = v_fsub32x4(*(uint128_t *)&v109->f0x10_32, v115);
                            v117 = v_fsub32x4(v115, v106);
                            v118 = (uint32_t)v116;
                            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                            v120 = rcpps(v119);
                            v114 = (v_fcmp_uge32x4(u128(0xbf666666bf666666, 0xbf666666bf666666), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v120, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fsub32x4(v111, v108)), v_shuffle32x4(v117, v117, 1, 1, 5, 5))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            goto L_b74;
                        continue_144359746:
                            v109 = ((struct s_144358db0_33 *)(((char *)((void *)v109)) + 64));
                        }
                        *(uint128_t *)&local_2878[400] = v19;
                        v121 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v6, v108), v106, 0, 1, 5, 5)), *(uint128_u *)&local_2878[400], 0, 1, 2, 7);
                        v122 = v_fround_rtz32x4(v_fmul32x4(v12, v121));
                        v123 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
                        v124 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v121), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v121), 0, 1, 2, 7);
                        *(uint128_t *)&local_2878[384] = v124;
                        v125 = v_shuffle32x4(v_fadd32x4(v124, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[384], 0, 1, 2, 7);
                        v126 = v_fround_rtz32x4(v_fmul32x4(v12, v125));
                        v127 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
                        v128 = v_shuffle32x4(v_shuffle32x4(v125, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v125), 0, 1, 2, 7);
                        *(uint128_t *)&local_2878[368] = v_sub16x8(v128, v124);
                        *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                        *(uint16_u *)&local_2878[40] = 0xffff;
                        sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                        v129 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                        local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v124);
                        *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v130, v130, 1, 3), v128);
                        sub_1453159b0(v129, local_28b8, &local_2888);
                        sub_144f65500(v129, local_2878, 1, 0);
                        *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                        if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                            *(uint32_u *)&local_20c8[4] = 0;
                            v132 = self->f0x3f4_32;
                            if (v132 != 0) {
                                if (*(uint32_u *)local_20c8 < v132) {
                                    *(uint32_u *)local_20c8 = v132;
                                }
                                memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v132 << 2);
                                *(uint32_u *)&local_20c8[4] = v132;
                            }
                        }
                        *(uint64_u *)local_28b8 = 0;
                        *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                        sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                        v114 = (uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) != 0;
                        v103 = *(uint128_t *)&v92->f0x20_64;
                    L_b74:
                        v133 = v94 + 1;
                        *(uint32_u *)&local_2698[4] = v133;
                        v134 = *(uint128_t *)v92;
                        v135 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v94 * 48;
                        *(uint8_t *)(v135 - 16) = 0;
                        *(uint8_t *)(v135 - 15) = v114 ^ 1;
                        *(uint128_t *)v135 = v134;
                        *(uint128_t *)(v135 + 16) = v103;
                        if (__builtin_expect(!!(v114 == 0), 0)) {
                            v136 = v133;
                            v94 = v136;
                            break;
                        }
                        v137 = v133;
                    } else {
                        v138 = v94 + 1;
                        *(uint32_u *)&local_2698[4] = v138;
                        v139 = *(uint128_t *)v92;
                        v140 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v94 * 48;
                        *(uint16_u *)(v140 - 16) = 1;
                        *(uint128_t *)v140 = v139;
                        *(uint128_t *)(v140 + 16) = v103;
                        if (v92->f0x14_f32 - v92->f0x4_f32 > 0.4f) {
                            v141 = v138;
                            v94 = v141;
                            break;
                        }
                        v137 = v138;
                    }
                    if (v137 == 16) {
                        v94 = 16;
                        break;
                    }
                    v94 = v137;
                }
                if (v92->f0x31_8 == 0) {
                    v92 = ((struct s_144358db0_33 *)(((char *)((void *)v92)) + 64));
                } else {
                    v142 = v_fadd32x4(u128(0x3f0000003e19999a, 0x3f0000003e19999a), *(uint128_u *)&v92->f0x10_32);
                    v143 = (uint32_t)v142;
                    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                    v145 = v92;
                    while (v145 != v39) {
                        v146 = v145->f0x0_32;
                        v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                        if ((v_fcmp_ugt32x4(v147, v144) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359a03;
                        v148 = v145->f0x10_32;
                        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v144, v149) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_144359a03;
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v147, v144) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            if ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fsub32x4(v149, v147) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v150 = *(uint128_t *)v145;
                                v151 = v_fsub32x4(*(uint128_t *)&v145->f0x10_32, v150);
                                v152 = v_fsub32x4(v150, v142);
                                v153 = (uint32_t)v151;
                                v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
                                v155 = rcpps(v154);
                                v156 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v155, v154, u128(0xbf800000bf800000, 0xbf800000bf800000)), v155, v_fneg32x4(v155)), v_fmul32x4(v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fsub32x4(v147, v144)), v_shuffle32x4(v152, v152, 1, 1, 5, 5));
                                if ((v_fcmp_uge32x4(u128(0xbf666666bf666666, 0xbf666666bf666666), v156) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    *(uint128_t *)&local_2878[144] = v156 ^ *(uint128_u *)&local_2878[96];
                                    v157 = 1;
                                    goto L_b94;
                                }
                            }
                        }
                        v157 = 0;
                        goto L_b94;
                    continue_144359a03:
                        v145 = ((struct s_144358db0_33 *)(((char *)((void *)v145)) + 64));
                    }
                    *(uint128_t *)&local_2878[352] = v19;
                    v158 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v6, v144), v142, 0, 1, 5, 5)), *(uint128_u *)&local_2878[352], 0, 1, 2, 7);
                    v159 = v_fround_rtz32x4(v_fmul32x4(v12, v158));
                    v160 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
                    v161 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v159), u128(0x4200000042000000, 0x4200000042000000), v158), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v158), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[336] = v161;
                    v162 = v_shuffle32x4(v_fadd32x4(v161, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[336], 0, 1, 2, 7);
                    v163 = v_fround_rtz32x4(v_fmul32x4(v12, v162));
                    v164 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
                    v165 = v_shuffle32x4(v_shuffle32x4(v162, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v162), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[320] = v_sub16x8(v165, v161);
                    v166 = v_shuffle32x4(v_fsub32x4(v165, v161), *(uint128_u *)&local_2878[320], 0, 1, 2, 7);
                    *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_2878[40] = 0xffff;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                    v167 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                    local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v169 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v161, v161, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v169, v169, 1, 3), v161);
                    *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v168, v168, 1, 3), v165);
                    sub_1453159b0(v167, local_28b8, &local_2888);
                    sub_144f65500(v167, local_2878, 1, 0);
                    *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                    if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                        *(uint32_u *)&local_20c8[4] = 0;
                        v170 = self->f0x3f4_32;
                        if (v170 != 0) {
                            if (*(uint32_u *)local_20c8 < v170) {
                                *(uint32_u *)local_20c8 = v170;
                            }
                            memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v170 << 2);
                            *(uint32_u *)&local_20c8[4] = v170;
                        }
                    }
                    *(uint64_u *)local_28b8 = 0;
                    *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                    sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                    v171 = sub_140411110(((struct s_140095710_0 *)(local_20e8)));
                    v157 = (uint32_t)v171 != 0;
                    if ((uint32_t)v171 != 0) {
                        v172 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v173 = v_fmuladd32x4(v_shuffle64x2(v172, v172, 1, 3), 0x4200000042000000, v166);
                        v174 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                        v177 = rsqrtps(v176);
                        v178 = *(uint32_u *)&local_2878[44];
                        *(uint128_t *)&local_2878[144] = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v176), v_shuffle32x4(v178, v178, 0, 0, 0, 0), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    }
                L_b94:
                    if (v157 != 0) {
                        v179 = v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_2878[144]);
                    } else {
                        v179 = u128(0xbecccccdbecccccd, 0xbecccccdbecccccd);
                    }
                    if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v179) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    if ((v_fcmp_uge32x4(v179, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v180 = v94 + 1;
                        *(uint32_u *)&local_2698[4] = v180;
                        v181 = *(uint128_t *)&v92->f0x10_32;
                        v182 = (uint64_t)local_2678 + (uint64_t)(uint32_t)v94 * 48;
                        *(uint8_t *)(v182 - 16) = 0;
                        *(uint8_t *)(v182 - 15) = v157 ^ 1;
                        *(uint128_t *)v182 = v181;
                        *(uint64_u *)(v182 + 16) = 0x3f800000;
                        *(uint64_u *)(((char *)((void *)(v182 + 16))) + 8) = 0x3f8000003f800000;
                        if (__builtin_expect(!!(v157 == 0), 0)) {
                            v94 = v180;
                            break;
                        }
                        v183 = v180;
                    } else {
                        v183 = v94;
                    }
                    v184 = v183 != 16;
                    if (v183 == 16) {
                        v94 = 16;
                        break;
                    }
                    v94 = v183;
                    v92 = ((struct s_144358db0_33 *)(((char *)((void *)v92)) + ((uint32_t)v184 << 6)));
                }
                if (v92 == v39) break;
                v93 = (uint32_t)v94;
            }
            if ((uint32_t)v94 != 0) {
                v185 = v_fmul32x4(v6, v6);
                v186 = (uint32_t)v94 > 15 ? 16 : (uint32_t)v94;
                v187 = (uint64_t)((v186 + (v186 == 0)) << 4) * 3;
                v188 = (uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                v190 = rsqrtps(v189);
                *(uint128_t *)&local_2878[208] = v6 ^ *(uint128_u *)&local_2878[96];
                v191 = 0;
                do {
                    v192 = (uint64_t)local_28d8 + v191;
                    v193 = v192 + 592;
                    if (*(uint8_t *)v193 != 0) {
                        v194 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    } else {
                        v194 = u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd);
                    }
                    v195 = v192 + 608;
                    v196 = *(uint32_u *)v195;
                    v197 = v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), *(uint128_u *)v195);
                    *(uint128_t *)&local_2878[304] = v19;
                    v198 = v_shuffle32x4(v_fadd32x4(v19, v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v194), v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190))), v197, 0, 1, 5, 5)), *(uint128_u *)&local_2878[304], 0, 1, 2, 7);
                    v199 = v_fround_rtz32x4(v_fmul32x4(v12, v198));
                    v200 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v199));
                    v201 = *(uint32_u *)(v192 + 624);
                    v202 = v_shuffle32x4(v_shuffle32x4(v198, v_fmuladd32x4(v_fneg32x4(v199), u128(0x4200000042000000, 0x4200000042000000), v198), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v198), 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[288] = v202;
                    v203 = (uint64_t)v_fmul32x4(v6, v_shuffle32x4(v201, v201, 0, 0, 0, 0));
                    v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v206 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))), v_fmul32x4(v203, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
                    v207 = v_shuffle32x4(v_fadd32x4(v206, v202), *(uint128_u *)&local_2878[288], 0, 1, 2, 7);
                    *(uint128_t *)&local_2878[272] = v202;
                    v208 = v_fround_rtz32x4(v_fmul32x4(v12, v207));
                    v209 = v_shuffle32x4(v_fsub32x4(v202, v206), *(uint128_u *)&local_2878[272], 0, 1, 2, 7);
                    v210 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v208));
                    v211 = v_fround_rtz32x4(v_fmul32x4(v12, v209));
                    v212 = v_shuffle32x4(v_shuffle32x4(v207, v_fmuladd32x4(v_fneg32x4(v208), u128(0x4200000042000000, 0x4200000042000000), v207), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v207), 0, 1, 2, 7);
                    v213 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
                    v214 = v_shuffle32x4(v_shuffle32x4(v209, v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), v209), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v209), 0, 1, 2, 7);
                    *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_2878[40] = 0xffff;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                    v215 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                    local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    v216 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v214, v214, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v217 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v212, v212, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v217, v217, 1, 3), v212);
                    *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v216, v216, 1, 3), v214);
                    sub_1453159b0(v215, local_28b8, &local_2888);
                    sub_144f65500(v215, local_2878, 1, 0);
                    *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                    if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                        *(uint32_u *)&local_20c8[4] = 0;
                        v218 = self->f0x3f4_32;
                        if (v218 != 0) {
                            if (*(uint32_u *)local_20c8 < v218) {
                                *(uint32_u *)local_20c8 = v218;
                            }
                            memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v218 << 2);
                            *(uint32_u *)&local_20c8[4] = v218;
                        }
                    }
                    *(uint64_u *)local_28b8 = 0;
                    *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                    sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                    if ((uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) != 0) {
                        v219 = *(uint128_t *)&local_2878[48];
                        v220 = v_shuffle32x4(v_fmul32x4(v219, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                        if (v_fcmp_olt32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) != 0) {
                            if (*(uint8_t *)v193 != 0) {
                                v219 = *(uint128_t *)&local_2878[208];
                            } else {
                                v219 = v6;
                            }
                        }
                        v222 = *(uint128_t *)local_2878;
                        v223 = v_fround_rtz32x4(v_fmul32x4(v12, v222));
                        v224 = v_truncsats32to16x4(v_ftosi_rtz32x4(v223));
                        v225 = v_shuffle32x4(v_shuffle32x4(v222, v_fmuladd32x4(v223, u128(0xc2000000c2000000, 0xc2000000c2000000), v222), 4, 5, 2, 3), ((uint128_t)v224 << 64) | v224, 0, 1, 2, 4);
                        if (*(uint8_t *)(v192 + 593) != 1) {
                            v226 = 0;
                        } else {
                            v227 = v_fmul32x4(v219, v219);
                            *(uint128_t *)&local_2878[256] = v225;
                            v228 = (uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                            v229 = v_shuffle32x4(v228, v228, 0, 0, 0, 0);
                            v230 = rsqrtps(v229);
                            v231 = v_shuffle32x4(v_fadd32x4(v225, v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmul32x4(v219, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230)), 4, 5, 2, 3)), *(uint128_u *)&local_2878[256], 0, 1, 2, 7);
                            v232 = v_fround_rtz32x4(v_fmul32x4(v12, v231));
                            v233 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v232));
                            v234 = v_shuffle32x4(v_shuffle32x4(v231, v_fmuladd32x4(v_fneg32x4(v232), u128(0x4200000042000000, 0x4200000042000000), v231), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v231), 0, 1, 2, 7);
                            *(uint128_t *)&local_2878[240] = v234;
                            v235 = v_shuffle32x4(v_fadd32x4(v234, u128(0x80000000bf666666, 0x8000000080000000)), *(uint128_u *)&local_2878[240], 0, 1, 2, 7);
                            v236 = v_fround_rtz32x4(v_fmul32x4(v12, v235));
                            v237 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v236));
                            v238 = v_shuffle32x4(v_shuffle32x4(v235, v_fmuladd32x4(v_fneg32x4(v236), u128(0x4200000042000000, 0x4200000042000000), v235), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v235), 0, 1, 2, 7);
                            *(uint128_t *)&local_2878[224] = v_sub16x8(v238, v234);
                            *(v256_u *)&local_2878[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_2878 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_2878[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_2878[40] = 0xffff;
                            sub_144f63ee0(((struct s_14010a590_0 *)(local_20e8)));
                            v239 = (struct s_144f65500_0 *)sub_144febb80(local_20e8);
                            local_2888 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                            v240 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v238, v238, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v241 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v234, v234, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)local_28b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v241, v241, 1, 3), v234);
                            *(uint128_t *)&local_28b8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v240, v240, 1, 3), v238);
                            sub_1453159b0(v239, local_28b8, &local_2888);
                            sub_144f65500(v239, local_2878, 1, 0);
                            *(uint128_t *)&local_20c0[1096] = *(uint128_t *)&local_2878[80];
                            if (*(uint64_u *)&local_28b8[40] != (uint64_t)local_20c8) {
                                *(uint32_u *)&local_20c8[4] = 0;
                                v242 = self->f0x3f4_32;
                                if (v242 != 0) {
                                    if (*(uint32_u *)local_20c8 < v242) {
                                        *(uint32_u *)local_20c8 = v242;
                                    }
                                    memcpy(local_20c0, ((void *)(*(uint64_u *)&local_28b8[32])), (uint64_t)v242 << 2);
                                    *(uint32_u *)&local_20c8[4] = v242;
                                }
                            }
                            *(uint64_u *)local_28b8 = 0;
                            *(ptr_u *)&local_28b8[8] = (void *)sub_144357e70;
                            sub_1451ae490(((struct s_140095710_0 *)(local_20e8)), local_28b8);
                            v226 = (uint32_t)sub_140411110(((struct s_140095710_0 *)(local_20e8))) == 0;
                        }
                        v243 = self->f0xe4_32;
                        v244 = *(ptr_u *)&local_2878[136];
                        self->f0xe4_32 = v243 + 1;
                        v245 = ((char *)(v244)) + (uint64_t)v243 * 48;
                        sub_14154dfb0(v245);
                        *(uint128_t *)v245 = v225;
                        v246 = ((char *)(v245)) + 32;
                        *(uint128_t *)v246 = v_shuffle32x4(v219, *(uint128_u *)v246, 0, 1, 2, 7);
                        v247 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v219, v219, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v219, v219, 1, 2, 4, 7), 0x3f800000));
                        v248 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                        v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                        v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                        v251 = rsqrtps(v250);
                        v252 = ((char *)(v245)) + 16;
                        *(uint128_t *)v252 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251), v247), *(uint128_u *)v252, 0, 1, 2, 7);
                        *(uint32_u *)(((char *)(v245)) + 28) = v226;
                        *(uint32_u *)(((char *)(v245)) + 44) = (uint32_t)*(uint8_t *)v193 ^ 1;
                    }
                    if (self->f0xe4_32 != 16) goto continue_14435a56c;
                    if (v38 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v38)));
                    return;
                continue_14435a56c:
                    v191 = v191 + 48;
                } while (v187 != v191);
            }
        }
        v253 = *(uint64_u *)&local_2878[128];
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        v254 = *(uint128_t *)&local_2878[176];
        v255 = v253 + 1;
        v256 = v_sitof32x4(v254);
        v257 = v254 & u128(0x100000001, 0x100000001);
        v258 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v256, v_fmuladd32x4(v256, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_2878[192]));
        v259 = v_fmul32x4(v258, v258);
        v260 = v_fmuladd32x4(v259, v_fmuladd32x4(v259, v_fmuladd32x4(v259, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v261 = *(uint128_t *)&local_2878[96];
        v262 = v_fmuladd32x4(v_fmul32x4(v259, v258), v_fmuladd32x4(v259, v_fmuladd32x4(v259, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v258);
        v263 = v_select32x4(v_eq32x4(v257, 0), v262, v260);
        v264 = v_select32x4(v_sub32x4(0, v257), v262, v260);
        v265 = v_fmul32x4(v6, v_select32x4(v_eq32x4(v254 & u128(0x200000002, 0x200000002), 0), v263, v263 ^ v261));
        v266 = v_fmul32x4(v6, v_select32x4(v_eq32x4(*(uint128_u *)&local_2878[160] & u128(0x200000002, 0x200000002), 0), v264, v264 ^ v261));
        v267 = v_shuffle32x4(v266, v266, 1, 0, 7, 7);
        v268 = v_fadd32x4(v265, v267);
        v14 = v255;
        v6 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v267, v265), v268, 0, 4, 1, 5), v_shuffle32x4(v6, v268, 2, 1, 5, 7), 2, 1, 4, 6);
        v2 = *(uint64_u *)&local_2878[120];
        v4 = *(uint64_u *)&local_2878[112];
    } while (v255 < self->f0x7fc_8);
    return;
}

uint64_t class_1465e3740__vf14(void)
{
    return (uint64_t)&g_149aaeb80;
}

void sub_14435a780(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v10, v15, v16, v36, v44;
    void *v2, *v3, *v4, *v11, *v17, *v19, *v22, *v24, *v25, *v27, *v28, *v38, *v40, *v41, *v43, *v46,
        *v48, *v49, *v51, *v52, *v54, *v55, *v57;
    int64_t v6, v9, v13, v14, v21, v31, v32, v33, v34, v35, v37, v45;
    uint128_t v12, v29, v53;
    v256_t v18, v20, v23, v26, v30, v39, v42, v47, v50, v56;
    uint8_t local_78[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2048), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14435abb0(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14435a780(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14435a780(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = v1 >> 7;
        v8 = (v6 << 6) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            v12 = *(uint128_t *)v11;
            *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_78 = *(v256_u *)(((char *)(v11)) + 16);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v13 = v15 + 1;
                    v16 = v15 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v13 << 6)) > *(float_u *)(((char *)(a1)) + (v16 << 6)))) {
                        v13 = v16;
                    }
                    v17 = ((char *)(a1)) + (v13 << 6);
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                    *(v256_u *)v19 = v18;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v13 == v6) {
                v20 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v20;
                v13 = v5;
            }
            if (v13 >= v9) {
                for (;;) {
                    v21 = (v13 - 1) >> 1;
                    v22 = ((char *)(a1)) + (v21 << 6);
                    if (!(as_f32((uint32_t)v12) > *(float_u *)v22)) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v24)) + 32) = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)v24 = v23;
                    if (v21 < v9) {
                        v13 = v21;
                        break;
                    }
                    v13 = v21;
                }
            }
            v25 = ((char *)(a1)) + (v13 << 6);
            *(uint128_t *)v25 = v12;
            v26 = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)(v25)) + 16) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v25)) + 32) = v26;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v27 = ((char *)(a2)) - 32;
            v28 = ((char *)(a2)) - 64;
            v29 = *(uint128_t *)v28;
            *(v256_u *)&local_78[16] = *(v256_u *)v27;
            *(v256_u *)local_78 = *(v256_u *)(((char *)(a2)) - 48);
            v30 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v28 = *(v256_u *)a1;
            *(v256_u *)v27 = v30;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            v32 = (v31 >> 6) - 1;
            v33 = v32 >> 1;
            if (v33 < 1) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v34 = v36 + 1;
                    v37 = v36 + 2;
                    if (!(*(float_u *)(((char *)(a1)) + (v34 << 6)) > *(float_u *)(((char *)(a1)) + (v37 << 6)))) {
                        v34 = v37;
                    }
                    v38 = ((char *)(a1)) + (v34 << 6);
                    v39 = *(v256_u *)v38;
                    v40 = ((char *)(a1)) + (v35 << 6);
                    *(v256_u *)(((char *)(v40)) + 32) = *(v256_u *)(((char *)(v38)) + 32);
                    *(v256_u *)v40 = v39;
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 0x40) == 0 && v34 == v33) {
                v41 = ((char *)(a1)) + (v32 << 6);
                v42 = *(v256_u *)v41;
                v43 = ((char *)(a1)) + (v33 << 6);
                *(v256_u *)(((char *)(v43)) + 32) = *(v256_u *)(((char *)(v41)) + 32);
                *(v256_u *)v43 = v42;
                v34 = v32;
            }
            if (v34 < 1) goto continue_b46;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)(a1)) + (v45 << 6);
                if (!(as_f32((uint32_t)v29) > *(float_u *)v46)) break;
                v47 = *(v256_u *)v46;
                v48 = ((char *)(a1)) + (v34 << 6);
                *(v256_u *)(((char *)(v48)) + 32) = *(v256_u *)(((char *)(v46)) + 32);
                *(v256_u *)v48 = v47;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b46:
            v49 = ((char *)(a1)) + (v34 << 6);
            *(uint128_t *)v49 = v29;
            v50 = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)(v49)) + 16) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v49)) + 32) = v50;
            if (v31 <= 64) {
                return;
            }
            a2 = v28;
        }
    }
L_b1:
    v51 = ((char *)(a1)) + 64;
    if (((v51 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v52 = a1;
    do {
        v53 = *(uint128_t *)(((char *)(v52)) + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)(v52)) + 96);
        *(v256_u *)local_78 = *(v256_u *)(((char *)(v52)) + 80);
        if (!(*(float_u *)a1 > as_f32((uint32_t)v53))) {
            if (!(*(float_u *)(((char *)(v51)) - 64) > as_f32((uint32_t)v53))) {
                v54 = v51;
                goto continue_b8;
            }
            v55 = v51;
            for (;;) {
                v54 = ((char *)(v55)) - 64;
                *(v256_u *)(((char *)(v55)) + 32) = *(v256_u *)(((char *)(v55)) - 32);
                *(v256_u *)v55 = *(v256_u *)v54;
                if (*(float_u *)(((char *)(v55)) - 128) > as_f32((uint32_t)v53)) {
                    v55 = v54;
                } else {
                    break;
                }
            }
        } else {
            sub_140301860(a1, v51, ((char *)(v52)) + 128);
            v54 = a1;
        }
    continue_b8:
        *(uint128_t *)v54 = v53;
        v56 = *(v256_u *)&local_78[16];
        *(v256_u *)(((char *)(v54)) + 16) = *(v256_u *)local_78;
        *(v256_u *)(((char *)(v54)) + 32) = v56;
        v57 = ((char *)(v51)) + 64;
        v52 = v51;
        v51 = v57;
    } while (v51 != a2);
    return;
}

void sub_14435abb0(struct s_14435abb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v10, *v11, *v13, *v16, *v20, *v24, *v28, *v31, *v33, *v36, *v40, *v42, *v43,
        *v45, *v48, *v51, *v54, *v58, *v59, *v60, *v63, *v66, *v68, *v71, *v75, *v79, *v82, *v84, *v87,
        *v91, *v92, *v93, *v94, *v95, *v99, *v102, *v103, *v106, *v108, *v111, *v113, *v116, *v118, *v121,
        *v122, *v124, *v127, *v129, *v131, *v133, *v135, *v138;
    int64_t v2;
    float v4, v5, v25, v41, v61, v76, v77, v96, v97, v104, v105;
    v256_t v6, v8, v9, v12, v14, v15, v17, v18, v19, v27, v29, v30, v32, v34, v35, v37, v38, v39, v44,
        v46, v47, v50, v52, v53, v55, v56, v57, v62, v64, v65, v67, v69, v70, v72, v73, v74, v78, v80,
        v81, v83, v85, v86, v88, v89, v90, v98, v100, v101, v107, v109, v110, v112, v114, v115, v117,
        v119, v120, v123, v125, v126, v128, v130, v132, v134, v136, v137;
    uint64_t v21, v22, v23, v26, v49;

    v1 = ((char *)(a3)) - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (!(v2 < 41)) {
        v21 = (uint64_t)(v2 + 1) >> 3;
        v22 = v21 << 6;
        v23 = v21 << 7;
        v24 = ((char *)(a2)) + v22;
        v25 = *(float_u *)v24;
        v26 = v23 + (uint64_t)a2;
        if (*(float_u *)a2 > v25) {
            v27 = *(v256_u *)v24;
            v28 = ((char *)(v24)) + 32;
            v29 = *(v256_u *)v28;
            v30 = *(v256_u *)a2;
            v31 = ((char *)(a2)) + 32;
            *(v256_u *)v28 = *(v256_u *)v31;
            *(v256_u *)v24 = v30;
            *(v256_u *)v31 = v29;
            *(v256_u *)a2 = v27;
            v25 = *(float_u *)v24;
        }
        if (v25 > *(float_u *)v26) {
            v32 = *(v256_u *)v26;
            v33 = (void *)(v26 + 32);
            v34 = *(v256_u *)v33;
            v35 = *(v256_u *)v24;
            v36 = ((char *)(v24)) + 32;
            *(v256_u *)v33 = *(v256_u *)v36;
            *(v256_u *)v26 = v35;
            *(v256_u *)v36 = v34;
            *(v256_u *)v24 = v32;
            if (*(float_u *)a2 > *(float_u *)v24) {
                v37 = *(v256_u *)v24;
                v38 = *(v256_u *)v36;
                v39 = *(v256_u *)a2;
                v40 = ((char *)(a2)) + 32;
                *(v256_u *)v36 = *(v256_u *)v40;
                *(v256_u *)v24 = v39;
                *(v256_u *)v40 = v38;
                *(v256_u *)a2 = v37;
            }
        }
        v41 = *(float_u *)v3;
        v42 = ((char *)(v3)) + v22;
        v43 = ((char *)(v3)) - v22;
        if (*(float_u *)v43 > v41) {
            v44 = *(v256_u *)v3;
            v45 = ((char *)(v3)) + 32;
            v46 = *(v256_u *)v45;
            v47 = *(v256_u *)v43;
            v48 = ((char *)(v43)) + 32;
            *(v256_u *)v45 = *(v256_u *)v48;
            *(v256_u *)v3 = v47;
            *(v256_u *)v48 = v46;
            *(v256_u *)v43 = v44;
            v41 = *(float_u *)v3;
        }
        v49 = -v21;
        if (v41 > *(float_u *)v42) {
            v50 = *(v256_u *)v42;
            v51 = ((char *)(v42)) + 32;
            v52 = *(v256_u *)v51;
            v53 = *(v256_u *)v3;
            v54 = ((char *)(v3)) + 32;
            *(v256_u *)v51 = *(v256_u *)v54;
            *(v256_u *)v42 = v53;
            *(v256_u *)v54 = v52;
            *(v256_u *)v3 = v50;
            if (__builtin_expect(!!(*(float_u *)v43 > *(float_u *)v3), 0)) {
                v55 = *(v256_u *)v3;
                v56 = *(v256_u *)v54;
                v57 = *(v256_u *)v43;
                v58 = ((char *)(v43)) + 32;
                *(v256_u *)v54 = *(v256_u *)v58;
                *(v256_u *)v3 = v57;
                *(v256_u *)v58 = v56;
                *(v256_u *)v43 = v55;
            }
        }
        v59 = ((char *)(v1)) - v23;
        v60 = ((char *)(v1)) + (v49 << 6);
        v61 = *(float_u *)v60;
        if (*(float_u *)v59 > v61) {
            v62 = *(v256_u *)v60;
            v63 = ((char *)(v60)) + 32;
            v64 = *(v256_u *)v63;
            v65 = *(v256_u *)v59;
            v66 = ((char *)(v59)) + 32;
            *(v256_u *)v63 = *(v256_u *)v66;
            *(v256_u *)v60 = v65;
            *(v256_u *)v66 = v64;
            *(v256_u *)v59 = v62;
            v61 = *(float_u *)v60;
        }
        if (v61 > *(float_u *)v1) {
            v67 = *(v256_u *)v1;
            v68 = ((char *)(a3)) - 32;
            v69 = *(v256_u *)v68;
            v70 = *(v256_u *)v60;
            v71 = ((char *)(v60)) + 32;
            *(v256_u *)v68 = *(v256_u *)v71;
            *(v256_u *)v1 = v70;
            *(v256_u *)v71 = v69;
            *(v256_u *)v60 = v67;
            if (__builtin_expect(!!(*(float_u *)v59 > *(float_u *)v60), 0)) {
                v72 = *(v256_u *)v60;
                v73 = *(v256_u *)v71;
                v74 = *(v256_u *)v59;
                v75 = ((char *)(v59)) + 32;
                *(v256_u *)v71 = *(v256_u *)v75;
                *(v256_u *)v60 = v74;
                *(v256_u *)v75 = v73;
                *(v256_u *)v59 = v72;
            }
        }
        v76 = *(float_u *)v3;
        if (!(*(float_u *)v24 > v76)) {
            v77 = v76;
        } else {
            v78 = *(v256_u *)v3;
            v79 = ((char *)(v3)) + 32;
            v80 = *(v256_u *)v79;
            v81 = *(v256_u *)v24;
            v82 = ((char *)(v24)) + 32;
            *(v256_u *)v79 = *(v256_u *)v82;
            *(v256_u *)v3 = v81;
            *(v256_u *)v82 = v80;
            *(v256_u *)v24 = v78;
            v77 = *(float_u *)v3;
        }
        if (!(v77 > *(float_u *)v60)) {
            v11 = v3;
        } else {
            v83 = *(v256_u *)v60;
            v84 = ((char *)(v60)) + 32;
            v85 = *(v256_u *)v84;
            v86 = *(v256_u *)v3;
            v87 = ((char *)(v3)) + 32;
            *(v256_u *)v84 = *(v256_u *)v87;
            *(v256_u *)v60 = v86;
            *(v256_u *)v87 = v85;
            *(v256_u *)v3 = v83;
            if (__builtin_expect(!!(!(*(float_u *)v24 > *(float_u *)v3)), 1)) {
                v11 = v3;
            } else {
                v88 = *(v256_u *)v3;
                v89 = *(v256_u *)v87;
                v90 = *(v256_u *)v24;
                v91 = ((char *)(v24)) + 32;
                *(v256_u *)v87 = *(v256_u *)v91;
                *(v256_u *)v3 = v90;
                *(v256_u *)v91 = v89;
                *(v256_u *)v24 = v88;
                v11 = v3;
            }
        }
    } else {
        v4 = *(float_u *)v3;
        if (__builtin_expect(!!(!(*(float_u *)v24 > v76)), 0)) {
            v5 = v4;
        } else {
            v6 = *(v256_u *)v3;
            v7 = ((char *)(v3)) + 32;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)a2;
            v10 = ((char *)(a2)) + 32;
            *(v256_u *)v7 = *(v256_u *)v10;
            *(v256_u *)v3 = v9;
            *(v256_u *)v10 = v8;
            *(v256_u *)a2 = v6;
            v5 = *(float_u *)v3;
        }
        if (__builtin_expect(!!(!(v77 > *(float_u *)v60)), 0)) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            v13 = ((char *)(a3)) - 32;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)v3;
            v16 = ((char *)(v3)) + 32;
            *(v256_u *)v13 = *(v256_u *)v16;
            *(v256_u *)v1 = v15;
            *(v256_u *)v16 = v14;
            *(v256_u *)v3 = v12;
            if (!(*(float_u *)a2 > *(float_u *)v3)) {
                v11 = v3;
            } else {
                v17 = *(v256_u *)v3;
                v18 = *(v256_u *)v16;
                v19 = *(v256_u *)a2;
                v20 = ((char *)(a2)) + 32;
                *(v256_u *)v16 = *(v256_u *)v20;
                *(v256_u *)v3 = v19;
                *(v256_u *)v20 = v18;
                *(v256_u *)a2 = v17;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v92 = ((char *)(v11)) - 64;
        if (f32_lessgreater(*(float_u *)v92, *(float_u *)v11)) break;
        v11 = v92;
    }
    v93 = ((char *)(v3)) + 64;
    while ((uint64_t)v93 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v93, *(float_u *)v11)) break;
        v93 = ((char *)(v93)) + 64;
    }
    v94 = v93;
    v95 = v11;
    for (;;) {
        if ((uint64_t)v93 < (uint64_t)a3) {
            v96 = as_f32((uint32_t)*(uint128_t *)v93);
            v97 = as_f32((uint32_t)*(uint128_t *)v11);
            if (!(v96 > v97)) {
                if (v97 > v96) goto L_b39;
                if (v93 != v94) {
                    v98 = *(v256_u *)v94;
                    v99 = ((char *)(v94)) + 32;
                    v100 = *(v256_u *)v99;
                    v101 = *(v256_u *)v93;
                    v102 = ((char *)(v93)) + 32;
                    *(v256_u *)v99 = *(v256_u *)v102;
                    *(v256_u *)v94 = v101;
                    *(v256_u *)v102 = v100;
                    *(v256_u *)v93 = v98;
                }
                v94 = ((char *)(v94)) + 64;
            }
            v93 = ((char *)(v93)) + 64;
            continue;
        }
    L_b39:
        if ((uint64_t)v95 > (uint64_t)a2) {
            for (;;) {
                v103 = ((char *)(v95)) - 64;
                v104 = as_f32((uint32_t)*(uint128_t *)v11);
                v105 = as_f32((uint32_t)*(uint128_t *)v103);
                if (!(v104 > v105)) {
                    if (v105 > v104) break;
                    v106 = ((char *)(v11)) - 64;
                    if (v95 == v11) {
                        v11 = v106;
                    } else {
                        v107 = *(v256_u *)v106;
                        v108 = ((char *)(v11)) - 32;
                        v109 = *(v256_u *)v108;
                        v110 = *(v256_u *)v103;
                        v111 = ((char *)(v95)) - 32;
                        *(v256_u *)v108 = *(v256_u *)v111;
                        *(v256_u *)v106 = v110;
                        *(v256_u *)v111 = v109;
                        *(v256_u *)v103 = v107;
                        v11 = v106;
                    }
                }
                if ((uint64_t)v103 <= (uint64_t)a2) goto L_b49;
                v95 = v103;
            }
        }
        v103 = v95;
    L_b49:
        if (v93 == a3 && v103 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v94;
            return;
        }
        if (v103 == a2) {
            if (v94 != v93) {
                v112 = *(v256_u *)v11;
                v113 = ((char *)(v11)) + 32;
                v114 = *(v256_u *)v113;
                v115 = *(v256_u *)v94;
                v116 = ((char *)(v94)) + 32;
                *(v256_u *)v113 = *(v256_u *)v116;
                *(v256_u *)v11 = v115;
                *(v256_u *)v116 = v114;
                *(v256_u *)v94 = v112;
            }
            v117 = *(v256_u *)v11;
            v118 = ((char *)(v11)) + 32;
            v119 = *(v256_u *)v118;
            v120 = *(v256_u *)v93;
            v121 = ((char *)(v93)) + 32;
            *(v256_u *)v118 = *(v256_u *)v121;
            *(v256_u *)v11 = v120;
            *(v256_u *)v121 = v119;
            *(v256_u *)v93 = v117;
            v93 = ((char *)(v93)) + 64;
            v11 = ((char *)(v11)) + 64;
            v94 = ((char *)(v94)) + 64;
            v95 = a2;
        } else {
            v95 = ((char *)(v103)) - 64;
            if (v93 == a3) {
                v122 = ((char *)(v11)) - 64;
                if (v103 != v11) {
                    v123 = *(v256_u *)v95;
                    v124 = ((char *)(v103)) - 32;
                    v125 = *(v256_u *)v124;
                    v126 = *(v256_u *)v122;
                    v127 = ((char *)(v11)) - 32;
                    *(v256_u *)v124 = *(v256_u *)v127;
                    *(v256_u *)v127 = v125;
                    *(v256_u *)v95 = v126;
                    *(v256_u *)v122 = v123;
                }
                v128 = *(v256_u *)v122;
                v129 = ((char *)(v11)) - 32;
                v130 = *(v256_u *)v129;
                v131 = ((char *)(v94)) - 64;
                v132 = *(v256_u *)v131;
                v133 = ((char *)(v94)) - 32;
                *(v256_u *)v129 = *(v256_u *)v133;
                *(v256_u *)v122 = v132;
                *(v256_u *)v133 = v130;
                *(v256_u *)v131 = v128;
                v11 = v122;
                v94 = v131;
            } else {
                v134 = *(v256_u *)v93;
                v135 = ((char *)(v93)) + 32;
                v136 = *(v256_u *)v135;
                v137 = *(v256_u *)v95;
                v138 = ((char *)(v103)) - 32;
                *(v256_u *)v135 = *(v256_u *)v138;
                *(v256_u *)v93 = v137;
                *(v256_u *)v138 = v136;
                *(v256_u *)v95 = v134;
                v93 = ((char *)(v93)) + 64;
            }
        }
    }
}
