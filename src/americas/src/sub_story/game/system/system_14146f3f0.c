#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140234180.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0730.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/physics/physics_144bb5990.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455209e0.h"
#include "americas/src/sub_story/game/network/network_1455384a0.h"
#include "americas/src/sub_story/game/network/network_14553e5c0.h"
#include "americas/src/sub_story/game/audio/audio_1455a6c00.h"
#include "americas/src/sub_story/game/audio/audio_1455a6c60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145f35c40.h"
#include "americas/src/sub_story/game/peds/peds_145f35c80.h"
#include "americas/src/sub_story/game/peds/peds_145f35d10.h"
#include "americas/src/sub_story/game/peds/peds_145f35dc0.h"
#include "americas/src/sub_story/game/peds/peds_145f35fa0.h"
#include "americas/src/sub_story/game/peds/peds_145f36010.h"

void sub_14146f3f0(struct s_14146f3f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14146f3f0_32 *v1, *v25;
    uint32_t v2, v5, v6, v7, v12, v13, v24, v40, v41, v46, v53, v54, v62, v63, v64, v74, v75, v76, v98,
        v104, v107, v112, v122, v127, v129, v143, v154, v155, v156, v160, v167, v169, v178, v185, v192,
        v198, v203, v204, v205, v208, v212, v213, v214, v217, v219, v220, v221, v223, v224, v227, v228,
        v231;
    uint8_t v3, v22, v52, v125, v171, v200;
    bool v4, v8;
    uint64_t v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26, v28, v30, v32, v34, v35,
        v37, v39, v55, v69, v71, v96, v100, v101, v103, v109, v111, v113, v115, v117, v118, v119, v120,
        v121, v123, v126, v128, v130, v131, v132, v136, v142, v145, v151, v157, v158, v159, v161, v162,
        v165, v173, v175, v176, v177, v184, v189, v194, v196, v197, v206, v207, v211, v215, v226;
    uint128_t v27, v29, v31, v33, v36, v38, v148, v170;
    void *v42, *v51, *v57, *v58, *v60, *v61, *v65, *v66, *v73, *v77, *v79, *v86, *v95, *v99, *v105, *v114,
        *v116, *v134, *v135, *v137, *v153, *v164, *v166, *v168, *v174, *v179, *v180, *v182, *v183, *v187,
        *v188, *v191, *v195, *v202, *v216, *v218, *v225, *v229, *v230;
    struct s_14146f3f0_33 *v43;
    struct s_14146f3f0_36 *v44, *v82, *v83;
    struct s_14146f3f0_37 *v45, *v106;
    uint16_t v47, v48, v49, v50, v56, v59, v67, v72, v78, v80, v81, v108, v133, v138, v139, v140, v141,
        v149, v150, v163, v181, v186, v190, v193, v199, v209, v210;
    struct s_14146f3f0_38 *v68;
    struct s_14146f3f0_39 *v70;
    struct s_14146f3f0_42 *v84;
    struct s_14146f3f0_43 *v85, *v87, *v92;
    struct s_14146f3f0_44 *v88;
    struct s_1450f0720_1 *v89;
    struct s_14146f3f0_45 *v90;
    struct s_14146f3f0_46 *v91;
    struct s_14146f3f0_47 *v93;
    struct s_14146f3f0_48 *v94;
    struct s_14146f3f0_49 *v97;
    struct s_14146f3f0_34 *v102;
    struct s_1402c4ea0_0 *v110;
    struct s_14146f3f0_54 *v124;
    struct s_14146f3f0_55 *v144;
    v256_t v146, v147;
    struct s_14146f3f0_56 *v152;
    struct s_14146f3f0_57 *v172;
    struct s_14146f3f0_58 *v201;
    struct s_1455a6c60_16 *v222;
    uint8_t local_2b8[96];
    uint8_t local_258[192];
    uint8_t local_198[12];
    uint8_t local_188[12];
    uint8_t local_178[97];
    uint8_t local_110[16];
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_d0[80];
    uint8_t local_80[64];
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
    v1 = (struct s_14146f3f0_32 *)a1->f0x8_64;
    v2 = v1->f0x20_32;
    v3 = a1->f0x20bac_8 & 2;
    v4 = v3 == 0;
    if (v2 == 0) {
        return;
    }
    v5 = v1->f0x4_32;
    v6 = v1->f0xa8_32;
    v7 = v1->f0x6c_32;
    *(uint8_t *)&local_80[36] = v4 & *(uint8_t *)&g_14a95dea8;
    if (v3 == 0) {
        sub_1455a6c00((void *)a1 + 0x20b50);
        a3 = (uint32_t)a3;
    }
    a1->f0xf20_64 = 0x400000008;
    a1->f0xf28_32 = 4;
    a1->f0xf2c_64 = 0x3f8000003e4ccccd;
    v8 = v5 == 0;
    if (v8) {
        v9 = 0;
        v10 = (uint64_t)local_2b8;
    } else {
        v11 = (((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v9 = (uint64_t)local_2b8 - v11;
        v10 = v9;
    }
    v12 = v6 + v2;
    *(uint32_u *)&local_e0[4] = 0;
    *(uint64_u *)&local_e0[8] = v9;
    *(uint32_u *)local_e0 = v5;
    v13 = v12 + 1;
    *(uint32_u *)&local_d0[76] = v13;
    if (v12 != -1) {
        v14 = (((uint64_t)v13 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v15 = v10 - v14;
        v10 = v15;
    } else {
        v15 = 0;
    }
    *(uint16_u *)v15 = 0;
    if (v8) {
        v16 = 0;
    } else {
        v17 = (((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v16 = v10 - v17;
        v15 = __clobbered_r11;
        v10 = v16;
    }
    *(uint32_u *)&local_110[4] = 0;
    *(uint64_u *)&local_110[8] = v16;
    *(uint32_u *)local_110 = v5;
    if (v7 == 0) {
        v18 = 0;
    } else {
        v19 = (((uint64_t)v7 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v18 = v10 - v19;
        v15 = __clobbered_r11;
        v10 = v18;
    }
    *(uint32_u *)&local_d0[4] = 0;
    *(uint64_u *)&local_d0[8] = v18;
    *(uint32_u *)local_d0 = v7;
    if (v12 == 0) {
        v20 = 0;
    } else {
        v21 = (((uint64_t)v12 << 1) + 15) & 0xfffffffffffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v20 = v10 - v21;
        v15 = __clobbered_r11;
        v10 = v20;
    }
    v22 = a1->f0x20bac_8;
    v23 = a1->f0x10_64;
    *(uint64_u *)&local_d0[64] = v15;
    *(uint64_u *)&local_d0[16] = v20;
    *(uint32_u *)&local_d0[28] = v12;
    *(ptr_u *)&local_80[48] = a1;
    *(ptr_u *)local_178 = local_e0;
    *(ptr_u *)&local_178[8] = local_110;
    v24 = *(uint32_u *)&local_d0[76];
    *(uint64_u *)&local_178[16] = v15;
    *(uint32_u *)&local_178[24] = v24;
    *(uint64_u *)&local_178[32] = v20;
    *(uint32_u *)&local_178[40] = v12;
    *(ptr_u *)&local_178[48] = local_d0;
    *(uint64_u *)&local_178[56] = v23;
    *(uint32_u *)&local_178[64] = 8;
    *(uint16_u *)&local_178[68] = v2;
    *(uint32_u *)&local_178[70] = 0;
    *(uint64_u *)&local_178[80] = a2;
    *(uint32_u *)&local_178[88] = a3;
    *(uint32_u *)&local_178[92] = 0;
    *(uint8_t *)&local_178[96] = (v22 >> 1) & 1;
    v25 = (struct s_14146f3f0_32 *)a1->f0x8_64;
    *(ptr_u *)local_80 = (void *)sub_145f35c40;
    v26 = v10 - 16;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_140234180;
    v27 = *(uint128_u *)local_100;
    v28 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[16] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[24] = v28;
    *(ptr_u *)local_80 = (void *)sub_145f35c80;
    *(uint128_u *)local_258 = v27;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_145f35d10;
    *(ptr_u *)local_80 = (void *)sub_145f35dc0;
    v29 = *(uint128_u *)local_100;
    v30 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[48] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[56] = v30;
    *(uint128_u *)&local_258[32] = v29;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_1450eefd0;
    *(ptr_u *)local_80 = (void *)sub_1402341e0;
    v31 = *(uint128_u *)local_100;
    v32 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[80] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[88] = v32;
    *(uint128_u *)&local_258[64] = v31;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_140234180;
    v33 = *(uint128_u *)local_100;
    v34 = *(uint64_u *)&local_100[16];
    v35 = *(uint64_u *)&local_100[24];
    *(ptr_u *)local_80 = (void *)sub_1403c67f0;
    *(uint64_u *)&local_258[112] = v34;
    *(uint64_u *)&local_258[120] = v35;
    *(uint128_u *)&local_258[96] = v33;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
    *(ptr_u *)local_80 = (void *)sub_145f35fa0;
    v36 = *(uint128_u *)local_100;
    v37 = *(uint64_u *)&local_100[24];
    *(uint64_u *)&local_258[144] = *(uint64_u *)&local_100[16];
    *(uint64_u *)&local_258[152] = v37;
    *(uint128_u *)&local_258[128] = v36;
    *(uint64_u *)v26 = 8;
    sub_144dd57c0(local_100, local_178, 0, local_80, __unset(stack_28));
    *(ptr_u *)&local_100[24] = (void *)sub_145f36010;
    v38 = *(uint128_u *)local_100;
    *(uint64_u *)&local_258[176] = *(uint64_u *)&local_100[16];
    v39 = *(uint64_u *)&local_100[24];
    *(uint128_u *)&local_258[160] = v38;
    *(uint64_u *)&local_258[184] = v39;
    sub_1450ee3e0(v25, local_258);
    v40 = *(uint16_u *)&local_178[68];
    v41 = *(uint32_u *)&local_d0[4];
    if (v41 != 0) {
        v42 = *(ptr_u *)&local_d0[8];
        v43 = *(ptr_u *)&local_80[48];
        *(ptr_u *)&local_d0[32] = v42 + ((uint64_t)v41 << 2);
        do {
            v44 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)v42 << 4));
            v45 = (struct s_14146f3f0_37 *)v43->f0x10_64;
            v46 = v44->f0x10_32;
            v47 = *(uint16_u *)(v45->f0x10_64 + ((uint64_t)(uint16_t)v46 << 1));
            v48 = v45->f0x1c_32;
            *(uint32_u *)&local_80[40] = v40;
            if (v47 >= v48) {
                v49 = *(uint16_u *)&local_178[68];
            } else {
                v50 = *(uint16_u *)&local_178[68];
                if (*(uint32_u *)(v45->f0x20_64 + ((uint64_t)v47 << 2)) == v46) {
                    v51 = v42 + 2;
                    if (*(uint16_u *)v51 < v50) {
                        v52 = 1;
                        goto L_b97;
                    }
                    if (v50 == 0) {
                        *(uint16_u *)v51 = 0;
                        *(uint16_u *)&local_178[72] = *(uint16_u *)&local_178[72] - 1;
                        v52 = 1;
                        goto L_b97;
                    }
                    *(ptr_u *)&local_80[24] = v51;
                    *(ptr_u *)&local_d0[40] = v42;
                    *(uint64_u *)&local_80[8] = 0;
                    *(ptr_u *)&local_d0[56] = v44;
                    *(uint32_u *)&local_d0[48] = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
                    v53 = v50;
                    v54 = v50;
                    v55 = 0;
                    v56 = 0;
                    do {
                        v57 = *(ptr_u *)(v43->f0x10_64 + 72);
                        if ((uint16_t)v53 == (uint16_t)v54) {
                            v58 = v57 + (v55 << 6);
                            v59 = v56 + *(uint16_u *)(v58 + ((uint32_t)(*(uint32_u *)(v58 + 16) != 0) << 4) + 4);
                            v53 = v47 >= v59 ? v54 : (uint32_t)v55;
                            v56 = v59;
                        }
                        v60 = v57 + (v55 << 6);
                        v61 = v60 + 36;
                        v62 = *(uint32_u *)v61;
                        if (v62 == 0) goto continue_b43;
                        *(uint32_u *)&local_80[32] = v62;
                        *(uint64_u *)&local_80[56] = v55;
                        v63 = 0;
                        v64 = v62;
                        do {
                            v65 = *(ptr_u *)(v60 + 40);
                            v66 = v65 + ((uint64_t)v63 << 1);
                            v67 = *(uint16_u *)v66;
                            if (v67 != (uint16_t)v40) {
                                if (v67 > (uint16_t)v40) {
                                    *(uint16_u *)v66 = (uint32_t)v67 - 1;
                                }
                            } else {
                                if ((uint16_t)v53 == *(uint16_u *)&local_178[68]) {
                                    v68 = *(ptr_u *)&local_80[48];
                                    v69 = *(uint64_u *)&local_80[8];
                                    *(uint32_u *)&local_80[16] = v53;
                                    v70 = (struct s_14146f3f0_39 *)v68->f0x10_64;
                                    for (;;) {
                                        v55 = v55 + 1;
                                        if (v55 >= (uint16_t)v53) break;
                                        v71 = v70->f0x48_64 + v69;
                                        v72 = v56 + *(uint16_u *)(((uint32_t)(*(uint32_u *)(v71 + 80) != 0) << 4) + v71 + 68);
                                        v56 = v72;
                                        if (v47 < v72) {
                                            v53 = v55;
                                            v55 = *(uint64_u *)&local_80[56];
                                            v40 = *(uint32_u *)&local_80[40];
                                            goto L_b38;
                                        }
                                        v69 = v69 + 64;
                                    }
                                    v53 = *(uint32_u *)&local_80[16];
                                    v55 = *(uint64_u *)&local_80[56];
                                    v40 = *(uint32_u *)&local_80[40];
                                }
                            L_b38:
                                if (v55 != (uint16_t)v53) {
                                    *(uint16_u *)v66 = v53;
                                } else {
                                    v73 = v66 + 2;
                                    memmove(v66, v73, v65 + ((uint64_t)*(uint32_u *)&local_80[32] << 1) - (uint64_t)v73);
                                    v55 = *(uint64_u *)&local_80[56];
                                    v40 = *(uint32_u *)&local_80[40];
                                    v74 = *(uint32_u *)v61;
                                    *(uint32_u *)&local_d0[48] = 0;
                                    v75 = v74 - 1;
                                    *(uint32_u *)&local_80[32] = v75;
                                    *(uint32_u *)v61 = v75;
                                    v63 = v63 - 1;
                                    v64 = v64 - 1;
                                    v53 = v53;
                                }
                            }
                            v76 = v63 + 1;
                            v63 = v76;
                        } while (v63 < v64);
                        v54 = *(uint16_u *)&local_178[68];
                        v43 = *(ptr_u *)&local_80[48];
                        v44 = *(ptr_u *)&local_d0[56];
                    continue_b43:
                        *(uint64_u *)&local_80[8] = *(uint64_u *)&local_80[8] + 64;
                        v55 = v55 + 1;
                    } while (v55 < (uint16_t)v54);
                    v77 = *(ptr_u *)&local_80[24];
                    v42 = *(ptr_u *)&local_d0[40];
                    *(uint16_u *)v77 = v53;
                    *(uint16_u *)&local_178[72] = *(uint16_u *)&local_178[72] - 1;
                    v52 = *(uint32_u *)&local_d0[48];
                    if (v47 != 0xffff) goto L_b97;
                    goto L_b93;
                }
                v49 = v50;
            }
            v77 = v42 + 2;
            if (*(uint16_u *)v77 < v49) {
                v52 = 1;
            } else {
                *(ptr_u *)&local_80[24] = v77;
                *(uint16_u *)(*(uint64_u *)&local_178[32] + ((uint64_t)*(uint16_u *)&local_178[70] << 1)) = 0;
                v78 = *(uint16_u *)&local_178[70];
                v79 = *(ptr_u *)&local_178[16];
                v80 = *(uint16_u *)(v79 + ((uint64_t)v78 << 1));
                v81 = v78 + 1;
                *(uint16_u *)&local_178[70] = v81;
                *(uint16_u *)(v79 + ((uint64_t)v81 << 1)) = v80;
                sub_1450ee930(*(uint64_u *)&local_178[56], 1, 0);
                if ((v44->f0x1c_8 & 8) == 0) {
                    v82 = v44;
                } else {
                    v82 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v44->f0x38_64 + 168) + 128);
                }
                v82->f0x1f_8 = v82->f0x1f_8 & 0xfd;
                v83 = (struct s_14146f3f0_36 *)VCALL(v82, 92)(v82);
                if (v83 == NULL) {
                    v83 = v44;
                } else if ((v83->f0x1c_8 & 8) != 0) {
                    v82 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v83->f0x38_64 + 168) + 128);
                } else {
                    v82 = v83;
                }
                sub_1450f0720(local_258, v82);
                v84 = *(ptr_u *)&local_258[8];
                v85 = *(ptr_u *)&local_258[16];
                if (v85 == NULL) {
                    v86 = NULL;
                } else {
                    v87 = v85;
                    for (;;) {
                        v88 = (struct s_14146f3f0_44 *)v87->f0x98_64;
                        if (v88 != NULL) break;
                        v87 = (struct s_14146f3f0_43 *)v87->f0x88_64;
                        if (v87 == NULL) {
                            v86 = NULL;
                            goto L_b73;
                        }
                    }
                    v86 = (void *)v88->f0x80_64;
                }
            L_b73:
                while (v84 != v86) {
                    v84->f0x1f_8 = v84->f0x1f_8 & 0xfd;
                    v89 = (struct s_1450f0720_1 *)VCALL(v84, 90)(v84);
                    if (v89 != NULL) {
                        sub_1450f0720(local_100, v89);
                        v90 = *(ptr_u *)&local_100[8];
                        v91 = *(ptr_u *)&local_100[16];
                        while (v90 != NULL) {
                            v90->f0x1f_8 = v90->f0x1f_8 & 0xfd;
                            if (v91 == NULL) break;
                            v91 = (struct s_14146f3f0_46 *)v91->f0xa0_64;
                            if (v91 == NULL) break;
                            v90 = (struct s_14146f3f0_45 *)v91->f0x80_64;
                        }
                        sub_140735f40(local_100);
                    }
                    if (v85 == NULL) {
                        v84 = NULL;
                        v85 = NULL;
                    } else {
                        v92 = (struct s_14146f3f0_43 *)v85->f0xa0_64;
                        if (v92 == NULL) {
                            v84 = NULL;
                        } else {
                            v84 = (struct s_14146f3f0_42 *)v92->f0x80_64;
                            v85 = v92;
                        }
                    }
                }
                sub_140735f40(local_258);
                if (*(uint8_t *)&local_178[96] == 0) {
                    if ((uint8_t)sub_1450efd40(v83) != 0) {
                        if ((uint8_t)sub_140233b20(*(uint64_u *)&local_178[56], v82) != 0 && *(uint8_t *)&g_14a95dea8 == 1) {
                            sub_1450f12d0(v82);
                        }
                    }
                } else {
                    v93 = (struct s_14146f3f0_47 *)v82->f0x20_64;
                    if (v93 != NULL) {
                        if ((uint8_t)sub_140233b20(*(uint64_u *)&local_178[56], v82) != 0 && (v93->f0x26e_8 & 2) != 0) {
                            sub_140233c80(v93, __noarg, __noarg, __noarg);
                        }
                    }
                }
                v94 = *(ptr_u *)&local_178[8];
                v95 = (void *)v94->f0x8_64;
                v96 = v94->f0x4_32;
                sub_1450eed00(v95, v95 + (v96 << 3), v96);
                v97 = *(ptr_u *)&local_178[8];
                v98 = v97->f0x4_32;
                if (v98 == 0) {
                    v43 = *(ptr_u *)&local_80[48];
                    v52 = 1;
                } else {
                    v99 = (void *)v97->f0x8_64;
                    v43 = *(ptr_u *)&local_80[48];
                    v100 = (uint64_t)v98 << 3;
                    v52 = 1;
                    v101 = 0;
                    do {
                        v102 = *(ptr_u *)local_178;
                        v103 = *(uint64_u *)(v99 + v101);
                        v101 = v101 + 8;
                        v104 = v102->f0x4_32;
                        v105 = (void *)v102->f0x8_64;
                        v102->f0x4_32 = v104 + 1;
                        *(uint64_u *)(v105 + ((uint64_t)v104 << 3)) = v103;
                    } while (v100 != v101);
                    v97 = *(ptr_u *)&local_178[8];
                }
                v97->f0x4_32 = 0;
                v106 = (struct s_14146f3f0_37 *)v43->f0x10_64;
                v107 = v44->f0x10_32;
                v40 = *(uint32_u *)&local_80[40] + 1;
                v108 = *(uint16_u *)(v106->f0x10_64 + ((uint64_t)(uint16_t)v107 << 1));
                if (v108 >= (uint16_t)v106->f0x1c_32) {
                    v77 = *(ptr_u *)&local_80[24];
                } else {
                    if (*(uint32_u *)(v106->f0x20_64 + ((uint64_t)v108 << 2)) == v107) {
                        v52 = 1;
                        goto L_b97;
                    }
                    v77 = *(ptr_u *)&local_80[24];
                }
            }
        L_b93:
            if (v44->f0x156_8 != 1) goto continue_b101;
            v40 = v40;
            v109 = sub_141cf0730(v43->f0x10_64, *(uint16_u *)v77, v44->f0x10_32, v44->f0x1c_8);
            if ((*(uint8_t *)&local_80[36] & (uint8_t)v109) == 1) {
                sub_1450f12d0(v44);
            } else {
                v52 = (uint8_t)v109 & v52;
            }
        L_b97:
            if ((v52 & 1) == 0) goto continue_b101;
            v44->f0x1f_8 = v44->f0x1f_8 | 2;
            v110 = (struct s_1402c4ea0_0 *)VCALL(v44, 90)(v44);
            if (v110 != NULL) {
                v111 = sub_1402c4ea0(v110) + 31;
                *(uint8_t *)v111 = *(uint8_t *)v111 | 2;
            }
            v40 = v40;
        continue_b101:
            v42 = v42 + 4;
        } while ((uint64_t)v42 != *(uint64_u *)&local_d0[32]);
        v40 = *(uint16_u *)&local_178[68];
    }
    v112 = *(uint16_u *)&local_178[72] + (uint32_t)(uint16_t)v40;
    *(uint32_u *)(*(uint64_u *)&local_80[48] + 4692) = v112;
    v113 = sub_144f97130((uint64_t)(v112 << 4) * 9 + 8);
    if (v113 == 0) {
        v114 = NULL;
    } else {
        *(uint64_u *)v113 = v112;
        v114 = (void *)(v113 + 8);
        if (v112 == 0) {
            *(ptr_u *)(*(uint64_u *)&local_80[48] + 4704) = v114;
            goto L_141470032;
        }
        v115 = v112 * 144 + (uint64_t)v114;
        v116 = v114;
        do {
            *(v256_u *)(v116 + 26) = v256(0, 0, 0, 0);
            *(v256_u *)v116 = v256(0, 0, 0, 0);
            *(uint8_t *)(v116 + 58) = 1;
            *(v256_u *)(v116 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v116 + 76) = v256(0, 0, 0, 0);
            *(uint32_u *)(v116 + 112) = 257;
            *(uint16_u *)(v116 + 116) = 0xffff;
            *(uint64_u *)(v116 + 120) = 0;
            *(uint32_u *)(v116 + 128) = 0;
            *(uint64_u *)(v116 + 132) = 0x3f800000;
            *(uint16_u *)(v116 + 140) = 0;
            v116 = v116 + 144;
        } while ((uint64_t)v116 != v115);
    }
    *(ptr_u *)(*(uint64_u *)&local_80[48] + 4704) = v114;
    if (v112 != 0) {
        v117 = v112 << 1;
        v118 = (uint32_t)(((uint64_t)v112 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v119 = v10 - v118;
        *(uint32_u *)&local_80[56] = 0;
        memset(v119, 0, v117);
        __chkstk();
        v120 = v119 - v118;
        memset(v120, 0, v117);
        __chkstk();
        v10 = v120 - v118;
        v121 = v10;
        v122 = v112;
        v123 = v117;
        goto L_b114;
    }
L_141470032:
    v123 = v112 << 1;
    *(uint32_u *)&local_80[56] = (((uint64_t)(memset(0, 0, v123))) & 0xffffffffffffff00) | (uint8_t)(v112 == 0);
    v121 = 0;
    v117 = 0;
    v120 = 0;
    v119 = 0;
    v122 = 0;
L_b114:
    memset(v121, 0, v117);
    v124 = *(ptr_u *)&local_80[48];
    v125 = *(uint8_t *)&local_80[56];
    v126 = *(uint64_u *)&local_d0[64];
    v127 = *(uint32_u *)&local_d0[76];
    v128 = *(uint64_u *)&local_d0[16];
    v129 = *(uint32_u *)&local_d0[28];
    *(uint64_u *)&local_80[8] = v120;
    *(uint64_u *)&local_d0[48] = v121;
    *(uint64_u *)&local_d0[40] = v119;
    *(uint64_u *)&local_258[80] = v124->f0x10_64;
    *(uint16_u *)&local_258[88] = 0;
    *(uint64_u *)local_258 = v126;
    *(uint32_u *)&local_258[8] = v127;
    *(uint64_u *)&local_258[16] = v119;
    *(uint32_u *)&local_258[24] = v112;
    *(uint64_u *)&local_258[32] = v128;
    *(uint32_u *)&local_258[40] = v129;
    *(uint64_u *)&local_258[48] = v120;
    *(uint32_u *)&local_258[56] = v112;
    *(uint64_u *)&local_258[64] = v121;
    *(uint32_u *)&local_258[72] = v122;
    if (v125 == 0) {
        *(uint64_u *)&local_80[56] = v112;
        v130 = ((uint32_t)v123 + 15) & 0xfffffff0;
        __chkstk();
        v131 = v10 - v130;
        v132 = (v120 & 0xffffffffffff0000) | 1;
        for (;;) {
            v133 = v132 - 1;
            v134 = *(ptr_u *)local_258;
            v135 = *(ptr_u *)&local_258[32];
            v136 = (uint64_t)v133 << 1;
            *(uint16_u *)(v131 + v136) = v133;
            v137 = v134 + v136;
            v138 = *(uint16_u *)(v137 + 2);
            v139 = *(uint16_u *)(v135 + v136);
            v140 = *(uint16_u *)v137;
            *(uint16_u *)(v131 - 16) = 0;
            v141 = v138 - v140;
            sub_1455209e0(local_258, v133, v141, v139, __unset(stack_28));
            if (v138 == v140) {
                v142 = *(uint64_u *)&local_258[16] + v136;
                *(uint16_u *)v142 = *(uint16_u *)v142 + 1;
            }
            v143 = *(uint32_u *)&local_258[88];
            v144 = *(ptr_u *)&local_80[48];
            *(uint16_u *)&local_258[88] = (uint16_t)v143 <= v141 ? (uint32_t)v141 : v143;
            if (v144->f0x1254_32 > (uint16_t)v132) {
                v132 = (uint32_t)v132 + 1;
            } else {
                break;
            }
        }
        v145 = *(uint64_u *)&local_80[56];
        v10 = v131;
    } else {
        v131 = 0;
        v145 = v112;
    }
    v146 = *(v256_u *)local_258;
    v147 = *(v256_u *)&local_258[32];
    v148 = *(uint128_u *)&local_258[64];
    v149 = *(uint16_u *)&local_258[88];
    v150 = *(uint16_u *)&local_258[94];
    v151 = *(uint64_u *)&local_258[80];
    *(uint32_u *)&local_2b8[90] = *(uint32_u *)&local_258[90];
    *(uint64_u *)&local_2b8[80] = v151;
    *(uint16_u *)&local_2b8[88] = v149;
    *(uint16_u *)&local_2b8[94] = v150;
    *(uint128_u *)&local_2b8[64] = v148;
    *(v256_u *)&local_2b8[32] = v147;
    *(v256_u *)local_2b8 = v146;
    sub_1455384a0(v131, v131 + (v145 << 1), v145, local_2b8);
    v152 = *(ptr_u *)&local_80[48];
    v153 = *(ptr_u *)&local_d0[64];
    v152->f0x2a94_32 = 0;
    v154 = v152->f0xe40_32;
    *(uint32_u *)&local_80[36] = v152->f0x6c0_32;
    v155 = v152->f0x1254_32;
    *(uint32_u *)&local_80[24] = v154;
    if (v155 == 0) {
        *(uint64_u *)&local_80[16] = 0;
        v156 = 0;
        v157 = __clobbered_rdx;
    } else {
        v158 = (((uint64_t)v155 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v159 = v10 - v158;
        *(uint64_u *)&local_80[16] = 0;
        *(uint64_u *)&local_d0[56] = v131;
        *(ptr_u *)&local_d0[32] = (void *)v152 + 3896;
        v160 = 0;
        v161 = v159;
        do {
            v162 = (uint16_t)v160;
            *(uint32_u *)&local_80[32] = v160;
            v163 = *(uint16_u *)(v131 + (v162 << 1));
            v164 = (void *)v152->f0x1260_64;
            v165 = (uint64_t)v163 << 1;
            *(uint64_u *)&local_80[40] = v165;
            v166 = v153 + v165;
            v167 = *(uint16_u *)v166;
            v168 = v164 + ((uint32_t)(v162 * 9) << 4);
            v169 = *(uint16_u *)(v166 + 2) - v167;
            *(uint64_u *)local_198 = (v167 << 3) + *(uint64_u *)&local_e0[8];
            *(uint32_u *)&local_198[8] = v169;
            v170 = v152->f0x18_32;
            v171 = (v152->f0x20bac_8 & 2) >> 1;
            *(ptr_u *)(v161 - 16) = local_198;
            sub_144bae080(v168, v170, v163, v171, __unset(stack_28));
            v172 = (struct s_14146f3f0_57 *)v152->f0x10_64;
            *(uint64_u *)&local_80[56] = v163;
            v173 = (uint32_t)v163 << 6;
            v174 = (void *)(v172->f0x48_64 + v173);
            *(ptr_u *)(v174 + 48) = v168;
            sub_14553e5c0(v174);
            v175 = *(uint64_u *)&local_80[40];
            v176 = *(uint64_u *)&local_d0[48];
            v177 = *(uint64_u *)(v152->f0x10_64 + 72) + v173;
            v178 = *(uint32_u *)(v177 + 36);
            v179 = *(ptr_u *)(v177 + 40);
            v180 = v168 + 124;
            *(uint16_u *)v180 = v178;
            v181 = *(uint16_u *)(v176 + v175);
            v182 = v168 + 126;
            *(uint16_u *)v182 = v181;
            *(uint16_u *)(v177 + 58) = v181;
            if (*(uint16_u *)v180 == 0) {
                v153 = *(ptr_u *)&local_d0[64];
                v183 = *(ptr_u *)&local_80[8];
                v184 = *(uint64_u *)&local_80[56];
                if (*(uint16_u *)v182 == 0) goto L_b135;
                v185 = *(uint16_u *)(v183 + (v184 << 1));
                *(ptr_u *)&local_80[40] = v179;
            } else {
                v186 = *(uint64_u *)&local_80[56];
                v187 = *(ptr_u *)&local_80[8];
                *(ptr_u *)&local_80[40] = v179;
                *(uint16_u *)v159 = v186;
                v153 = *(ptr_u *)&local_d0[64];
                v188 = *(ptr_u *)(v152->f0x10_64 + 72);
                v175 = 1;
                v185 = 0;
                do {
                    v189 = (uint32_t)v175 - 1;
                    v190 = *(uint16_u *)(v159 + (v189 << 1));
                    v191 = v188 + ((uint32_t)v190 << 6);
                    v192 = *(uint32_u *)(v191 + 36);
                    if (v192 == 0) {
                        v193 = *(uint16_u *)(v187 + ((uint64_t)v190 << 1));
                        v175 = v189;
                        v185 = (uint16_t)v185 <= v193 ? (uint32_t)v193 : v185;
                    } else {
                        v194 = (uint64_t)v192 << 1;
                        v195 = *(ptr_u *)(v191 + 40);
                        v196 = 0;
                        do {
                            v175 = (uint32_t)v189 + 1;
                            v197 = v196 + 2;
                            *(uint16_u *)(v159 + ((uint64_t)(uint32_t)v189 << 1)) = *(uint16_u *)(v195 + v196);
                            v196 = v197;
                            v189 = v175;
                        } while (v194 != v196);
                    }
                } while ((uint32_t)v175 != 0);
            }
            v184 = *(uint64_u *)&local_80[56];
            v179 = *(ptr_u *)&local_80[40];
            *(float_u *)(v168 + 132) = (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)&local_d0[16] + (v184 << 1)) / (float)(int32_t)(uint32_t)(uint16_t)v185;
        L_b135:
            v198 = *(uint32_u *)v168;
            v199 = *(uint64_u *)&local_80[16];
            v200 = (v199 < 2) & (v198 - *(uint32_u *)(v168 + 16) > 7);
            v157 = (v175 & 0xffffffffffffff00) | v200;
            if (v200 != 1) {
                v131 = *(uint64_u *)&local_d0[56];
            } else {
                v131 = *(uint64_u *)&local_d0[56];
                v201 = (struct s_14146f3f0_58 *)((uint64_t)v199 * 392 + *(uint64_u *)&local_d0[32]);
                v202 = v168 + 80;
                *(ptr_u *)v202 = v201;
                if (v152->f0x1248_64 != 0) {
                    v203 = v198;
                } else {
                    v204 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
                    v205 = v204 + 1;
                    if (v204 != -1) {
                        v206 = (((uint64_t)v205 << 1) + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v207 = v161 - v206;
                        v161 = v207;
                    } else {
                        v207 = 0;
                    }
                    *(uint64_u *)local_188 = v207;
                    *(uint32_u *)&local_188[8] = v205;
                    v152->f0x1248_64 = sub_1455a6c60(local_188);
                    v203 = *(uint32_u *)v168;
                    v201 = *(ptr_u *)v202;
                    v184 = *(uint64_u *)&local_80[56];
                }
                v201->f0x160_32 = v203;
                v201->f0x92_8 = 0;
                if (v201->f0x0_64 == 0) {
                    v208 = *(uint32_u *)&local_258[88];
                    v209 = *(uint16_u *)(*(uint64_u *)&local_d0[40] + (v184 << 1));
                    v210 = ((uint16_t)v208 < v209 ? v208 : (uint32_t)v209) + 128;
                    v201->f0x8e_16 = v210;
                    v211 = sub_144f97130((uint32_t)v210 << 3);
                    v201 = *(ptr_u *)v202;
                    v201->f0x0_64 = v211;
                } else {
                    v201->f0x88_32 = 0;
                    *(v256_u *)((void *)v201 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v201 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v201 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v201 + 8) = v256(0, 0, 0, 0);
                }
                if ((uint8_t)sub_144bb5990(v152, v201, v168) == 0) {
                    *(uint64_u *)v202 = 0;
                    v157 = __clobbered_rdx;
                } else {
                    v212 = *(uint32_u *)&local_80[24];
                    *(uint64_u *)&local_80[16] = (uint32_t)*(uint64_u *)&local_80[16] + 1;
                    v213 = *(uint8_t *)(*(uint64_u *)v202 + 145);
                    v214 = v212 - v213;
                    if (v212 < v213 || *(uint16_u *)v180 != 0) {
                        *(uint32_u *)&local_80[36] = *(uint32_u *)&local_80[36] - v213;
                        v157 = __clobbered_rdx;
                    } else {
                        *(uint16_u *)(v168 + 140) = 257;
                        v152->f0x2a94_32 = v152->f0x2a94_32 + 1;
                        *(uint32_u *)&local_80[24] = v214;
                        v157 = __clobbered_rdx;
                    }
                }
            }
            if (v178 == 0) goto continue_b156;
            v215 = (uint64_t)v178 << 1;
            v216 = *(ptr_u *)(v152->f0x10_64 + 72);
            v157 = 0;
            v217 = v152->f0x2a94_32;
            do {
                if (*(uint8_t *)(*(uint64_u *)(v216 + ((uint32_t)*(uint16_u *)(v179 + v157) << 6) + 48) + 140) != 1) goto continue_b155;
                v218 = v168 + 140;
                if (*(uint8_t *)v218 == 0) {
                    v219 = v217 + 1;
                    *(uint8_t *)v218 = 1;
                    v152->f0x2a94_32 = v219;
                    v217 = v219;
                }
            continue_b155:
                v157 = v157 + 2;
            } while (v215 != v157);
        continue_b156:
            v220 = v152->f0x1254_32;
            v221 = *(uint32_u *)&local_80[32] + 1;
            v160 = v221;
        } while (v220 > (uint16_t)v160);
        v156 = v220;
    }
    v222 = (struct s_1455a6c60_16 *)v152->f0x1248_64;
    if (v222 != NULL) {
        *(uint128_u *)v222 = 0;
        v156 = v152->f0x1254_32;
    }
    v223 = *(uint32_u *)&local_80[24];
    v224 = *(uint32_u *)&local_80[36];
    v152->f0x1250_16 = *(uint64_u *)&local_80[16];
    if (v156 == 0 || v223 == 0) {
        return;
    }
    v225 = (void *)v152->f0x1260_64;
    v226 = (v157 & 0xffffffffffff0000) | 1;
    v227 = v223;
    v228 = v152->f0x2a94_32;
    do {
        v229 = v225 + ((uint32_t)((uint64_t)(uint16_t)(v226 - 1) * 9) << 4);
        if (*(uint16_u *)(v229 + 126) == 0 && *(uint16_u *)(v229 + 124) == 0 && *(uint64_u *)(v229 + 80) == 0) {
            v230 = v229 + 140;
            if (*(uint8_t *)v230 == 0) {
                if (v224 == 0) {
                    v231 = v228 + 1;
                    *(uint8_t *)v230 = 1;
                    v152->f0x2a94_32 = v231;
                    v227 = v227 - 1;
                    v224 = 0;
                    v228 = v231;
                } else {
                    v224 = v224 - 1;
                }
            }
        }
        if (v156 <= (uint16_t)v226) break;
        v226 = (uint32_t)v226 + 1;
    } while (v227 != 0);
    return;
}
