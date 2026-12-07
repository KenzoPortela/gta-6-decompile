#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416190b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5cef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1416190b0(void)
{
    sub_1416190c0();
    return 1;
}

void sub_1416190c0(void)
{
    uint32_t v1, v4;
    int32_t v2, v3;
    struct s_145560970_0 *v5;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = *(uint32_u *)&g_14ab87f7c;
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[24] = 4;
    *(uint64_u *)&local_88[16] = 0x400000010;
    *(uint64_u *)&local_88[32] = 0;
    *(uint32_u *)&local_88[8] = 4;
    v3 = v2 < 8 ? v2 : 8;
    if (v2 >= 2) {
        v4 = v3 - 1;
        do {
            v5 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a8 = &local_b0;
            *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a8[8] = (void *)sub_143a13360;
            local_b0 = v1;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1400548c0(v5, local_ac, local_a8, local_88);
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_1416191b0(v1);
    return;
}

int32_t sub_1416191b0(uint128_t a1)
{
    uint32_t v1, v2, v4, v5;
    void *v3;

    v1 = atomic_add32((uint64_t)&g_14ab8ff80, 1);
    if (v1 >= *(uint32_u *)&g_14ab87f7c) {
        return v1;
    }
    v2 = v1;
    for (;;) {
        v3 = (void *)&g_14ab87f80 + ((uint64_t)v2 << 5);
        if (__builtin_expect(!!((uint8_t)sub_1416192c0(v3, a1) == 0), 0)) {
            sub_141619230(v3);
        }
        v4 = atomic_add32((uint64_t)&g_14ab8ff80, 1);
        if (__builtin_expect(!!(v4 >= *(uint32_u *)&g_14ab87f7c), 1)) {
            v5 = v4;
            break;
        }
        v2 = v4;
    }
    return v5;
}

void sub_141619230(struct s_141619230_0 *a1)
{
    uint16_t v1, v2, v7;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x4_16;
    if (__builtin_expect(!!(v1 == 0xffff), 1)) {
        a1->f0x4_32 = 0xffffffff;
        return;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_14ab83f30;
    v4 = *(uint32_u *)&g_14ab83f48;
    v5 = *(uint64_u *)&g_14ab83f38;
    for (;;) {
        v6 = (void *)((v2 * v4 + v5) & -(uint64_t)((uint32_t)*(uint8_t *)(v3 + v2) & 1));
        v7 = *(uint16_u *)(v6 + 66);
        if (v6 != NULL) {
            sub_145205e30(&g_14ab83f30, v6);
            v3 = *(ptr_u *)&g_14ab83f30;
            v4 = *(uint32_u *)&g_14ab83f48;
            v5 = *(uint64_u *)&g_14ab83f38;
        }
        if (v7 == 0xffff) break;
        v2 = v7;
    }
    a1->f0x4_32 = 0xffffffff;
    return;
}

int8_t sub_1416192c0(struct s_1416192c0_0 *a1, float a2)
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
    uint128_t ymm10h;
    uint32_t v1, v4, v5, v10, v12, v32, v54, v56, v65, v66, v75, v76, v79, v84, v91, v126, v127, v130,
        v136, v198, v204, v206, v210, v211, v214, v219, v220, v221;
    uint64_t v2, v13, v15, v30, v44, v45, v60, v61, v62, v64, v67, v68, v69, v70, v71, v72, v73, v74,
        v77, v78, v80, v81, v89, v93, v106, v110, v111, v134, v137, v141, v147, v155, v156, v157, v161,
        v162, v163, v165, v174, v175, v176, v177, v181, v182, v183, v185, v193, v201, v202, v203, v209,
        v215, v218, v227;
    struct s_1416192c0_32 *v3;
    void *v6, *v7, *v8, *v16, *v17, *v33, *v42, *v55, *v57, *v92, *v94, *v128, *v129, *v131, *v132, *v133,
        *v135, *v207, *v212, *v216, *v226;
    struct s_1416192c0_33 *v9;
    int16_t v11, v217;
    struct s_1416192c0_37 *v14;
    struct s_1416192c0_38 *v18;
    struct s_1416192c0_40 *v19;
    uint16_t v20, v21, v28, v29, v48, v49, v50, v51, v53, v85, v86, v97, v98, v104, v105, v114, v115,
        v116, v117, v119;
    uint128_t v22, v23, v24, v25, v31, v34, v35, v36, v37, v38, v39, v40, v41, v82, v83, v99, v100, v101,
        v107, v109, v120, v121, v122, v123, v124, v125, v138, v144, v146, v148, v149, v150, v151, v152,
        v153, v154, v160, v164, v167, v180, v184;
    struct s_1416192c0_41 *v26;
    struct s_1416192c0_43 *v27;
    struct s_1416192c0_44 *v43;
    struct s_1416192c0_45 *v46;
    struct s_1416192c0_47 *v47, *v52;
    struct s_1416192c0_34 *v58;
    struct s_1416192c0_35 *v59;
    struct s_1416192c0_36 *v63;
    uint8_t v87, v200, v205, v223, v224, v225, v228;
    float v88;
    struct s_1416192c0_51 *v90;
    struct s_1416192c0_53 *v95;
    struct s_1416192c0_55 *v96;
    struct s_1416192c0_57 *v102;
    struct s_1416192c0_59 *v103;
    struct s_1416192c0_60 *v108;
    struct s_1416192c0_61 *v112;
    struct s_1416192c0_63 *v113, *v118;
    v256_t v139, v140, v142, v143, v145, v158, v159, v166, v168, v169, v170, v171, v172, v173, v178, v179,
        v186, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197;
    struct s_1416192c0_65 *v199;
    uint32_t v208, v213, v222;
    uint32_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[32];
    uint8_t local_268[8];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[36];
    uint32_t local_1fc;
    uint8_t local_1f8[32];
    uint8_t local_1d8[104];
    uint64_t local_170;
    uint8_t local_168[16];
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_110[16];
    uint8_t local_100[8];
    uint8_t local_f8[16];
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
    *(float_u *)local_110 = a2;
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0 & 1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0 & 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22), 0)) {
        return 0 & 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0 & 1;
    }
    v6 = (void *)v3->f0x0_64;
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    local_170 = (uint64_t)v7;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0 & 1;
    }
    v8 = v7 + 56;
    if (*(uint64_u *)v8 == 0) {
        return 0 & 1;
    }
    *(uint32_u *)local_100 = 0;
    *(uint128_t *)local_138 = 0;
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)local_148 = 0;
    v9 = (struct s_1416192c0_33 *)sub_144e258f0(v7);
    *(ptr_u *)local_1f8 = v9;
    *(uint32_u *)&local_f8[12] = (uint32_t)sub_141b5cfc0();
    if (v9 == NULL) {
        sub_1402c5990(local_f8, *(uint64_u *)v8);
        v10 = *(uint32_u *)local_f8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            ymm10h = __clobbered_ymm10h;
            v11 = *(uint32_u *)&local_f8[12];
            v12 = 0;
        } else {
            __chkstk();
            v11 = *(uint32_u *)&local_f8[12];
            if (*(uint64_u *)&local_138[8] == 0) {
                *(ptr_u *)&local_138[8] = local_288;
            }
            *(uint32_u *)local_138 = 1;
            __chkstk();
            if (*(uint64_u *)&local_128[8] == 0) {
                *(ptr_u *)&local_128[8] = local_298;
            }
            *(uint32_u *)local_128 = 1;
            __chkstk();
            v13 = *(uint64_u *)&local_168[8];
            if (v13 == 0) {
                *(ptr_u *)&local_168[8] = local_2a8;
                v13 = (uint64_t)local_2a8;
            }
            *(uint64_u *)local_168 = 0x100000001;
            *(uint64_u *)v13 = 0;
            __chkstk();
            *(ptr_u *)local_148 = &local_2b8;
            *(uint64_u *)&local_148[8] = 0x100000001;
            v14 = *(ptr_u *)&g_14abbf348;
            local_2b8 = 0;
            v15 = (uint32_t)(uint16_t)v10 << 4;
            v16 = (void *)v14->f0x28_64;
            v17 = v16 + v15;
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v10 >> 16)) {
                ymm10h = __clobbered_ymm10h;
                v12 = 1;
            } else {
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) {
                    ymm10h = __clobbered_ymm10h;
                    v12 = 1;
                } else {
                    v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                    if (v19 == NULL) {
                        ymm10h = __clobbered_ymm10h;
                        v12 = 1;
                    } else {
                        if (__builtin_expect(!!(v19->f0x10_8 == 6), 0)) {
                            v20 = *(uint16_u *)&local_f8[4];
                            if (v20 != 0xfffe) {
                                v21 = (uint16_t)sub_1403dc2f0(v18, v20);
                                if (v21 == 0xffff) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                if (v21 >= v19->f0x9a_16) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                v19 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)v21 << 3));
                                if (v19 == NULL) {
                                    ymm10h = __clobbered_ymm10h;
                                    v12 = 1;
                                    goto L_b105;
                                }
                                v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                if (*(uint16_u *)(v16 + v15 + 8) != (uint16_t)(v10 >> 16)) {
                                    v22 = 0x3f80000000000000;
                                    v23 = 0x3f800000;
                                    v24 = u128(0x3f800000, 0x0);
                                    v25 = 0;
                                    goto L_b36;
                                }
                            }
                        }
                        v26 = *(ptr_u *)(v16 + v15);
                        if (v26 == NULL) {
                            v22 = 0x3f80000000000000;
                            v23 = 0x3f800000;
                            v24 = u128(0x3f800000, 0x0);
                            v25 = 0;
                        } else {
                            v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                            if (__builtin_expect(!!(v27 == NULL), 1)) {
                                v22 = 0x3f80000000000000;
                                v23 = 0x3f800000;
                                v24 = u128(0x3f800000, 0x0);
                                v25 = 0;
                                v11 = *(uint32_u *)&local_f8[12];
                            } else if (v27->f0x10_8 != 6) {
                                v22 = 0x3f80000000000000;
                                v23 = 0x3f800000;
                                v24 = u128(0x3f800000, 0x0);
                                v25 = 0;
                                v11 = *(uint32_u *)&local_f8[12];
                            } else {
                                v28 = *(uint16_u *)&local_f8[4];
                                if (v28 == 0xfffe) {
                                    v22 = 0x3f80000000000000;
                                    v23 = 0x3f800000;
                                    v24 = u128(0x3f800000, 0x0);
                                    v25 = 0;
                                    v11 = *(uint32_u *)&local_f8[12];
                                } else {
                                    v29 = (uint16_t)sub_1403dc2f0(v26, v28);
                                    if (v29 == 0xffff) {
                                        v22 = 0x3f80000000000000;
                                        v23 = 0x3f800000;
                                        v24 = u128(0x3f800000, 0x0);
                                        v25 = 0;
                                        v11 = *(uint32_u *)&local_f8[12];
                                    } else if (v29 >= v27->f0x9a_16) {
                                        v22 = 0x3f80000000000000;
                                        v23 = 0x3f800000;
                                        v24 = u128(0x3f800000, 0x0);
                                        v25 = 0;
                                        v11 = *(uint32_u *)&local_f8[12];
                                    } else {
                                        v30 = v27->f0x78_64 + ((uint32_t)v29 << 6);
                                        v22 = *(uint128_t *)(v30 + 16);
                                        v23 = *(uint128_t *)v30;
                                        v24 = *(uint128_t *)(v30 + 32);
                                        v25 = *(uint128_t *)(v30 + 48);
                                        v11 = *(uint32_u *)&local_f8[12];
                                    }
                                }
                            }
                        }
                    L_b36:
                        v31 = *(uint128_t *)((void *)v19 + 32);
                        v33 = *(ptr_u *)&local_138[8];
                        v32 = *(uint32_u *)&local_138[4];
                        v34 = v_fadd32x4(v31, *(uint128_u *)((void *)v19 + 48));
                        *(uint32_u *)&local_138[4] = v32 + 1;
                        v35 = v_fmul32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v36 = v_fsub32x4(v31, v35);
                        xmm10 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
                        v37 = (uint32_t)v36;
                        v38 = (uint32_t)v35;
                        v39 = v_fmuladd32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(xmm10, v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v40 = v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v25)));
                        v41 = v_fsub32x4(v40, v39);
                        xmm7 = v_fadd32x4(v39, v40);
                        if (v33 != NULL) {
                            v42 = v33 + ((uint64_t)v32 << 5);
                            *(uint128_t *)v42 = v41;
                            *(uint128_t *)(v42 + 16) = xmm7;
                        }
                        v43 = *(ptr_u *)&g_14abbf348;
                        *(uint128_t *)local_1d8 = 0;
                        *(uint64_u *)&local_1d8[16] = 0x3dcccccd;
                        v44 = v43->f0x28_64 + v15;
                        if (*(uint16_u *)(v44 + 8) != (uint16_t)(v10 >> 16)) {
                            ymm10h = 0;
                            v45 = 0;
                        } else {
                            v46 = *(ptr_u *)v44;
                            if (v46 == NULL) {
                                ymm10h = 0;
                                v45 = 0;
                            } else {
                                v47 = *(ptr_u *)(v46->f0x8_64 + 32);
                                if (v47 == NULL) {
                                    ymm10h = 0;
                                    v45 = 0;
                                } else if (v47->f0x10_8 != 6) {
                                    v48 = *(uint16_u *)&local_f8[6];
                                    v45 = VCALL(v47, 9)(v47, v48 != 0xffff ? (uint32_t)v48 : 0);
                                    ymm10h = __clobbered_ymm10h;
                                } else {
                                    v49 = *(uint16_u *)&local_f8[4];
                                    if (__builtin_expect(!!(v49 == 0xfffe), 0)) {
                                        v50 = *(uint16_u *)&local_f8[6];
                                        v45 = VCALL(v47, 9)(v47, v50 != 0xffff ? (uint32_t)v50 : 0);
                                        ymm10h = __clobbered_ymm10h;
                                    } else {
                                        v51 = (uint16_t)sub_1403dc2f0(v46, v49);
                                        if (v51 == 0xffff) {
                                            ymm10h = __clobbered_ymm10h;
                                            v45 = 0;
                                        } else if (v51 >= v47->f0x9a_16) {
                                            ymm10h = __clobbered_ymm10h;
                                            v45 = 0;
                                        } else {
                                            v52 = *(ptr_u *)(v47->f0x70_64 + ((uint64_t)v51 << 3));
                                            if (v52 == NULL) {
                                                ymm10h = __clobbered_ymm10h;
                                                v45 = 0;
                                            } else {
                                                v53 = *(uint16_u *)&local_f8[6];
                                                v45 = VCALL(v52, 9)(v52, v53 != 0xffff ? (uint32_t)v53 : 0);
                                                ymm10h = __clobbered_ymm10h;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1410d43b0(local_1d8, v45, 0, 0.0f);
                        v54 = *(uint32_u *)&local_128[4];
                        v55 = *(ptr_u *)&local_128[8];
                        *(uint32_u *)&local_128[4] = v54 + 1;
                        v56 = *(uint32_u *)&local_1d8[24];
                        *(uint32_u *)(v55 + ((uint64_t)v54 << 2)) = v56;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, xmm7)) & 7) != 0), 0)) {
                            v12 = 1;
                        } else {
                            *(uint32_u *)local_100 = 1;
                            v57 = *(ptr_u *)local_148;
                            *(uint32_u *)v57 = *(uint32_u *)v57 | 1;
                            v12 = 1;
                        }
                    }
                }
            }
        }
    } else {
        v58 = (struct s_1416192c0_34 *)v9->f0x1a8_64;
        v59 = (struct s_1416192c0_35 *)v9->f0x170_64;
        *(uint32_u *)&local_100[4] = 1;
        *(ptr_u *)&local_1f8[16] = v58;
        *(uint64_u *)&local_110[8] = (uint32_t)(int16_t)v58->f0x34_16;
        if (v59 == NULL) {
            v60 = (uint64_t)local_268;
            v61 = (uint64_t)local_1f8;
            v11 = *(uint32_u *)&local_f8[12];
        } else {
            v62 = ((v59->f0x460_64 << 3) + 23) & 0xfffffffffffffff0;
            __chkstk();
            v60 = (uint64_t)local_268 - v62;
            *(ptr_u *)v60 = v9;
            v63 = (struct s_1416192c0_36 *)v59->f0x450_64;
            if (v63 == NULL) {
                v61 = v60;
                v11 = *(uint32_u *)&local_f8[12];
            } else {
                *(uint32_u *)&local_100[4] = 1;
                v11 = *(uint32_u *)&local_f8[12];
                do {
                    v64 = v63->f0x100_64;
                    if (v64 != 0) {
                        v65 = *(uint32_u *)&local_100[4];
                        *(uint32_u *)&local_100[4] = v65 + 1;
                        *(uint64_u *)(v60 + ((uint64_t)v65 << 3)) = v64;
                    }
                    v63 = (struct s_1416192c0_36 *)v63->f0x438_64;
                } while (v63 != NULL);
                v61 = v60;
            }
        }
        v66 = *(uint64_u *)&local_110[8];
        if ((uint16_t)v66 == 0) {
            v12 = 0;
        } else {
            v67 = v66;
            v68 = v67 << 5;
            __chkstk();
            v69 = v60 - v68;
            *(uint64_u *)&local_138[8] = v69;
            *(uint32_u *)local_138 = v66;
            v70 = ((v67 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v71 = v69 - v70;
            *(uint64_u *)&local_128[8] = v71;
            v72 = v67 << 3;
            *(uint32_u *)local_128 = v66;
            v73 = (v72 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v74 = v71 - v73;
            v75 = *(uint64_u *)&local_110[8];
            *(uint64_u *)&local_168[8] = v74;
            *(uint32_u *)local_168 = v75;
            *(uint32_u *)&local_168[4] = *(uint64_u *)&local_110[8];
            memset(v74, 0, v72);
            v76 = (uint32_t)(*(uint64_u *)&local_110[8] + 31) >> 5;
            v77 = (uint32_t)(((uint64_t)v76 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v78 = v74 - v77;
            v79 = *(uint64_u *)&local_110[8];
            *(uint64_u *)local_148 = v78;
            *(uint32_u *)&local_148[12] = v79;
            *(uint32_u *)&local_148[8] = v76;
            memset(v78, 0, v76 << 2);
            v12 = *(uint64_u *)&local_110[8];
            if ((int16_t)v12 < 1) {
                ymm10h = __clobbered_ymm10h;
            } else {
                *(ptr_u *)&local_1d8[96] = a1;
                *(uint64_u *)&local_1f8[24] = (int32_t)v12;
                *(uint64_u *)&local_1f8[8] = *(uint32_u *)&local_100[4];
                v80 = 0;
                ymm10h = __clobbered_ymm10h;
                do {
                    v81 = *(uint64_u *)(*(uint64_u *)&local_1f8[16] + 32) + v80 * 112;
                    if ((*(uint8_t *)(v81 + 4) & 0x20) == 0) {
                        v82 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v83 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v84 = 0;
                    } else {
                        v85 = *(uint16_u *)(v81 + 26);
                        v86 = *(uint16_u *)(v81 + 32);
                        v87 = *(uint32_u *)&local_100[4] == 0;
                        *(uint16_u *)&local_128[22] = v86;
                        *(uint32_u *)&local_110[4] = v85;
                        if (((v85 >= v86) | v87) == 0) {
                            v82 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v83 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v88 = 0.0f;
                            do {
                                v89 = 0;
                                for (;;) {
                                    v90 = *(ptr_u *)(v61 + (v89 << 3));
                                    if ((uint8_t)sub_144e3f970(v90->f0x170_64, (uint16_t)v80) != 0) goto continue_b74;
                                    sub_14032bdc0(v90->f0x10_32, local_f8, (uint16_t)*(uint32_u *)&local_110[4]);
                                    v91 = *(uint32_u *)local_f8;
                                    v92 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    v93 = (uint32_t)(uint16_t)v91 << 4;
                                    v94 = v92 + v93;
                                    if (*(uint16_u *)(v94 + 8) == (uint16_t)(v91 >> 16)) {
                                        v95 = *(ptr_u *)v94;
                                        if (__builtin_expect(!!(v95 != NULL), 1)) {
                                            v96 = *(ptr_u *)(v95->f0x8_64 + 32);
                                            if (v96 != NULL) {
                                                if (v96->f0x10_8 == 6) {
                                                    v97 = *(uint16_u *)&local_f8[4];
                                                    if (v97 != 0xfffe) {
                                                        v98 = (uint16_t)sub_1403dc2f0(v95, v97);
                                                        if (v98 == 0xffff) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        if (v98 >= v96->f0x9a_16) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        v96 = *(ptr_u *)(v96->f0x70_64 + ((uint64_t)v98 << 3));
                                                        if (v96 == NULL) {
                                                            ymm10h = __clobbered_ymm10h;
                                                            goto continue_b74;
                                                        }
                                                        v92 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                        if (*(uint16_u *)(v92 + v93 + 8) != (uint16_t)(v91 >> 16)) {
                                                            v99 = 0x3f80000000000000;
                                                            xmm10 = 0x3f800000;
                                                            v100 = u128(0x3f800000, 0x0);
                                                            v101 = 0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                v102 = *(ptr_u *)(v92 + v93);
                                                if (v102 != NULL) {
                                                    v103 = *(ptr_u *)(v102->f0x8_64 + 32);
                                                    if (__builtin_expect(!!(v103 != NULL && v103->f0x10_8 == 6), 0)) {
                                                        v104 = *(uint16_u *)&local_f8[4];
                                                        if (v104 != 0xfffe) {
                                                            v105 = (uint16_t)sub_1403dc2f0(v102, v104);
                                                            if (v105 != 0xffff && v105 < v103->f0x9a_16) {
                                                                v106 = v103->f0x78_64 + ((uint32_t)v105 << 6);
                                                                v99 = *(uint128_t *)(v106 + 16);
                                                                xmm10 = *(uint128_t *)v106;
                                                                v100 = *(uint128_t *)(v106 + 32);
                                                                v101 = *(uint128_t *)(v106 + 48);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                v99 = 0x3f80000000000000;
                                                xmm10 = 0x3f800000;
                                                v100 = u128(0x3f800000, 0x0);
                                                v101 = 0;
                                                break;
                                            }
                                        }
                                    }
                                continue_b74:
                                    v89 = v89 + 1;
                                    if (*(uint64_u *)&local_1f8[8] == v89) goto continue_b96;
                                }
                                v107 = *(uint128_t *)((void *)v96 + 32);
                                v108 = *(ptr_u *)&g_14abbf348;
                                v109 = v_fadd32x4(v107, *(uint128_u *)((void *)v96 + 48));
                                *(uint128_t *)local_1d8 = 0;
                                *(uint64_u *)&local_1d8[16] = 0x3dcccccd;
                                v110 = v108->f0x28_64 + v93;
                                if (*(uint16_u *)(v110 + 8) != (uint16_t)(v91 >> 16)) {
                                    v111 = 0;
                                    ymm10h = 0;
                                } else {
                                    v112 = *(ptr_u *)v110;
                                    if (v112 == NULL) {
                                        v111 = 0;
                                        ymm10h = 0;
                                    } else {
                                        v113 = *(ptr_u *)(v112->f0x8_64 + 32);
                                        if (v113 == NULL) {
                                            ymm10h = 0;
                                            v111 = 0;
                                        } else if (v113->f0x10_8 != 6) {
                                            v114 = *(uint16_u *)&local_f8[6];
                                            v111 = VCALL(v113, 9)(v113, v114 == 0xffff ? 0 : (uint32_t)v114);
                                            ymm10h = __clobbered_ymm10h;
                                        } else {
                                            v115 = *(uint16_u *)&local_f8[4];
                                            if (__builtin_expect(!!(v115 == 0xfffe), 0)) {
                                                v116 = *(uint16_u *)&local_f8[6];
                                                v111 = VCALL(v113, 9)(v113, v116 == 0xffff ? 0 : (uint32_t)v116);
                                                ymm10h = __clobbered_ymm10h;
                                            } else {
                                                v117 = (uint16_t)sub_1403dc2f0(v112, v115);
                                                if (v117 == 0xffff) {
                                                    ymm10h = __clobbered_ymm10h;
                                                    v111 = 0;
                                                } else if (v117 >= v113->f0x9a_16) {
                                                    ymm10h = __clobbered_ymm10h;
                                                    v111 = 0;
                                                } else {
                                                    v118 = *(ptr_u *)(v113->f0x70_64 + ((uint64_t)v117 << 3));
                                                    if (v118 == NULL) {
                                                        ymm10h = __clobbered_ymm10h;
                                                        v111 = 0;
                                                    } else {
                                                        v119 = *(uint16_u *)&local_f8[6];
                                                        v111 = VCALL(v118, 9)(v118, v119 == 0xffff ? 0 : (uint32_t)v119);
                                                        ymm10h = __clobbered_ymm10h;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v120 = v_fmul32x4(v109, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v121 = v_fsub32x4(v107, v120);
                                xmm7 = v_shuffle32x4(v121, v121, 1, 1, 5, 5);
                                v122 = (uint32_t)v121;
                                v123 = (uint32_t)v120;
                                v124 = v_fmuladd32x4(v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(xmm10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(xmm7, v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                v125 = v_fmuladd32x4(v100, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(xmm10, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v101)));
                                sub_1410d43b0(local_1d8, v111, 0, 0.0f);
                                v88 = f32_max_x86(v88, *(float_u *)&local_1d8[24]);
                                *(ptr_u *)(*(uint64_u *)&local_168[8] + (v80 << 3)) = v90;
                                v82 = v_fmin_x86_32x4(v_fsub32x4(v125, v124), v82);
                                v83 = v_fmax_x86_32x4(v_fadd32x4(v124, v125), v83);
                            continue_b96:
                                v126 = *(uint32_u *)&local_110[4] + 1;
                                *(uint32_u *)&local_110[4] = v126;
                            } while ((uint16_t)v126 != *(uint16_u *)&local_128[22]);
                            v84 = as_u32(v88);
                        } else {
                            v82 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                            v83 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v84 = 0;
                        }
                    }
                    v127 = *(uint32_u *)&local_138[4];
                    v128 = *(ptr_u *)&local_138[8];
                    *(uint32_u *)&local_138[4] = v127 + 1;
                    if (v128 != NULL) {
                        v129 = v128 + ((uint64_t)v127 << 5);
                        *(uint128_t *)v129 = v82;
                        *(uint128_t *)(v129 + 16) = v83;
                    }
                    v130 = *(uint32_u *)&local_128[4];
                    v131 = *(ptr_u *)&local_128[8];
                    *(uint32_u *)&local_128[4] = v130 + 1;
                    *(uint32_u *)(v131 + ((uint64_t)v130 << 2)) = v84;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v82, v83)) & 7) != 0), 1)) {
                        if (v80 < *(uint32_u *)(*(uint64_u *)&local_1d8[96] + 12)) {
                            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[96] + 16) + (v80 << 1)) = *(uint32_u *)&local_f8[12];
                        }
                    } else {
                        v132 = *(ptr_u *)local_148;
                        *(uint32_u *)local_100 = *(uint32_u *)local_100 + 1;
                        v133 = v132 + ((uint64_t)((uint32_t)v80 >> 5) << 2);
                        *(uint32_u *)v133 = *(uint32_u *)v133 | ((uint32_t)1 << ((uint8_t)v80 & 0x1f));
                    }
                    v80 = v80 + 1;
                } while (v80 != *(uint64_u *)&local_1f8[24]);
                v12 = *(uint64_u *)&local_110[8];
                a1 = *(ptr_u *)&local_1d8[96];
                v11 = *(uint32_u *)&local_f8[12];
            }
        }
    }
L_b105:
    if (*(uint8_t *)(local_170 + 48) == 2) {
        if (v12 != 0) {
            if (a1->f0xc_32 == 0) {
                v134 = v12;
                if (a1->f0x8_32 >= v12) {
                    v135 = (void *)a1->f0x10_64;
                } else {
                    v135 = (void *)sub_144d9c140(2, v134 << 1);
                    v136 = a1->f0xc_32;
                    if (v136 != 0) {
                        memcpy(v135, a1->f0x10_64, (uint64_t)v136 << 1);
                    }
                    v137 = a1->f0x10_64;
                    if (v137 != 0) {
                        sub_144d9c130(v137);
                    }
                    a1->f0x10_64 = (uint64_t)v135;
                    a1->f0x8_32 = v12;
                    ymm10h = __clobbered_ymm10h;
                }
                a1->f0xc_32 = v12;
                v138 = v_eq32x4(xmm7, xmm7);
                v139 = concat256_128(ymm10h, xmm10);
                v140 = v_eq32x8(v139, v139);
                v141 = (v134 + 15) & 0xfffffffffffffff0;
                v142 = zext256_64(v134 - 1);
                v143 = v_shuffle64x4(v142, v142, 0, 0, 0, 0);
                v144 = trunc128_256(v143) ^ u128(0x8000000000000000, 0x8000000000000000);
                v145 = xor256(v143, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v146 = u128(0x1, 0x0);
                v147 = 0;
                v148 = u128(0x3, 0x2);
                v149 = u128(0x5, 0x4);
                v150 = u128(0x7, 0x6);
                v151 = u128(0x9, 0x8);
                v152 = u128(0xb, 0xa);
                v153 = u128(0xd, 0xc);
                v154 = u128(0xf, 0xe);
                do {
                    v155 = v_truncsats32to16x4(v_sgt64x2(v146 ^ u128(0x8000000000000000, 0x8000000000000000), v144));
                    v156 = v_truncsats32to16x4((((uint128_t)v155 << 64) | v155) ^ v138);
                    v157 = v_truncsats16to8x8(((uint128_t)v156 << 64) | v156);
                    if (((uint8_t)v157 & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1)) = v11;
                    }
                    if (((uint8_t)(v157 >> 8) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 2) = v11;
                    }
                    v158 = concat256_128(v148, v146);
                    v159 = v_sgt64x4(xor256(v158, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145);
                    v160 = extract32_256(v_shuffle16x16(v159, v159, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v161 = v_truncsats32to16x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0) ^ v138);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v161 << 64) | v161) >> 16) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 4) = v11;
                    }
                    v162 = v_truncsats32to16x4(extract128_256(v159, 128));
                    v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ v138);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v163 << 64) | v163) >> 24) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 6) = v11;
                    }
                    v164 = v_sgt64x2(v149 ^ u128(0x8000000000000000, 0x8000000000000000), v144);
                    v165 = v_truncsats32to16x4(v164);
                    v166 = zext256_128((((uint128_t)v165 << 64) | v165) ^ v138);
                    v167 = v_truncsats32to16x8(v143);
                    v168 = concat256_128(v167, v_truncsats32to16x8(v_shuffle64x4(v166, v166, 1, 1, 1, 1)));
                    if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 128)) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 8) = v11;
                    }
                    v169 = zext256_128(v_shuffle16x8(v164, v164, 0, 1, 2, 3, 4, 5, 4, 6) ^ v138);
                    v170 = concat256_128(v167, v_truncsats32to16x8(v_shuffle64x4(v169, v169, 1, 1, 1, 1)));
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v170, v170, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 10) = v11;
                    }
                    v171 = concat256_128(v150, v149);
                    v172 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v171, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)), v167);
                    v173 = concat256_128(v167, v_truncsats32to16x8(xor256(v_shuffle64x4(v172, v172, 0, 2, 1, 3), v140)));
                    v174 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v173, v173, 0, 2, 1, 3), 128));
                    if (((uint8_t)(v174 >> 16) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 12) = v11;
                    }
                    if (((uint8_t)(v174 >> 24) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 14) = v11;
                    }
                    v175 = v_truncsats32to16x4(v_sgt64x2(v151 ^ u128(0x8000000000000000, 0x8000000000000000), v144));
                    v176 = v_truncsats32to16x4((((uint128_t)v175 << 64) | v175) ^ v138);
                    v177 = v_truncsats16to8x8(((uint128_t)v176 << 64) | v176);
                    if (((uint8_t)(v177 >> 32) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 16) = v11;
                    }
                    if (((uint8_t)(v177 >> 40) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 18) = v11;
                    }
                    v178 = concat256_128(v152, v151);
                    v179 = v_sgt64x4(xor256(v178, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145);
                    v180 = extract32_256(v_shuffle16x16(v179, v179, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v181 = v_truncsats32to16x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0) ^ v138);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v181 << 64) | v181) >> 48) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 20) = v11;
                    }
                    v182 = v_truncsats32to16x4(extract128_256(v179, 128));
                    v183 = v_truncsats32to16x4((((uint128_t)v182 << 64) | v182) ^ v138);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v183 << 64) | v183) >> 56) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 22) = v11;
                    }
                    v184 = v_sgt64x2(v153 ^ u128(0x8000000000000000, 0x8000000000000000), v144);
                    v185 = v_truncsats32to16x4(v184);
                    v186 = zext256_128((((uint128_t)v185 << 64) | v185) ^ v138);
                    v187 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v186, v186, 1, 1, 1, 1)), v167);
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v187, v187, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 24) = v11;
                    }
                    v188 = zext256_128(v_shuffle16x8(v184, v184, 0, 1, 2, 3, 4, 5, 4, 6) ^ v138);
                    v189 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v188, v188, 1, 1, 1, 1)), v167);
                    if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v189, v189, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 26) = v11;
                    }
                    v190 = concat256_128(v154, v153);
                    v191 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v190, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v145)), v167);
                    v192 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v191, v191, 0, 2, 1, 3), v140)), v167);
                    v193 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v192, v192, 0, 2, 1, 3), 128));
                    if (((uint8_t)(v193 >> 48) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 28) = v11;
                    }
                    if (((uint8_t)(v193 >> 56) & 1) != 0) {
                        *(uint16_u *)(v135 + (v147 << 1) + 30) = v11;
                    }
                    v147 = v147 + 16;
                    v194 = v_add64x4(v158, v256(0x10, 0x10, 0x10, 0x10));
                    v195 = v_add64x4(v171, v256(0x10, 0x10, 0x10, 0x10));
                    v196 = v_add64x4(v178, v256(0x10, 0x10, 0x10, 0x10));
                    v197 = v_add64x4(v190, v256(0x10, 0x10, 0x10, 0x10));
                    v146 = trunc128_256(v194);
                    v148 = extract128_256(v194, 128);
                    v149 = trunc128_256(v195);
                    v150 = extract128_256(v195, 128);
                    v151 = trunc128_256(v196);
                    v152 = extract128_256(v196, 128);
                    v153 = trunc128_256(v197);
                    v154 = extract128_256(v197, 128);
                } while (v141 != v147);
            }
        }
    }
    *(ptr_u *)local_260 = local_1d8;
    *(ptr_u *)&local_260[8] = (void *)sub_143a09890;
    *(ptr_u *)local_1d8 = &local_1fc;
    *(ptr_u *)&local_260[16] = (void *)sub_1408d04c0;
    *(uint32_u *)local_f8 = 0;
    local_1fc = 0;
    *(ptr_u *)&local_1d8[8] = local_f8;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_143a098c0(a1, local_260);
    v198 = local_1fc;
    if (v198 == 0) {
    } else {
        v199 = (struct s_1416192c0_65 *)local_170;
        local_14c = as_u32(*(float_u *)local_f8 / (float)(int64_t)(uint64_t)v198);
        v200 = v199->f0x30_8;
        if (v200 == 2) {
            *(ptr_u *)local_1d8 = (void *)&g_14ab83f30;
            *(ptr_u *)&local_1d8[8] = &local_170;
            *(ptr_u *)&local_1d8[16] = a1;
            *(ptr_u *)&local_1d8[24] = local_f8;
            *(ptr_u *)&local_1d8[32] = local_110;
            *(ptr_u *)&local_1d8[40] = local_168;
            *(ptr_u *)&local_1d8[48] = local_138;
            *(ptr_u *)&local_1d8[56] = local_128;
            *(ptr_u *)&local_1d8[64] = local_148;
            *(ptr_u *)&local_1d8[72] = local_100;
            *(ptr_u *)&local_1d8[80] = &local_14c;
            v201 = (uint64_t)local_220;
            v202 = (uint64_t)sub_143a09ba0;
            v203 = (uint64_t)sub_14230e010;
        } else {
            if (v200 != 4) goto L_b155;
            *(ptr_u *)local_1d8 = (void *)&g_14ab83f30;
            *(ptr_u *)&local_1d8[8] = a1;
            *(ptr_u *)&local_1d8[16] = local_f8;
            *(ptr_u *)&local_1d8[24] = local_110;
            *(ptr_u *)&local_1d8[32] = local_168;
            *(ptr_u *)&local_1d8[40] = local_138;
            *(ptr_u *)&local_1d8[48] = local_128;
            *(ptr_u *)&local_1d8[56] = local_148;
            *(ptr_u *)&local_1d8[64] = local_100;
            *(ptr_u *)&local_1d8[72] = &local_170;
            *(ptr_u *)&local_1d8[80] = &local_14c;
            v201 = (uint64_t)local_240;
            v202 = (uint64_t)sub_143a09a40;
            v203 = (uint64_t)sub_14230e010;
        }
        *(ptr_u *)v201 = local_1d8;
        *(uint64_u *)(v201 + 8) = v202;
        *(uint64_u *)(v201 + 16) = v203;
        *(ptr_u *)(v201 + 24) = (void *)sub_140004380;
        sub_143a098c0(a1, v201);
    }
L_b155:
    v204 = a1->f0xc_32;
    if (v204 == 0) {
        if (a1->f0x4_16 != 0xffff) {
            return 1 & 1;
        }
        a1->f0x4_32 = 0xffffffff;
        v205 = a1->f0x18_8 & 0xfe;
        a1->f0x18_8 = v205;
        return v205 & 1;
    }
    v206 = *(uint32_u *)&local_148[8];
    if (v206 == 0) {
    } else {
        v207 = *(ptr_u *)local_148;
        v208 = f32_to_i32_trunc(*(float_u *)local_110 * 1000.0f);
        v209 = 0;
        for (;;) {
            v210 = *(uint32_u *)(v207 + (v209 << 2));
            if (v210 != 0) break;
            v209 = v209 + 1;
            if (v206 == v209) goto L_b172;
        }
        v211 = ((uint32_t)v209 << 5) | ctz32(v210);
        if (v211 == -1) {
        } else {
            v212 = (void *)a1->f0x10_64;
            v213 = *(uint32_u *)&local_148[12];
            v214 = v206 - 1;
            v215 = v211;
            for (;;) {
                if ((uint32_t)v215 < v204) {
                    v216 = v212 + ((uint64_t)(uint32_t)v215 << 1);
                    v217 = *(uint16_u *)v216 + (uint16_t)v208;
                    *(uint16_u *)v216 = v217 < v11 ? (uint32_t)(uint16_t)v217 : *(uint32_u *)&local_f8[12];
                    v11 = *(uint32_u *)&local_f8[12];
                }
                v218 = (uint32_t)((int32_t)((int32_t)v215 > -1 ? (uint32_t)v215 : (uint32_t)(v215 + 31)) >> 5);
                v219 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v215 & 0x1f) + 1)) & *(uint32_u *)(v207 + (v218 << 2));
                if (v219 != 0) {
                    v220 = v219;
                    goto continue_b170;
                }
                do {
                    if (v214 == (uint32_t)v218) goto L_b172;
                    v218 = (uint32_t)v218 + 1;
                    v221 = *(uint32_u *)(v207 + (v218 << 2));
                } while (v221 == 0);
                v220 = v221;
            continue_b170:
                v222 = ((uint32_t)v218 << 5) | ctz32(v220);
                if (v222 >= v213 || v222 == -1) break;
                v215 = (uint32_t)v222;
            }
        }
    }
L_b172:
    if (a1->f0x4_16 != 0xffff) {
        return 1 & 1;
    }
    a1->f0x4_32 = 0xffffffff;
    v223 = a1->f0x18_8;
    v224 = v223 & 0xfe;
    v225 = v224;
    a1->f0x18_8 = v224;
    v226 = (void *)a1->f0x10_64;
    v227 = 0;
    while (*(int16_u *)(v226 + (v227 << 1)) >= v11) {
        v227 = v227 + 1;
        if (v204 == v227) {
            return v225 & 1;
        }
    }
    v228 = v223 | 1;
    a1->f0x18_8 = v228;
    return v228 & 1;
}
