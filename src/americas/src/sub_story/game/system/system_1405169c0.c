#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405169c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_144442b20.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/scene/scene_14542d6b0.h"
#include "americas/src/sub_story/game/physics/physics_1454ae590.h"
#include "americas/src/sub_story/game/peds/peds_1455d0b00.h"
#include "americas/src/sub_story/game/physics/physics_1455d0f90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1405169c0(struct s_1405169c0_0 *a1, uint64_t a2)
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
    void *v1, *v22, *v35, *v36, *v38, *v40, *v42, *v64, *v74, *v75, *v82, *v102, *v104, *v111, *v112,
        *v115, *v121, *v122, *v160, *v170, *v216, *v233, *v234;
    uint32_t v2, v4, v7, v29, v34, v84, v125, v162, v164, v176;
    uint64_t v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v41,
        v44, v46, v47, v51, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v70, v71, v72, v73,
        v76, v77, v83, v86, v87, v88, v93, v96, v108, v114, v123, v124, v129, v165, v167, v168, v177,
        v179, v185, v187, v188, v203, v213, v214, v215, v217, v230, v232, v239, v240, v241, v242;
    bool v6, v8, v55, v166;
    struct s_1405169c0_32 *v26;
    uint128_t v27, v30, v50, v69, v79, v80, v81, v89, v90, v91, v92, v100, v105, v109, v117, v118, v119,
        v120, v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v163, v169, v171, v172, v173, v174, v178, v180, v181, v182, v183, v184, v186, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229;
    struct s_1405169c0_33 *v28, *v37;
    struct s_1405169c0_35 *v31;
    v256_t v32, v33, v52, v53, v94, v95, v97, v98, v99, v101;
    uint16_t v39, v43, v45, v48, v68;
    uint8_t v49, v54, v78, v103, v106, v113, v116, v235;
    struct s_1405169c0_39 *v85;
    struct s_1405169c0_40 *v107;
    int32_t v110;
    struct s_1405169c0_43 *v161;
    struct s_145322af0_0 *v175;
    struct s_1405169c0_45 *v231;
    float v236, v237, v238;
    uint8_t local_2f8[64];
    uint8_t local_2b8[12];
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint128_t local_288;
    uint8_t local_278[32];
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_200[88];
    uint8_t local_1a8[88];
    uint8_t local_150[64];
    uint8_t local_110[40];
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
    *(uint64_u *)&local_110[16] = a2;
    v1 = (void *)a1 + 768;
    sub_145336810(v1);
    v2 = a1->f0x534_32;
    v3 = a1->f0x30c_32;
    v4 = a1->f0x524_32;
    *(ptr_u *)&local_1a8[72] = v1;
    *(uint64_u *)&local_1a8[64] = v3;
    v5 = (uint64_t)v2 & 0xffff;
    v6 = (uint16_t)v2 > 512;
    v7 = v6 ? (uint32_t)v5 : 0;
    *(uint64_u *)&local_150[48] = v5;
    v8 = v7 == 0;
    if (v8) {
        v9 = 0;
    } else {
        v9 = sub_144d9c140(16, v7 << 4);
    }
    if (v6) {
        v10 = (uint64_t)local_2f8;
        v11 = v9;
    } else if ((uint16_t)v2 == 0) {
        v10 = (uint64_t)local_2f8;
        v11 = 0;
    } else {
        v12 = (uint16_t)(v2 << 4);
        __chkstk();
        v10 = (uint64_t)local_2f8 - v12;
        v11 = v10;
    }
    *(uint64_u *)&local_200[56] = v9;
    if (v8) {
        v13 = 0;
    } else {
        v13 = sub_144d9c140(1, v7);
    }
    *(uint64_u *)&local_110[24] = v13;
    if (!v6) {
        if ((uint16_t)v2 == 0) {
            *(uint64_u *)&local_110[24] = 0;
        } else {
            v14 = (((uint32_t)*(uint64_u *)&local_150[48] & 0x3ff) + 15) & 0xfffffff0;
            __chkstk();
            v10 = v10 - v14;
            *(uint64_u *)&local_110[24] = v10;
        }
    }
    v15 = (uint64_t)v4 & 0xffff;
    *(uint64_u *)&local_200[64] = v13;
    if (v8) {
        v16 = 0;
    } else {
        v16 = sub_144d9c140(16, v7 << 5);
    }
    *(uint64_u *)&local_200[72] = v16;
    if (!v6) {
        if ((uint16_t)v2 == 0) {
            v16 = 0;
        } else {
            v17 = (uint16_t)(v2 << 5);
            __chkstk();
            v16 = v10 - v17;
            v10 = v16;
        }
    }
    *(uint64_u *)local_150 = v16;
    *(uint32_u *)&local_150[8] = *(uint64_u *)&local_150[48];
    if ((((uint32_t)v15 == 0) | ((uint16_t)v4 < 513)) == 0) {
        v18 = (uint32_t)v15 << 6;
        v19 = sub_144d9c140(16, v18);
        v20 = 0;
        do {
            v21 = v19 + v20;
            if (v21 != 0) {
                *(uint64_u *)v21 = 0x3f800000;
                *(uint64_u *)((void *)v21 + 8) = 0;
                *(uint64_u *)(v21 + 16) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v21 + 16) + 8) = 0;
                *(uint64_u *)(v21 + 32) = 0;
                *(uint64_u *)((void *)(v21 + 32) + 8) = 0x3f800000;
                *(uint128_t *)(v21 + 48) = 0;
            }
            v20 = v20 + 64;
        } while (v18 != v20);
    } else {
        v19 = 0;
    }
    *(uint64_u *)&local_200[80] = v19;
    if ((uint16_t)v4 <= 512) {
        if ((uint16_t)v4 == 0) {
            *(uint32_u *)&local_110[4] = 0;
            *(uint64_u *)&local_110[8] = 0;
            *(uint32_u *)local_110 = v15;
            v22 = NULL;
            goto L_b52;
        }
        v23 = (uint16_t)(v4 << 6);
        __chkstk();
        v19 = v10 - v23;
        v10 = v19;
    }
    *(uint32_u *)&local_110[4] = 0;
    *(uint64_u *)&local_110[8] = v19;
    *(uint32_u *)local_110 = v15;
    *(uint64_u *)&local_110[32] = v15;
    v24 = 0;
    do {
        v25 = a1->f0x528_64 + (v24 << 5);
        v26 = *(ptr_u *)v25;
        if ((v26->f0x1c_8 & 8) == 0) {
            v27 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v28 = (struct s_1405169c0_33 *)v26->f0x38_64;
            if ((v28->f0xce_8 & 0x40) == 0) {
                v29 = v28->f0xc8_32;
            } else {
                v29 = 0;
            }
            v30 = v29;
            v27 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        }
        v31 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_110[16] + 48) + (v24 << 3));
        sub_1447ba9f0(v26, local_248);
        v32 = *(v256_u *)local_248;
        v33 = *(v256_u *)&local_248[32];
        v34 = *(uint32_u *)&local_110[4];
        v35 = *(ptr_u *)&local_110[8];
        *(uint32_u *)&local_110[4] = v34 + 1;
        v36 = v35 + ((uint64_t)v34 << 6);
        *(v256_u *)(v36 + 32) = v33;
        *(v256_u *)v36 = v32;
        if (*(uint8_t *)(v25 + 24) != 1) {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 56) + 207) & 0x40) != 0) {
                v37 = (struct s_1405169c0_33 *)v26->f0x38_64;
                if (v37 != NULL) {
                    if ((uint8_t)sub_144442b20(v37->f0x88_64) != 0) {
                        v27 = 0;
                    }
                }
            }
            v38 = (void *)v26->f0x8_64;
            v39 = *(uint16_u *)(v25 + 20);
            VCALL(v38, 11)(v38, local_248);
            v40 = *(ptr_u *)&local_110[24];
            *(uint128_t *)(v11 + ((uint32_t)v39 << 4)) = v_fmul32x4(v27, *(uint128_u *)local_248);
            *(uint8_t *)(v40 + v39) = *(uint8_t *)(a1->f0x538_64 + ((uint32_t)v39 << 6) + 12);
            v41 = *(uint64_u *)local_150 + ((uint32_t)v39 << 5);
            *(uint64_u *)v41 = 0;
            *(uint64_u *)((void *)v41 + 8) = 0x3f80000000000000;
            *(uint128_t *)(v41 + 16) = 0;
        } else {
            v42 = (void *)(v25 + 20);
            v43 = *(uint16_u *)v42;
            v44 = *(uint64_u *)&local_110[24];
            v45 = *(uint16_u *)(v25 + 22) + v43;
            if (v43 >= v45) goto continue_b50;
            v46 = v43;
            v47 = (uint32_t)v43 << 4;
            do {
                v48 = (uint16_t)-*(uint16_u *)v42 + v46;
                if (v31->f0x1c_32 <= v48) goto continue_b42;
                v49 = *(uint8_t *)(a1->f0x538_64 + (v47 << 2) + 12);
                if (v49 == 0) {
                    v50 = v27;
                } else {
                    v50 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                }
                v51 = v31->f0x20_64 + ((uint32_t)((uint64_t)v48 * 3) << 4);
                *(v256_u *)(*(uint64_u *)local_150 + (v47 << 1)) = *(v256_u *)v51;
                *(uint8_t *)(v44 + v46) = v49;
                *(uint128_t *)(v11 + v47) = v_fmul32x4(v50, *(uint128_u *)(v51 + 32));
            continue_b42:
                v46 = v46 + 1;
                v47 = v47 + 16;
            } while (v45 != v46);
        }
    continue_b50:
        v24 = v24 + 1;
    } while (v24 != *(uint64_u *)&local_110[32]);
    v22 = *(ptr_u *)&local_110[8];
L_b52:
    v52 = *(v256_u *)v22;
    v53 = *(v256_u *)(v22 + 32);
    *(ptr_u *)local_200 = a1;
    *(uint64_u *)&local_150[16] = v2;
    *(ptr_u *)&local_200[40] = v22;
    *(ptr_u *)&local_1a8[80] = a1;
    *(ptr_u *)&local_200[8] = local_110;
    *(ptr_u *)&local_200[16] = local_248;
    *(ptr_u *)&local_200[24] = local_150;
    v54 = *(uint64_u *)&local_1a8[64];
    *(uint64_u *)&local_200[32] = *(uint64_u *)&local_110[16];
    *(uint64_u *)&local_150[24] = v54;
    *(uint64_u *)&local_150[56] = v54;
    *(v256_u *)&local_248[32] = v53;
    *(v256_u *)local_248 = v52;
    v55 = v54 == 0;
    if (v55) {
        *(uint64_u *)&local_150[40] = 0;
        v56 = 0;
        v57 = 0;
    } else {
        v58 = (uint32_t)(((uint64_t)v54 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v56 = v10 - v58;
        v59 = (uint32_t)v54 << 4;
        __chkstk();
        v60 = v56 - v59;
        *(uint64_u *)&local_150[40] = v60;
        v61 = (uint32_t)v54 << 6;
        __chkstk();
        v10 = v60 - v61;
        v62 = 0;
        do {
            v63 = v10 + v62;
            *(uint32_u *)v63 = 0x3f800000;
            *(uint128_u *)(v63 + 4) = 0;
            *(uint32_u *)(v63 + 20) = 0x3f800000;
            *(uint128_u *)(v63 + 24) = 0;
            *(uint32_u *)(v63 + 40) = 0x3f800000;
            *(uint128_u *)(v63 + 44) = 0;
            *(uint32_u *)(v63 + 60) = 0;
            v62 = v62 + 64;
        } while (v61 != v62);
        if (!v55) {
            v64 = *(ptr_u *)&local_150[40];
            v65 = (uint64_t)v54 << 1;
            *(uint64_u *)&local_110[32] = v56;
            v66 = 0;
            v67 = v10 + 48;
            do {
                *(uint32_u *)(v56 + (v66 << 1)) = 0;
                *(uint128_t *)(v64 + (v66 << 3)) = 0;
                v68 = *(uint16_u *)(*(uint64_u *)((void *)a1 + (v66 << 2) + 784) + 474);
                if (v68 == 0xffff) {
                    *(uint64_u *)(v67 - 48) = 0x3f800000;
                    *(uint64_u *)((void *)(v67 - 48) + 8) = 0;
                    *(uint64_u *)(v67 - 32) = 0x3f80000000000000;
                    *(uint64_u *)((void *)(v67 - 32) + 8) = 0;
                    *(uint64_u *)(v67 - 16) = 0;
                    *(uint64_u *)((void *)(v67 - 16) + 8) = 0x3f800000;
                } else {
                    sub_1455d0b00(local_200, v68, local_1a8);
                    v64 = *(ptr_u *)&local_150[40];
                    v56 = *(uint64_u *)&local_110[32];
                    v69 = *(uint128_t *)&local_1a8[32];
                    *(v256_u *)(v67 - 48) = *(v256_u *)local_1a8;
                    *(uint128_t *)(v67 - 16) = v69;
                }
                *(uint128_t *)v67 = 0;
                v66 = v66 + 2;
                v67 = v67 + 64;
            } while (v65 != v66);
            v70 = *(uint64_u *)&local_150[56];
            memset(v56, 0, (uint32_t)(v70 << 2));
            if (*(uint32_u *)&local_150[24] == 0) {
                v57 = v10;
                goto L_b67;
            }
            v71 = (uint32_t)v70 << 6;
            v72 = 0;
            do {
                *(uint128_t *)(v10 + v72 + 48) = 0;
                v72 = v72 + 64;
            } while (v71 != v72);
            v57 = v10;
            goto L_b67;
        }
        v57 = v10;
    }
    *(uint64_u *)&local_110[32] = v56;
    memset(v56, 0, (uint64_t)v54 << 2);
L_b67:
    v73 = *(uint32_u *)&local_150[48];
    v74 = *(ptr_u *)&local_110[24];
    v75 = *(ptr_u *)&local_110[32];
    if (*(uint16_u *)&local_150[16] != 0) {
        v76 = 0;
        v77 = v11 + 12;
        do {
            sub_1455d0b00(local_200, (uint16_t)v76, local_1a8);
            v78 = *(uint8_t *)(v74 + v76);
            v79 = *(uint32_u *)v77;
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = *(uint128_t *)&local_1a8[48];
            v76 = v76 + 1;
            v82 = v75 + ((uint64_t)v78 << 2);
            *(float_u *)v82 = as_f32((uint32_t)v80) + *(float_u *)v82;
            v83 = v57 + ((uint32_t)v78 << 6) + 48;
            *(uint128_t *)v83 = v_fmuladd32x4(v80, v81, *(uint128_u *)v83);
            v77 = v77 + 16;
        } while (v73 != v76);
    }
    v84 = *(uint32_u *)&local_150[24];
    *(uint64_u *)&local_150[32] = v73;
    if (v84 == 0) {
        v85 = *(ptr_u *)&local_1a8[80];
        v86 = *(uint64_u *)&local_150[56];
    } else {
        v86 = *(uint64_u *)&local_150[56];
        v85 = *(ptr_u *)&local_1a8[80];
        v87 = 0;
        v88 = v57 + 48;
        do {
            v89 = *(uint32_u *)(v75 + (v87 << 2));
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v87 = v87 + 1;
            v91 = rcpps(v90);
            v92 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
            *(uint128_t *)v88 = v_fcmp_une32x4(v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v92, *(uint128_u *)v88);
            v88 = v88 + 64;
        } while (v86 != v87);
        v93 = (uint32_t)(v86 + 7) & 0xfffffff8;
        v94 = zext256_64(v86 - 1);
        v95 = xor256(v_shuffle64x4(v94, v94, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v96 = 0;
        do {
            v97 = v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0);
            v98 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v97, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v97, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)));
            v99 = xor256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), v_eq32x8(zext256_128(v92), zext256_128(v92)));
            v100 = ((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99));
            v101 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v100, v100, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v96,   v75,   trunc128_256(v101),   extract128_256(v101, 128));
            v96 = v96 + 8;
        } while (v93 != v96);
    }
    if (v85->f0x518_8 == 0) {
        if (*(uint16_u *)(v85->f0x310_64 + 474) != 0xffff) {
            *(uint128_t *)local_1a8 = 0;
            v102 = (void *)v85->f0x8_64;
            v103 = *(uint8_t *)(v85->f0x528_64 + 24);
            local_288 = *(uint128_t *)(v57 + 48);
            v104 = *(ptr_u *)v102;
            *(uint8_t *)(v10 - 16) = v103 ^ 1;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v104, 21))(v102, &local_288, v104, local_1a8)   != 0) {
                v105 = *(uint128_t *)local_1a8;
                *(uint128_t *)(v57 + 48) = v105;
            }
        }
    } else {
        v106 = v85->f0x414_8;
        if (v106 != 0) {
            v107 = *(ptr_u *)&local_110[16];
            *(uint64_u *)&local_150[48] = *(uint64_u *)local_150;
            *(uint64_u *)&local_200[48] = v107->f0x30_64;
            v108 = 0;
            v109 = 0;
            v110 = 0;
            do {
                v111 = *(ptr_u *)((void *)v85 + (v108 << 3) + 1048);
                if (*(uint8_t *)(v111 + 908) != 0) goto continue_b84;
                v112 = *(ptr_u *)&local_200[40];
                v113 = *(uint8_t *)(v111 + 909);
                *(uint128_t *)local_278 = *(uint128_t *)(v112 + 48);
                *(uint8_t *)(v10 - 24) = v113;
                v114 = *(uint64_u *)&local_150[48];
                v115 = *(ptr_u *)&local_200[48];
                *(ptr_u *)(v10 - 8) = local_2f8;
                *(ptr_u *)(v10 - 16) = local_1a8;
                *(uint64_u *)(v10 - 32) = v114;
                v116 = (uint8_t)sub_1447baf30(v85, v115, local_278, v112, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                if (v116 != 0) {
                    v109 = v_fadd32x4(v109, *(uint128_u *)&local_1a8[48]);
                }
                v110 = v110 + (uint32_t)v116;
            continue_b84:
                v108 = v108 + 1;
            } while (v106 != v108);
            if (v110 >= 1) {
                v117 = (uint128_t)as_u32((float)v110);
                v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                v119 = rcpps(v118);
                v120 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119), v109);
                *(uint128_t *)(v57 + 48) = v120;
            }
        }
    }
    v121 = *(ptr_u *)&local_150[40];
    memset(v121, 0, (uint32_t)v86 << 4);
    v122 = *(ptr_u *)&local_110[24];
    v123 = *(uint64_u *)&local_150[32];
    if (*(uint16_u *)&local_150[16] != 0) {
        v124 = 0;
        do {
            sub_1455d0b00(local_200, (uint16_t)v124, local_1a8);
            v125 = *(uint8_t *)(v122 + v124);
            v126 = *(uint128_t *)local_1a8;
            v127 = *(uint128_t *)&local_1a8[16];
            v128 = *(uint128_t *)&local_1a8[32];
            v124 = v124 + 1;
            v129 = v57 + (v125 << 6);
            v130 = v_fsub32x4(*(uint128_t *)&local_1a8[48], *(uint128_u *)(v129 + 48));
            v131 = *(uint128_t *)v129;
            v132 = *(uint128_t *)(v129 + 16);
            v133 = *(uint128_t *)(v129 + 32);
            v134 = v_shuffle32x4(v_fmul32x4(v131, v126), 0, 0, 1, 2, 7);
            v135 = v_shuffle32x4(v_fmul32x4(v132, v126), 0, 0, 1, 2, 7);
            v136 = v_shuffle32x4(v_fmul32x4(v133, v126), 0, 0, 1, 2, 7);
            v137 = v_shuffle32x4(v_fmul32x4(v128, v133), 0, 0, 1, 2, 7);
            v138 = v_shuffle32x4(v_fmul32x4(v128, v132), 0, 0, 1, 2, 7);
            v139 = v_shuffle32x4(v_fmul32x4(v128, v131), 0, 0, 1, 2, 7);
            v140 = v_shuffle32x4(v_fmul32x4(v131, v127), 0, 0, 1, 2, 7);
            v141 = v_shuffle32x4(v_fmul32x4(v132, v127), 0, 0, 1, 2, 7);
            v142 = v_shuffle32x4(v_fmul32x4(v133, v127), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v137, v138, 0, 2, 4, 6), v_shuffle32x4(v137, v138, 1, 3, 5, 7));
            v146 = v_fadd32x4(v_shuffle32x4(v139, v138, 0, 2, 4, 6), v_shuffle32x4(v139, v138, 1, 3, 5, 7));
            v147 = v_fadd32x4(v_shuffle32x4(v142, v141, 0, 2, 4, 6), v_shuffle32x4(v142, v141, 1, 3, 5, 7));
            v148 = *(uint32_u *)(v11 + 8);
            v149 = v_shuffle32x4(v_fmul32x4(v131, v130), 0, 0, 1, 2, 7);
            v150 = v_shuffle32x4(v_fmul32x4(v132, v130), 0, 0, 1, 2, 7);
            v151 = v_shuffle32x4(v_fmul32x4(v130, v133), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v150, 0, 2, 4, 6), v_shuffle32x4(v151, v150, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v149, v150, 0, 2, 4, 6), v_shuffle32x4(v149, v150, 1, 3, 5, 7));
            v154 = *(uint32_u *)(v11 + 12);
            v155 = v_fadd32x4(v_shuffle32x4(v140, v141, 0, 2, 4, 6), v_shuffle32x4(v140, v141, 1, 3, 5, 7));
            v156 = v_fadd32x4(v_shuffle32x4(v153, v152, 0, 2, 4, 6), v_shuffle32x4(v153, v152, 1, 3, 5, 7));
            v157 = *(uint32_u *)(v11 + 4);
            v158 = *(uint32_u *)v11;
            v159 = v_fmul32x4(v156, v156);
            v160 = v121 + (v125 << 4);
            *(uint128_t *)v160 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v155, v147, 0, 2, 4, 6), v_shuffle32x4(v155, v147, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v143, v144, 0, 2, 4, 6), v_shuffle32x4(v143, v144, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7), v_shuffle32x4(v159, v159, 1, 2, 4, 7)), *(uint128_u *)v160))));
            v11 = v11 + 16;
        } while (v123 != v124);
    }
    v161 = *(ptr_u *)&local_110[16];
    v162 = *(uint64_u *)&local_150[24];
    v163 = v161->f0x1c_32;
    v164 = v161->f0x20_32;
    v165 = *(uint64_u *)&local_110[32];
    *(ptr_u *)local_2b8 = v121;
    *(uint32_u *)&local_2b8[8] = v162;
    *(uint64_u *)local_2a8 = v165;
    *(uint32_u *)&local_2a8[8] = v162;
    *(uint32_u *)(v10 - 16) = v164;
    sub_14542d6b0(v85, local_2a8, local_2b8, v163, __unset(stack_28));
    v166 = v162 == 0;
    if (v166) {
        v167 = 0;
    } else {
        v168 = (uint32_t)*(uint8_t *)&local_1a8[64] << 6;
        __chkstk();
        v167 = v10 - v168;
        v10 = v167;
    }
    v169 = *(uint128_t *)&local_248[48];
    v170 = (void *)v85 + 192;
    v171 = *(uint128_t *)v170;
    v172 = *(uint128_t *)local_248;
    v173 = *(uint128_t *)&local_248[16];
    v174 = *(uint128_t *)&local_248[32];
    v175 = *(ptr_u *)&local_1a8[72];
    v176 = *(uint64_u *)&local_150[56];
    v177 = *(uint64_u *)&local_150[32];
    *(uint128_t *)&local_278[16] = v_sub16x8(v169, v171);
    v178 = v_shuffle32x4(v_fsub32x4(v169, v171), *(uint128_u *)&local_278[16], 0, 1, 2, 7);
    if (!v166) {
        v179 = v176 << 6;
        v180 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v178, v178, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v181 = v_fmuladd32x4(v_shuffle64x2(v180, v180, 1, 3), 0x4200000042000000, v178);
        v182 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v183 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v182), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v182, v182);
        v184 = v_fround_rtz32x4(v_fmul32x4(v181, v183));
        v185 = v_truncsats32to16x4(v_ftosi_rtz32x4(v184));
        v186 = v_shuffle32x4(v_shuffle32x4(v181, v_fmuladd32x4(v_fneg32x4(v184), u128(0x4200000042000000, 0x4200000042000000), v181), 4, 5, 2, 3), ((uint128_t)v185 << 64) | v185, 0, 1, 2, 4);
        v187 = 0;
        do {
            v188 = v57 + v187;
            v189 = *(uint128_t *)v188;
            v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
            v191 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v173, v_shuffle32x4(v174, v173, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(v188 + 48));
            v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = rsqrtps(v193);
            v195 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v193) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v193);
            v196 = rcpps(v195);
            v197 = v_select32x4(v_fcmp_oeq32x4(v195 ^ u128(0x8000000080000000, 0x8000000080000000), v195), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v195, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))), v196, v196));
            v198 = v_fmul32x4(v197, *(uint128_u *)(v188 + 16));
            v199 = v_fmul32x4(v197, v189);
            v200 = v_fmul32x4(v197, *(uint128_u *)(v188 + 32));
            v201 = (uint32_t)v199;
            v202 = (uint32_t)v198;
            v203 = v167 + v187;
            *(uint128_t *)v203 = v_fmuladd32x4(v174, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v172)));
            v204 = (uint32_t)v200;
            v205 = (uint32_t)v191;
            v206 = v_fmuladd32x4(v174, v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmuladd32x4(v172, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v186)));
            v207 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v195);
            v208 = v_shuffle32x4(v206, v186, 0, 1, 2, 7);
            *(uint128_t *)(v203 + 16) = v_shuffle32x4(v_fmuladd32x4(v174, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v172))), v207, 0, 1, 2, 4);
            *(uint128_t *)(v203 + 32) = v_shuffle32x4(v_fmuladd32x4(v174, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v172))), v207, 0, 1, 2, 6);
            v209 = v_fround_rtz32x4(v_fmul32x4(v208, v183));
            v210 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
            v211 = v_shuffle32x4(v_shuffle32x4(v206, v_fmuladd32x4(v209, u128(0xc2000000c2000000, 0xc2000000c2000000), v208), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v186), 0, 1, 2, 7);
            v212 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v211, v211, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(v203 + 48) = v_fmuladd32x4(v_shuffle64x2(v212, v212, 1, 3), 0x4200000042000000, v211);
            v187 = v187 + 64;
        } while (v179 != v187);
    }
    *(uint64_u *)local_298 = v167;
    *(uint32_u *)&local_298[8] = v162;
    v213 = v10 - 32;
    sub_1447bb7d0(v85, local_298);
    if (*(uint16_u *)&local_150[16] != 0) {
        v214 = 0;
        v215 = 0;
        do {
            v216 = (void *)v85->f0x538_64;
            v217 = *(uint64_u *)local_150 + v214;
            v218 = *(uint128_t *)v217;
            v219 = *(uint32_u *)(v217 + 12);
            v220 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
            v221 = *(uint128_t *)(v217 + 16);
            v222 = v_fadd32x4(v218, v218);
            v223 = v_shuffle32x4(v218, v218, 1, 2, 4, 7);
            v224 = v_shuffle32x4(v218, v218, 2, 0, 5, 7);
            v225 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
            v226 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
            v227 = v_fmuladd32x4(v224, v222, v_fmul32x4(v225, v220));
            v228 = v_fmuladd32x4(v_fneg32x4(v220), v226, v_fmul32x4(v223, v222));
            v229 = v_fmuladd32x4(v_fneg32x4(v226), v224, v_fneg32x4(v_fmuladd32x4(v223, v225, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_1a8 = v_shuffle32x4(v228, v_shuffle32x4(v229, v227, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v227, v_shuffle32x4(v228, v229, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v229, v_shuffle32x4(v227, v228, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1a8[48] = v221;
            sub_1454ae590(v85, (uint16_t)v215, local_1a8, ((uint32_t)*(uint16_u *)(v216 + (v214 << 1) + 44) << 6) + *(uint64_u *)&local_110[8]);
            v215 = v215 + 1;
            v214 = v214 + 32;
        } while (v177 != v215);
    }
    if (v85->f0x414_8 != 0) {
        v230 = 0;
        do {
            v231 = *(ptr_u *)((void *)v85 + (v230 << 3) + 1048);
            v232 = *(uint64_u *)local_150;
            v233 = *(ptr_u *)&local_110[8];
            v234 = *(ptr_u *)(*(uint64_u *)&local_110[16] + 48);
            v235 = v231->f0x38d_8;
            local_258 = *(uint128_t *)v170;
            *(uint8_t *)(v10 - 24) = v235;
            *(ptr_u *)(v10 - 8) = local_2f8;
            *(ptr_u *)(v10 - 16) = local_1a8;
            *(uint64_u *)v213 = v232;
            if ((uint8_t)sub_1447baf30(v85, v234, &local_258, v233, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) != 0) {
                sub_1455d0f90(v231, v175, local_1a8, local_2f8);
            }
            if (v85->f0x518_8 == 0) {
                v236 = 0.0f;
            } else {
                v237 = *(float_u *)(*(uint64_u *)&local_110[16] + 28);
                v238 = f32_max_x86((*(float_u *)(*(uint64_u *)((void *)v85 + ((uint64_t)v231->f0x38c_8 << 3) + 784) + 284) / *(float_u *)(*(uint64_u *)((void *)v85 + ((uint64_t)v231->f0x38d_8 << 3) + 784) + 284) - v237) / (1.0f - v237), 0.0f);
                v236 = f32_fma(-0.1f, f32_min_x86(v238, 1.0f), 0.1f);
            }
            v231->f0x380_32 = as_u32(v236);
            v230 = v230 + 1;
        } while (v230 < v85->f0x414_8);
    }
    v239 = *(uint64_u *)&local_200[80];
    if (v239 != 0) {
        sub_144d9c130(v239);
    }
    v240 = *(uint64_u *)&local_200[72];
    if (v240 != 0) {
        sub_144d9c130(v240);
    }
    v241 = *(uint64_u *)&local_200[64];
    if (v241 != 0) {
        sub_144d9c130(v241);
    }
    v242 = *(uint64_u *)&local_200[56];
    if (v242 != 0) {
        sub_144d9c130(v242);
    }
    sub_145322af0(v175);
    return;
}
