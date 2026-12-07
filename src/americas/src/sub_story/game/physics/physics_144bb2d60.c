#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/task/ai_1405e1120.h"
#include "americas/src/sub_story/game/physics/physics_140798fb0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/control/control_141bbf460.h"
#include "americas/src/sub_story/game/peds/peds_141c886d0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0730.h"
#include "americas/src/sub_story/game/physics/physics_1420f08a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_1444561c0.h"
#include "americas/src/sub_story/game/physics/physics_144896fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/network/network_14553e5c0.h"
#include "americas/src/sub_story/game/peds/peds_1455ce8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145f35b80.h"

void sub_144bb2d60(struct s_144bb2d60_0 *a1, struct s_144bb2d60_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v2, v20;
    uint32_t v3, v6, v7, v8, v15, v23, v24;
    uint64_t v4, v5, v12, v17, v18, v22;
    uint16_t v9, v11, v19;
    void *v10, *v13, *v14, *v16, *v21;
    uint8_t local_58[24];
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
    v1 = a5;
    v2 = a6;
    *(ptr_u *)&local_58[16] = a3;
    *(uint64_u *)&local_58[8] = a4;
    sub_144bb2ec0(a1, a2, a3, a4, v1, v2);
    if (a2->f0x7e_16 == 0) {
        return;
    }
    v3 = a1->f0x1254_32;
    if (v3 == 0) {
        return;
    }
    v4 = (((uint64_t)v3 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_58 - v4;
    v6 = 0;
    v7 = 0;
    v8 = v3;
    do {
        v9 = a2->f0x74_16;
        v10 = (void *)(a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)v6 * 9) << 4));
        v11 = *(uint16_u *)(v10 + 116);
        if (v11 == v9 || *(uint16_u *)(v10 + 124) == 0) goto continue_b15;
        v12 = v7 + 1;
        *(uint16_u *)(v5 + ((uint64_t)v7 << 1)) = v11;
        if (__builtin_expect(!!(v7 != -1), 0)) {
            v13 = *(ptr_u *)(a1->f0x10_64 + 72);
            do {
                v12 = (uint32_t)v12 - 1;
                v14 = v13 + ((uint32_t)*(uint16_u *)(v5 + (v12 << 1)) << 6);
                v15 = *(uint32_u *)(v14 + 36);
                if (v15 == 0) continue;
                v16 = *(ptr_u *)(v14 + 40);
                v17 = (uint64_t)v15 << 1;
                v18 = 0;
                for (;;) {
                    v19 = *(uint16_u *)(v16 + v18);
                    if (v19 == v9) {
                        v20 = a5;
                        v21 = *(ptr_u *)&local_58[16];
                        v22 = *(uint64_u *)&local_58[8];
                        *(uint8_t *)(v5 - 8) = 1;
                        *(uint8_t *)(v5 - 16) = v20;
                        sub_144bb2ec0(a1, v10, v21, v22, __unset(stack_28), __unset(stack_30));
                        v8 = a1->f0x1254_32;
                        v7 = v12;
                        goto continue_b15;
                    }
                    v23 = (uint32_t)v12 + 1;
                    v18 = v18 + 2;
                    *(uint16_u *)(v5 + ((uint64_t)(uint32_t)v12 << 1)) = v19;
                    if (v17 != v18) {
                        v12 = v23;
                    } else {
                        v12 = v23;
                        break;
                    }
                }
            } while ((uint32_t)v12 != 0);
        }
        v7 = 0;
    continue_b15:
        v24 = v6 + 1;
        v6 = v24;
    } while (v8 > (uint16_t)v6);
    return;
}

void sub_144bb2ec0(void *a1, struct s_144bb2ec0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint8_t v1, v2, v40, v50, v51, v52, v58, v77, v100, v119, v120, v121, v123, v146, v180, v181, v182,
        v217;
    uint64_t v3, v5, v7, v11, v12, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v33, v34,
        v41, v42, v43, v45, v46, v47, v49, v53, v54, v55, v56, v57, v65, v76, v81, v82, v85, v89, v92,
        v95, v96, v97, v99, v101, v102, v103, v106, v107, v108, v110, v112, v113, v117, v118, v131, v133,
        v136, v142, v143, v144, v145, v150, v153, v155, v156, v161, v163, v164, v165, v167, v170, v171,
        v172, v173, v175, v177, v178, v179, v186, v193, v194, v199, v204, v207, v212, v214, v219, v220,
        v221, v226, v229, v230, v234, v236, v237, v242, v244, v245, v246, v247, v250, v251, v252, v253;
    uint32_t v4, v8, v10, v13, v18, v44, v64, v67, v68, v70, v73, v75, v79, v84, v88, v90, v93, v94, v105,
        v109, v114, v122, v125, v127, v128, v129, v134, v135, v137, v138, v139, v141, v154, v157, v162,
        v174, v176, v185, v190, v192, v196, v200, v202, v210, v218, v223, v227, v235, v239, v243, v248,
        v259, v261;
    uint16_t v6, v16, v17, v256;
    void *v9, *v61, *v63, *v74, *v80, *v83, *v98, *v116, *v124, *v126, *v130, *v132, *v147, *v166, *v191,
        *v209, *v228, *v231, *v257, *v260;
    v256_t v29, v30, v32, v35, v36, v38, v148, v149, v151, v152, v159, v160, v168, v169, v183, v184, v187,
        v188, v189, v197, v198, v205, v206, v224, v225, v232, v233, v240, v241;
    uint128_t v31, v37, v39, v213;
    struct s_144bb2ec0_33 *v48;
    struct s_144bb2ec0_34 *v59, *v69;
    int32_t v60;
    struct s_144bb2ec0_42 *v62;
    struct s_144bb2ec0_44 *v66;
    struct s_144bb2ec0_37 *v71;
    struct s_144bb2ec0_38 *v72;
    struct s_144bb2ec0_46 *v78;
    struct s_144bb2ec0_50 *v86;
    struct s_144bb2ec0_51 *v87;
    bool v91, v115;
    struct s_144bb2ec0_54 *v104;
    struct s_144bb2ec0_55 *v111;
    struct s_144bb2ec0_59 *v140;
    struct s_144bb2ec0_69 *v158;
    struct s_144bb2ec0_60 *v195;
    struct s_144bb2ec0_61 *v201;
    struct s_140798fb0_0 *v203;
    struct s_144bb2ec0_62 *v208;
    struct s_144bb2ec0_63 *v211;
    struct s_144bb2ec0_65 *v215;
    struct s_144bb2ec0_66 *v216;
    struct s_144bb2ec0_67 *v222;
    struct s_144bb2ec0_68 *v238;
    struct s_144bb2ec0_70 *v249;
    struct s_144bb2ec0_72 *v254;
    struct s_144bb2ec0_76 *v255;
    struct s_141c886d0_1 *v258;
    uint64_t local_178;
    uint8_t local_16c[28];
    uint8_t local_150[48];
    uint8_t local_120[56];
    uint8_t local_e8[40];
    uint8_t local_b9[65];
    uint8_t local_71[9];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint8_t *)&g_14a95dea8;
    v2 = a5;
    *(ptr_u *)&local_b9[25] = a1;
    *(uint8_t *)local_71 = v2;
    if (v1 != 1) {
        *(uint64_u *)&local_e8[24] = 0;
        v3 = 0;
        v4 = 0;
        v5 = (uint64_t)&local_178;
    } else {
        v6 = a2->f0x80_16;
        if (v6 == 0) {
            *(uint64_u *)&local_e8[24] = 0;
            v3 = 0;
            v4 = 0;
            v5 = (uint64_t)&local_178;
        } else {
            v7 = (uint32_t)v6 << 4;
            __chkstk();
            v3 = (uint64_t)&local_178 - v7;
            *(uint64_u *)&local_e8[24] = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v4 = v6;
            v5 = v3;
        }
    }
    v8 = a2->f0x0_32;
    v9 = (void *)a2->f0x20_64;
    *(uint32_u *)&local_120[4] = 0;
    *(uint64_u *)&local_120[8] = v3;
    *(uint32_u *)local_120 = v4;
    *(uint64_u *)&local_120[24] = a4;
    v10 = a2->f0x10_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (((uint64_t)v10 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = v5 - v12;
        v11 = v5;
    }
    v13 = a2->f0x8_32;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
        __chkstk();
        v14 = v5 - v15;
        v5 = v14;
    }
    v16 = a2->f0x7e_16;
    *(uint64_u *)&local_120[48] = v14;
    if (v16 == 0) {
        v17 = a2->f0x7c_16;
        *(uint32_u *)&local_b9[53] = 0;
        if (__builtin_expect(!!(v17 == 0), 1)) {
            *(uint128_t *)local_e8 = 0;
            goto L_b30;
        }
        if (*(uint32_u *)(a3 + 4) == 0) {
            *(uint128_t *)local_e8 = 0;
            goto L_b30;
        }
    } else if (*(uint32_u *)(a3 + 4) == 0) {
        *(uint32_u *)&local_b9[53] = 0;
        *(uint128_t *)local_e8 = 0;
        goto L_b30;
    }
    v18 = v13 + v8;
    if (v18 == 0) {
        *(uint32_u *)&local_b9[53] = (v14 & 0xffffffffffffff00) | 1;
        *(uint128_t *)local_e8 = 0;
    } else {
        v19 = mulhi_u64((uint64_t)v18 * 100 + 74, 0x369d0369d0369d1) - 1;
        v20 = (v19 >> 1) | v19;
        v21 = (v20 >> 2) | v20;
        v22 = (v21 >> 4) | v21;
        v23 = (v22 >> 8) | v22;
        v24 = (v23 >> 16) | v23;
        v25 = ((v24 >> 32) | v24) + 1;
        v26 = v25 << 4;
        __chkstk();
        v5 = v5 - v26;
        *(uint32_u *)&local_e8[4] = 0;
        *(uint64_u *)&local_e8[8] = v5;
        *(uint32_u *)local_e8 = v25;
        *(uint32_u *)&local_b9[53] = (v24 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v25 != 0) {
            v27 = (uint32_t)v25;
            xmm3 = v_eq32x4(xmm3, xmm3);
            v28 = (v27 + 3) & 0xfffffffffffffffc;
            v29 = zext256_64(v27 - 1);
            v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
            v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
            v32 = xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v33 = 0;
            v34 = v5 + 48;
            do {
                v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v31) & 1) != 0) {
                    *(uint64_u *)(v34 - 48) = 0;
                }
                v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
                v37 = v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31);
                if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) != 0) {
                    *(uint64_u *)(v34 - 32) = 0;
                }
                v38 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                v39 = extract64_256(v38, 128);
                if (((uint8_t)((v_shuffle64x2(v39, v39, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    *(uint64_u *)(v34 - 16) = 0;
                }
                v40 = (uint8_t)((v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 2, 2, 2, 2) ^ xmm3) >> 96);
                if ((v40 & 1) != 0) {
                    *(uint64_u *)v34 = 0;
                }
                v33 = v33 + 4;
                v34 = v34 + 64;
            } while (v28 != v33);
            a4 = v40;
        }
    }
L_b30:
    v41 = a2->f0x50_64;
    *(ptr_u *)&local_b9[33] = a3;
    *(ptr_u *)&local_b9[9] = a2;
    *(uint64_u *)&local_b9[1] = v11;
    *(ptr_u *)&local_120[32] = v9;
    *(uint64_u *)&local_120[40] = a6;
    if (((v8 == 0) | (v41 == 0)) == 0) {
        v42 = (((uint64_t)v8 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = v5 - v42;
        *(uint64_u *)&local_120[16] = v5;
    } else {
        *(uint64_u *)&local_120[16] = 0;
        *(uint64_u *)&local_e8[32] = 0;
        if (v8 == 0) {
            v43 = 0;
            v44 = 0;
            goto L_b89;
        }
    }
    v45 = *(uint64_u *)&local_120[40];
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_16c[20] = (uint32_t)((uint8_t)v45 ^ 1) << 3;
    *(uint64_u *)&local_16c[12] = (uint32_t)(v45 << 3);
    a3 = NULL;
    v43 = 0;
    v46 = v8;
    do {
        v47 = (uint32_t)(uint64_t)a3;
        *(ptr_u *)&local_71[1] = a3;
        v48 = *(ptr_u *)(v9 + (v47 << 3));
        *(uint64_u *)&local_b9[57] = v47;
        v49 = sub_140798fb0(v48);
        v50 = v49;
        v51 = v48->f0x5a_8;
        if (__builtin_expect(!!(v51 == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)&local_b9[53] != 0), 1)) {
                v52 = v48->f0x18_8;
                if ((v52 & 1) != 0) {
                    v53 = *(uint64_u *)&local_16c[12];
                    v54 = *(uint64_u *)((void *)v48 + v53);
                } else if ((v52 & 2) != 0) {
                    v55 = *(uint64_u *)&local_16c[20];
                    v54 = *(uint64_u *)((void *)v48 + v55);
                } else {
                    v54 = 0;
                }
                sub_144bb4150(local_e8, local_150, (void *)v48 + 40);
                *(uint64_u *)(*(uint64_u *)local_150 + ((uint64_t)*(uint32_u *)&local_150[12] << 4) + 8) = v54;
                v11 = *(uint64_u *)&local_b9[1];
            }
            if (*(uint8_t *)&local_e8[24] != 0) {
                sub_144bb42b0(local_120, v48);
            }
        } else if (v51 == 2) {
            a3 = *(ptr_u *)&local_71[1];
            if ((uint8_t)v49 == 0) {
                v56 = *(uint64_u *)&local_b9[57];
                v46 = (uint32_t)v46 - 1;
                *(uint64_u *)(v9 + (v56 << 3)) = *(uint64_u *)(v9 + (v46 << 3));
                continue;
            }
            v57 = *(uint64_u *)&local_b9[57];
            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v43 << 3)) = *(uint64_u *)(v9 + (v57 << 3));
            v43 = (uint32_t)v43 + 1;
            v46 = (uint32_t)v46 - 1;
            *(uint64_u *)(v9 + (v57 << 3)) = *(uint64_u *)(v9 + (v46 << 3));
            continue;
        }
        if (((uint8_t)v49 & (a2->f0x50_64 != 0)) == 0) {
            a3 = *(ptr_u *)&local_71[1];
        } else {
            v58 = v48->f0x5a_8;
            if (__builtin_expect(!!(v58 > 2), 0)) {
                v59 = (struct s_144bb2ec0_34 *)v48->f0x0_64;
                if (v58 != 3) {
                    v60 = v59->f0x24_32;
                    if (v60 >= 1) {
                        v61 = (void *)v59->f0x28_64;
                        *(uint64_u *)&local_b9[17] = v46;
                        *(uint64_u *)&local_b9[41] = v43;
                        v62 = (struct s_144bb2ec0_42 *)sub_145033d30();
                        v63 = (void *)v62->f0x8_64;
                        v64 = v62->f0x14_32;
                        *(uint64_u *)&local_16c[4] = *(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680);
                        v65 = 0;
                        v50 = 1;
                        for (;;) {
                            v66 = (struct s_144bb2ec0_44 *)sub_14507deb0(*(uint64_u *)(v63 + *(uint16_u *)(v61 + (v65 << 1)) * v64 + 56));
                            if (v66 == NULL || v66->f0x156_8 != 1) goto continue_b74;
                            if ((v48->f0x5c_8 & 2) == 0) {
                                v67 = v66->f0x10_16;
                                if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_16c[4] + 16) + ((uint64_t)(v67 >> 5) << 2)) >> (v67 & 0x1f)) & 1) goto continue_b74;
                            }
                            v50 = 0;
                        continue_b74:
                            v65 = v65 + 1;
                            if ((uint64_t)v60 == v65) goto L_b75;
                        }
                    }
                    a2 = *(ptr_u *)&local_b9[9];
                } else if (v59 != NULL && v59->f0x156_8 == 1) {
                    if ((v48->f0x5c_8 & 2) != 0) {
                        a3 = *(ptr_u *)&local_71[1];
                        v50 = 0;
                        goto L_b82;
                    }
                    v68 = v59->f0x10_16;
                    a3 = *(ptr_u *)&local_71[1];
                    if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680) + 16) + ((uint64_t)(v68 >> 5) << 2)) >> (v68 & 0x1f)) & 1) {
                        v50 = 1;
                        goto L_b83;
                    }
                    v50 = 0;
                    goto L_b82;
                }
                v50 = 1;
                a3 = *(ptr_u *)&local_71[1];
                goto L_b83;
            }
            v69 = (struct s_144bb2ec0_34 *)v48->f0x0_64;
            v50 = 1;
            if (v69 != NULL && v69->f0x156_8 == 1) {
                if ((v48->f0x5c_8 & 2) != 0) {
                    v50 = 0;
                } else {
                    v70 = v69->f0x10_16;
                    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 4680) + 16) + ((uint64_t)(v70 >> 5) << 2)) >> (v70 & 0x1f)) & 1)), 0)) {
                        v50 = 0;
                    }
                }
            }
            v71 = (struct s_144bb2ec0_37 *)v48->f0x8_64;
            if (v71 == NULL || v71->f0x156_8 != 1) {
                *(uint64_u *)&local_b9[17] = v46;
                *(uint64_u *)&local_b9[41] = v43;
            } else {
                if ((v48->f0x5c_8 & 2) != 0) {
                    v9 = *(ptr_u *)&local_120[32];
                    a3 = *(ptr_u *)&local_71[1];
                    v50 = 0;
                    goto L_b82;
                }
                v72 = *(ptr_u *)&local_b9[25];
                v73 = v71->f0x10_16;
                *(uint64_u *)&local_b9[17] = v46;
                *(uint64_u *)&local_b9[41] = v43;
                if (!((*(uint32_u *)(*(uint64_u *)(v72->f0x1248_64 + 16) + ((uint64_t)(v73 >> 5) << 2)) >> (v73 & 0x1f)) & 1)) {
                    v9 = *(ptr_u *)&local_120[32];
                    v46 = *(uint64_u *)&local_b9[17];
                    v43 = *(uint64_u *)&local_b9[41];
                    v11 = *(uint64_u *)&local_b9[1];
                    a2 = *(ptr_u *)&local_b9[9];
                    a3 = *(ptr_u *)&local_71[1];
                    v50 = 0;
                    goto L_b82;
                }
            }
        L_b75:
            a2 = *(ptr_u *)&local_b9[9];
            v11 = *(uint64_u *)&local_b9[1];
            v43 = *(uint64_u *)&local_b9[41];
            v9 = *(ptr_u *)&local_120[32];
            v46 = *(uint64_u *)&local_b9[17];
            a3 = *(ptr_u *)&local_71[1];
            if ((v50 & 1) != 0) goto L_b83;
        L_b82:
            v74 = *(ptr_u *)&local_120[16];
            v75 = *(uint64_u *)&local_e8[32];
            *(uint64_u *)&local_e8[32] = v75 + 1;
            *(uint64_u *)(v74 + ((uint64_t)v75 << 3)) = *(uint64_u *)(v9 + (*(uint64_u *)&local_b9[57] << 3));
        }
    L_b83:
        if ((v50 & 1) == 0) {
            v76 = *(uint64_u *)&local_b9[57];
            v46 = (uint32_t)v46 - 1;
            *(uint64_u *)(v9 + (v76 << 3)) = *(uint64_u *)(v9 + (v46 << 3));
        } else {
            a3 = (void *)(uint64_t)((uint32_t)(uint64_t)a3 + 1);
        }
    } while ((uint32_t)(uint64_t)a3 < (uint32_t)v46);
    v44 = v46;
    a4 = __clobbered_r9;
    xmm3 = __clobbered_xmm3;
L_b89:
    v77 = a6;
    v78 = *(ptr_u *)&local_120[24];
    *(uint64_u *)&local_b9[41] = v43;
    *(uint32_u *)&local_b9[17] = v44;
    a2->f0x0_32 = v44;
    if (__builtin_expect(!!(v77 == 0), 1)) {
        v79 = *(uint32_u *)(*(uint64_u *)&local_b9[33] + 0x4c14);
        if (v79 != 0) {
            v80 = *(ptr_u *)&local_b9[33];
            v81 = (uint64_t)v80 + ((uint64_t)v79 << 3) + 0x4c18;
            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
            v83 = v80 + 0x4c18;
            do {
                v84 = *(uint32_u *)v83;
                v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v84 << 4);
                if (*(uint16_u *)(v85 + 8) != (uint16_t)(v84 >> 16)) goto continue_b108;
                v86 = *(ptr_u *)v85;
                if (v86 == NULL || (v86->f0x1c_8 & 8) != 0) goto continue_b108;
                v87 = (struct s_144bb2ec0_51 *)v86->f0x20_64;
                if (v87 == NULL) goto continue_b108;
                if ((v87->f0x26e_8 & 2) == 0) goto continue_b108;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    xmm3 = __clobbered_xmm3;
                }
                *(uint16_u *)v82 = *(uint16_u *)v82 + 1;
                if ((v87->f0x560_8 & 2) != 0) {
                    sub_1405e1120(v87);
                    v87->f0x560_8 = v87->f0x560_8 & 0xfd;
                    xmm3 = __clobbered_xmm3;
                }
                sub_1451ee8c0(v87, __noarg, __noarg, xmm3);
                v88 = v78->f0x0_32;
                v89 = v78->f0x4_32;
                for (;;) {
                    if ((uint32_t)v89 == v88) break;
                    v90 = atomic_cas32((uint64_t)&v78->f0x4_32, (uint32_t)v89, (uint32_t)(v89 + 1));
                    v91 = (uint32_t)v89 == v90;
                    v92 = v91 ? v89 : (uint64_t)v90;
                    if ((uint32_t)v89 == v90) {
                        *(uint32_u *)(v78->f0x8_64 + ((uint64_t)(uint32_t)v92 << 2)) = v84;
                        break;
                    }
                    v89 = v92;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
                a3 = (void *)__clobbered_r8;
                a4 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            continue_b108:
                v83 = v83 + 8;
            } while ((uint64_t)v83 != v81);
        }
    }
    v93 = a2->f0x8_32;
    *(uint64_u *)&local_71[1] = 0;
    if (v93 == 0) {
        v94 = 0;
    } else {
        *(uint64_u *)&local_b9[57] = (uint32_t)(a6 ^ 1) << 3;
        *(uint64_u *)&local_120[40] = (uint32_t)*(uint64_u *)&local_120[40] << 3;
        v95 = 0;
        v96 = 0;
        v94 = 0;
        do {
            v97 = a2->f0x40_64;
            v98 = (void *)(v97 + v95);
            v99 = sub_140798fb0(v98);
            if (*(uint8_t *)(v98 + 90) != 0) goto continue_b120;
            if (*(uint8_t *)&local_b9[53] != 0) {
                v100 = *(uint8_t *)(v98 + 24);
                if (__builtin_expect(!!((v100 & 1) != 0), 0)) {
                    v101 = *(uint64_u *)&local_120[40];
                    v102 = *(uint64_u *)(v95 + (v101 + v97));
                } else if ((v100 & 2) != 0) {
                    v103 = *(uint64_u *)&local_b9[57];
                    v102 = *(uint64_u *)(v95 + (v103 + v97));
                } else {
                    v102 = 0;
                }
                sub_144bb4150(local_e8, local_150, v98 + 40);
                *(uint64_u *)(*(uint64_u *)local_150 + ((uint64_t)*(uint32_u *)&local_150[12] << 4) + 8) = v102;
                a2 = *(ptr_u *)&local_b9[9];
            }
            if (*(uint8_t *)&local_e8[24] != 0) {
                sub_144bb42b0(local_120, v98);
            }
        continue_b120:
            v96 = v96 + 1;
            v94 = v94 + (uint8_t)v99;
            v95 = v95 + 96;
        } while (v96 < a2->f0x8_32);
        a3 = (void *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    v104 = *(ptr_u *)&local_b9[33];
    v105 = v104->f0x4_32;
    if (v105 == 0) {
        v106 = 0;
    } else {
        v107 = (((uint64_t)v105 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v106 = v5 - v107;
        v108 = *(uint64_u *)&local_e8[8];
        v109 = *(uint32_u *)local_e8;
        *(uint64_u *)&local_71[1] = 0;
        v110 = (uint64_t)v104 + (uint64_t)v105 * 104 + 8;
        *(uint64_u *)&local_b9[57] = v108;
        v111 = (void *)v104 + 8;
        do {
            if (__builtin_expect(!!(*(uint8_t *)&local_b9[53] != 0), 0)) {
                a3 = (void *)v111->f0x60_64;
                v112 = sub_145f35b80(v109, *(uint64_u *)&local_b9[57], a3);
                if (v112 == 0) goto continue_b127;
                v113 = *(uint64_u *)&local_e8[8];
                v114 = (v112 - v113) >> 4;
                for (;;) {
                    v115 = v109 == v114;
                    if (v115) goto continue_b127;
                    v116 = (void *)(v113 + ((uint64_t)v114 << 4));
                    if (*(uint64_u *)v116 == 0) goto continue_144bb384f;
                    if (v115) goto continue_b127;
                    v117 = *(uint64_u *)(v116 + 8);
                    if ((uint8_t)sub_140798fb0(v111) == 0) {
                        a3 = (void *)__clobbered_r8;
                        goto continue_b127;
                    }
                    if (v117 == 0) break;
                    v118 = v111->f0x0_64;
                    if (a6 == 0) {
                        if (__builtin_expect(!!(v118 == v117), 0)) {
                            v119 = 1;
                            v111->f0x18_8 = v111->f0x18_8 | v119;
                            break;
                        }
                        if (v111->f0x8_64 != v117) break;
                        v120 = 2;
                    } else {
                        if (v118 != v117) {
                            if (v111->f0x8_64 != v117) break;
                            v121 = 1;
                            v111->f0x18_8 = v111->f0x18_8 | v121;
                            break;
                        }
                        v120 = 2;
                    }
                    v111->f0x18_8 = v111->f0x18_8 | v120;
                    break;
                continue_144bb384f:
                    v114 = v114 + 1;
                }
            } else if ((uint8_t)sub_140798fb0(v111) == 0) {
                a3 = (void *)__clobbered_r8;
                goto continue_b127;
            }
            v122 = *(uint64_u *)&local_71[1];
            v123 = *(uint8_t *)&local_e8[24];
            *(uint64_u *)&local_71[1] = v122 + 1;
            *(ptr_u *)(v106 + ((uint64_t)v122 << 3)) = v111;
            if (v123 == 0) {
                a3 = (void *)__clobbered_r8;
            } else {
                sub_144bb42b0(local_120, v111);
                a3 = (void *)__clobbered_r8;
            }
        continue_b127:
            v111 = (void *)v111 + 104;
        } while ((uint64_t)v111 != v110);
        a4 = __clobbered_r9;
    }
    v124 = *(ptr_u *)&local_b9[1];
    v125 = *(uint64_u *)&local_b9[41];
    v126 = *(ptr_u *)&local_120[16];
    v127 = *(uint64_u *)&local_e8[32];
    if (*(uint8_t *)&local_e8[24] != 0) {
        v128 = *(uint32_u *)&local_120[4];
        if (v128 == 0) {
            v129 = 0;
        } else {
            v130 = *(ptr_u *)&local_120[8];
            v131 = (uint64_t)v128 << 4;
            a3 = NULL;
            v129 = 0;
            do {
                v132 = v130 + (uint64_t)a3;
                if (*(uint16_u *)(v132 + 8) == 0) {
                    a4 = *(uint64_u *)v132;
                    v133 = a4 + 29;
                    *(uint8_t *)v133 = *(uint8_t *)v133 & 0xbf;
                } else {
                    v129 = v129 + 1;
                }
                a3 = a3 + 16;
            } while (v131 != (uint64_t)a3);
        }
        a2->f0x80_16 = v129;
    }
    if (a6 != 0) {
        v134 = 0;
    } else {
        v134 = *(uint32_u *)(*(uint64_u *)&local_120[24] + 4) + *(uint32_u *)(*(uint64_u *)&local_b9[33] + 0x340c);
    }
    v135 = v94 + *(uint32_u *)&local_71[1] + v125 + v127 + v134;
    if (v135 <= a2->f0xc_32) {
        v136 = a2->f0x40_64;
    } else {
        v136 = sub_144bb45e0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_b9[25] + 8), v135);
        a3 = (void *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (v136 == 0) {
        if (__builtin_expect(!!(v135 == 0), 0)) {
            v137 = 0;
            v138 = *(uint64_u *)&local_b9[41];
            v139 = 0;
            v140 = *(ptr_u *)&local_b9[33];
        } else {
            v140 = *(ptr_u *)&local_b9[33];
            v138 = *(uint64_u *)&local_b9[41];
            if (a2->f0x8_32 == 0) {
                v141 = 0;
                v137 = 0;
            } else {
                v142 = 92;
                v137 = 0;
                v141 = 0;
                v143 = 0;
                do {
                    v144 = a2->f0x40_64;
                    v145 = v144 + v142;
                    v146 = *(uint8_t *)v145;
                    if ((((v146 >> 2) | ~v146) & 1) != 0) goto continue_b178;
                    v147 = (void *)(v145 - 92);
                    if (__builtin_expect(!!(*(uint8_t *)(v145 - 2) != 2), 0)) {
                        v148 = *(v256_u *)v147;
                        v149 = *(v256_u *)(v145 - 60);
                        v150 = v144 + (uint64_t)v141 * 96;
                        *(v256_u *)(v150 + 64) = *(v256_u *)(v145 - 28);
                        *(v256_u *)(v150 + 32) = v149;
                        *(v256_u *)v150 = v148;
                        v141 = v141 + 1;
                    } else {
                        v151 = *(v256_u *)v147;
                        v152 = *(v256_u *)(v145 - 60);
                        v153 = *(uint64_u *)&local_120[48] + (uint64_t)v137 * 96;
                        *(v256_u *)(v153 + 64) = *(v256_u *)(v145 - 28);
                        *(v256_u *)(v153 + 32) = v152;
                        *(v256_u *)v153 = v151;
                        *(uint8_t *)v145 = *(uint8_t *)v145 | 4;
                        v137 = v137 + 1;
                    }
                continue_b178:
                    v143 = v143 + 1;
                    v142 = v142 + 96;
                } while (v143 < a2->f0x8_32);
            }
            v154 = *(uint64_u *)&local_e8[32];
            if (v154 != 0) {
                v155 = (uint64_t)v154 << 3;
                v156 = 0;
                v157 = a2->f0xc_32 - v141 - v137;
                do {
                    v158 = *(ptr_u *)(v126 + v156);
                    if (v157 != 0) {
                        v159 = *(v256_u *)v158;
                        v160 = *(v256_u *)((void *)v158 + 32);
                        v161 = a2->f0x40_64 + (uint64_t)v141 * 96;
                        *(v256_u *)(v161 + 64) = *(v256_u *)((void *)v158 + 64);
                        *(v256_u *)(v161 + 32) = v160;
                        *(v256_u *)v161 = v159;
                        v157 = v157 - 1;
                        v141 = v141 + 1;
                    }
                    v158->f0x5c_8 = v158->f0x5c_8 | 4;
                    v156 = v156 + 8;
                } while (v155 != v156);
            }
            if (v137 == 0) {
                v162 = *(uint32_u *)&local_b9[17];
                v139 = v141;
            } else {
                v163 = *(uint64_u *)&local_120[48];
                v162 = *(uint32_u *)&local_b9[17];
                v164 = v137;
                v165 = (v164 << 5) + (v164 << 6);
                v166 = NULL;
                do {
                    v167 = v163 + (uint64_t)v166;
                    v168 = *(v256_u *)v167;
                    v169 = *(v256_u *)(v167 + 32);
                    v139 = v141 + 1;
                    v166 = v166 + 96;
                    v170 = a2->f0x40_64 + (uint64_t)v141 * 96;
                    *(v256_u *)(v170 + 64) = *(v256_u *)(v167 + 64);
                    *(v256_u *)(v170 + 32) = v169;
                    *(v256_u *)v170 = v168;
                    v141 = v139;
                } while (v165 != (uint64_t)v166);
            }
            if (v138 != 0) {
                v171 = *(uint64_u *)&local_120[32];
                v172 = (uint64_t)v138 << 3;
                v173 = 0;
                for (;;) {
                    v174 = v162 + 1;
                    v175 = v173 + 8;
                    *(uint64_u *)(v171 + ((uint64_t)v162 << 3)) = *(uint64_u *)(v124 + v173);
                    if (__builtin_expect(!!(v172 != v175), 1)) {
                        v173 = v175;
                        v162 = v174;
                    } else {
                        v162 = v174;
                        break;
                    }
                }
            }
            a2->f0x0_32 = v162;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            *(uint64_u *)&local_b9[57] = 0;
            v176 = 0;
        } else {
            *(uint64_u *)&local_b9[57] = 0;
            v177 = 92;
            v176 = 0;
            v178 = 0;
            do {
                v179 = a2->f0x40_64 + v177;
                v180 = *(uint8_t *)v179;
                v181 = ~v180;
                v182 = (v180 >> 2) | v181;
                if ((v182 & 1) != 0) {
                    a4 = ((uint64_t)(uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | v180) & 0xffffffffffffff00) | v181;
                    a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | v182);
                    goto continue_b169;
                }
                a3 = (void *)(v179 - 92);
                if (*(uint8_t *)(v179 - 2) != 2) {
                    v183 = *(v256_u *)a3;
                    v184 = *(v256_u *)(v179 - 60);
                    v185 = v176 + 1;
                    a4 = (uint64_t)v176 * 96;
                    v186 = v136 + a4;
                    *(v256_u *)(v186 + 64) = *(v256_u *)(v179 - 28);
                    *(v256_u *)(v186 + 32) = v184;
                    *(v256_u *)v186 = v183;
                    if (__builtin_expect(!!(v136 == a2->f0x40_64), 1)) {
                        v176 = v185;
                        goto continue_b169;
                    }
                    v176 = v185;
                } else {
                    v187 = *(v256_u *)a3;
                    v188 = *(v256_u *)(v179 - 60);
                    v189 = *(v256_u *)(v179 - 28);
                    a3 = *(ptr_u *)&local_120[48];
                    v190 = *(uint64_u *)&local_b9[57];
                    *(uint64_u *)&local_b9[57] = v190 + 1;
                    a4 = (uint64_t)v190 * 96;
                    v191 = a3 + a4;
                    *(v256_u *)(v191 + 64) = v189;
                    *(v256_u *)(v191 + 32) = v188;
                    *(v256_u *)v191 = v187;
                }
                *(uint8_t *)v179 = *(uint8_t *)v179 | 4;
            continue_b169:
                v178 = v178 + 1;
                v177 = v177 + 96;
            } while (v178 < a2->f0x8_32);
        }
        v192 = *(uint64_u *)&local_e8[32];
        if (v192 != 0) {
            v193 = (uint64_t)v192 << 3;
            v194 = 0;
            for (;;) {
                v195 = *(ptr_u *)(v126 + v194);
                v196 = v176 + 1;
                v194 = v194 + 8;
                v197 = *(v256_u *)v195;
                v198 = *(v256_u *)((void *)v195 + 32);
                v199 = v136 + (uint64_t)v176 * 96;
                *(v256_u *)(v199 + 64) = *(v256_u *)((void *)v195 + 64);
                *(v256_u *)(v199 + 32) = v198;
                *(v256_u *)v199 = v197;
                v195->f0x5c_8 = v195->f0x5c_8 | 4;
                if (v193 != v194) {
                    v176 = v196;
                } else {
                    v176 = v196;
                    break;
                }
            }
        }
        if (__builtin_expect(!!(a6 != 0), 0)) {
            v200 = *(uint64_u *)&local_71[1];
        } else {
            v201 = *(ptr_u *)&local_b9[33];
            v202 = v201->f0x340c_32;
            if (v202 != 0) {
                v203 = (void *)v201 + 0x3410;
                v204 = ((uint64_t)v202 << 5) + ((uint64_t)v202 << 6);
                do {
                    if ((uint8_t)sub_140798fb0(v203) != 0) {
                        v205 = *(v256_u *)v203;
                        v206 = *(v256_u *)((void *)v203 + 32);
                        v207 = v136 + (uint64_t)v176 * 96;
                        *(v256_u *)(v207 + 64) = *(v256_u *)((void *)v203 + 64);
                        *(v256_u *)(v207 + 32) = v206;
                        *(v256_u *)v207 = v205;
                        v176 = v176 + 1;
                    }
                    v203 = (void *)v203 + 96;
                    v204 = v204 - 96;
                } while (v204 != 0);
                a4 = __clobbered_r9;
            }
            v208 = *(ptr_u *)&local_120[24];
            v209 = (void *)v208->f0x8_64;
            v210 = v208->f0x4_32;
            if (v210 == 0) {
                v124 = *(ptr_u *)&local_b9[1];
                v200 = *(uint64_u *)&local_71[1];
            } else {
                v211 = *(ptr_u *)&g_14abbf348;
                v124 = *(ptr_u *)&local_b9[1];
                v200 = *(uint64_u *)&local_71[1];
                v212 = (uint64_t)v210 << 2;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v213);
                v214 = 0;
                do {
                    v215 = *(ptr_u *)(*(uint64_u *)(v211->f0x28_64 + ((uint32_t)*(uint16_u *)(v209 + v214) << 4)) + 32);
                    if (__builtin_expect(!!(v215 != NULL && (v215->f0x26e_8 & 2) != 0), 0)) {
                        v216 = (struct s_144bb2ec0_66 *)v215->f0x8_64;
                        v217 = ((uint8_t)a4 & 0xf8) + 1;
                        v218 = v216->f0x10_32;
                        v219 = v136 + (uint64_t)v176 * 96;
                        *(ptr_u *)v219 = v216;
                        *(uint32_u *)(v219 + 8) = v218;
                        *(uint64_u *)(v219 + 72) = 0;
                        *(uint32_u *)(v219 + 80) = 0;
                        *(uint16_u *)(v219 + 84) = v213;
                        *(uint32_u *)(v219 + 86) = 0xffff0000;
                        *(uint16_u *)(v219 + 90) = 5123;
                        *(uint8_t *)(v219 + 92) = v217;
                        v176 = v176 + 1;
                        a4 = (a4 & 0xffffffffffffff00) | v217;
                        v124 = *(ptr_u *)&local_b9[1];
                    }
                    v214 = v214 + 4;
                } while (v212 != v214);
            }
        }
        if (v200 != 0) {
            v220 = (uint64_t)v200 << 3;
            v221 = 0;
            for (;;) {
                v222 = *(ptr_u *)(v106 + v221);
                v223 = v176 + 1;
                v221 = v221 + 8;
                v224 = *(v256_u *)v222;
                v225 = *(v256_u *)((void *)v222 + 32);
                v226 = v136 + (uint64_t)v176 * 96;
                *(v256_u *)(v226 + 64) = *(v256_u *)((void *)v222 + 64);
                *(v256_u *)(v226 + 32) = v225;
                *(v256_u *)v226 = v224;
                v222->f0x5c_8 = v222->f0x5c_8 | 4;
                if (v220 != v221) {
                    v176 = v223;
                } else {
                    v176 = v223;
                    break;
                }
            }
        }
        v227 = *(uint64_u *)&local_b9[57];
        if (v227 == 0) {
            v139 = v176;
            v140 = *(ptr_u *)&local_b9[33];
        } else {
            v140 = *(ptr_u *)&local_b9[33];
            v228 = *(ptr_u *)&local_120[48];
            v229 = ((uint64_t)v227 << 5) + ((uint64_t)v227 << 6);
            v230 = 0;
            do {
                v231 = v228 + v230;
                v232 = *(v256_u *)v231;
                v233 = *(v256_u *)(v231 + 32);
                v139 = v176 + 1;
                v230 = v230 + 96;
                v234 = v136 + (uint64_t)v176 * 96;
                *(v256_u *)(v234 + 64) = *(v256_u *)(v231 + 64);
                *(v256_u *)(v234 + 32) = v233;
                *(v256_u *)v234 = v232;
                v176 = v139;
            } while (v229 != v230);
        }
        v235 = *(uint64_u *)&local_b9[41];
        if (v235 != 0) {
            v236 = (uint64_t)v235 << 3;
            v237 = 0;
            for (;;) {
                v238 = *(ptr_u *)(v124 + v237);
                v239 = v139 + 1;
                v237 = v237 + 8;
                v240 = *(v256_u *)v238;
                v241 = *(v256_u *)((void *)v238 + 32);
                v242 = v136 + (uint64_t)v139 * 96;
                *(v256_u *)(v242 + 64) = *(v256_u *)((void *)v238 + 64);
                *(v256_u *)(v242 + 32) = v241;
                *(v256_u *)v242 = v240;
                v238->f0x5c_8 = v238->f0x5c_8 | 4;
                if (v236 != v237) {
                    v139 = v239;
                } else {
                    v139 = v239;
                    break;
                }
            }
        }
        a2->f0x40_64 = v136;
        v138 = *(uint64_u *)&local_b9[41];
        v137 = *(uint64_u *)&local_b9[57];
        v243 = a2->f0xc_32;
        a2->f0xc_32 = v243 > v135 ? v243 : v135;
    }
    a2->f0x8_32 = v139;
    a2->f0x10_32 = v137 + v138;
    *(ptr_u *)local_150 = local_b9;
    *(ptr_u *)&local_150[8] = local_71;
    *(ptr_u *)&local_150[16] = &local_178;
    *(ptr_u *)&local_150[24] = v140;
    *(uint32_u *)local_16c = 0;
    *(ptr_u *)&local_150[32] = local_16c;
    v244 = *(uint64_u *)&local_b9[25];
    *(uint8_t *)local_b9 = 0;
    local_178 = 0;
    *(uint64_u *)&local_150[40] = v244;
    if (a2->f0x0_32 != 0) {
        v245 = 0;
        do {
            sub_144bb4650(local_150, *(uint64_u *)(a2->f0x20_64 + (v245 << 3)));
            v245 = v245 + 1;
        } while (v245 < a2->f0x0_32);
        v139 = a2->f0x8_32;
    }
    if (v139 != 0) {
        v246 = 0;
        v247 = 0;
        do {
            sub_144bb4650(local_150, a2->f0x40_64 + v246);
            v247 = v247 + 1;
            v246 = v246 + 96;
        } while (v247 < a2->f0x8_32);
    }
    if (a6 == 0) {
        v248 = v140->f0x4c14_32;
        if (v248 != 0) {
            v249 = *(ptr_u *)&local_b9[9];
            v250 = (uint64_t)v248 << 3;
            v251 = 0;
            do {
                v252 = *(uint64_u *)((void *)v140 + v251 + 0x4c18);
                v253 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v252 << 4);
                if (*(uint16_u *)(v253 + 8) != (uint16_t)(v252 >> 16)) goto continue_b248;
                v254 = *(ptr_u *)v253;
                if (v254 == NULL) goto continue_b248;
                if ((uint8_t)sub_141cf0730(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 16), *(uint16_u *)(*(uint64_u *)&local_b9[9] + 116), v254->f0x10_32, v254->f0x1c_8) != 0) {
                    sub_1444561c0(v254, v249->f0x72_16);
                    if (v249->f0x7e_16 != 0) {
                        v254->f0x1f_8 = v254->f0x1f_8 | 2;
                    }
                    if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_b248;
                    sub_1450f12d0(v254);
                }
                if (*(uint8_t *)&g_14a95dea8 == 1) {
                    sub_140239ef0(v254, (uint8_t)((uint32_t)(v252 >> 32) & 1));
                }
            continue_b248:
                v251 = v251 + 8;
            } while (v250 != v251);
        }
    }
    v255 = *(ptr_u *)&local_b9[9];
    v256 = v255->f0x74_16;
    v257 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_b9[25] + 16) + 72);
    if (v138 != 0) {
        *(uint8_t *)(v257 + ((uint32_t)v256 << 6) + 62) = 1;
    }
    sub_14553e5c0(v257 + ((uint32_t)v256 << 6));
    v255->f0x2c_32 = 0;
    v255->f0x38_16 = 0;
    v258 = (struct s_141c886d0_1 *)v255->f0x50_64;
    if (v258 != NULL) {
        sub_141c886d0(*(uint64_u *)&local_b9[25], v258, v255);
    }
    v259 = *(uint32_u *)&local_e8[4];
    if (v259 == 0) {
        return;
    }
    v260 = *(ptr_u *)&local_e8[8];
    v261 = v259;
    do {
        if (*(uint64_u *)v260 != 0) {
            *(uint64_u *)v260 = 0;
            v261 = v261 - 1;
        }
        v260 = v260 + 16;
    } while (v261 != 0);
    return;
}

void sub_144bb4150(struct s_144bb4150_0 *a1, struct s_144bb4150_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = a1->f0x8_64;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
    v8 = (void *)(v5 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    if (v9 != v2) {
        for (;;) {
            if (v9 == 0) break;
            v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v3;
            v8 = (void *)(v5 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 == v2) goto L_b10;
        }
        if (a1->f0x4_32 == v1 * 75 / 100) {
            __trap("bp");
        }
        *(uint64_u *)v8 = v2;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v5 = a1->f0x8_64;
        v10 = a1->f0x0_32;
        v11 = 1;
        v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
        if (v10 == v12) {
            v13 = v12;
            v7 = v12;
            goto L_b9;
        }
        v7 = v12;
        for (;;) {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v13 = v10;
                goto L_b9;
            }
            v14 = (uint32_t)v7 + 1;
            if (v10 == v14) {
                v13 = v10;
                v7 = v13;
                goto L_b9;
            }
            v7 = v14;
        }
    }
L_b10:
    if (v1 != (uint32_t)v7) {
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v13 = v1;
                v11 = 0;
                goto L_b9;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
    } else {
        v13 = v1;
        v11 = 0;
        v7 = v13;
    }
L_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

void sub_144bb42b0(struct s_144bb42b0_0 *a1, struct s_144bb42b0_1 *a2)
{
    uint8_t v1, v2, v4, v21, v23, v24;
    struct s_144bb42b0_32 *v3, *v22, *v25, *v32;
    int64_t v5;
    uint16_t v6;
    struct s_144bb42b0_34 *v7;
    struct s_144bb42b0_35 *v8;
    uint32_t v9, v15, v26, v33;
    struct s_144bb42b0_33 *v10, *v14, *v16, *v20, *v27, *v31, *v34, *v38;
    uint64_t v11, v13, v17, v19, v28, v30, v35, v37;
    void *v12, *v18, *v29, *v36;

    v1 = a2->f0x5a_8;
    if (__builtin_expect(!!(v1 > 2), 1)) {
        v2 = a2->f0x5c_8;
        v3 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        v4 = ((v2 & 4) == 0) & v2;
        if (v1 != 3) {
            if ((int32_t)v3->f0x24_32 < 1) {
                return;
            }
            v5 = 0;
            do {
                v6 = *(uint16_u *)(v3->f0x28_64 + (v5 << 1));
                v7 = (struct s_144bb42b0_34 *)sub_145033d30();
                v8 = (struct s_144bb42b0_35 *)sub_14507deb0(*(uint64_u *)(v7->f0x8_64 + v6 * v7->f0x14_32 + 56));
                if (v8 == NULL || (v8->f0x1d_8 & 0x40) == 0) goto continue_b19;
                v9 = a1->f0x4_32;
                v10 = (struct s_144bb42b0_33 *)a1->f0x8_64;
                v11 = (uint64_t)v9 << 4;
                v12 = (void *)v10 + v11;
                if (!(v4 == 0)) {
                    if (v9 != 0) {
                        v14 = v10;
                        do {
                            if (v14->f0x0_64 == (uint64_t)v8) {
                                v14->f0x8_16 = v14->f0x8_16 + 1;
                                goto continue_b19;
                            }
                            v14 = (void *)v14 + 16;
                            v11 = v11 - 16;
                        } while (v11 != 0);
                    }
                    a1->f0x4_32 = v9 + 1;
                    if (v10 != NULL) {
                        *(ptr_u *)v12 = v8;
                        *(uint16_u *)(v12 + 8) = 1;
                    }
                } else {
                    if (v9 != 0) {
                        v13 = 0;
                        do {
                            if (*(uint64_u *)((void *)v10 + v13) == (uint64_t)v8) goto continue_b19;
                            v13 = v13 + 16;
                        } while (v11 != v13);
                    }
                    a1->f0x4_32 = v9 + 1;
                    if (v10 != NULL) {
                        *(ptr_u *)v12 = v8;
                        *(uint16_u *)(v12 + 8) = 0;
                    }
                }
            continue_b19:
                v5 = v5 + 1;
            } while (v5 < (int32_t)v3->f0x24_32);
        } else {
            if (__builtin_expect(!!(v3 == NULL || (v3->f0x1d_8 & 0x40) == 0), 0)) {
                return;
            }
            v15 = a1->f0x4_32;
            v17 = (uint64_t)v15 << 4;
            v16 = (struct s_144bb42b0_33 *)a1->f0x8_64;
            v18 = (void *)v16 + v17;
            if (v4 == 0) {
                if (v15 != 0) {
                    v19 = 0;
                    do {
                        if (*(uint64_u *)((void *)v16 + v19) == (uint64_t)v3) {
                            return;
                        }
                        v19 = v19 + 16;
                    } while (v17 != v19);
                }
                a1->f0x4_32 = v15 + 1;
                if (v16 != NULL) {
                    *(ptr_u *)v18 = v3;
                    *(uint16_u *)(v18 + 8) = 0;
                }
            } else {
                if (v15 != 0) {
                    v20 = v16;
                    do {
                        if (v20->f0x0_64 == (uint64_t)v3) {
                            v20->f0x8_16 = v20->f0x8_16 + 1;
                            return;
                        }
                        v20 = (void *)v20 + 16;
                        v17 = v17 - 16;
                    } while (v17 != 0);
                }
                a1->f0x4_32 = v15 + 1;
                if (v16 != NULL) {
                    *(ptr_u *)v18 = v3;
                    *(uint16_u *)(v18 + 8) = 1;
                }
            }
        }
    } else {
        v21 = a2->f0x18_8;
        if (__builtin_expect(!!((v21 & 1) == 0), 0)) {
            if (__builtin_expect(!!((v21 & 2) != 0), 1)) {
                v22 = (struct s_144bb42b0_32 *)a2->f0x8_64;
            } else {
                v22 = NULL;
            }
        } else {
            v22 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        }
        v23 = a2->f0x5c_8;
        v24 = ((v23 & 4) == 0) & v23;
        v25 = (struct s_144bb42b0_32 *)a2->f0x0_64;
        if (v25 != NULL && ((v22 == v25) | ((v25->f0x1d_8 & 0x40) == 0)) == 0) {
            v26 = a1->f0x4_32;
            v27 = (struct s_144bb42b0_33 *)a1->f0x8_64;
            v28 = (uint64_t)v26 << 4;
            v29 = (void *)v27 + v28;
            if (__builtin_expect(!!(v24 == 0), 0)) {
                if (v26 != 0) {
                    v30 = 0;
                    do {
                        if (*(uint64_u *)((void *)v27 + v30) == (uint64_t)v25) goto L_144bb4452;
                        v30 = v30 + 16;
                    } while (v28 != v30);
                }
                a1->f0x4_32 = v26 + 1;
                if (v27 != NULL) {
                    *(ptr_u *)v29 = v25;
                    *(uint16_u *)(v29 + 8) = 0;
                }
            } else {
                if (v26 != 0) {
                    v31 = v27;
                    do {
                        if (v31->f0x0_64 == (uint64_t)v25) {
                            v31->f0x8_16 = v31->f0x8_16 + 1;
                            goto L_144bb4452;
                        }
                        v31 = (void *)v31 + 16;
                        v28 = v28 - 16;
                    } while (v28 != 0);
                }
                a1->f0x4_32 = v26 + 1;
                if (v27 != NULL) {
                    *(ptr_u *)v29 = v25;
                    *(uint16_u *)(v29 + 8) = 1;
                }
            }
        }
    L_144bb4452:
        v32 = (struct s_144bb42b0_32 *)a2->f0x8_64;
        if (__builtin_expect(!!(v32 == NULL || ((v22 == v32) | ((v32->f0x1d_8 & 0x40) == 0)) != 0), 1)) {
            return;
        }
        v33 = a1->f0x4_32;
        v34 = (struct s_144bb42b0_33 *)a1->f0x8_64;
        v35 = (uint64_t)v33 << 4;
        v36 = (void *)v34 + v35;
        if (v24 == 0) {
            if (v33 != 0) {
                v37 = 0;
                do {
                    if (*(uint64_u *)((void *)v34 + v37) == (uint64_t)v32) {
                        return;
                    }
                    v37 = v37 + 16;
                } while (v35 != v37);
            }
            a1->f0x4_32 = v33 + 1;
            if (v34 != NULL) {
                *(ptr_u *)v36 = v32;
                *(uint16_u *)(v36 + 8) = 0;
            }
        } else {
            if (v33 != 0) {
                v38 = v34;
                do {
                    if (v38->f0x0_64 == (uint64_t)v32) {
                        v38->f0x8_16 = v38->f0x8_16 + 1;
                        return;
                    }
                    v38 = (void *)v38 + 16;
                    v35 = v35 - 16;
                } while (v35 != 0);
            }
            a1->f0x4_32 = v33 + 1;
            if (v34 != NULL) {
                *(ptr_u *)v36 = v32;
                *(uint16_u *)(v36 + 8) = 1;
            }
        }
    }
    return;
}

uint64_t sub_144bb45e0(struct s_144bb45e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6, v7;

    v1 = a1->f0x28_64;
    v2 = a2 * 96;
    v3 = v1 + v2 - a1->f0x38_64;
    if ((int64_t)v3 < 0) {
        v4 = (float)(int64_t)(((uint32_t)v3 & 1) | (v3 >> 1));
        v5 = v4 + v4;
    } else {
        v5 = (float)(int64_t)v3;
    }
    if ((int64_t)v1 < 0) {
        v6 = (float)(int64_t)(((uint32_t)v1 & 1) | (v1 >> 1));
        v7 = v6 + v6;
    } else {
        v7 = (float)(int64_t)v1;
    }
    if (a1->f0x40_f32 > v5 / v7) {
        return sub_144896fb0(a1, v2);
    }
    return 0;
}

void sub_144bb4650(struct s_144bb4650_0 *a1, struct s_144bb4650_1 *a2)
{
    uint8_t v1, v4, v12, v21, v30;
    void *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v16, *v17, *v20, *v25, *v28;
    uint32_t v5, v14, v19, v23, v52;
    struct s_144bb4650_33 *v6;
    uint64_t v13, v15, v18, v22, v24, v26, v32, v33, v35, v53, v54, v56, v57;
    struct s_144bb4650_34 *v27;
    struct s_144bb4650_36 *v29;
    float v31, v58, v59, v60, v61;
    struct s_144bb4650_37 *v34;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_144bb4650_39 *v55;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0x5a_8;
    v2 = (void *)a1->f0x28_64;
    if ((uint32_t)((uint64_t)v1 - 2) > 1) {
        if (v1 == 0) {
            v3 = (void *)a1->f0x0_64;
            local_f8 = (uint64_t)v2;
            if (*(uint8_t *)v3 == 1) {
                v4 = a2->f0x18_8;
                if ((((v4 >> 1) | v4) & 1) == 0) {
                    v5 = a2->f0x10_32;
                    v6 = (struct s_144bb4650_33 *)a1->f0x18_64;
                    v7 = (void *)a1->f0x8_64;
                    v8 = (void *)a1->f0x10_64;
                    v9 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v10 = (void *)v6 + 0x4c18;
                    v11 = v9 + ((uint32_t)(uint16_t)v5 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(v5 >> 16)), 0)) {
                        v12 = 0;
                    } else {
                        v13 = *(uint64_u *)v11;
                        if (v13 == 0) {
                            v12 = 0;
                        } else if (*(uint8_t *)v7 != 1 || v13 != *(uint64_u *)v8) {
                            v14 = v6->f0x4c14_32;
                            v15 = (uint64_t)v14 << 3;
                            v16 = (void *)v6 + v15 + 0x4c18;
                            if (v14 == 0) {
                                v17 = v10;
                                v15 = v14;
                            } else {
                                v17 = v10;
                                while (*(uint32_u *)v17 != v5) {
                                    v18 = v15 - 8;
                                    if (v15 == 8) {
                                        v17 = v16;
                                        v15 = v18;
                                        break;
                                    }
                                    v17 = v17 + 8;
                                    v15 = v18;
                                }
                            }
                            v12 = v17 != v16;
                        } else {
                            v12 = 1;
                        }
                    }
                    v19 = a2->f0x14_32;
                    v20 = v9 + ((uint32_t)(uint16_t)v19 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)), 0)) {
                        v21 = 0;
                    } else {
                        v22 = *(uint64_u *)v20;
                        if (v22 == 0) {
                            v21 = 0;
                        } else if (*(uint8_t *)v7 != 1 || v22 != *(uint64_u *)v8) {
                            v23 = v6->f0x4c14_32;
                            v24 = (uint64_t)v23 << 3;
                            v25 = (void *)v6 + v24 + 0x4c18;
                            if (__builtin_expect(!!(v23 != 0), 1)) {
                                while (*(uint32_u *)v10 != v19) {
                                    if (v24 == 8) {
                                        v10 = v25;
                                        break;
                                    }
                                    v10 = v10 + 8;
                                    v24 = v24 - 8;
                                }
                            }
                            v21 = v10 != v25;
                        } else {
                            v21 = 1;
                        }
                    }
                    if (v12 != v21) {
                        v26 = v12;
                        v27 = *(ptr_u *)((void *)a2 + (v26 << 3));
                        v28 = (void *)v27->f0x20_64;
                        local_100 = (uint64_t)v27;
                        if (v28 != NULL) {
                            v29 = *(ptr_u *)a2->f0x20_64;
                            if (v29 != NULL) {
                                local_108 = (uint64_t)a2;
                                do {
                                    sub_144f20ec0(v29, &local_f0, v26, local_100);
                                    v30 = v29->f0x8b_8;
                                    if (v30 == 0) goto continue_b39;
                                    v31 = *(float_u *)((void *)v29 + (v26 << 2) + 68);
                                    v32 = local_f0;
                                    v33 = 0;
                                    do {
                                        v34 = (struct s_144bb4650_37 *)sub_145165400();
                                        v35 = v34->f0x8_64 + *(uint16_u *)((void *)v29 + (v33 << 1) + 112) * v34->f0x14_32;
                                        v36 = *(uint128_t *)(v35 + 64);
                                        v37 = *(uint32_u *)(v35 + 80);
                                        v38 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v39 = (uint32_t)v38;
                                        v40 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v36, v36, 2, 1, 4, 5)));
                                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                        v44 = rsqrtps(v43);
                                        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
                                        v46 = *(uint32_u *)(v35 + 84);
                                        v47 = *(uint32_u *)(v35 + 88);
                                        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7))), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)));
                                        if (v12 != 0) {
                                            v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v49 = (uint128_t)as_u32(v31 * *(float_u *)a1->f0x20_64);
                                        v50 = v_fmul32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0));
                                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v50)) & 7) != 0), 1)) {
                                            v51 = *(uint128_t *)(v35 + ((uint32_t)v12 << 4));
                                            local_c8 = 0;
                                            local_e8 = v50;
                                            local_d8 = v51;
                                            VCALL(v28, 30)(v28, &local_e8, &local_d8, v32, &local_c8);
                                        }
                                        v33 = v33 + 1;
                                    } while (v30 != v33);
                                continue_b39:
                                    v29 = (struct s_144bb4650_36 *)v29->f0x20_64;
                                } while (v29 != NULL);
                                a2 = (struct s_144bb4650_1 *)local_108;
                            }
                        }
                    }
                }
            }
            sub_1455ce8a0(a2->f0x20_64);
            v2 = (void *)local_f8;
        }
    } else {
        v52 = a2->f0x50_32;
        if (v52 < (uint32_t)sub_1450ee9b0(a2)) {
            a2->f0x48_64 = 0;
            sub_1409b3a80(a2);
        }
    }
    if (a2->f0x48_64 != 0) {
        return;
    }
    v53 = sub_1450ee9b0(a2);
    v54 = (uint32_t)v53;
    v55 = *(ptr_u *)(*(uint64_u *)v2 + 8);
    v56 = v55->f0x28_64;
    v57 = v56 + v54 - v55->f0x38_64;
    if ((int64_t)v57 < 0) {
        v58 = (float)(int64_t)(((uint32_t)v57 & 1) | (v57 >> 1));
        v59 = v58 + v58;
    } else {
        v59 = (float)(int64_t)v57;
    }
    if ((int64_t)v56 < 0) {
        v60 = (float)(int64_t)(((uint32_t)v56 & 1) | (v56 >> 1));
        v61 = v60 + v60;
    } else {
        v61 = (float)(int64_t)v56;
    }
    if (v55->f0x40_f32 > v59 / v61) {
        sub_144433130(a2, sub_144896fb0(v55, v54), (uint32_t)v53);
    }
    return;
}
