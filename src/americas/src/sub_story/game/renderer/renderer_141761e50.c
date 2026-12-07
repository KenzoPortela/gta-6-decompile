#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1bc0.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141765ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141765cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141765e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141767730.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/scene/scene_141858b50.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27e30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12820.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12c90.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"

void sub_141761e50(struct s_141761e50_0 *a1, void *a2, struct s_141761e50_2 *a3)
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
    struct s_141761e50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v31, v38, v52, v55, v62, v63, v67, v86, v110, v111, v115, v125,
        v126, v127, v128, v130, v195, v197, v198;
    struct s_141761e50_33 *v6;
    uint32_t v7, v11, v17, v19, v20, v21, v24, v37, v48, v61, v65, v66, v116, v123, v175, v178;
    struct s_141761e50_56 *v9;
    void *v10, *v29, *v46, *v59, *v60, *v73, *v80, *v106, *v124, *v132, *v150;
    uint8_t v14, v15, v36, v42, v49, v53, v54, v56, v57, v58, v75, v82, v83, v84, v85, v91, v93, v94,
        v95, v96, v112, v176;
    struct s_141761e50_34 *v16, *v22, *v39, *v81, *v113, *v153;
    struct s_141761e50_35 *v18;
    struct s_141761e50_36 *v23, *v32, *v51, *v92;
    struct s_141761e50_0 *v25, *v33, *v68, *v90, *v97, *v102, *v146, *v168, *v174, *v193, *v194;
    struct s_141761e50_37 *v26, *v30, *v41, *v69, *v76, *v77, *v103, *v107, *v147, *v151;
    struct s_141761e50_57 *v27;
    uint16_t v28, v45, v72, v79, v101, v105, v149;
    struct s_141761e50_52 *v34;
    struct s_141761e50_53 *v35;
    struct s_141761e50_54 *v40;
    bool v43, v70;
    struct s_141761e50_59 *v44;
    struct s_141761e50_60 *v47;
    struct s_141761e50_64 *v50;
    struct s_141761e50_39 *v64;
    struct s_141761e50_65 *v71;
    struct s_141761e50_66 *v74;
    struct s_141761e50_67 *v78;
    struct s_141761e50_40 *v87;
    struct s_141761e50_55 *v88;
    int16_t v89, v100, v129, v135;
    uint128_t v98, v114, v136, v137, v138, v139, v140, v141, v142, v143, v152, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v169, v170, v171, v172, v173, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v191, v192, v196;
    struct s_141761e50_45 *v99;
    struct s_141761e50_68 *v104;
    struct s_141761e50_48 *v108;
    struct s_141761e50_49 *v109;
    v256_t v117, v118, v119, v120, v121, v122;
    struct s_141761e50_38 *v131, *v133;
    struct s_144f65500_0 *v134;
    struct s_140f0a560_0 *v144;
    struct s_141761e50_43 *v145;
    struct s_141761e50_58 *v148;
    struct s_141761e50_44 *v154, *v156;
    float v155, v190;
    struct s_141761e50_50 *v177;
    uint8_t local_f08[1173];
    uint8_t local_a68[400];
    uint8_t local_8d8[572];
    uint8_t local_698[40];
    uint8_t local_670[1224];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[64];
    uint8_t local_118[48];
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
    v1 = (struct s_141761e50_32 *)a1->f0x38_64;
    *(ptr_u *)local_168 = v1;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 22)(v1);
    *(ptr_u *)&local_158[40] = local_168;
    if ((uint8_t)v2 == 0) {
        v3 = 1;
        v4 = (uint64_t)local_f08;
        v5 = __clobbered_r9;
    } else {
        v6 = (struct s_141761e50_33 *)v1->f0x170_64;
        if (v6 == NULL) {
            v3 = 1;
            v4 = (uint64_t)local_f08;
            v5 = __clobbered_r9;
        } else {
            v7 = v6->f0x460_32;
            if (v7 != 0) {
                v3 = v7 + 1;
                v8 = ((v3 << 3) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v4 = (uint64_t)local_f08 - v8;
                *(ptr_u *)v4 = v1;
                *(uint64_u *)&local_158[40] = v4;
                v9 = (struct s_141761e50_56 *)v6->f0x450_64;
                if (v9 == NULL) {
                    v5 = __clobbered_r9;
                } else {
                    v10 = *(ptr_u *)&local_158[40];
                    v11 = 1;
                    do {
                        v5 = v11;
                        *(uint64_u *)(v10 + (v5 << 3)) = v9->f0x100_64;
                        v9 = (struct s_141761e50_56 *)v9->f0x438_64;
                        v11 = v11 + 1;
                    } while (v9 != NULL);
                }
                if (v7 == -1) {
                    return;
                }
            } else {
                v3 = 1;
                v4 = (uint64_t)local_f08;
                v5 = __clobbered_r9;
            }
        }
    }
    *(uint64_u *)&local_168[8] = (uint32_t)v3;
    v12 = 0;
    for (;;) {
        v13 = *(uint64_u *)(*(uint64_u *)&local_158[40] + (v12 << 3));
        a3->f0x58_64 = 0;
        v14 = a3->f0x70_8;
        *(uint64_u *)&local_158[32] = v13;
        v15 = v14 & 0xe0;
        a3->f0x70_8 = v15;
        a3->f0x48_64 = (uint64_t)a1;
        a3->f0x50_64 = v13;
        *(uint128_u *)a3 = *(uint128_u *)a2;
        a3->f0x64_32 = 0;
        v16 = (struct s_141761e50_34 *)a3->f0x0_64;
        if (__builtin_expect(!!((v16->f0x3c_8 & 1) != 0), 0)) {
            v17 = v16->f0x30_32;
            v5 = (uint64_t)v17 & 0x1ffff;
            if (v5 == 0x1ffff) goto L_b54;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v18 == NULL) goto L_b54;
            v19 = *(uint32_u *)(v18->f0x28_64 + (v5 << 2));
            if (((v19 >> 17) & 0x3ff) != v17 >> 22) {
                v5 = v19;
                goto L_b54;
            }
            v20 = v18->f0x30_32;
            v21 = v19 & v20;
            if (v21 != v20 || v18->f0x0_64 == 0) {
                v5 = v21;
                goto L_b54;
            }
            v5 = v21;
        }
        a3->f0x30_64 = 0;
        a3->f0x70_8 = v15 | 2;
        if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 4 && a1->f0xe0_64 == 0), 0)) {
            a3->f0x70_8 = v15;
        }
        sub_141763680(v16->f0x28_64, a3->f0x8_64, local_f08, v5);
        v22 = (struct s_141761e50_34 *)a3->f0x0_64;
        v23 = *(ptr_u *)&local_f08[8];
        if (((v23 == NULL) | (*(uint32_u *)&local_f08[16] >= v22->f0x38_16)) == 0) {
            for (;;) {
                if ((v23->f0x124_8 & 1) != 0) {
                    a3->f0x30_64 = (uint64_t)v23;
                    a3->f0x40_64 = 0;
                    goto L_b16;
                }
                sub_1417635f0(v22->f0x28_64, a3->f0x8_64, local_f08);
                v22 = (struct s_141761e50_34 *)a3->f0x0_64;
                if (*(uint32_u *)&local_f08[16] >= v22->f0x38_16) break;
                v23 = *(ptr_u *)&local_f08[8];
                if (v23 == NULL) break;
            }
        }
        v23 = (struct s_141761e50_36 *)a3->f0x30_64;
        a3->f0x40_64 = 0;
        if (v23 == NULL) {
            v5 = __clobbered_r9;
        } else {
        L_b16:
            v24 = v23->f0xa0_32;
            *(ptr_u *)&local_158[48] = a1;
            a3->f0x40_64 = sub_1410cdb50(v24);
            v25 = (struct s_141761e50_0 *)a3->f0x48_64;
            v26 = (struct s_141761e50_37 *)a3->f0x50_64;
            if (__builtin_expect(!!(v25->f0x30_8 == 3), 0)) {
                v27 = (struct s_141761e50_57 *)sub_144e525d0(v25->f0x9c_32);
                if (v27 != NULL) {
                    v28 = v27->f0x8e_16;
                    if (v28 != -1) {
                        v29 = *(ptr_u *)(v27->f0x20_64 + ((uint64_t)(uint32_t)v28 << 3));
                        if (v29 != NULL) {
                            v30 = *(ptr_u *)v29;
                            if (v30 != NULL) goto L_b154;
                        }
                    }
                }
                v30 = (struct s_141761e50_37 *)sub_144e258f0(v25);
                if (v30 == NULL) goto L_1417620cb;
            L_b154:
                if (v30->f0x10_32 != 0) goto L_b19;
            }
        L_1417620cb:
            if (v26 == NULL) {
                v30 = NULL;
            } else {
                v30 = v26->f0x10_32 != 0 ? v26 : NULL;
            }
        L_b19:
            v31 = sub_1410ceea0(v23);
            a1 = *(ptr_u *)&local_158[48];
            a3->f0x70_8 = (a3->f0x70_8 & 0xfb) | (((uint64_t)v30 == v31) << 2);
            v32 = (struct s_141761e50_36 *)a3->f0x30_64;
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                v33 = (struct s_141761e50_0 *)a3->f0x48_64;
                if (((uint32_t)28 >> (v33->f0x30_32 & 0x1f)) & 1) {
                    if (__builtin_expect(!!(sub_1410cdb50(v32->f0xa0_32) == 0), 1)) {
                        if (__builtin_expect(!!((v32->f0x125_8 & 8) == 0), 1)) {
                            v34 = (struct s_141761e50_52 *)sub_1451e6790(v33->f0x9c_32);
                            if (v34 != NULL) {
                                if (__builtin_expect(!!(v33->f0xe0_64 != 0), 1)) {
                                    v35 = (struct s_141761e50_53 *)sub_14146d7d0(v34->f0x10_64);
                                    if (v35 != NULL) {
                                        v36 = v35->f0x30_8;
                                        if (v36 != 3) {
                                            if (v36 != 2) goto L_b29;
                                            v37 = v35->f0x9c_32;
                                            *(uint32_u *)&local_118[40] = v37;
                                            v35 = (struct s_141761e50_53 *)sub_144eb3750(v37);
                                            if (v35 == NULL) {
                                                v38 = sub_144eb3780(*(uint32_u *)&local_118[40]);
                                                if (v38 == 0) goto L_b29;
                                                v35 = (struct s_141761e50_53 *)sub_14503f300(v38 + 64, 0);
                                                if (v35 == NULL) goto L_b29;
                                            }
                                        }
                                        if (v35->f0xe0_64 != 0) {
                                            sub_141763680(*(uint64_u *)(a3->f0x0_64 + 40), a3->f0x8_64, local_f08, __noarg);
                                            v39 = (struct s_141761e50_34 *)a3->f0x0_64;
                                            v40 = *(ptr_u *)&local_f08[8];
                                            if (((v40 == NULL) | (*(uint32_u *)&local_f08[16] >= v39->f0x38_16)) == 0) {
                                                for (;;) {
                                                    if ((v40->f0x124_8 & 1) != 0) {
                                                        sub_141763980(v40, v35);
                                                        v39 = (struct s_141761e50_34 *)a3->f0x0_64;
                                                    }
                                                    sub_1417635f0(v39->f0x28_64, a3->f0x8_64, local_f08);
                                                    v39 = (struct s_141761e50_34 *)a3->f0x0_64;
                                                    if (*(uint32_u *)&local_f08[16] >= v39->f0x38_16) break;
                                                    v40 = *(ptr_u *)&local_f08[8];
                                                    if (v40 == NULL) break;
                                                }
                                            }
                                            v33 = (struct s_141761e50_0 *)a3->f0x48_64;
                                            if (v33 == NULL) {
                                                v5 = __clobbered_r9;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b29:
                v41 = (struct s_141761e50_37 *)a3->f0x50_64;
                v42 = v33->f0x30_8;
                *(ptr_u *)&local_118[40] = v33;
                v43 = v42 == 3;
                if (v43) {
                    v44 = (struct s_141761e50_59 *)sub_144e525d0(v33->f0x9c_32);
                    v33 = *(ptr_u *)&local_118[40];
                    if (v44 != NULL) {
                        v45 = v44->f0x8e_16;
                        if (v45 != -1) {
                            v46 = *(ptr_u *)(v44->f0x20_64 + ((uint64_t)(uint32_t)v45 << 3));
                            if (v46 != NULL) {
                                v47 = *(ptr_u *)v46;
                                if (v47 != NULL) goto L_b177;
                            }
                        }
                    }
                    v47 = (struct s_141761e50_60 *)sub_144e258f0(v33);
                    v33 = *(ptr_u *)&local_118[40];
                    if (v47 == NULL) goto L_b30;
                L_b177:
                    if (v47->f0x10_32 != 0) goto L_b178;
                }
            L_b30:
                if (v41 == NULL || v41->f0x10_32 == 0) {
                    v5 = __clobbered_r9;
                    goto L_b54;
                }
                if (v43) {
                L_b178:
                    v48 = v33->f0x9c_32;
                    if (*(uint64_u *)(sub_144e63d10(v48) + 2344) == 0) {
                        v49 = 1;
                    } else {
                        v49 = (uint8_t)(*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v48) + 2344) + 12) - 3) < 254;
                    }
                    v50 = (struct s_141761e50_64 *)sub_1450f21c0(v48);
                    v51 = (struct s_141761e50_36 *)a3->f0x30_64;
                    v52 = sub_141767730(v51->f0xb8_64, v51->f0xc4_32);
                    if ((uint8_t)v52 == 0) {
                        v53 = v50 == NULL;
                        if (__builtin_expect(!!((v49 | v53) == 0), 0)) {
                            if ((uint8_t)sub_144ead4e0(v50->f0x8_64, v50->f0x28_64) != 0) {
                                v54 = 0;
                                a3->f0x70_8 = (a3->f0x70_8 & 0xf7) | v54;
                                goto L_b33;
                            }
                            v55 = sub_144e23920(v48);
                            v56 = (uint8_t)v55 ^ 1;
                        } else {
                            v56 = v53;
                        }
                        v57 = v56 << 3;
                        a3->f0x70_8 = (a3->f0x70_8 & 0xf7) | v57;
                    } else {
                        v58 = 0;
                        a3->f0x70_8 = (a3->f0x70_8 & 0xf7) | v58;
                    }
                }
            L_b33:
                v59 = (void *)a3 + 16;
                *(uint64_u *)v59 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v59 + 8) = 0x7f7fffff7f7fffff;
                *(ptr_u *)&local_158[56] = a2;
                v60 = (void *)a3 + 32;
                *(uint64_u *)v60 = 0xff7fffffff7fffff;
                *(uint64_u *)(v60 + 8) = 0xff7fffffff7fffff;
                v61 = *(uint32_u *)(a3->f0x0_64 + 48);
                v62 = (uint64_t)v61 & 0x1ffff;
                if (__builtin_expect(!!(v62 == 0x1ffff), 1)) {
                    v63 = 0;
                } else {
                    v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
                    if (v64 == NULL) {
                        v63 = 0;
                    } else {
                        v65 = v64->f0x30_32;
                        v66 = *(uint32_u *)(v64->f0x28_64 + (v62 << 2));
                        v63 = (((v61 >> 22) ^ ((v66 >> 17) & 0x3ff)) | ((v66 & v65) ^ v65)) != 0 ? 0 : v64->f0x8_32 * (uint32_t)v62 + v64->f0x0_64;
                    }
                }
                a3->f0x70_8 = a3->f0x70_8 | 1;
                v67 = sub_1410ceea0(a3->f0x30_64);
                v68 = (struct s_141761e50_0 *)a3->f0x48_64;
                v69 = (struct s_141761e50_37 *)a3->f0x50_64;
                v70 = v68->f0x30_8 == 3;
                if (v70) {
                    v71 = (struct s_141761e50_65 *)sub_144e525d0(v68->f0x9c_32);
                    if (v71 != NULL) {
                        v72 = v71->f0x8e_16;
                        if (v72 != -1) {
                            v73 = *(ptr_u *)(v71->f0x20_64 + ((uint64_t)(uint32_t)v72 << 3));
                            if (v73 != NULL) {
                                v74 = *(ptr_u *)v73;
                                if (v74 != NULL) goto L_b188;
                            }
                        }
                    }
                    v74 = (struct s_141761e50_66 *)sub_144e258f0(v68);
                    if (v74 == NULL) goto L_1417622ad;
                L_b188:
                    if (v74->f0x10_32 != 0) {
                        v75 = v67 != (uint64_t)v74;
                        goto L_b190;
                    }
                }
            L_1417622ad:
                if (v69 == NULL) {
                    v76 = NULL;
                } else {
                    v76 = v69->f0x10_32 != 0 ? v69 : NULL;
                }
                v75 = v67 != (uint64_t)v76;
                if (!v70) {
                    v77 = v69->f0x10_32 != 0 ? v69 : NULL;
                    goto L_b41;
                }
            L_b190:
                v78 = (struct s_141761e50_67 *)sub_144e525d0(v68->f0x9c_32);
                if (v78 != NULL) {
                    v79 = v78->f0x8e_16;
                    if (v79 != -1) {
                        v80 = *(ptr_u *)(v78->f0x20_64 + ((uint64_t)(uint32_t)v79 << 3));
                        if (v80 != NULL) {
                            v77 = *(ptr_u *)v80;
                            if (v77 != NULL) goto L_b195;
                        }
                    }
                }
                v77 = (struct s_141761e50_37 *)sub_144e258f0(v68);
                if (v77 == NULL) {
                    v77 = v69->f0x10_32 != 0 ? v69 : NULL;
                    goto L_b41;
                }
            L_b195:
                if (v77->f0x10_32 == 0) {
                    v77 = v69->f0x10_32 != 0 ? v69 : NULL;
                }
            L_b41:
                *(uint64_u *)local_f08 = 0x3f800000;
                *(uint64_u *)&local_f08[8] = 0;
                *(uint64_u *)&local_f08[16] = 0x3f80000000000000;
                *(uint64_u *)&local_f08[24] = 0;
                *(uint64_u *)&local_f08[32] = 0;
                *(uint64_u *)&local_f08[40] = 0x3f800000;
                *(uint128_t *)&local_f08[48] = 0;
                *(uint8_t *)(v4 - 16) = 0;
                sub_145383290(v77, local_f08, local_698, local_118, __unset(stack_28));
                v81 = (struct s_141761e50_34 *)a3->f0x0_64;
                v82 = a3->f0x70_8;
                v83 = (uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_698, *(uint128_u *)((void *)v81 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v81, *(uint128_u *)local_118)) & 7;
                v84 = v83 == 7;
                v85 = (v82 & 0xfe) | v84;
                v86 = ((uint64_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v82) & 0xffffffffffffff00) | v85;
                a3->f0x70_8 = v85;
                if (__builtin_expect(!!(v83 != 7), 0)) {
                    a2 = *(ptr_u *)&local_158[56];
                    v87 = *(ptr_u *)&local_158[32];
                    if (__builtin_expect(!!((v75 | v84) == 0), 0)) {
                        a3->f0x70_8 = v82 | 1;
                        sub_141763680(v81->f0x28_64, a3->f0x8_64, local_f08, v86);
                        v81 = (struct s_141761e50_34 *)a3->f0x0_64;
                        if (*(uint32_u *)&local_f08[16] < v81->f0x38_16) {
                            v88 = *(ptr_u *)&local_f08[8];
                            if (v88 != NULL) {
                                for (;;) {
                                    v89 = v88->f0xa8_64;
                                    if (*(uint32_u *)&g_14abb3284 > v89) {
                                        if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v89 << 2)) > 0.0f) {
                                            a3->f0x70_8 = a3->f0x70_8 & 0xfe;
                                            break;
                                        }
                                    }
                                    sub_1417635f0(v81->f0x28_64, a3->f0x8_64, local_f08);
                                    v81 = (struct s_141761e50_34 *)a3->f0x0_64;
                                    if (*(uint32_u *)&local_f08[16] >= v81->f0x38_16) break;
                                    v88 = *(ptr_u *)&local_f08[8];
                                    if (v88 == NULL) break;
                                }
                            }
                        }
                    }
                } else {
                    a2 = *(ptr_u *)&local_158[56];
                    v90 = (struct s_141761e50_0 *)a3->f0x48_64;
                    v91 = v63 != 0;
                    v81 = (struct s_141761e50_34 *)(((uint64_t)v81 & 0xffffffffffffff00) | v91);
                    v87 = *(ptr_u *)&local_158[32];
                    if ((v75 & ((v90 != NULL) & v91)) == 1 && v90->f0x30_8 == 3) {
                        v81 = (struct s_141761e50_34 *)sub_144e258f0(v90);
                        if (v81 != NULL) {
                            v81 = (struct s_141761e50_34 *)v81->f0x100_64;
                            a3->f0x58_64 = (uint64_t)v81;
                        }
                    }
                }
                if (*(uint64_u *)&local_118[40] == v63) {
                    v92 = (struct s_141761e50_36 *)a3->f0x30_64;
                    a1 = *(ptr_u *)&local_158[48];
                    v93 = a3->f0x70_8;
                    if (v92->f0xc4_32 != 1) {
                        v94 = v93;
                    } else {
                        v95 = v93 & 0xfe;
                        a3->f0x70_8 = v95;
                        v94 = v95;
                    }
                } else {
                    v94 = a3->f0x70_8;
                    a1 = *(ptr_u *)&local_158[48];
                }
                if ((v94 & 4) != 0) {
                    v96 = 0;
                } else {
                    v97 = (struct s_141761e50_0 *)a3->f0x48_64;
                    if (v97 == NULL) {
                        v96 = 0;
                    } else {
                        v98 = VCALL(v97, 66)(v97);
                        v94 = a3->f0x70_8;
                        v96 = (*(float_u *)&g_14abb3354 >= as_f32((uint32_t)v98)) << 4;
                    }
                }
                a3->f0x70_8 = (v94 & 0xef) | v96;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v87, 22))(v87)   != 0) {
                    v99 = (struct s_141761e50_45 *)sub_144e258f0(a1);
                    if (v99 != NULL) {
                        sub_144e43930(v87, local_158);
                        v100 = (uint16_t)sub_140193d70(v99, *(uint64_u *)local_158, 1);
                        if (v100 != 0xffff) {
                            v101 = *(uint16_u *)(*(uint64_u *)(v99->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v100 * 5) << 4) + 72);
                            if (v101 != -1) {
                                a3->f0x70_8 = a3->f0x70_8 | ((uint8_t)(*(uint64_u *)(*(uint64_u *)(v87->f0x1a8_64 + 32) + (int64_t)v101 * 112) >> 37) & 1);
                            }
                        }
                    }
                }
                if ((a3->f0x70_8 & 1) != 0) {
                    v102 = (struct s_141761e50_0 *)a3->f0x48_64;
                    v103 = (struct s_141761e50_37 *)a3->f0x50_64;
                    if (__builtin_expect(!!(v102->f0x30_8 == 3), 0)) {
                        v104 = (struct s_141761e50_68 *)sub_144e525d0(v102->f0x9c_32);
                        if (v104 != NULL) {
                            v105 = v104->f0x8e_16;
                            if (v105 != -1) {
                                v106 = *(ptr_u *)(v104->f0x20_64 + ((uint64_t)(uint32_t)v105 << 3));
                                if (v106 != NULL) {
                                    v107 = *(ptr_u *)v106;
                                    if (v107 != NULL) goto L_b206;
                                }
                            }
                        }
                        v107 = (struct s_141761e50_37 *)sub_144e258f0(v102);
                        if (v107 == NULL) goto L_1417629e2;
                    L_b206:
                        if (v107->f0x10_32 != 0) {
                            v103 = v107;
                            goto L_b86;
                        }
                    }
                L_1417629e2:
                    if (v103 == NULL || v103->f0x10_32 == 0) goto L_14176242b;
                L_b86:
                    v108 = (struct s_141761e50_48 *)v103->f0x8_64;
                    if (v108 != NULL) {
                        v109 = (struct s_141761e50_49 *)v108->f0x20_64;
                        if (v109 != NULL) {
                            if (v109->f0x10_8 != 6) {
                                v110 = 1;
                            } else {
                                v110 = v109->f0x9a_16;
                            }
                            memset((void *)a3 + 116, 0, ((uint32_t)((v110 << 1) + 31) >> 3) & 0xfffffffc);
                            a3->f0x60_32 = v110;
                            sub_1417642e0(a3);
                        }
                    }
                }
            L_14176242b:
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v59, *(uint128_u *)v60)) & 7) != 0) {
                    v111 = (uint64_t)local_698;
                    v5 = __clobbered_r9;
                    goto L_b55;
                }
                v112 = a1->f0x30_8;
                if (v112 != 2) {
                    if (v112 != 4) {
                        if (v112 != 3) {
                            v111 = (uint64_t)local_698;
                            v5 = __clobbered_r9;
                            goto L_b55;
                        }
                        sub_143a12820(a3);
                    } else {
                        sub_1417655f0(a3);
                    }
                } else {
                    sub_1417639e0(a3);
                }
                v111 = (uint64_t)local_698;
                v5 = __clobbered_r9;
                goto L_b55;
            }
            v5 = __clobbered_r9;
        }
    L_b54:
        v111 = (uint64_t)local_698;
    L_b55:
        if ((a3->f0x70_8 & 0x10) != 0) {
            if (__builtin_expect(!!((int32_t)a3->f0x64_32 >= 1), 1)) {
                v113 = (struct s_141761e50_34 *)a3->f0x0_64;
                *(uint128_t *)local_158 = *(uint128_t *)v113;
                v114 = *(uint128_t *)((void *)v113 + 16);
                *(uint128_t *)local_118 = 0;
                *(uint64_u *)&local_118[24] = 0x1ffffffff;
                *(uint64_u *)&local_118[16] = 0;
                *(uint32_u *)&local_118[32] = 0;
                *(uint32_u *)&local_a68[368] = 0;
                *(uint128_u *)&local_a68[376] = 0;
                *(ptr_u *)&local_a68[392] = local_8d8;
                *(uint32_u *)&local_a68[384] = 6;
                *(uint64_u *)&local_8d8[48] = 128;
                *(uint8_t *)&local_118[36] = 0;
                *(uint32_u *)&local_8d8[568] = 0;
                *(uint128_t *)&local_158[16] = v114;
                sub_140f0a580(v111);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_698 + 30) != 3), 1)) {
                    memcpy(local_f08, v111, 1264);
                    v115 = (uint64_t)local_a68;
                } else {
                    v116 = *(uint32_u *)&local_698[36];
                    *(v256_u *)local_f08 = *(v256_u *)local_698;
                    *(uint64_u *)&local_f08[32] = 256;
                    if (v116 != 0) {
                        if (v116 >= 257) {
                            *(uint32_u *)&local_f08[32] = v116;
                        }
                        memcpy(&local_f08[40], local_670, (uint64_t)v116 << 2);
                        *(uint32_u *)&local_f08[36] = v116;
                    }
                    v117 = *(v256_u *)&local_670[1024];
                    v118 = *(v256_u *)&local_670[1101];
                    v119 = *(v256_u *)&local_670[1088];
                    *(v256_u *)&local_f08[1096] = *(v256_u *)&local_670[1056];
                    v120 = *(v256_u *)&local_670[1192];
                    *(v256_u *)&local_f08[1141] = v118;
                    *(v256_u *)&local_f08[1128] = v119;
                    *(v256_u *)&local_f08[1064] = v117;
                    v121 = *(v256_u *)&local_670[1176];
                    *(v256_u *)&local_a68[48] = v120;
                    v122 = *(v256_u *)&local_670[1144];
                    *(v256_u *)&local_a68[32] = v121;
                    *(v256_u *)local_a68 = v122;
                    v115 = (uint64_t)local_a68;
                }
                v123 = *(uint32_u *)&local_118[32];
                *(uint64_u *)local_f08 = v115;
                *(ptr_u *)&local_a68[376] = local_118;
                if (__builtin_expect(!!(v123 == 3), 0)) {
                    sub_144e71130(*(uint32_u *)&local_118[24]);
                    *(uint16_u *)&local_118[30] = 0;
                    *(uint32_u *)&local_118[32] = 0;
                    v124 = *(ptr_u *)local_118;
                    if (v124 == NULL) goto L_b161;
                    memset(v124, 0, (uint32_t)*(uint16_u *)&local_118[28] << 6);
                    if (*(uint16_u *)&local_118[28] != 0) {
                        v125 = 0;
                        v126 = 42;
                        do {
                            v125 = v125 + 1;
                            v127 = *(uint64_u *)local_118 + v126;
                            *(uint64_u *)(v127 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v127 = 0;
                            *(uint16_u *)(v127 - 2) = 0xffff;
                            v126 = v126 + 64;
                        } while (v125 < *(uint16_u *)&local_118[28]);
                    }
                }
                v128 = *(uint64_u *)local_118;
                if (__builtin_expect(!!(v128 == 0), 0)) {
                L_b161:
                    sub_144ec6720();
                    v129 = *(uint16_u *)&local_118[28];
                    v130 = (uint32_t)v129 << 6;
                    v131 = (struct s_141761e50_38 *)sub_144f97130(v130);
                    if (__builtin_expect(!!(v129 != 0 && v131 != NULL), 1)) {
                        v132 = (void *)v131 + v130;
                        v133 = v131;
                        do {
                            *(v256_u *)((void *)v133 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v133 = v256(0, 0, 0, 0);
                            v133->f0x20_64 = 0xffffffff00000000;
                            v133->f0x28_16 = 0xffff;
                            v133 = (void *)v133 + 64;
                        } while (v133 != v132);
                    }
                    *(ptr_u *)local_118 = v131;
                    sub_144ec6670();
                    *(uint8_t *)&local_118[36] = 1;
                    v128 = *(uint64_u *)local_118;
                }
                v134 = *(ptr_u *)local_f08;
                v135 = *(uint16_u *)&local_118[28];
                *(ptr_u *)&local_158[56] = a2;
                sub_144f65500(v134, v128, v135, 0);
                *(ptr_u *)(*(uint64_u *)local_f08 + 16) = local_118;
                v136 = *(uint128_t *)local_158;
                v137 = *(uint128_t *)&local_158[16];
                v138 = v_fmul32x4(v_fsub32x4(v137, v136), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = rsqrtps(v141);
                v143 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141);
                v144 = (struct s_140f0a560_0 *)sub_144febb80(local_f08);
                *(uint128_t *)local_188 = v_fmul32x4(v_fadd32x4(v137, v136), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)local_698 = v_shuffle32x4(v143, v143, 3, 3, 7, 7);
                sub_140f0a560(v144, local_188, v111);
                *(uint32_u *)&local_a68[368] = 1;
                *(uint32_u *)&local_8d8[568] = 512;
                v145 = *(ptr_u *)local_f08;
                v145->f0x1f_8 = (v145->f0x1f_8 & 0xfc) + 1;
                v145->f0x8_64 = sub_1452b3730(512);
                v146 = (struct s_141761e50_0 *)a3->f0x48_64;
                v147 = (struct s_141761e50_37 *)a3->f0x50_64;
                if (__builtin_expect(!!(v146->f0x30_8 == 3), 0)) {
                    v148 = (struct s_141761e50_58 *)sub_144e525d0(v146->f0x9c_32);
                    if (v148 != NULL) {
                        v149 = v148->f0x8e_16;
                        if (v149 != -1) {
                            v150 = *(ptr_u *)(v148->f0x20_64 + ((uint64_t)(uint32_t)v149 << 3));
                            if (v150 != NULL) {
                                v151 = *(ptr_u *)v150;
                                if (v151 != NULL) goto L_b170;
                            }
                        }
                    }
                    v151 = (struct s_141761e50_37 *)sub_144e258f0(v146);
                    if (v151 == NULL) goto L_141762723;
                L_b170:
                    if (v151->f0x10_32 != 0) goto L_b66;
                }
            L_141762723:
                if (v147 == NULL) {
                    v151 = NULL;
                } else {
                    v151 = v147->f0x10_32 != 0 ? v147 : NULL;
                }
            L_b66:
                sub_1401f2520(local_f08, v151);
                *(uint64_u *)&local_f08[1144] = 0x210002;
                *(uint64_u *)&local_698[8] = 0;
                sub_141763660(a3, &local_698[8]);
                *(ptr_u *)local_698 = a3;
                sub_1451ae500(local_f08, local_698);
                *(uint64_u *)&local_698[8] = 0;
                sub_141763670(a3, &local_698[8]);
                *(ptr_u *)local_698 = a3;
                sub_1451ae4e0(local_f08, local_698);
                if ((uint8_t)sub_1400d0610(local_f08, 0) != 0) {
                    v152 = *(uint128_t *)*(uint64_u *)local_118;
                    sub_141763680(*(uint64_u *)(a3->f0x0_64 + 40), a3->f0x8_64, local_698, __noarg);
                    v153 = (struct s_141761e50_34 *)a3->f0x0_64;
                    if (*(uint32_u *)&local_698[16] < v153->f0x38_16) {
                        v154 = *(ptr_u *)&local_698[8];
                        if (v154 != NULL) {
                            v155 = 3.4028235e38f;
                            v156 = NULL;
                            do {
                                if ((v154->f0x124_8 & 1) != 0) {
                                    v157 = v_fsub32x4(v152, *(uint128_u *)((void *)v154 + 32));
                                    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                    v156 = v155 > as_f32((uint32_t)v160) ? v154 : v156;
                                    v155 = f32_min_x86(as_f32((uint32_t)v160), v155);
                                }
                                sub_1417635f0(v153->f0x28_64, a3->f0x8_64, local_698);
                                v153 = (struct s_141761e50_34 *)a3->f0x0_64;
                                v154 = *(ptr_u *)&local_698[8];
                            } while (((v154 == NULL) | (*(uint32_u *)&local_698[16] >= v153->f0x38_16)) != 1);
                            if (v156 != NULL) {
                                v161 = *(uint128_t *)*(uint64_u *)local_118;
                                v162 = v_fsub32x4(v161, *(uint128_u *)((void *)v156 + 32));
                                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                                v166 = rsqrtps(v165);
                                v167 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165);
                                local_198 = v161;
                                sub_1410ce890(v156, &local_1a8, &local_198, 1);
                                if ((v_fcmp_ugt32x4(v_fsub32x4(v167, local_1a8), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v168 = (struct s_141761e50_0 *)a3->f0x48_64;
                                    VCALL(v168, 71)(v168, local_188);
                                    v169 = *(uint128_t *)local_158;
                                    v170 = *(uint128_t *)&local_158[16];
                                    v171 = *(uint128_t *)local_188;
                                    v172 = *(uint128_t *)&local_188[16];
                                    sub_14552f250(local_698);
                                    v173 = *(uint128_t *)*(uint64_u *)local_118;
                                    *(uint64_u *)&local_698[32] = v173;
                                    *(uint32_u *)local_670 = (uint32_t)(v173 >> 64);
                                    v174 = (struct s_141761e50_0 *)a3->f0x48_64;
                                    if (v174 == NULL) {
                                        v175 = 0x1ffff;
                                    } else {
                                        v176 = v174->f0x30_8;
                                        v177 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v176 << 3));
                                        v178 = (uint32_t)(((uint64_t)v174 - v177->f0x0_64) / v177->f0x8_32) & 0x1ffff;
                                        v175 = (((uint32_t)v176 & 0x1f) << 17) | v178 | ((*(uint32_u *)(v177->f0x28_64 + ((uint64_t)v178 << 2)) << 5) & 0xffc00000);
                                    }
                                    *(uint32_u *)&local_670[28] = v175;
                                    v179 = v_fmul32x4(v_fsub32x4(v172, v171), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v180 = v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v170, v172), v_fmax_x86_32x4(v169, v171)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v181 = (uint32_t)v180;
                                    v182 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                                    v183 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v180, v180, 1, 1, 5, 5)), v_shuffle32x4(v180, v180, 2, 2, 6, 6));
                                    v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                                    v186 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v183));
                                    v187 = v_fmul32x4(v180, v_shuffle32x4(v186, v186, 0, 0, 0, 0));
                                    v188 = rsqrtps(v185);
                                    v189 = v_shuffle32x4(insert128(v187, as_u32(f32_min_x86(as_f32((uint32_t)v187), as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 3, 3)))), 0, 32), v_fdiv32x4(v_shuffle64x2(v180, v180, 1, 2), v183), 0, 0, 4, 4);
                                    *(uint32_u *)&local_670[40] = *(uint32_u *)&g_14abb334c;
                                    v190 = *(float_u *)&g_14abb3350;
                                    *(float_u *)&local_670[60] = v190;
                                    *(uint32_u *)&local_670[32] = 0;
                                    v191 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v185);
                                    *(float_u *)&local_670[36] = as_f32((uint32_t)v_shuffle32x4(v191, v191, 3, 3, 7, 7)) + v190;
                                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a3->f0x0_64 + 58),   &v192);
                                    *(uint32_u *)&local_670[76] = v192;
                                    *(uint128_u *)&local_670[44] = v189;
                                    *(uint32_u *)&local_670[84] = 11;
                                    sub_1417637e0(local_698);
                                    v193 = (struct s_141761e50_0 *)a3->f0x48_64;
                                    if (v193->f0x30_8 == 4) {
                                        if ((uint8_t)sub_141763920(v193, 2) == 0) {
                                            if ((uint8_t)sub_141763920(a3->f0x48_64, 1) == 0) goto L_b101;
                                        }
                                        v194 = (struct s_141761e50_0 *)a3->f0x48_64;
                                        v195 = *(uint64_u *)(*(uint64_u *)local_118 + 32);
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a3->f0x0_64 + 58),   &v196);
                                        *(uint64_u *)(v4 - 16) = v195;
                                        sub_1410cfcc0(v194, v156, v196, local_158, __unset(stack_28));
                                    }
                                L_b101:
                                    v197 = *(uint64_u *)&local_698[16];
                                    if (v197 != 0) {
                                        sub_144d9c130(v197);
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint64_u *)&local_8d8[48] = 128;
                *(uint32_u *)&local_a68[388] = 0;
                v198 = *(uint64_u *)&local_a68[392];
                if (__builtin_expect(!!((uint64_t)local_8d8 != v198 && v198 != 0), 1)) {
                    sub_144d9c130(v198);
                }
                *(uint32_u *)&local_a68[384] = 6;
                *(uint64_u *)&local_a68[392] = 0;
                sub_144f67c80(local_f08);
                sub_144e510e0(local_118);
                a2 = *(ptr_u *)&local_158[56];
                v5 = __clobbered_r9;
            }
        }
        v12 = v12 + 1;
        if (v12 == *(uint64_u *)&local_168[8]) break;
    }
    return;
}

void sub_1417635f0(fn_t a1, void *a2, struct s_1417635f0_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a3->f0x10_32;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        v3 = (*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1 ? (int64_t)(int32_t)v2 * 592 + *(uint64_u *)&g_14ab83ed0 : 0;
        a3->f0x0_64 = v3;
    } else {
        v3 = a1(a2, a3, v1, 0);
        v1 = a3->f0x10_32;
    }
    a3->f0x8_64 = v3;
    a3->f0x10_32 = (uint32_t)v1 + 1;
    return;
}

void *sub_141763660(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e1bc0;
    return a1;
}

void *sub_141763670(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1409e12c0;
    return a1;
}

void sub_141763680(fn_t a1, void *a2, struct s_141763680_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;

    a3->f0x10_32 = 0;
    a3->f0x0_64 = 0;
    if (a1 == NULL) {
        v1 = *(uint32_u *)a2;
        v2 = (*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1 ? (int64_t)(int32_t)v1 * 592 + *(uint64_u *)&g_14ab83ed0 : 0;
        a3->f0x0_64 = v2;
    } else {
        v2 = a1(a2, a3, 0, 1);
    }
    a3->f0x8_64 = v2;
    return;
}

uint64_t sub_1417636f0(struct s_1417636f0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct s_1417636f0_32 *v1, *v3;
    struct s_1417636f0_0 *v2;
    struct s_1417636f0_33 *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(ptr_u *)a2;
        if (v1 == NULL) {
            return 0;
        }
        v2 = (void *)v1 + 8;
    } else {
        v2 = a1;
    }
    v3 = (struct s_1417636f0_32 *)v2->f0x0_64;
    *(ptr_u *)a2 = v3;
    if (v3 == NULL) {
        return 0;
    }
    for (;;) {
        v4 = (struct s_1417636f0_33 *)v3->f0x0_64;
        if (v4 == NULL) goto continue_141763733;
        v5 = v4->f0x60_64;
        if (v5 != 0 && ((a1->f0x18_8 & 0x10) == 0 || v4->f0x78_32 != 0)) break;
    continue_141763733:
        v3 = (struct s_1417636f0_32 *)v3->f0x8_64;
        *(ptr_u *)a2 = v3;
        if (v3 == NULL) {
            v5 = 0;
            break;
        }
    }
    return v5;
}

uint64_t sub_141763750(struct s_141763750_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    struct s_141763750_32 *v3, *v4;

    v1 = a1->f0x88_32;
    if (a4 == 0) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 <= a3), 1)) {
            if (__builtin_expect(!!(v2 != a3), 0)) {
                v3 = *(ptr_u *)a2;
            } else {
                v3 = (void *)a1 + 144;
            }
            do {
                v3 = (struct s_141763750_32 *)v3->f0x0_64;
                *(ptr_u *)a2 = v3;
                if (v3 == NULL) {
                    return 0;
                }
            } while ((v3->f0x110_8 & 0xa) != 2);
            return v3->f0x60_64;
        }
        v4 = *(ptr_u *)a2;
    } else {
        if (v1 == 0) {
            v3 = (void *)a1 + 144;
            do {
                v3 = (struct s_141763750_32 *)v3->f0x0_64;
                *(ptr_u *)a2 = v3;
                if (v3 == NULL) {
                    return 0;
                }
            } while ((v3->f0x110_8 & 0xa) != 2);
            return v3->f0x60_64;
        }
        v4 = (void *)a1 + 128;
    }
    v3 = (struct s_141763750_32 *)v4->f0x0_64;
    *(ptr_u *)a2 = v3;
    if (v3 == NULL) {
        return 0;
    }
    return v3->f0x60_64;
}

void sub_1417637e0(struct s_1417637e0_0 *a1)
{
    uint64_t v1;
    uint8_t local_90[24];

    if ((uint8_t)sub_141763890(a1->f0x44_32) != 0) {
        sub_14157a950(local_90, a1);
        sub_141763830(local_90);
        v1 = *(uint64_u *)&local_90[16];
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_141763830(struct s_143a0c930_0 *a1)
{
    uint8_t local_20[32];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2768) != 1) {
        *(ptr_u *)local_20 = a1;
        *(ptr_u *)&local_20[8] = (void *)sub_143a0d0d0;
        *(ptr_u *)&local_20[16] = (void *)sub_143a0c920;
        *(ptr_u *)&local_20[24] = (void *)sub_1412e3ed0;
        sub_1402e5b80(4, local_20);
        return;
    }
    sub_143a0c930(a1); return;
}

int8_t sub_141763890(uint32_t a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_141763890_32 *v3;
    void *v6, *v7;
    uint64_t v8;

    v1 = 1;
    v2 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
        return v1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v2 * v3->f0x8_32;
            if (*(uint8_t *)(v7 + 48) == 4) {
                v8 = sub_144eaa5a0(*(uint32_u *)(v7 + 156));
                v1 = v8 == 0;
            }
        }
    }
    return v1;
}

int8_t sub_141763920(struct s_141763920_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    uint32_t v6;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_1499f77cc);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = (void *)a1->f0x20_64;
        if (v3 != NULL) {
            v4 = sub_144e8f430(v3 + 16, *(uint32_u *)&g_149e5822c);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)(v4 + 32);
                v6 = *(uint32_u *)v5;
                return (v6 >> (a2 & 0x1f)) & 1;
            }
        }
        return 0;
    }
    v5 = (void *)(v2 + 64);
    v6 = *(uint32_u *)v5;
    return (v6 >> (a2 & 0x1f)) & 1;
}

void sub_141763980(struct s_141763980_0 *a1, struct s_141763980_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141763980_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xa0_32 = v1;
    return;
}

void sub_1417639e0(struct s_1417639e0_0 *a1)
{
    struct s_1417639e0_32 *v1, *v2, *v4;
    struct s_1410cf720_0 *v3;
    struct s_1417639e0_33 *v5;
    uint64_t v6, v7, v11, v34, v53, v58, v59, v60, v63, v64, v65, v71, v74, v77, v87, v89;
    uint32_t v8, v9, v14, v30, v45, v50, v55, v66, v67, v68, v69, v72, v73, v81, v84, v88;
    uint8_t v10, v56, v80, v82, v83, v85, v86;
    void *v12, *v22, *v61, *v62, *v70;
    uint128_t v13, v16, v18, v21, v23, v24, v25, v26, v27, v28, v36, v38, v39, v40, v41, v42, v43, v47,
        v75, v76, v78, v79;
    float v15, v17, v20, v33, v37, v54;
    struct s_1417639e0_34 *v19;
    struct s_1410cf210_1 *v29;
    struct s_1417639e0_36 *v31;
    int32_t v32;
    struct s_14553f3e0_0 *v35;
    struct s_1417639e0_37 *v44;
    struct s_1417639e0_38 *v46;
    struct s_1417639e0_40 *v48;
    uint16_t v49;
    struct s_1417639e0_41 *v51;
    int16_t v52, v57;
    uint8_t local_2ac[4];
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[8];
    uint32_t local_28c;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[24];
    uint8_t local_250[37];
    uint128_t local_228;
    uint8_t local_218[28];
    uint128_t local_1f8;
    uint64_t local_1e0;
    uint8_t local_1d8[205];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[48];

    v1 = (struct s_1417639e0_32 *)a1->f0x30_64;
    v2 = (struct s_1417639e0_32 *)a1->f0x38_64;
    v3 = (struct s_1410cf720_0 *)a1->f0x48_64;
    v4 = v2 == NULL ? v1 : v2;
    v5 = (struct s_1417639e0_33 *)sub_1410cdb50(v1->f0xa0_32);
    if (v5 != NULL) {
        v6 = sub_144e52850(v5->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            v7 = v4->f0xc4_32 == 11;
            v8 = *(uint32_u *)(g_14615d5d8 + (v7 << 2));
            v9 = (v6 & 0xffffffffffffff00) | ((v4->f0x127_8 & 8) >> 3);
            *(uint64_u *)local_298 = v7;
            *(uint32_u *)local_2ac = v9;
            goto L_b4;
        }
    }
    *(uint32_u *)local_2ac = 0;
    *(uint64_u *)local_298 = 0;
    v8 = 0x3f800000;
L_b4:
    a1->f0x6c_32 = v8;
    *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[32] = 0xffffffff00000000;
    *(ptr_u *)local_250 = local_d8;
    *(uint16_u *)&local_d8[40] = 0xffff;
    *(uint128_u *)&local_250[8] = 0;
    *(uint64_u *)&local_250[24] = 0x1ffffffff;
    *(uint32_u *)&local_250[32] = 0;
    *(uint8_t *)&local_250[36] = 0;
    if ((a1->f0x70_8 & 1) == 0) {
        v10 = 1;
    } else {
        v10 = (uint8_t)sub_141765e70(a1, local_250);
    }
    v11 = sub_144de7c70(v4->f0x90_32);
    v12 = (void *)v4 + 32;
    v13 = *(uint128_t *)v12;
    v14 = v4->f0xc4_32;
    local_270 = v11;
    if (v14 - 6 > 4) {
        v15 = v4->f0xd0_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v14, v4->f0xd4_32,   &v16);
        v17 = as_f32((uint32_t)v16) * v15;
    } else {
        v17 = v4->f0xd8_f32;
    }
    if (__builtin_expect(!!(v10 == 0 && (a1->f0x70_8 & 4) == 0), 0)) {
        sub_144e510e0(local_250);
        return;
    }
    v18 = sub_1410cdbc0(v4);
    v19 = (struct s_1417639e0_34 *)a1->f0x0_64;
    v20 = as_f32((uint32_t)v18) * *(float_u *)(v14 == 0 ? (uint64_t)&g_14abb32dc : (v14 == 11 ? (uint64_t)&g_14abb32dc : (uint64_t)&g_14abb32d8)) * *(float_u *)&g_1499a3b74;
    __unknown("unlifted vcvtph2ps",   v19->f0x3a_16,   &v21);
    v22 = (void *)v19 + 16;
    v23 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    *(uint128_t *)local_1d8 = *(uint128_t *)v19;
    *(uint128_t *)&local_1d8[16] = *(uint128_t *)v22;
    sub_1410cdc40(v4, &local_1e0);
    sub_1410cce70(v4, local_e8);
    v29 = (struct s_1410cf210_1 *)sub_1410cdb50(v4->f0xa0_32);
    sub_1410cf210(v3, v29, local_e8, local_1e0, local_1d8, (uint32_t)(v28 >> 96), v20, (uint32_t)v21);
    local_2a8 = (uint64_t)v3;
    if (__builtin_expect(!!(local_270 != (uint64_t)v3 || v4->f0xc4_32 != 4), 0)) {
        v30 = *(uint32_u *)(local_2a8 + 156);
        if ((uint8_t)sub_14528e7f0(v30) != 0) {
            v31 = (struct s_1417639e0_36 *)sub_14515d910(v30);
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                v32 = v31->f0x94_32;
                if (__builtin_expect(!!(v32 >= 1), 0)) {
                    v33 = v17 * v17;
                    v34 = 0;
                    do {
                        v35 = *(ptr_u *)(v31->f0x98_64 + (v34 << 3));
                        if (v35 == NULL) goto continue_b21;
                        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v35, local_218,   &v36);
                        v37 = as_f32((uint32_t)v36) + v17;
                        v38 = v_fsub32x4(*(uint128_t *)local_218, v13);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        if (!(v37 * v37 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) goto continue_b21;
                        v41 = v_shuffle32x4(v38, 0, 0, 1, 6, 3);
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        if (v33 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                            *(ptr_u *)local_268 = v35;
                            *(ptr_u *)local_1d8 = local_268;
                            *(ptr_u *)&local_1d8[8] = (void *)sub_143a12ce0;
                            *(ptr_u *)&local_1d8[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, local_1d8);
                        }
                    continue_b21:
                        v34 = v34 + 1;
                    } while ((uint64_t)v32 != v34);
                }
            }
        }
    }
    v44 = (struct s_1417639e0_37 *)local_2a8;
    if (__builtin_expect(!!(v10 == 0 || (a1->f0x70_8 & 1) == 0), 1)) {
        sub_144e510e0(local_250);
        return;
    }
    v45 = v4->f0x120_32 - 1;
    if ((int16_t)v45 < 0) {
        sub_144e510e0(local_250);
        return;
    }
    v46 = *(ptr_u *)local_250;
    *(uint128_t *)local_218 = 0;
    *(uint64_u *)&local_218[16] = 0x3dcccccd;
    sub_1410d43b0(local_218, ((uint64_t)v46->f0xc_32 << 32) | v46->f0x1c_32, 0, 0.0f);
    v47 = sub_141765ca0(v4->f0xc4_32, v4->f0x120_16);
    *(float_u *)&local_218[4] = as_f32((uint32_t)v47) * *(float_u *)&local_218[4];
    v48 = *(ptr_u *)(sub_144e25990(v44->f0x9c_32) + 24);
    v49 = (uint16_t)sub_140193d70(v48, v46->f0x20_64, 1);
    if (v49 == 0xffff) {
        v50 = 0;
    } else {
        v51 = (struct s_1417639e0_41 *)v48->f0x1a8_64;
        v52 = *(uint16_u *)(v51->f0x28_64 + ((uint32_t)((uint64_t)v49 * 5) << 4) + 72);
        if (v52 == -1) {
            v50 = 0;
        } else {
            v50 = *(uint32_u *)(v51->f0x20_64 + (int64_t)v52 * 112 + 8);
        }
    }
    v53 = sub_14010a630(v48, v50);
    local_f8 = *(uint128_t *)((void *)v46 + 16);
    local_108 = *(uint128_t *)v46;
    if ((uint8_t)sub_141b27e30(v44, (uint32_t)v53, &local_108, &local_f8, &local_228, &local_1f8) == 0) {
        sub_144e510e0(local_250);
        return;
    }
    v54 = as_f32((uint32_t)((uint128_t)v4->f0xe0_32 ^ u128(0x8000000080000000, 0x8000000080000000))) * *(float_u *)&g_1499a3c70;
    if (*(uint8_t *)local_2ac == 0) {
        v55 = v53;
        v56 = 0;
        v57 = v45;
    } else {
        v58 = *(uint64_u *)&g_14ab83ef0;
        local_29c = v53;
        local_288 = (uint64_t)v46;
        v59 = v58 + 31;
        if ((uint32_t)(v59 >> 5) == 0) {
            v60 = 0;
            v57 = v45;
        } else {
            v61 = *(ptr_u *)&g_14ab83ed8;
            v62 = *(ptr_u *)&g_14ab83ed0;
            local_28c = v45;
            v63 = (v59 >> 5) & 0xffffffff;
            *(uint64_u *)&local_268[16] = v63;
            local_280 = (uint64_t)v61;
            v64 = 0;
            v60 = 0;
            v57 = v45;
            do {
                v65 = v64 << 2;
                v66 = ctz32(*(uint32_u *)(v61 + v65));
                if (v66 > 31) goto continue_b38;
                v67 = (uint32_t)v64 << 5;
                v68 = v66;
                v69 = 0xffffffff;
                do {
                    local_278 = v60;
                    v70 = v62 + (uint64_t)(v68 | v67) * 592;
                    v71 = sub_144de7c70(*(uint32_u *)(v70 + 144));
                    if (((v71 == local_2a8) & (v71 != 0)) != 1) {
                        v60 = local_278;
                    } else {
                        v60 = (uint32_t)local_278 + (*(uint32_u *)(v70 + 196) == 8);
                    }
                    v61 = (void *)local_280;
                    v72 = v69 & ~((uint32_t)1 << (v68 & 0x1f));
                    v73 = ctz32(*(uint32_u *)(v61 + v65) & v72);
                    v68 = v73;
                    v69 = v72;
                } while (v68 < 32);
                v63 = *(uint64_u *)&local_268[16];
                v57 = local_28c;
            continue_b38:
                v64 = v64 + 1;
            } while (v64 != v63);
        }
        if ((v4->f0x128_8 & 4) != 0) {
            v44 = (struct s_1417639e0_37 *)local_2a8;
            v55 = local_29c;
            v46 = (struct s_1417639e0_38 *)local_288;
            v56 = 0;
        } else {
            v74 = sub_144de7c70(v4->f0x90_32);
            v44 = (struct s_1417639e0_37 *)local_2a8;
            v46 = (struct s_1417639e0_38 *)local_288;
            v55 = local_29c;
            if (v74 != (uint64_t)v44) {
                v56 = 0;
            } else if ((uint8_t)sub_14528e7f0(v44->f0x9c_32) != 0) {
                v56 = 0;
            } else {
                v56 = (int32_t)v60 < *(int32_u *)&g_14abb3320;
            }
        }
    }
    if ((a1->f0x70_8 & 4) == 0) {
        if ((uint8_t)sub_141858b50(v44, v55) != 0) {
            sub_144e510e0(local_250);
            return;
        }
    }
    v75 = local_228;
    *(uint128_t *)local_1d8 = v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0);
    *(uint128_t *)local_268 = v75;
    if ((((uint8_t)sub_141765cf0(v44, local_268, v55, local_1d8) | v56) & 1) == 0) {
        sub_144e510e0(local_250);
        return;
    }
    sub_1456f18b0(local_1d8);
    v76 = local_228;
    *(ptr_u *)&local_1d8[80] = v44;
    *(uint64_u *)&local_1d8[112] = v46->f0x20_64;
    *(uint32_u *)&local_1d8[128] = v55;
    *(uint128_t *)local_1d8 = v76;
    *(uint128_t *)&local_1d8[16] = local_1f8;
    *(uint128_t *)&local_1d8[64] = *(uint128_t *)((void *)v4 + 80);
    *(uint32_u *)&local_1d8[120] = v46->f0x1c_32;
    *(uint32_u *)&local_1d8[124] = v46->f0xc_32;
    v77 = sub_1410cdb50(v4->f0xa0_32);
    v78 = *(uint128_t *)local_218;
    v79 = *(uint128_u *)&local_218[12];
    *(uint64_u *)&local_1d8[88] = v77;
    v80 = (uint8_t)*(uint32_u *)local_2ac | *(uint8_t *)local_298;
    *(ptr_u *)&local_1d8[96] = v4;
    *(uint128_u *)&local_1d8[164] = v78;
    *(uint128_u *)&local_1d8[176] = v79;
    if (v80 == 1) {
        *(uint32_u *)&local_1d8[184] = 0x41a00000;
    }
    *(uint32_u *)&local_1d8[132] = v57;
    *(uint128_t *)&local_1d8[48] = *(uint128_t *)v12;
    v81 = v4->f0x124_32;
    v82 = *(uint8_t *)&local_1d8[204];
    *(uint128_u *)&local_1d8[136] = *(uint128_u *)((void *)v4 + 240);
    v83 = (v82 & 0xfc) | (uint8_t)(((uint8_t)v81 & 4) == 0 ? (uint32_t)((uint8_t)(v81 >> 9) & 1) : 1);
    *(uint64_u *)&local_1d8[152] = v4->f0x100_64;
    if (__builtin_expect(!!((int16_t)v81 < 0), 1)) {
        sub_145108360(v4->f0x90_32, local_268);
        v84 = *(uint32_u *)local_268;
        v85 = (v84 == v44->f0x9c_32) << 1;
    } else {
        v85 = 0;
    }
    v86 = v83 | v85;
    v87 = local_270;
    *(uint8_t *)&local_1d8[204] = v86;
    v88 = v4->f0xc4_32;
    *(uint64_u *)&local_1d8[104] = v88 == 6 ? 0 : v87;
    *(uint8_t *)&local_1d8[204] = (v86 & 0xbf) | (((uint8_t)sub_141767730(v4->f0xb8_64, v88) ^ 1) << 6);
    v89 = sub_140b6f7e0(local_1d8);
    v4->f0x128_8 = (v4->f0x128_8 & 0xfb) | (((v89 != 0) & v56) << 2);
    sub_144e510e0(local_250);
    return;
}

void sub_1417642e0(struct s_1417642e0_0 *a1)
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
    struct s_1417642e0_32 *v1, *v34;
    struct s_1417642e0_33 *v2, *v6;
    struct s_1417642e0_76 *v3;
    int16_t v4, v194;
    void *v5, *v26, *v44, *v49, *v164, *v195, *v212, *v220, *v221, *v225, *v230, *v231;
    int32_t v7, v38, v45, v61, v66, v167, v198, v202, v213, v224, v226, v227;
    struct s_1417642e0_35 *v8;
    uint8_t v9, v31, v35, v143;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v47,
        v79, v80, v81, v82, v86, v87, v88, v89, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v137, v138, v139,
        v140, v141, v150, v151, v152, v153, v158, v161, v165, v166, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v216, v217, v218, v219, v228, v229, v232, v233;
    int16_t v11, v51, v54, v55, v64, v65, v72, v77, v90, v133, v197, v205;
    struct s_1417642e0_36 *v27;
    struct s_1417642e0_37 *v30;
    struct s_1417642e0_38 *v32;
    uint64_t v33, v36, v37, v39, v40, v41, v42, v43, v46, v48, v50, v52, v53, v57, v60, v62, v63, v67,
        v68, v70, v71, v73, v74, v78, v91, v102, v135, v136, v144, v146, v155, v156, v162, v163, v199,
        v201, v203, v206, v210, v211, v214, v215, v222, v223;
    struct s_1417642e0_40 *v56;
    struct s_1417642e0_43 *v58, *v69;
    bool v59;
    struct s_1417642e0_46 *v75;
    struct s_1417642e0_48 *v76;
    struct s_1417642e0_50 *v83;
    struct s_1417642e0_51 *v84;
    struct s_1417642e0_52 *v85;
    struct s_1417642e0_56 *v134;
    struct s_1417642e0_54 *v142;
    struct s_1417642e0_57 *v145;
    struct s_1417642e0_59 *v147;
    struct s_1417642e0_60 *v148;
    struct s_143a12cf0_3 *v149;
    struct s_1417642e0_61 *v154;
    struct s_1417642e0_62 *v157;
    struct s_1417642e0_63 *v159;
    struct s_1417642e0_64 *v160;
    struct s_1417642e0_65 *v191;
    struct s_1417642e0_66 *v192, *v196;
    struct s_1417642e0_74 *v193;
    struct s_143a12cf0_3 *v200;
    struct s_1417642e0_68 *v204;
    struct s_1417642e0_70 *v207;
    struct s_1417642e0_72 *v208;
    struct s_1417642e0_73 *v209;
    uint128_t local_218;
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint8_t local_190[20];
    uint32_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[128];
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
    v1 = (struct s_1417642e0_32 *)a1->f0x48_64;
    v2 = (struct s_1417642e0_33 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1->f0x30_8 == 3), 0)) {
        v3 = (struct s_1417642e0_76 *)sub_144e525d0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x8e_16;
            if (v4 != -1) {
                v5 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v4 << 3));
                if (v5 != NULL) {
                    v6 = *(ptr_u *)v5;
                    if (v6 != NULL) goto L_b156;
                }
            }
        }
        v6 = (struct s_1417642e0_33 *)sub_144e258f0(v1);
        if (v6 == NULL) goto L_b1;
    L_b156:
        if (v6->f0x10_32 != 0) goto L_b3;
    }
L_b1:
    if (v2 == NULL) {
        v6 = NULL;
    } else {
        v6 = v2->f0x10_32 != 0 ? v2 : NULL;
    }
L_b3:
    sub_1402c5990(local_170, v6);
    v7 = *(uint32_u *)local_170;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)(v6->f0x8_64 + 32);
    *(ptr_u *)&local_168[48] = v8;
    v9 = v8->f0x10_8;
    if (v9 != 6) {
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v11 = 1;
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v13 = *(uint128_t *)((void *)v8 + 32);
        v14 = *(uint128_t *)((void *)v6 + 128);
        v15 = *(uint128_t *)((void *)v8 + 48);
        v16 = *(uint128_t *)((void *)v6 + 80);
        v17 = *(uint128_t *)((void *)v6 + 96);
        v18 = *(uint128_t *)((void *)v6 + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmul32x4(v_fadd32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = v_fmul32x4(v_fsub32x4(v13, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = (uint32_t)v20;
        v23 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v14))));
        v24 = (uint32_t)v21;
        v25 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v10 = v_fadd32x4(v23, v25);
        v11 = v8->f0x9a_16;
        v12 = v_fsub32x4(v23, v25);
    }
    *(uint128_t *)&local_1b8[16] = v10;
    v26 = (void *)a1->f0x0_64;
    v27 = (struct s_1417642e0_36 *)a1->f0x30_64;
    v28 = *(uint128_t *)v26;
    v29 = *(uint128_t *)(v26 + 16);
    v30 = (struct s_1417642e0_37 *)sub_144de7c70(v27->f0x90_32);
    *(ptr_u *)&local_168[96] = a1;
    if (v30 != NULL) {
        v31 = v30->f0x30_8;
        if (v31 != 1 && v31 != 12) {
            v32 = (struct s_1417642e0_38 *)sub_1410ceea0(v27);
            if (v32 == NULL) {
                *(uint64_u *)&local_168[88] = 0xffffffffffffffff;
                goto L_b13;
            }
            v33 = v32->f0x100_64;
            *(uint64_u *)&local_168[88] = v33;
            goto L_b13;
        }
    }
    v34 = (struct s_1417642e0_32 *)a1->f0x48_64;
    *(uint64_u *)&local_168[88] = 0xffffffffffffffff;
    if (v34 != NULL) {
        v35 = v34->f0x30_8 - 2;
        if (v35 <= 2) {
            v36 = *(uint64_u *)(g_1465223e0 + ((uint64_t)v35 << 3));
            *(uint64_u *)&local_168[88] = v36;
        }
    }
L_b13:
    v37 = v11;
    *(uint16_u *)&local_168[86] = v11;
    v38 = v11;
    v39 = v38 << 5;
    __chkstk();
    v40 = (uint64_t)&local_218 - v39;
    v41 = v38 << 4;
    *(uint64_u *)&local_168[64] = v40;
    __chkstk();
    v42 = v40 - v41;
    *(uint64_u *)&local_168[56] = v42;
    *(uint128_t *)&local_168[16] = v28;
    *(uint128_t *)&local_168[32] = v29;
    *(uint64_u *)&local_168[72] = v37;
    if (v11 == 0) {
        v43 = __clobbered_r9;
    } else {
        v44 = *(ptr_u *)&local_168[64];
        v45 = v7 >> 16;
        v46 = (uint32_t)(uint16_t)v7 << 4;
        *(uint32_u *)&local_168[124] = v45;
        *(uint64_u *)&local_168[112] = v46;
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_208[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        *(uint64_u *)&local_208[32] = 0x8000000080000000;
        *(uint64_u *)&local_208[40] = 0x8000000080000000;
        v43 = v45;
        v48 = 0;
        v49 = v44 + 16;
        v50 = 0;
        do {
            v51 = 0xffff;
            v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v53 = v52 + v46;
            v54 = *(uint16_u *)(v53 + 8);
            if (v54 != (uint16_t)v43) {
                v55 = v54;
            } else {
                v56 = *(ptr_u *)v53;
                if (v56 == NULL) goto L_b64;
                if (v56->f0x10_32 == 0) goto L_b22;
                if (v48 == 0xfffe) {
                    v51 = 0xfffe;
                    goto L_b22;
                }
                v57 = sub_1401c0010(v56, (uint16_t)v48);
                v46 = *(uint64_u *)&local_168[112];
                v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v55 = *(uint16_u *)(v52 + v46 + 8);
                v43 = *(uint32_u *)&local_168[124];
                v51 = v57;
            }
            if (v55 == (uint16_t)v43) {
                v56 = *(ptr_u *)(v52 + v46);
                if (v56 == NULL) goto L_b64;
            L_b22:
                v58 = *(ptr_u *)(v56->f0x8_64 + 32);
                if (__builtin_expect(!!(v58 != NULL), 0)) {
                    v59 = v51 == 0xfffe;
                    if (!v59 && v58->f0x10_8 == 6) {
                        v60 = sub_1403dc2f0(v56, v51);
                        v46 = *(uint64_u *)&local_168[112];
                        v61 = *(uint32_u *)&local_168[124];
                        if ((uint16_t)v60 == 0xffff || (uint16_t)v60 >= v58->f0x9a_16) {
                            v43 = v61;
                            goto L_b64;
                        }
                        v58 = *(ptr_u *)(v58->f0x70_64 + ((uint64_t)(uint16_t)v60 << 3));
                        if (v58 == NULL) {
                            v43 = v61;
                            goto L_b64;
                        }
                        v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v63 = v62 + v46;
                        v64 = *(uint16_u *)(v63 + 8);
                        if (v64 != (uint16_t)v61) {
                            v65 = v64;
                            v43 = v61;
                            v66 = 0;
                            goto L_b39;
                        }
                        v56 = *(ptr_u *)v63;
                        if (v56 == NULL) {
                            v43 = v61;
                            goto L_b64;
                        }
                        v43 = v61;
                    }
                    v67 = v56->f0x100_64;
                    if (v59) {
                        v68 = 0xffffffffffffffff;
                        v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v65 = *(uint16_u *)(v62 + v46 + 8);
                        v66 = v68 & v67;
                        v37 = *(uint64_u *)&local_168[72];
                    } else {
                        v69 = *(ptr_u *)(v56->f0x8_64 + 32);
                        if (v69->f0x10_8 != 6) {
                            v70 = 0xffffffffffffffff;
                            v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v65 = *(uint16_u *)(v62 + v46 + 8);
                            v66 = v70 & v67;
                            v37 = *(uint64_u *)&local_168[72];
                        } else if (v69->f0x88_64 == 0) {
                            v71 = 0xffffffffffffffff;
                            v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v65 = *(uint16_u *)(v62 + v46 + 8);
                            v66 = v71 & v67;
                            v37 = *(uint64_u *)&local_168[72];
                        } else {
                            *(ptr_u *)&local_168[104] = v58;
                            v72 = (uint16_t)sub_1403dc2f0(v56, v51);
                            if (v72 == 0xffff) {
                                v73 = 0;
                            } else {
                                v73 = *(uint64_u *)(v69->f0x88_64 + ((uint32_t)v72 << 4) + 8);
                            }
                            v46 = *(uint64_u *)&local_168[112];
                            v43 = *(uint32_u *)&local_168[124];
                            v58 = *(ptr_u *)&local_168[104];
                            v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v65 = *(uint16_u *)(v62 + v46 + 8);
                            v66 = v73 & v67;
                            v37 = *(uint64_u *)&local_168[72];
                        }
                    }
                L_b39:
                    if (v65 != (uint16_t)v43) {
                        v74 = 0;
                    } else {
                        v75 = *(ptr_u *)(v62 + v46);
                        if (v75 == NULL) {
                            v74 = 0;
                        } else {
                            v74 = v75->f0xf8_64;
                            if (!v59) {
                                v76 = *(ptr_u *)(v75->f0x8_64 + 32);
                                if (v76->f0x10_8 != 6) {
                                    v37 = *(uint64_u *)&local_168[72];
                                } else if (v76->f0x88_64 == 0) {
                                    v37 = *(uint64_u *)&local_168[72];
                                } else {
                                    *(ptr_u *)&local_168[104] = v58;
                                    v77 = (uint16_t)sub_1403dc2f0(v75, v51);
                                    if (v77 == 0xffff) {
                                        v74 = 0;
                                    } else {
                                        v74 = v74 & *(uint64_u *)(v76->f0x88_64 + ((uint32_t)v77 << 4));
                                    }
                                    v46 = *(uint64_u *)&local_168[112];
                                    v43 = *(uint32_u *)&local_168[124];
                                    v58 = *(ptr_u *)&local_168[104];
                                    v37 = *(uint64_u *)&local_168[72];
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!((v66 & 0x210002) != 0 && (v74 & *(uint64_u *)&local_168[88]) != 0), 1)) {
                        v78 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v46;
                        if (*(uint16_u *)(v78 + 8) != (uint16_t)v43) {
                            v79 = 0;
                            v80 = 0x3f800000;
                            v81 = 0x3f80000000000000;
                            v82 = u128(0x3f800000, 0x0);
                        } else {
                            v83 = *(ptr_u *)v78;
                            if (v83 == NULL) {
                                v79 = 0;
                                v80 = 0x3f800000;
                                v81 = 0x3f80000000000000;
                                v82 = u128(0x3f800000, 0x0);
                            } else {
                                v84 = (struct s_1417642e0_51 *)v83->f0x8_64;
                                *(uint128_t *)&local_208[48] = v12;
                                v85 = (struct s_1417642e0_52 *)v84->f0x20_64;
                                if (v85 == NULL || v59 || v85->f0x10_8 != 6) {
                                    v86 = 0x3f800000;
                                    v87 = 0x3f80000000000000;
                                    v88 = u128(0x3f800000, 0x0);
                                    v89 = 0;
                                } else {
                                    *(ptr_u *)&local_168[104] = v58;
                                    v90 = (uint16_t)sub_1403dc2f0(v83, v51);
                                    if (v90 == 0xffff) {
                                        v86 = 0x3f800000;
                                        v87 = 0x3f80000000000000;
                                        v88 = u128(0x3f800000, 0x0);
                                        v89 = 0;
                                        v58 = *(ptr_u *)&local_168[104];
                                        v43 = *(uint32_u *)&local_168[124];
                                        v46 = *(uint64_u *)&local_168[112];
                                    } else {
                                        v43 = *(uint32_u *)&local_168[124];
                                        v46 = *(uint64_u *)&local_168[112];
                                        v58 = *(ptr_u *)&local_168[104];
                                        if (v90 >= v85->f0x9a_16) {
                                            v86 = 0x3f800000;
                                            v87 = 0x3f80000000000000;
                                            v88 = u128(0x3f800000, 0x0);
                                            v89 = 0;
                                        } else {
                                            v91 = v85->f0x78_64 + ((uint32_t)v90 << 6);
                                            v86 = *(uint128_t *)v91;
                                            v87 = *(uint128_t *)(v91 + 16);
                                            v88 = *(uint128_t *)(v91 + 32);
                                            v89 = *(uint128_t *)(v91 + 48);
                                        }
                                    }
                                }
                                v92 = *(uint128_t *)((void *)v83 + 128);
                                v93 = *(uint128_t *)&local_208[16];
                                v94 = *(uint128_t *)((void *)v83 + 80);
                                v95 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                v99 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v92);
                                v100 = rsqrtps(v98);
                                v101 = v_fround_rtz32x4(v_fmul32x4(v93, v99));
                                v102 = v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
                                v103 = ((uint128_t)v102 << 64) | v102;
                                v104 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v103, 0, 1, 2, 4);
                                v105 = v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 96), 4, 5, 6, 3);
                                v106 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v98);
                                v107 = rcpps(v106);
                                v108 = v_select32x4(v_fcmp_oeq32x4(v106, v106 ^ *(uint128_u *)&local_208[32]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v107, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107));
                                v109 = v_fmul32x4(v108, v86);
                                v110 = v_fmul32x4(v108, v87);
                                v111 = v_fmul32x4(v108, v88);
                                v112 = (uint32_t)v109;
                                v113 = (uint32_t)v110;
                                v114 = (uint32_t)v111;
                                v115 = (uint32_t)v89;
                                v116 = v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 112), 4, 5, 6, 3);
                                v117 = v_fmuladd32x4(v116, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmuladd32x4(v94, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v104)));
                                v118 = v_shuffle32x4(v117, v103, 0, 1, 2, 4);
                                v119 = v_fround_rtz32x4(v_fmul32x4(v93, v118));
                                v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
                                v79 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v104), 0, 1, 2, 7);
                                v80 = v_fmuladd32x4(v116, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v94)));
                                v81 = v_shuffle32x4(v_fmuladd32x4(v116, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v94))), 0, 0, 1, 2, 7);
                                v82 = v_shuffle32x4(v_fmuladd32x4(v116, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v94))), 0, 0, 1, 2, 7);
                                v29 = *(uint128_t *)&local_168[32];
                                v28 = *(uint128_t *)&local_168[16];
                                v12 = *(uint128_t *)&local_208[48];
                            }
                        }
                        v121 = *(uint128_t *)((void *)v58 + 32);
                        v122 = *(uint128_t *)((void *)v58 + 48);
                        v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v124 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v122, v121));
                        v125 = (uint32_t)v124;
                        v126 = v_fmuladd32x4(v82, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v80, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v123, v123, 1, 3), 0x4200000042000000, v79))));
                        v127 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v121, v122));
                        v128 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v129 = (uint32_t)v127;
                        v130 = v_fmuladd32x4(v128, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v131 = v_fsub32x4(v126, v130);
                        v132 = v_fadd32x4(v126, v130);
                        *(uint128_t *)(v49 - 16) = v131;
                        *(uint128_t *)v49 = v132;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v131, v29) & v_fcmp_ole32x4(v28, v132)) & 7) == 0) {
                            if ((*(uint8_t *)(*(uint64_u *)&local_168[96] + 112) & 0x10) != 0) {
                                v133 = ((uint16_t (*)(FD_ANYARGS))VCALL(v58, 10))(v58, 0, v128, v43);
                                if (*(uint32_u *)&g_14abb3284 <= v133 || 0.0f >= *(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v133 << 2))) {
                                    v134 = *(ptr_u *)&local_168[96];
                                    v43 = *(uint32_u *)&local_168[124];
                                    v46 = *(uint64_u *)&local_168[112];
                                    v135 = (uint64_t)v134 + ((uint64_t)((uint32_t)v48 >> 4) << 2) + 116;
                                    *(uint32_u *)v135 = *(uint32_u *)v135 | ((uint32_t)3 << ((uint8_t)v50 & 0x1e));
                                    v134->f0x60_64 = v_add32x4((uint128_t)v134->f0x60_64, 0x1ffffffff);
                                    r15 = v51;
                                    goto continue_b65;
                                }
                                v43 = *(uint32_u *)&local_168[124];
                                v46 = *(uint64_u *)&local_168[112];
                                v136 = *(uint64_u *)&local_168[96] + 112;
                                *(uint8_t *)v136 = *(uint8_t *)v136 & 0xef;
                            }
                            v137 = v_fmul32x4(v_fsub32x4(v132, v131), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            v141 = rsqrtps(v140);
                            *(uint128_t *)(*(uint64_u *)&local_168[56] + (v50 << 3)) = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v132, v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140), 0, 1, 2, 7);
                            r15 = v51;
                            goto continue_b65;
                        }
                    }
                }
            }
        L_b64:
            v142 = *(ptr_u *)&local_168[96];
            v143 = (uint8_t)v50 & 0x1e;
            v144 = (uint64_t)v142 + ((uint64_t)((uint32_t)v48 >> 4) << 2) + 116;
            *(uint32_u *)v144 = shl32(2, v143) | (~shl32(3, v143) & *(uint32_u *)v144);
            v142->f0x60_32 = v142->f0x60_32 - 1;
            r15 = v51;
        continue_b65:
            v48 = v48 + 1;
            v49 = v49 + 32;
            v50 = v50 + 2;
        } while (v37 != v48);
    }
    v145 = *(ptr_u *)&local_168[96];
    v146 = v42 - 32;
    sub_141763680(*(uint64_u *)(v145->f0x0_64 + 40), v145->f0x8_64, local_190, v43);
    v147 = *(ptr_u *)&local_190[8];
    v148 = *(ptr_u *)&local_168[48];
    v149 = *(ptr_u *)&local_168[64];
    if (((v147 == NULL) | (*(uint32_u *)&local_190[16] >= *(uint16_u *)(v145->f0x0_64 + 56))) == 0) {
        v150 = *(uint128_t *)&local_1b8[16];
        v151 = v_fmul32x4(v_fadd32x4(v12, v150), u128(0x3f0000003f000000, 0x3f0000003f000000));
        for (;;) {
            if (v145->f0x60_32 == 0) {
                return;
            }
            if (__builtin_expect(!!(v147->f0xc4_32 != 6), 0)) {
                v152 = 0;
                v153 = 0;
            } else {
                v154 = *(ptr_u *)&g_14a9b33c0;
                v155 = v154->f0x10_64 & v147->f0xa8_64;
                if (__builtin_expect(!!(v155 >= v154->f0x18_32), 0)) {
                    v155 = 0;
                }
                v156 = sub_1404e1520(*(uint32_u *)(v154->f0x20_64 + v154->f0x1c_32 * v155 + 64));
                v157 = (struct s_1417642e0_62 *)v147->f0xb8_64;
                if (__builtin_expect(!!(v157 == NULL), 1)) {
                    v153 = 0;
                } else {
                    v158 = v157->f0x80_32;
                    v153 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                }
                if (v156 == 0) {
                    v152 = 0;
                } else {
                    v159 = (struct s_1417642e0_63 *)sub_1404e1550(*(uint32_u *)v156);
                    if (v159 == NULL) {
                        v152 = 0;
                    } else {
                        v160 = (struct s_1417642e0_64 *)sub_1404e1660(v159->f0x8_32);
                        if (v160 == NULL) {
                            v152 = 0;
                        } else {
                            v161 = (uint128_t)as_u32(0.5f * v160->f0x18_f32);
                            v152 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
                        }
                    }
                }
            }
            if ((v147->f0x124_8 & 1) != 0) {
                if (__builtin_expect(!!(v148->f0x10_8 != 6), 0)) {
                    v162 = *(uint64_u *)local_170;
                    local_1c8 = v152;
                    *(uint128_t *)local_208 = v153;
                    v163 = *(uint64_u *)&local_168[56];
                    *(ptr_u *)(v42 - 16) = &local_1c8;
                    *(ptr_u *)(v42 - 24) = local_208;
                    *(uint64_u *)v146 = v163;
                    sub_143a12cf0(v145, v147, v162, v149, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                } else {
                    v164 = (void *)v147 + 32;
                    v165 = v_fsub32x4(*(uint128_t *)v164, v151);
                    v166 = v_fadd32x4(v151, (v165 & u128(0x8000000080000000, 0x8000000080000000)) | v_fmin_x86_32x4(v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v150, v12), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    *(uint128_t *)local_1b8 = v166;
                    sub_1410ce890(v147, local_168, local_1b8, 0);
                    v167 = v147->f0xc4_32;
                    if (__builtin_expect(!!(v167 == 11), 0)) {
                        v168 = *(uint128_t *)((void *)v147 + 48);
                    } else {
                        if (v167 != 5) goto L_b95;
                        v168 = *(uint128_t *)((void *)v147 + 48);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v168)) & 7) == 0) goto L_b95;
                    }
                    v169 = *(uint128_t *)v164;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v169, v168)) & 7) != 0) {
                        v170 = v_fsub32x4(v169, v168);
                        v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                        v174 = rsqrtps(v173);
                        v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173);
                        v176 = rcpps(v175);
                        v177 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176), v170);
                        v178 = v_shuffle32x4(v_fmul32x4(v177, v_fsub32x4(v166, v168)), 0, 0, 1, 2, 7);
                        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                        v180 = v_fadd32x4(v166, v_fmuladd32x4(v_fneg32x4(v177), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)), 0), v175), v_fneg32x4(v168)));
                        v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                        v184 = rsqrtps(v183);
                        v185 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v183) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v183);
                        v186 = v_fmul32x4(v185, v185);
                        goto L_b96;
                    }
                L_b95:
                    v187 = v_fsub32x4(v166, *(uint128_u *)v164);
                    v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                    v186 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                L_b96:
                    v190 = *(uint128_t *)local_168;
                    if ((v_fcmp_uge32x4(v_fmul32x4(v190, v190), v186) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v191 = (struct s_1417642e0_65 *)v145->f0x48_64;
                        v192 = (struct s_1417642e0_66 *)v145->f0x50_64;
                        if (__builtin_expect(!!(v191->f0x30_8 == 3), 0)) {
                            v193 = (struct s_1417642e0_74 *)sub_144e525d0(v191->f0x9c_32);
                            if (v193 != NULL) {
                                v194 = v193->f0x8e_16;
                                if (v194 != -1) {
                                    v195 = *(ptr_u *)(v193->f0x20_64 + ((uint64_t)(uint32_t)v194 << 3));
                                    if (v195 != NULL) {
                                        v196 = *(ptr_u *)v195;
                                        if (v196 != NULL) goto L_b139;
                                    }
                                }
                            }
                            v196 = (struct s_1417642e0_66 *)sub_144e258f0(v191);
                            if (v196 == NULL) goto L_14176500b;
                        L_b139:
                            if (v196->f0x10_32 != 0) goto L_b100;
                        }
                    L_14176500b:
                        if (v192 == NULL) {
                            v196 = NULL;
                        } else {
                            v196 = v192->f0x10_32 != 0 ? v192 : NULL;
                        }
                    L_b100:
                        sub_1402c5990(&local_178, v196);
                        v197 = *(uint16_u *)(*(uint64_u *)&local_168[48] + 154);
                        if (v197 != 0) {
                            v198 = local_178;
                            v199 = *(uint64_u *)&local_168[56];
                            v200 = *(ptr_u *)&local_168[64];
                            *(uint64_u *)&local_168[88] = v197;
                            *(uint64_u *)&local_168[104] = v198;
                            *(uint64_u *)&local_168[112] = (uint16_t)v198;
                            *(uint32_u *)&local_168[124] = v198 >> 16;
                            v201 = 0;
                            v202 = 0;
                            v203 = v197;
                            do {
                                if (((*(uint32_u *)((void *)v145 + ((uint64_t)((uint32_t)v201 >> 4) << 2) + 116) >> ((uint8_t)v202 & 0x1e)) | 0xfffffffc) > 0xfffffffd) goto continue_b119;
                                v204 = (struct s_1417642e0_68 *)sub_1410cdb50(v147->f0xa0_32);
                                v205 = 0xffff;
                                v206 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_168[112] << 4);
                                if (*(uint16_u *)(v206 + 8) == (uint16_t)*(uint32_u *)&local_168[124]) {
                                    v207 = *(ptr_u *)v206;
                                    if (v207 != NULL && v207->f0x10_32 != 0) {
                                        if (v201 == 0xfffe) {
                                            v205 = 0xfffe;
                                        } else {
                                            v205 = (uint16_t)sub_1401c0010(v207, (uint16_t)v201);
                                        }
                                    }
                                }
                                if (v204 != NULL && v147->f0xc4_32 == 11) {
                                    if ((uint8_t)sub_144e52850(v204->f0x9c_32) != 0) {
                                        v208 = *(ptr_u *)(*(uint64_u *)&local_168[96] + 72);
                                        if (v208 != NULL && v208->f0x30_8 == 2) {
                                            v209 = *(ptr_u *)&g_14abbf348;
                                            v210 = ((uint64_t)v209 & 0xffffffffffff0000) | 0xffff;
                                            v211 = v209->f0x28_64 + ((uint32_t)*(uint64_u *)&local_168[112] << 4);
                                            if (*(uint16_u *)(v211 + 8) != (uint16_t)*(uint32_u *)&local_168[124]) {
                                                v145 = *(ptr_u *)&local_168[96];
                                            } else {
                                                v145 = *(ptr_u *)&local_168[96];
                                                v212 = *(ptr_u *)v211;
                                                if (v212 != NULL) {
                                                    if (v205 == 0xfffe) {
                                                        v210 = ((uint64_t)v209 & 0xffffffffffff0000) | 0xfffe;
                                                    } else {
                                                        v210 = sub_1403dc2f0(v212, v205);
                                                    }
                                                }
                                            }
                                            v213 = (uint64_t)(uint16_t)v210 << 1;
                                            v214 = (uint64_t)v145 + ((uint64_t)((uint32_t)(uint16_t)v210 >> 4) << 2) + 116;
                                            v203 = *(uint64_u *)&local_168[88];
                                            *(uint32_u *)v214 = (~((uint32_t)3 << ((uint8_t)v213 & 0x1f)) & *(uint32_u *)v214) | ((uint32_t)1 << (v213 & 0x1f));
                                            goto continue_b119;
                                        }
                                    }
                                }
                                local_218 = v153;
                                *(uint128_t *)local_168 = v152;
                                v215 = (((uint64_t)v205 << 32) + *(uint64_u *)&local_168[104]) | 0xffff000000000000;
                                v145 = *(ptr_u *)&local_168[96];
                                *(uint64_u *)v146 = v199;
                                *(ptr_u *)(v42 - 16) = local_168;
                                *(ptr_u *)(v42 - 24) = &local_218;
                                sub_143a12cf0(v145, v147, v215, v200, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                v203 = *(uint64_u *)&local_168[88];
                            continue_b119:
                                v201 = v201 + 1;
                                v202 = v202 + 2;
                                v200 = (void *)v200 + 32;
                                v199 = v199 + 16;
                            } while (v203 != v201);
                        }
                        v148 = *(ptr_u *)&local_168[48];
                        v149 = *(ptr_u *)&local_168[64];
                    }
                }
            }
            sub_1417635f0(*(uint64_u *)(v145->f0x0_64 + 40), v145->f0x8_64, local_190);
            if (*(uint32_u *)&local_190[16] >= *(uint16_u *)(v145->f0x0_64 + 56)) break;
            v147 = *(ptr_u *)&local_190[8];
            if (v147 == NULL) break;
        }
    }
    if (*(uint16_u *)&local_168[86] == 0) {
        v216 = *(uint128_t *)((void *)v145 + 16);
        v217 = *(uint128_t *)((void *)v145 + 32);
        v218 = *(uint128_t *)&local_168[32];
        v219 = *(uint128_t *)&local_168[16];
    } else {
        v220 = (void *)v145 + 16;
        v221 = (void *)v145 + 32;
        v219 = *(uint128_t *)&local_168[16];
        v222 = *(uint64_u *)&local_168[72];
        v218 = *(uint128_t *)&local_168[32];
        v223 = 0;
        v224 = 0;
        v225 = (void *)v149 + 16;
        v226 = v145->f0x68_32;
        v216 = *(uint128_t *)v220;
        v217 = *(uint128_t *)v221;
        do {
            if (((*(uint32_u *)((void *)v145 + ((uint64_t)((uint32_t)v223 >> 4) << 2) + 116) >> ((uint8_t)v224 & 0x1e)) & 3) == 1) {
                v227 = v226 + 1;
                v216 = v_fmin_x86_32x4(*(uint128_t *)(v225 - 16), v216);
                *(uint128_t *)v220 = v216;
                v217 = v_fmax_x86_32x4(*(uint128_t *)v225, v217);
                *(uint128_t *)v221 = v217;
                v145->f0x68_32 = v227;
                v226 = v227;
            }
            v223 = v223 + 1;
            v224 = v224 + 2;
            v225 = v225 + 32;
        } while (v222 != v223);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v216, v217)) & 7) == 0) {
        if ((v145->f0x70_8 & 4) != 0) {
            *(uint128_t *)((void *)v145 + 16) = v219;
            *(uint128_t *)((void *)v145 + 32) = v218;
        } else {
            v228 = v_fmin_x86_32x4(v217, v218);
            v229 = v_fmax_x86_32x4(v216, v219);
            v230 = (void *)v145 + 32;
            *(uint128_t *)v230 = v228;
            v231 = (void *)v145 + 16;
            *(uint128_t *)v231 = v229;
            v232 = *(uint32_u *)(*(uint32_u *)(v145->f0x30_64 + 196) == 6 ? (uint64_t)&g_1499a3c54 : (uint64_t)&g_1499a3c68);
            v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
            *(uint128_t *)v231 = v_fsub32x4(v229, v233);
            *(uint128_t *)v230 = v_fadd32x4(v233, v228);
        }
    }
    return;
}

void sub_1417655f0(struct s_1417655f0_0 *a1)
{
    struct s_1417655f0_33 *v1;
    uint32_t v2, v6, v7, v17, v22, v25, v29, v31, v37, v38;
    uint64_t v3, v4, v8, v14, v19, v28, v33, v39, v42;
    struct s_1417655f0_34 *v5;
    struct s_1417655f0_36 *v9, *v13;
    struct s_1417655f0_39 *v10;
    int16_t v11, v18;
    void *v12;
    struct s_1417655f0_37 *v15;
    struct s_1417655f0_35 *v16, *v40;
    uint128_t v20, v23, v24, v26, v27, v30, v44;
    struct s_141765c40_0 *v21;
    int8_t v32, v34, v35, v36;
    struct s_1417655f0_32 *v41;
    uint16_t v43;
    uint64_t local_268;
    uint32_t local_24c;
    uint8_t local_248[28];
    uint64_t local_220;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f0[37];
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[221];
    uint8_t local_78[32];

    v1 = (struct s_1417655f0_33 *)a1->f0x48_64;
    v2 = *(uint32_u *)(a1->f0x0_64 + 48);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = sub_1410cdb50(*(uint32_u *)(a1->f0x30_64 + 160));
    v9 = (struct s_1417655f0_36 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1->f0x30_8 == 3), 0)) {
        v10 = (struct s_1417655f0_39 *)sub_144e525d0(v1->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x8e_16;
            if (v11 != -1) {
                v12 = *(ptr_u *)(v10->f0x20_64 + ((uint64_t)(uint32_t)v11 << 3));
                if (v12 != NULL) {
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) goto L_b36;
                }
            }
        }
        v13 = (struct s_1417655f0_36 *)sub_144e258f0(v1);
        if (v13 == NULL) {
            v13 = v9->f0x10_32 != 0 ? v9 : NULL;
            goto L_b5;
        }
    L_b36:
        if (v13->f0x10_32 == 0) {
            v13 = v9->f0x10_32 != 0 ? v9 : NULL;
        }
    } else {
        v13 = v9->f0x10_32 != 0 ? v9 : NULL;
    }
L_b5:
    sub_144e43930(v13, &local_220);
    if ((a1->f0x70_8 & 1) != 0) {
        *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1b8[32] = 0xffffffff00000000;
        *(ptr_u *)local_1f0 = local_1b8;
        *(uint16_u *)&local_1b8[40] = 0xffff;
        *(uint128_u *)&local_1f0[8] = 0;
        *(uint64_u *)&local_1f0[24] = 0x1ffffffff;
        *(uint32_u *)&local_1f0[32] = 0;
        *(uint8_t *)&local_1f0[36] = 0;
        v14 = sub_141765e70(a1, local_1f0);
        *(uint128_t *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0x3dcccccd;
        if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
            v15 = *(ptr_u *)local_1f0;
            if ((uint8_t)sub_1410d43b0(local_248, ((uint64_t)v15->f0xc_32 << 32) | v15->f0x1c_32, 0, 0.0f) != 0) {
                v16 = (struct s_1417655f0_35 *)a1->f0x38_64;
                if (v16 == NULL) {
                    v16 = (struct s_1417655f0_35 *)a1->f0x30_64;
                }
                if (v16 == NULL) {
                    sub_144e510e0(local_1f0);
                    return;
                }
                v17 = v16->f0x120_32;
                v18 = v17 - 1;
                if (v18 >= 0) {
                    v19 = *(uint64_u *)(*(uint64_u *)local_1f0 + 32);
                    v20 = sub_141765ca0(v16->f0xc4_32, (uint16_t)v17);
                    *(float_u *)&local_248[4] = as_f32((uint32_t)v20) * *(float_u *)&local_248[4];
                    v21 = (struct s_141765c40_0 *)sub_144e258f0(v1);
                    if (__builtin_expect(!!(v21 == NULL), 0)) {
                        v22 = 0xffffffff;
                    } else {
                        v22 = (uint32_t)sub_141765c40(v21, v19);
                    }
                    v23 = *(uint128_t *)local_1b8;
                    local_168 = *(uint128_t *)&local_1b8[16];
                    local_178 = v23;
                    if ((uint8_t)sub_141b27e30(v1, v22, &local_178, &local_168, &local_218, &local_1c8) != 0) {
                        v24 = (uint128_t)as_u32(as_f32((uint32_t)((uint128_t)v16->f0xe0_32 ^ u128(0x8000000080000000, 0x8000000080000000))) * *(float_u *)&g_1499a3c70);
                        if (__builtin_expect(!!((v16->f0x127_8 & 8) != 0), 0)) {
                            *(ptr_u *)&local_158[8] = local_208;
                            *(ptr_u *)local_158 = v1;
                            *(ptr_u *)local_78 = local_158;
                            *(uint32_u *)local_208 = 0;
                            *(ptr_u *)&local_78[8] = (void *)sub_143a12c90;
                            *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                            sub_141b5d400(local_78);
                            if ((v16->f0x128_8 & 4) != 0) {
                                v25 = 0;
                            } else if (*(int32_u *)local_208 >= *(int32_u *)&g_14abb3320) {
                                v25 = 0;
                            } else if (sub_144de7c70(v16->f0x90_32) != (uint64_t)v1) {
                                v25 = 0;
                            } else {
                                v25 = (v19 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_248[12] > 0.0f);
                            }
                        } else {
                            v25 = 0;
                        }
                        v26 = local_218;
                        *(uint128_t *)local_158 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                        *(uint128_t *)local_208 = v26;
                        if ((uint8_t)sub_141765cf0(v1, local_208, v22, local_158) != 0 || (uint8_t)v25 != 0) {
                            local_24c = v25;
                            sub_1457bd760(local_158);
                            v27 = local_218;
                            *(ptr_u *)&local_158[80] = v1;
                            *(uint32_u *)&local_158[136] = v22;
                            v28 = *(uint64_u *)&local_1b8[32];
                            v29 = *(uint32_u *)&local_1b8[28];
                            *(uint128_t *)local_158 = v27;
                            *(uint128_t *)&local_158[16] = local_1c8;
                            *(uint128_t *)&local_158[48] = *(uint128_t *)((void *)v16 + 80);
                            v30 = *(uint128_u *)&local_248[12];
                            *(uint64_u *)&local_158[120] = v28;
                            *(uint32_u *)&local_158[128] = v29;
                            *(uint32_u *)&local_158[132] = *(uint32_u *)&local_1b8[12];
                            *(uint64_u *)&local_158[88] = v8;
                            *(ptr_u *)&local_158[96] = v16;
                            *(uint128_u *)&local_158[184] = v30;
                            *(uint128_u *)&local_158[172] = *(uint128_t *)local_248;
                            *(uint32_u *)&local_158[140] = v18;
                            *(uint128_t *)&local_158[64] = *(uint128_t *)((void *)v16 + 32);
                            v31 = v16->f0x124_32;
                            v32 = (*(uint8_t *)&local_158[220] & 0xfe) | (uint8_t)(((uint8_t)v31 & 4) == 0 ? (uint32_t)((uint8_t)(v31 >> 9) & 1) : 1);
                            *(uint8_t *)&local_158[220] = v32;
                            *(uint128_t *)&local_158[144] = *(uint128_u *)((void *)v16 + 240);
                            *(uint64_u *)&local_158[160] = v16->f0x100_64;
                            if (__builtin_expect(!!((int16_t)v31 < 0), 0)) {
                                v33 = sub_144de7c70(v16->f0x90_32);
                                v34 = (v33 == (uint64_t)v1) << 2;
                            } else {
                                v34 = 0;
                            }
                            v35 = local_24c;
                            v36 = (v32 & 0xfb) | v34;
                            *(uint8_t *)&local_158[220] = v36;
                            v37 = v16->f0xc4_32;
                            *(uint64_u *)&local_158[112] = v37 == 6 ? 0 : v4;
                            if ((v16->f0x128_8 & 1) != 0) {
                                v38 = v16->f0xe4_32;
                            } else {
                                v38 = 0xbf800000;
                            }
                            *(uint32_u *)&local_158[208] = v38;
                            *(uint32_u *)&local_158[212] = v16->f0xe8_32;
                            *(uint8_t *)&local_158[220] = (v36 & 0x7f) | (uint8_t)((uint32_t)((uint8_t)sub_141767730(v16->f0xb8_64, v37) == 0) << 7);
                            v39 = sub_141767760(local_158);
                            v16->f0x128_8 = (v16->f0x128_8 & 0xfb) | (((v39 != 0) & v35) << 2);
                        }
                    }
                }
            }
            sub_144e510e0(local_1f0);
        } else {
            sub_144e510e0(local_1f0);
            if ((a1->f0x70_8 & 4) == 0) {
                return;
            }
        }
    }
    v40 = (struct s_1417655f0_35 *)a1->f0x38_64;
    if (v40 == NULL) {
        v40 = (struct s_1417655f0_35 *)a1->f0x30_64;
    }
    v41 = (struct s_1417655f0_32 *)a1->f0x0_64;
    v42 = local_220;
    *(uint128_t *)local_158 = *(uint128_t *)v41;
    *(uint128_t *)&local_158[16] = *(uint128_t *)((void *)v41 + 16);
    v43 = v41->f0x3a_16;
    local_268 = v42;
    __unknown("unlifted vcvtph2ps",   v43,   &v44);
    sub_1410cfcc0(v1, v40, v44, local_158, local_268);
    return;
}
