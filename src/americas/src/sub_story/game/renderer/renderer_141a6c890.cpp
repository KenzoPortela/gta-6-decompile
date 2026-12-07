#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/frontend/frontend_141293240.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/task/ai_141869c60.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_146679ff0::vf5(struct s_141a6c890_1 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5)
{
    struct s_141a6c890_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v13, v14, v19, v20, v21, v28, v29, v30, v32, v36, v37, v38, v41, v42,
        v44, v45, v58, v59, v60, v61, v67, v74, v76, v84, v89, v90, v93, v95, v96, v97, v99, v100, v101,
        v103, v104, v105, v108, v109, v110, v113, v114, v115, v130, v131, v132, v134, v138, v139, v140,
        v143, v144, v145, v147, v159, v160, v161, v162, v163, v166, v167, v168, v171, v172, v173, v175,
        v187, v191;
    struct s_141a6c890_33 *v5, *v22, *v31, *v39, *v46, *v62, *v91, *v98, *v106, *v111, *v116, *v133, *v141,
        *v146, *v164, *v169, *v174;
    uint32_t v6, v11, v54, v65, v69, v78, v81, v86, v183, v186, v190, v192;
    struct s_141a6c890_34 *v7;
    void *v10, *v55, *v57, *v64;
    float v12, v15, v23, v25, v26, v27, v33, v34, v35, v40, v47, v50, v56, v63, v66, v77, v92, v94, v107,
        v112, v117, v118, v119, v120, v121, v122, v126, v136, v137, v142, v149, v150, v151, v155, v165,
        v170, v176, v177, v178, v182, v193;
    uint8_t v16, v18, v43, v48, v70, v71, v73, v75, v79, v80, v102, v148, v157, v158, v189, v205;
    int32_t v17;
    struct s_141a6c890_51 *v24;
    struct s_141a6c890_36 *v49, *v53;
    bool v51, v68;
    struct s_141a6c890_49 *v52;
    struct s_141a6c890_37 *v72, *v87;
    struct s_141a6c890_38 *v82;
    uint16_t v83;
    struct s_141a6c890_39 *v85;
    struct s_141a6c890_45 *v88;
    uint128_t v123, v124, v125, v127, v128, v129, v152, v153, v154, v179, v180, v181, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204;
    struct s_141a6c890_47 *v135;
    struct s_141a6c890_48 *v156;
    struct s_141a6c890_42 *v184;
    struct s_141a6c890_43 *v185;
    struct s_141a6c890_44 *v188;
    uint8_t local_12b;
    uint8_t local_12a;
    uint8_t local_129;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_119;
    uint8_t local_118[64];
    uint8_t local_d8[16];
    uint8_t local_b8[24];

    v1 = (struct s_141a6c890_32 *)this->f0x10_64;
    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_d8)));
    v2 = a4->f0x0_64;
    v3 = a4->f0x8_64;
    v4 = a4->f0x28_64;
    v5 = (struct s_141a6c890_33 *)a4->f0x20_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v2, v5, ((void *)(v4)), v3);
    v6 = *(uint32_u *)sub_140252dd0(&g_149e48788, ((struct s_140252dd0_1 *)(local_118)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_d8)), ((struct class_146334660 *)(local_b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v6);
    if (*(uint64_u *)&local_b8[8] == 0 || *(uint64_u *)&local_b8[16] == 0) {
        return;
    }
    v7 = (struct s_141a6c890_34 *)sub_144f1bf10(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = sub_1452c8460(((struct s_1404184a0_37 *)(local_b8)));
    v9 = ((uint64_t)(sub_144ed5cb0(v7->f0x24_32, ((void *)(v7->f0x30_64)), (uint32_t)v8)));
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a5;
    v11 = a2->f0x180c_32;
    local_128 = v9;
    v12 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    v15 = *(float_u *)v10;
    v16 = v11 == 9;
    if ((v16 & (0.8f > v15)) == 1) {
        *(uint32_u *)a5 = 0;
    } else {
        v17 = (uint32_t)v14 & 0x7fff;
        v18 = (uint8_t)sub_140dbc1b0(v11, 0);
        local_12a = v18;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            if (v11 == 2) {
                v19 = a4->f0x0_64;
                v20 = a4->f0x8_64;
                v21 = a4->f0x28_64;
                v22 = (struct s_141a6c890_33 *)a4->f0x20_64;
                *(uint128_t *)local_118 = 0;
                *(uint32_u *)&local_118[16] = 0;
                *(uint128_u *)&local_118[24] = 0;
                *(uint64_u *)&local_118[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v19, v22, ((void *)(v21)), v20);
                v23 = *(float_u *)sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_118)));
                if (v23 >= 0.0f) {
                    v24 = (struct s_141a6c890_51 *)sub_145105480(a4);
                    if (*(float_u *)a5 + v24->f0x10_f32 >= v23) {
                        v25 = v23 + -1.0f;
                        v26 = f32_max_x86(0.0f, v25 - *(float_u *)(((char *)(sub_145105480(a4))) + 16));
                        *(float_u *)a5 = v26;
                    }
                }
            } else if (v11 == 8) {
                v27 = v15 * *(float_u *)(g_146180ba0 + ((uint64_t)((*(uint8_t *)(a4->f0x20_64 + 16) & 1) == 0) << 2));
                *(float_u *)a5 = v27;
            }
        } else {
            v28 = a4->f0x0_64;
            v29 = a4->f0x8_64;
            v30 = a4->f0x28_64;
            v31 = (struct s_141a6c890_33 *)a4->f0x20_64;
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v28, v31, ((void *)(v30)), v29);
            v32 = ((uint64_t)(sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_118)))));
            v33 = *(float_u *)a5;
            if (__builtin_expect(!!(15.0f > v33), 0)) {
                v34 = *(float_u *)v32;
                if (v34 >= 0.0f) {
                    if (v33 + *(float_u *)(((char *)(sub_145105480(a4))) + 16) >= v34) {
                        v35 = 0.0f;
                        *(float_u *)a5 = v35;
                    }
                }
            }
        }
        v36 = a4->f0x0_64;
        v37 = a4->f0x8_64;
        v38 = a4->f0x28_64;
        v39 = (struct s_141a6c890_33 *)a4->f0x20_64;
        v40 = (float)v17;
        *(uint32_u *)&local_118[16] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v36, v39, ((void *)(v38)), v37);
        v41 = ((uint64_t)(sub_14502f880(&g_149e48840, ((struct s_140252dd0_1 *)(local_118)))));
        v42 = a4->f0x8_64;
        v43 = *(uint8_t *)v41;
        v44 = a4->f0x0_64;
        v45 = a4->f0x28_64;
        v46 = (struct s_141a6c890_33 *)a4->f0x20_64;
        *(uint32_u *)&local_118[16] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[40] = 0;
        local_12b = v43;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v44, v46, ((void *)(v45)), v42);
        v47 = *(float_u *)sub_144fb42c0(&g_149e487a0, ((struct s_140252dd0_1 *)(local_118)));
        v48 = a2->f0x15f0_8;
        v49 = (struct s_141a6c890_36 *)((__clobbered_rcx & 0xffffffffffffff00) | v48);
        if ((uint8_t)sub_1452c83d0(v48) != 0 && (a2->f0x15ea_8 & 0x10) != 0) {
            v50 = a2->f0x15c0_f32;
            v51 = f32_unordered(v50, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v50, 0.0f) || v51), 0)) {
                v52 = ((struct s_141896810_32 *)(*(ptr_u *)sub_145105480(a4)));
                *(ptr_u *)local_118 = local_d8;
                *(ptr_u *)&local_118[8] = (void *)sub_142b85b80;
                *(ptr_u *)local_d8 = &local_119;
                *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
                local_119 = 0;
                *(ptr_u *)&local_d8[8] = ((char *)((void *)a2)) + 5576;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                sub_141896c30(((struct s_14024a9a0_32 *)(v52->f0x8_64)), ((struct s_14061c510_35 *)(v52->f0x10_64)), v52->f0x1c_32, ((struct s_140007b80_0 *)(local_118)));
                if (local_119 != 1) {
                    v49 = (struct s_141a6c890_36 *)__clobbered_rcx;
                } else {
                    v53 = (struct s_141a6c890_36 *)local_128;
                    v54 = v53->f0x58_32;
                    if (__builtin_expect(!!((v54 & 0x20002) == 0x20000), 0)) {
                        v55 = (void *)a5;
                        v56 = *(float_u *)v55 + 0.8f;
                        *(float_u *)v55 = v56;
                        v49 = v53;
                    } else {
                        v57 = (void *)v53->f0x0_64;
                        v49 = (struct s_141a6c890_36 *)(((uint64_t)v53 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v57)) + 12));
                        if ((uint8_t)sub_144da4370(((uint8_t)(v49))) == 0) {
                            v49 = (struct s_141a6c890_36 *)(((uint64_t)v53 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v57)) + 13));
                            v58 = sub_144da4370(((uint8_t)(v49)));
                            if (!((v54 >> 8) & 1) && (uint8_t)v58 == 0) {
                                v59 = a4->f0x0_64;
                                v60 = a4->f0x8_64;
                                v61 = a4->f0x28_64;
                                v62 = (struct s_141a6c890_33 *)a4->f0x20_64;
                                *(uint128_t *)local_118 = 0;
                                *(uint32_u *)&local_118[16] = 0;
                                *(uint128_u *)&local_118[24] = 0;
                                *(uint64_u *)&local_118[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v59, v62, ((void *)(v61)), v60);
                                v63 = *(float_u *)sub_144fb42c0(&g_149e487c8, ((struct s_140252dd0_1 *)(local_118)));
                                v64 = (void *)a5;
                                if (!(v63 > *(float_u *)v64)) {
                                    v49 = (struct s_141a6c890_36 *)__clobbered_rcx;
                                } else {
                                    v65 = as_u32(v63);
                                    v49 = (struct s_141a6c890_36 *)__clobbered_rcx;
                                    *(uint32_u *)v64 = v65;
                                }
                            }
                        }
                    }
                }
            }
        }
        v66 = v40 * 3.051851e-5f;
        v67 = sub_1452c83d0(a2->f0x15f0_8);
        *(uint64_u *)&local_118[56] = a3;
        v68 = (uint8_t)v67 == 0;
        if (v68) {
            v69 = (uint32_t)644 >> ((uint8_t)v11 & 0x1f);
            v70 = v11 == 7;
            local_129 = v70;
            v71 = (uint8_t)v69 & (v11 < 10);
            v72 = (struct s_141a6c890_37 *)644;
            v73 = v16 | v70;
            v74 = (uint64_t)local_d8;
        } else {
            v75 = a2->f0x15ea_8;
            v76 = ((uint64_t)v49 & 0xffffffffffffff00) | v75;
            if ((v75 & 8) != 0 && (v75 & 1) != 0 && a2->f0x1328_32 == 0xcef2385b && a2->f0x15ac_8 == 0) {
                v76 = a5;
                v77 = *(float_u *)v76;
                *(float_u *)v76 = v77 + v77;
            }
            v78 = (uint32_t)644 >> ((uint8_t)v11 & 0x1f);
            v79 = v11 == 7;
            v73 = v16 | v79;
            local_129 = v79;
            v80 = v11 < 10;
            v72 = (struct s_141a6c890_37 *)((v76 & 0xffffffffffffff00) | v80);
            v71 = (uint8_t)v78 & v80;
            if (local_12a == 0 || v68 || (a2->f0x15ea_8 & 1) == 0) {
                v74 = (uint64_t)local_d8;
            } else {
                v81 = a2->f0x1328_32;
                v82 = (struct s_141a6c890_38 *)((void * (*)(FD_ANYARGS))sub_1401a1810)(v81, 132);
                if (__builtin_expect(!!(v82 != NULL), 0)) {
                    v83 = v82->f0x118_16;
                    v74 = v82->f0x110_64;
                    v84 = sub_140540ca0(((void *)(v74)), v83, a2->f0x132c_32);
                    v85 = (struct s_141a6c890_39 *)v82->f0x10_64;
                    v86 = v85->f0x2c_32;
                    if (v86 != 0xa27a4f9f && v86 != 0x33431399 && v86 != 0x39d5c192) {
                        if ((uint32_t)v84 == -1) {
                            v87 = NULL;
                        } else if ((uint32_t)v84 >= v83) {
                            v87 = NULL;
                        } else {
                            v88 = ((struct s_141a6c890_45 *)(*(ptr_u *)(v74 + ((uint64_t)(uint32_t)v84 << 3))));
                            if (v88 == NULL) {
                                v87 = NULL;
                            } else {
                                v87 = ((struct s_1400044d0_16 *)(*(ptr_u *)(v88->f0x10_64 + 256)));
                            }
                        }
                        v72 = (struct s_141a6c890_37 *)(v87 != NULL ? (uint64_t)v87 : (uint64_t)v85 + 208);
                        if (!(v72->f0x8_f32 >= 200.0f)) goto L_b60;
                    }
                    v89 = a4->f0x0_64;
                    v90 = a4->f0x28_64;
                    v91 = (struct s_141a6c890_33 *)a4->f0x20_64;
                    v92 = v12 + *(float_u *)a5;
                    v93 = a4->f0x8_64;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_t *)local_118 = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v89, v91, ((void *)(v90)), v93);
                    v94 = *(float_u *)sub_144fb42c0(&g_149e487b8, ((struct s_140252dd0_1 *)(local_118)));
                    v95 = a4->f0x0_64;
                    v96 = a4->f0x8_64;
                    v97 = a4->f0x28_64;
                    *(uint32_u *)&local_118[16] = 0;
                    v98 = (struct s_141a6c890_33 *)a4->f0x20_64;
                    *(uint128_t *)local_118 = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    v73 = v92 > v47;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v95, v98, ((void *)(v97)), v96);
                    v99 = ((uint64_t)(sub_144fb42c0(&g_149e487e0, ((struct s_140252dd0_1 *)(local_118)))));
                    v100 = local_128;
                    v101 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v92 > *(float_u *)v99);
                    if (v92 > v94) goto L_b79;
                    v74 = (uint64_t)local_118;
                    v102 = 0;
                    goto L_b25;
                }
                v72 = (struct s_141a6c890_37 *)(uint64_t)v81;
                v74 = (uint64_t)local_d8;
            }
        }
    L_b60:
        if (__builtin_expect(!!(v71 == 0), 1)) {
            v101 = 0;
            v100 = local_128;
            v102 = 0;
            goto L_b25;
        }
        v101 = ((uint64_t)v72 & 0xffffffffffffff00) | 1;
        v100 = local_128;
    L_b79:
        v103 = a4->f0x0_64;
        v104 = a4->f0x8_64;
        v105 = a4->f0x28_64;
        v106 = (struct s_141a6c890_33 *)a4->f0x20_64;
        local_120 = v101;
        *(uint32_u *)&local_118[16] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v103, v106, ((void *)(v105)), v104);
        v107 = *(float_u *)sub_144fb42c0(&g_149e487c0, ((struct s_140252dd0_1 *)(local_118)));
        v108 = a4->f0x0_64;
        v109 = a4->f0x8_64;
        v110 = a4->f0x28_64;
        v111 = (struct s_141a6c890_33 *)a4->f0x20_64;
        *(uint32_u *)&local_118[16] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v108, v111, ((void *)(v110)), v109);
        v112 = *(float_u *)sub_144fb42c0(&g_149e487c8, ((struct s_140252dd0_1 *)(local_118)));
        v113 = a4->f0x0_64;
        v114 = a4->f0x8_64;
        v115 = a4->f0x28_64;
        v116 = (struct s_141a6c890_33 *)a4->f0x20_64;
        *(uint32_u *)&local_118[16] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v113, v116, ((void *)(v115)), v114);
        v117 = *(float_u *)sub_144fb42c0(&g_149e48830, ((struct s_140252dd0_1 *)(local_118)));
        if (__builtin_expect(!!(!(v117 > 0.0f)), 0)) {
            v74 = (uint64_t)local_118;
            v102 = 0;
            v101 = local_120;
        } else {
            v118 = *(float_u *)(g_14616bdb0 + ((uint64_t)(v11 == 2) << 2));
            v119 = v112 * v118;
            v120 = v107 * v118;
            v121 = *(float_u *)a5;
            v122 = v119 - v120;
            if (__builtin_expect(!!(!(v122 >= 1e-6f)), 0)) {
                v123 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                v124 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v125 = (uint32_t)-(int32_t)(v119 <= v121);
                v74 = (uint64_t)local_118;
                v102 = as_f32((uint32_t)v_select32x4(v125, v124, v123)) * v117 >= v66;
                v101 = local_120;
            } else {
                v126 = (v121 - v120) / v122;
                v127 = insert128(0x3f7d70a4, as_u32(f32_fma(f32_min_x86(1.0f, v126), 0.99f, 0.01f)), 0, 32);
                v128 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                v129 = (uint32_t)-(int32_t)(v126 < 0.0f);
                v74 = (uint64_t)local_118;
                v102 = as_f32((uint32_t)v_select32x4(v129, v128, v127)) * v117 >= v66;
                v101 = local_120;
            }
        }
    L_b25:
        if (__builtin_expect(!!(v73 != 0), 1)) {
            v130 = a4->f0x0_64;
            v131 = a4->f0x8_64;
            v132 = a4->f0x28_64;
            v133 = (struct s_141a6c890_33 *)a4->f0x20_64;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_t *)local_118 = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v130, v133, ((void *)(v132)), v131);
            v134 = ((uint64_t)(sub_144fb42c0(&g_149e48828, ((struct s_140252dd0_1 *)(local_118)))));
            v135 = ((struct s_140031a00_38 *)(*(ptr_u *)&local_118[56]));
            if (local_129 != 0) {
                v136 = 0.5f;
            } else {
                v136 = 1.0f;
            }
            v137 = v136 * *(float_u *)v134;
            v138 = a4->f0x0_64;
            v139 = a4->f0x8_64;
            v140 = a4->f0x28_64;
            v141 = (struct s_141a6c890_33 *)a4->f0x20_64;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_t *)local_118 = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v138, v141, ((void *)(v140)), v139);
            v142 = *(float_u *)sub_144fb42c0(&g_149e487a8, ((struct s_140252dd0_1 *)(local_118)));
            v143 = a4->f0x0_64;
            v144 = a4->f0x8_64;
            v145 = a4->f0x28_64;
            v146 = (struct s_141a6c890_33 *)a4->f0x20_64;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_t *)local_118 = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v143, v146, ((void *)(v145)), v144);
            v147 = ((uint64_t)(sub_144fb42c0(&g_149e487b0, ((struct s_140252dd0_1 *)(local_118)))));
            if (__builtin_expect(!!(!(v137 > 0.0f)), 1)) {
                v148 = 0;
            } else {
                v149 = *(float_u *)v147;
                v150 = *(float_u *)a5;
                v151 = v149 - v142;
                if (!(v151 >= 1e-6f)) {
                    v152 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                    v153 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v154 = (uint32_t)-(int32_t)(v149 <= v150);
                } else {
                    v155 = (v150 - v142) / v151;
                    v152 = insert128(0x3f7d70a4, as_u32(f32_fma(f32_min_x86(1.0f, v155), 0.99f, 0.01f)), 0, 32);
                    v153 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                    v154 = (uint32_t)-(int32_t)(v155 < 0.0f);
                }
                v156 = (struct s_141a6c890_48 *)local_128;
                if (as_f32((uint32_t)v_select32x4(v154, v153, v152)) * v137 >= v66) {
                    if ((v156->f0x59_8 & 1) != 0) {
                        v148 = 1;
                    } else {
                        v148 = v150 > v149 * 1.5f;
                    }
                } else {
                    v148 = 0;
                }
            }
            v157 = (v135->f0x1_8 & v102) | v148;
            if (__builtin_expect(!!((uint8_t)v101 == 0), 1)) {
                v101 = __clobbered_rcx;
                v100 = local_128;
                v158 = 0;
                goto L_b28;
            }
            v100 = local_128;
            v101 = __clobbered_rcx;
        } else {
            v157 = *(uint8_t *)(*(uint64_u *)&local_118[56] + 1) & v102;
            if ((uint8_t)v101 == 0) {
                v158 = 0;
                goto L_b28;
            }
        }
        v159 = *(uint64_u *)v100;
        v160 = (v101 & 0xffffffffffffff00) | *(uint8_t *)(v159 + 12);
        if (__builtin_expect(!!((uint8_t)sub_144da4370(v160) != 0), 0)) {
            v100 = local_128;
            v101 = v160;
            v158 = 0;
        } else {
            v101 = (v101 & 0xffffffffffffff00) | *(uint8_t *)(v159 + 13);
            if ((uint8_t)sub_144da4370(v101) != 0) {
                v100 = local_128;
                v158 = 0;
            } else {
                v100 = local_128;
                if (*(uint64_u *)(v100 + 168) == 0) {
                    v158 = 0;
                } else {
                    v161 = a4->f0x0_64;
                    v162 = a4->f0x8_64;
                    v163 = a4->f0x28_64;
                    v164 = (struct s_141a6c890_33 *)a4->f0x20_64;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_t *)local_118 = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v161, v164, ((void *)(v163)), v162);
                    v165 = *(float_u *)sub_144fb42c0(&g_149e48838, ((struct s_140252dd0_1 *)(local_118)));
                    v166 = a4->f0x0_64;
                    v167 = a4->f0x8_64;
                    v168 = a4->f0x28_64;
                    v169 = (struct s_141a6c890_33 *)a4->f0x20_64;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_t *)local_118 = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v166, v169, ((void *)(v168)), v167);
                    v170 = *(float_u *)sub_144fb42c0(&g_149e487c0, ((struct s_140252dd0_1 *)(local_118)));
                    v171 = a4->f0x0_64;
                    v172 = a4->f0x8_64;
                    v173 = a4->f0x28_64;
                    v174 = (struct s_141a6c890_33 *)a4->f0x20_64;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_t *)local_118 = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v171, v174, ((void *)(v173)), v172);
                    v175 = ((uint64_t)(sub_144fb42c0(&g_149e487c8, ((struct s_140252dd0_1 *)(local_118)))));
                    if (!(v165 > 0.0f)) {
                        v101 = __clobbered_rcx;
                        v158 = 0;
                    } else {
                        v176 = *(float_u *)v175;
                        v177 = *(float_u *)a5;
                        v178 = v176 - v170;
                        if (__builtin_expect(!!(!(v178 >= 1e-6f)), 0)) {
                            v179 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                            v180 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            v181 = (uint32_t)-(int32_t)(v176 <= v177);
                        } else {
                            v182 = (v177 - v170) / v178;
                            v179 = insert128(0x3f7d70a4, as_u32(f32_fma(f32_min_x86(1.0f, v182), 0.99f, 0.01f)), 0, 32);
                            v180 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                            v181 = (uint32_t)-(int32_t)(v182 < 0.0f);
                        }
                        v101 = __clobbered_rcx;
                        v158 = as_f32((uint32_t)v_select32x4(v181, v180, v179)) * v165 >= v66;
                    }
                }
            }
        }
    L_b28:
        if ((uint8_t)sub_144da4370((v101 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v100 + 12)) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 0x10) != 0), 0)) {
                sub_14524fc10(&g_149e48848, a4, ((char *)((void *)a2)) + 5568);
            }
        }
        v183 = *(uint32_u *)(a4->f0x18_64 + 156);
        v184 = (struct s_141a6c890_42 *)sub_144f1bf10(v183);
        v185 = (struct s_141a6c890_43 *)sub_144eb3780(v183);
        if (__builtin_expect(!!(v184 == NULL || v185 == NULL), 0)) {
            v186 = *(uint32_u *)(v100 + 64);
        } else {
            v187 = sub_141a6d930(v184->f0x24_32, v184->f0x30_64, ((void *)(v100)));
            v186 = (uint32_t)sub_141a6d960(v185->f0x8_64, v185->f0xf4c_32, (uint32_t)v187);
        }
        if (__builtin_expect(!!(local_12a != 0), 0)) {
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
                if (a2->f0x15e8_8 == 2) {
                    v188 = ((struct s_140564150_39 *)(*(ptr_u *)(v100 + 8)));
                    v189 = v188->f0x18_8;
                    if ((v189 & 1) == 0) {
                        v190 = *(uint32_u *)(v100 + 88);
                        if ((v190 & 0x40000) == 0) {
                            if ((v189 & 2) == 0 || (v189 & 4) != 0) {
                                v191 = v190;
                            } else {
                                v192 = v190 & 0x400000;
                                if (v192 == 0) {
                                    v191 = v192;
                                    goto L_b42;
                                }
                                v191 = v192;
                            }
                            v193 = v188->f0x8_f32;
                            if (!(0.0f > v193)) {
                                if (!(0.01f > f32_min_x86(1.0f, v193))) goto L_b43;
                            }
                        L_b42:
                            v100 = *(uint64_u *)v100;
                            if ((uint8_t)sub_144da4370((v191 & 0xffffffffffffff00) | *(uint8_t *)(v100 + 12)) == 0) {
                                if ((uint8_t)sub_144da4370((v191 & 0xffffffffffffff00) | *(uint8_t *)(v100 + 13)) == 0) {
                                    sub_141a6d920(((struct s_14111dea0_0 *)(a2)), local_118);
                                    v194 = *(uint128_t *)local_118;
                                    v195 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v194, v194, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v196 = *(uint128_t *)(a4->f0x18_64 + 112);
                                    v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v196, v196, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v198 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v197, v197, 1, 3), v196), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v195, v195, 1, 3), v_fneg32x4(v194)));
                                    v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                                    v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                                    v202 = rsqrtps(v201);
                                    v203 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v201) & v_fmul32x4(v198, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202)), *(uint128_u *)(((char *)((void *)a2)) + 32)), 0, 0, 1, 2, 7);
                                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > -0.2f) {
                                        v205 = local_12b;
                                        *(uint32_u *)a5 = 0;
                                        v102 = 0;
                                        v157 = 0;
                                        v158 = 0;
                                        goto L_b47;
                                    }
                                    v100 = (uint64_t)local_118;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b43:
        if (v186 == 1) {
            v205 = local_12b;
        } else {
            v205 = local_12b;
            if (v186 != 7) {
                v102 = 0;
                v157 = 0;
                v158 = 0;
            }
        }
    L_b47:
        *(uint8_t *)local_118 = v205 ^ 1;
        sub_1412cc170(&g_149e48800, a4, local_118);
        *(uint8_t *)local_118 = v102 ^ 1;
        sub_1412cc170(&g_149e48808, a4, local_118);
        *(uint8_t *)local_118 = v157 ^ 1;
        sub_1412cc170(&g_149e48810, a4, local_118);
        *(uint8_t *)local_118 = v158 ^ 1;
        sub_1412cc170(&g_149e48818, a4, local_118);
        if (__builtin_expect(!!(v205 != 0), 0)) {
            sub_141a6d9c0(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48800)), a4);
        }
        if (__builtin_expect(!!(v102 != 0), 0)) {
            sub_141a6d9c0(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48808)), a4);
        }
        if (v157 != 0) {
            sub_141a6d9c0(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48810)), a4);
        }
        if (v158 != 0) {
            sub_141a6d9c0(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48818)), a4);
        }
    }
    return;
}

uint64_t sub_141a6d920(struct s_14111dea0_0 *a1, void *a2)
{
    return sub_14111dea0(a1, a2);
}

int32_t sub_141a6d930(int32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = a2 - 192;
    v2 = 0;
    for (;;) {
        v1 = v1 + 192;
        if (v1 == (uint64_t)a3) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v2), 0)) {
            return 0xffffffff;
        }
    }
    return v2;
}

int32_t sub_141a6d960(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141a6d960_32 *v3;

    if (__builtin_expect(!!(a2 != 11), 1)) {
        return a2;
    }
    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        v2 = 11;
    } else {
        v3 = (struct s_141a6d960_32 *)sub_144f1bf10(*(uint32_u *)(v1 + 156));
        if (v3 == NULL) {
            v2 = 0;
        } else if (v3->f0x24_32 <= a3) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v3->f0x30_64 + (uint64_t)a3 * 192 + 64);
        }
    }
    return v2;
}

void sub_141a6d9c0(struct s_145105650_1 *a1, struct s_141a6d9c0_1 *a2)
{
    struct s_145105400_0 *v1;
    struct s_145105650_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_141a6d9c0_32 *v5;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_145105400_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145105650_0 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)*(uint64_u *)v3;
    }
    v5 = (struct s_141a6d9c0_32 *)sub_145105650(v2, a1, v4);
    if (v5 != NULL) {
        v5->f0x8_8 = v5->f0x8_8 | 2;
    }
    return;
}
