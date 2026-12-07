#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/task/ai_144d9d770.h"
#include "americas/src/sub_story/game/system/system_144e3c0e0.h"
#include "americas/src/sub_story/game/task/ai_144ed45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_14554d830.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141cd7bf0(void)
{
    uint64_t r14;
    uint128_t v1, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v84;
    void *v2, *v25, *v27, *v29, *v48, *v49, *v51, *v55, *v60, *v128, *v141;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v47, v57,
        v88, v95, v97, v99, v100, v108, v110, v112, v113, v120, v122, v124, v125, v132, v134, v136, v137,
        v143, v148, v150, v151, v154, v156, v157, v158, v161, v162, v165, v168, v169, v172, v175, v176,
        v179, v182, v183, v186, v187, v190, v191, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217;
    uint64_t v16, v17, v18, v24, v26, v28, v31, v52, v56, v59, v64, v65, v83, v90, v92, v93, v96, v98,
        v102, v105, v106, v109, v111, v115, v117, v118, v121, v123, v127, v130, v133, v135, v139, v140,
        v144, v145, v147, v149, v153, v155, v159, v160, v164, v166, v167, v171, v173, v174, v178, v180,
        v181, v185, v188, v189, v193;
    struct s_141cd7bf0_32 *v30;
    float v32, v58, v85, v86;
    uint16_t v50, v54;
    uint8_t v53, v61, v62, v63, v82, v91, v94, v103, v104, v107, v116, v119, v129, v131, v142, v146;
    int32_t v87;
    struct s_141cd7bf0_35 *v89;
    bool v101, v114, v126, v138, v152, v163, v170, v177, v184, v192;
    uint8_t local_14972;
    uint8_t local_14971;
    uint64_t local_14970;
    uint32_t local_14964;
    uint32_t local_14960;
    uint32_t local_1495c;
    uint32_t local_14958;
    uint32_t local_14954;
    uint32_t local_14950;
    uint32_t local_1494c;
    uint32_t local_14948;
    uint32_t local_14944;
    uint32_t local_14940;
    uint32_t local_1493c;
    uint64_t local_14938;
    uint64_t local_14930;
    uint32_t local_14928;
    uint32_t local_14924;
    uint32_t local_14920;
    uint32_t local_1491c;
    uint32_t local_14918;
    uint8_t local_14914[4];
    uint64_t local_14910;
    uint64_t local_14908;
    uint64_t local_14900;
    uint64_t local_148f8;
    uint32_t local_148f0;
    uint8_t local_148ec[68];
    uint128_t local_148a8;
    uint128_t local_14898;
    uint128_t local_14888;
    uint128_t local_14878;
    uint128_t local_14868;
    uint128_t local_14858;
    uint8_t local_14848[1856];
    uint8_t local_14108[16392];
    uint8_t local_10100[16392];
    uint8_t local_c0f8[16392];
    uint8_t local_80f0[16392];
    uint8_t local_40e8[16384];

    __chkstk();
    *(uint64_u *)&local_80f0[16384] = 512;
    *(uint64_u *)&local_c0f8[16384] = 512;
    *(uint64_u *)&local_10100[16384] = 512;
    *(uint64_u *)&local_14108[16384] = 512;
    *(uint64_u *)&local_14848[1848] = 512;
    memcpy(local_14848, g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840, 1840);
    sub_144fa0510(local_14848, 0.0, 0.0);
    v1 = *(uint128_t *)&local_14848[240];
    v2 = *(ptr_u *)&g_148982248;
    v3 = *(uint32_u *)&g_148982244;
    *(uint64_u *)&local_148ec[20] = *(uint32_u *)&g_148982278;
    *(uint64_u *)&local_148ec[12] = sub_144f2b4a0();
    if (v3 == 0) {
        local_1495c = 0;
        local_1494c = 0;
        local_14954 = 0;
        local_14958 = 0;
        local_14960 = 0;
        local_14948 = 0;
        local_14950 = 0;
        local_14964 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = *(uint32_u *)&g_14ab490ec;
        v13 = *(uint32_u *)&g_14ab490f0;
        v14 = *(uint32_u *)&g_14ab490e8;
        local_14924 = 0;
        local_14918 = 0;
        local_14940 = 0;
        local_14944 = 0;
        local_14920 = 0;
        local_1493c = 0;
        local_1491c = 0;
        local_14928 = 0;
        local_1495c = 0;
        local_1494c = 0;
        local_14954 = 0;
        local_14958 = 0;
        local_14960 = 0;
        local_14948 = 0;
        local_14950 = 0;
        local_14964 = 0;
        local_148f8 = 0;
        local_14938 = 0;
        *(ptr_u *)&local_148ec[4] = v2;
        local_148f0 = v3;
        v15 = v3;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(uint64_u *)&local_148ec[20];
            v20 = atomic_add32((uint64_t)&g_148982270, v19);
            v21 = v20 + v19;
            v22 = v21 >= v15 ? v15 : v21;
            if (v20 >= v22) {
                v23 = v20;
                continue;
            }
            *(uint64_u *)&local_148ec[44] = v20;
            *(uint64_u *)&local_148ec[28] = v22;
            v24 = v20;
            do {
                local_14908 = v16;
                v25 = v2 + (v24 << 2);
                v26 = *(uint16_u *)v25;
                v27 = *(ptr_u *)&g_148982228;
                local_14910 = v17;
                local_14900 = v18;
                v28 = *(uint64_u *)&local_148ec[12];
                v29 = v27 + ((uint32_t)(v26 * 5) << 4);
                v30 = *(ptr_u *)(v29 + 40);
                v31 = v30->f0x130_16;
                v32 = *(float_u *)(v28 + (v31 << 2) + 256);
                *(uint64_u *)&local_148ec[52] = v31;
                v33 = v_shuffle32x4(v1, (uint128_t)as_u32(v32), 0, 1, 2, 4);
                if (!(v32 > 0.0f)) {
                    *(uint32_u *)local_14914 = 0;
                } else {
                    v34 = *(uint128_t *)v29;
                    v35 = *(uint128_t *)(v29 + 16);
                    v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v34));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = rsqrtps(v39);
                    v41 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v35, v34)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), 0, 1, 2, 7);
                    v42 = v_fsub32x4(v33, v41);
                    v43 = v_fadd32x4(v33, v41);
                    v44 = v_fmul32x4(v43, v43);
                    v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    *(uint32_u *)local_14914 = (v28 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
                v47 = *(uint16_u *)(v25 + 2);
                v48 = (void *)v30->f0xd0_64;
                *(uint64_u *)&local_148ec[36] = v24;
                v49 = v48 + (v47 << 4);
                v50 = *(uint16_u *)(v49 + 8);
                if (v50 == 0) goto continue_b46;
                v51 = *(ptr_u *)v49;
                v52 = *(uint64_u *)(v29 + 48);
                v53 = *(uint8_t *)(v29 + 68);
                local_14970 = *(uint64_u *)(v29 + 32);
                local_14930 = v52;
                local_14971 = v53;
                *(ptr_u *)&local_148ec[60] = v51 + ((uint64_t)v50 << 1);
                do {
                    v54 = *(uint16_u *)v51;
                    v55 = (void *)v30->f0xa0_64;
                    v56 = (uint64_t)v54 << 2;
                    v57 = *(uint32_u *)(v30->f0x30_64 + v56);
                    v58 = as_f32((uint32_t)sub_14004bd60(v57));
                    if (v58 == 0.0f) goto continue_b32;
                    v59 = *(uint64_u *)(*(uint64_u *)(v29 + 56) + 8) + ((uint64_t)v54 << 1);
                    v60 = (void *)(v59 + 1);
                    v61 = *(uint8_t *)v60;
                    if ((v61 & 3) != 2) goto continue_b32;
                    v62 = *(uint8_t *)v59;
                    v63 = v62;
                    if ((v61 & 8) == 0) {
                        if (v62 != 255) {
                            *(uint8_t *)v59 = 255;
                            v63 = 255;
                        }
                    }
                    *(uint8_t *)v60 = v61 & 0xf6;
                    if (v63 == 0 || (v61 & 4) == 0) {
                        r14 = v63;
                        goto continue_b32;
                    }
                    v64 = v30->f0x0_64 + (uint64_t)v54 * 12;
                    v65 = *(uint64_u *)(v64 + 4);
                    v66 = *(uint32_u *)(*(uint64_u *)(local_14970 + 16) + v56);
                    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    v68 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)v64, v65, 64, 64), (uint128_t)v65, 0, 2, 5, 7), v67, 0, 1, 2, 7);
                    v69 = v_fsub32x4(v68, v67);
                    v70 = v_fadd32x4(v67, v68);
                    if (*(uint8_t *)local_14914 != 0) {
                        v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v70, v69));
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v70, v69)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74), 0, 1, 2, 7);
                        v77 = v_fsub32x4(v33, v76);
                        v78 = v_fadd32x4(v33, v76);
                        v79 = v_fmul32x4(v78, v78);
                        v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v79, v79, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    } else {
                        v82 = 0;
                    }
                    local_14868 = v70;
                    local_14858 = v69;
                    v83 = sub_144e3c0e0(&local_14858, &local_14868);
                    if (v82 != 0 || (uint8_t)v83 == 0) {
                        local_14888 = v1;
                        v84 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v70, v69));
                        local_14878 = v84;
                        v85 = as_f32((uint32_t)sub_144ed45a0(&local_14878, &local_14888, v12, v13, v14));
                        if (v85 != 0.0f) {
                            local_148a8 = v1;
                            local_14898 = v84;
                            v86 = as_f32((uint32_t)sub_14554d830(&local_14898, &local_148a8, *(uint64_u *)&local_148ec[52]));
                            if (v86 != 0.0f) {
                                v87 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)sub_144d9d770((float)(int32_t)(uint32_t)v63 * 0.003921569f, 1)), v58 * 255.0f * (v85 * v86), 0.5f));
                                sub_14004be40(local_148ec, v57);
                                v88 = *(uint32_u *)local_148ec;
                                v89 = (struct s_141cd7bf0_35 *)local_14970;
                                local_14972 = (local_14972 & 0xf8) | (v82 << 1) | (((*(uint8_t *)(v55 + v54) & 6) == 2) << 2);
                                v90 = v89->f0x30_64 + v54;
                                v91 = *(uint8_t *)v90;
                                if ((v91 & 0x10) != 0) {
                                    v92 = local_14970;
                                    v93 = local_14930;
                                    v94 = local_14972;
                                    v95 = local_14908;
                                    local_14908 = v95 + 1;
                                    v96 = (uint64_t)local_10100 + ((uint64_t)v95 << 5);
                                    *(uint64_u *)v96 = v92;
                                    *(ptr_u *)(v96 + 8) = v30;
                                    *(uint64_u *)(v96 + 16) = v93;
                                    *(uint32_u *)(v96 + 24) = v88;
                                    *(uint16_u *)(v96 + 28) = v54;
                                    *(uint8_t *)(v96 + 30) = v87;
                                    *(uint8_t *)(v96 + 31) = v94;
                                    if (v95 == 511) {
                                        v97 = *(uint32_u *)&g_148b2fda0;
                                        v98 = *(uint32_u *)&g_148b2fda4;
                                        for (;;) {
                                            v99 = v98 + 512;
                                            local_14908 = 0;
                                            if (v99 > v97) break;
                                            v100 = atomic_cas32((uint64_t)&g_148b2fda4, (uint32_t)v98, v99);
                                            v101 = (uint32_t)v98 == v100;
                                            v102 = v101 ? v98 : (uint64_t)v100;
                                            if ((uint32_t)v98 == v100) {
                                                memcpy((void *)&g_148b2fda8 + ((uint64_t)(uint32_t)v102 << 5), local_10100, 0x4000);
                                                break;
                                            }
                                            v98 = v102;
                                        }
                                    }
                                    v103 = *(uint8_t *)(v30->f0x90_64 + v54);
                                    if (v103 == 2) {
                                        local_14948 = local_14948 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v103 == 4) {
                                        local_14950 = local_14950 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v103 == 1) {
                                        local_14960 = local_14960 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v103 == 32) {
                                        local_14964 = local_14964 + 1;
                                        v104 = 32;
                                    } else {
                                        v104 = v103;
                                    }
                                } else if ((v91 & 1) != 0) {
                                    v105 = local_14970;
                                    v106 = local_14930;
                                    v107 = local_14972;
                                    v108 = local_14910;
                                    local_14910 = v108 + 1;
                                    v109 = (uint64_t)local_c0f8 + ((uint64_t)v108 << 5);
                                    *(uint64_u *)v109 = v105;
                                    *(ptr_u *)(v109 + 8) = v30;
                                    *(uint64_u *)(v109 + 16) = v106;
                                    *(uint32_u *)(v109 + 24) = v88;
                                    *(uint16_u *)(v109 + 28) = v54;
                                    *(uint8_t *)(v109 + 30) = v87;
                                    *(uint8_t *)(v109 + 31) = v107;
                                    if (v108 == 511) {
                                        v110 = *(uint32_u *)&g_148b08c98;
                                        v111 = *(uint32_u *)&g_148b08c9c;
                                        for (;;) {
                                            v112 = v111 + 512;
                                            local_14910 = 0;
                                            if (v112 > v110) break;
                                            v113 = atomic_cas32((uint64_t)&g_148b08c9c, (uint32_t)v111, v112);
                                            v114 = (uint32_t)v111 == v113;
                                            v115 = v114 ? v111 : (uint64_t)v113;
                                            if ((uint32_t)v111 == v113) {
                                                memcpy((void *)&g_148b08ca0 + ((uint64_t)(uint32_t)v115 << 5), local_c0f8, 0x4000);
                                                break;
                                            }
                                            v111 = v115;
                                        }
                                    }
                                    v116 = *(uint8_t *)(v30->f0x90_64 + v54);
                                    if (v116 == 2) {
                                        local_1494c = local_1494c + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v116 == 4) {
                                        local_14954 = local_14954 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v116 != 32) {
                                        if (v116 == 1) {
                                            local_1495c = local_1495c + 1;
                                            r14 = (uint32_t)v87;
                                            goto continue_b32;
                                        }
                                        v104 = v116;
                                    } else {
                                        local_14958 = local_14958 + 1;
                                        v104 = 32;
                                    }
                                } else if (local_14971 != 0) {
                                    v117 = local_14970;
                                    v118 = local_14930;
                                    v119 = local_14972;
                                    v120 = local_14900;
                                    local_14900 = v120 + 1;
                                    v121 = (uint64_t)local_80f0 + ((uint64_t)v120 << 5);
                                    *(uint64_u *)v121 = v117;
                                    *(ptr_u *)(v121 + 8) = v30;
                                    *(uint64_u *)(v121 + 16) = v118;
                                    *(uint32_u *)(v121 + 24) = v88;
                                    *(uint16_u *)(v121 + 28) = v54;
                                    *(uint8_t *)(v121 + 30) = v87;
                                    *(uint8_t *)(v121 + 31) = v119;
                                    if (v120 == 511) {
                                        v122 = *(uint32_u *)&g_148abaa90;
                                        v123 = *(uint32_u *)&g_148abaa94;
                                        for (;;) {
                                            v124 = v123 + 512;
                                            local_14900 = 0;
                                            if (v124 > v122) break;
                                            v125 = atomic_cas32((uint64_t)&g_148abaa94, (uint32_t)v123, v124);
                                            v126 = (uint32_t)v123 == v125;
                                            v127 = v126 ? v123 : (uint64_t)v125;
                                            if ((uint32_t)v123 == v125) {
                                                memcpy((void *)&g_148abaa98 + ((uint64_t)(uint32_t)v127 << 5), local_80f0, 0x4000);
                                                break;
                                            }
                                            v123 = v127;
                                        }
                                    }
                                    v128 = (void *)v30->f0x90_64;
                                    v129 = *(uint8_t *)(v128 + v54);
                                    v104 = v129;
                                    if (v129 > 3) {
                                        if (v129 == 4) {
                                            local_1491c = local_1491c + 1;
                                            r14 = (uint32_t)v87;
                                            goto continue_b32;
                                        }
                                        if (v129 == 32) {
                                            local_14928 = local_14928 + 1;
                                            v104 = 32;
                                        }
                                    } else {
                                        if (v129 == 2) {
                                            local_1493c = local_1493c + 1;
                                            r14 = (uint32_t)v87;
                                            goto continue_b32;
                                        }
                                        if (v129 == 1) {
                                            local_14920 = local_14920 + 1;
                                            r14 = (uint32_t)v87;
                                            goto continue_b32;
                                        }
                                    }
                                } else {
                                    v130 = local_14930;
                                    v131 = local_14972;
                                    v132 = local_148f8;
                                    v133 = (uint64_t)local_40e8 + ((uint64_t)v132 << 5);
                                    *(uint64_u *)v133 = local_14970;
                                    *(ptr_u *)(v133 + 8) = v30;
                                    *(uint64_u *)(v133 + 16) = v130;
                                    *(uint32_u *)(v133 + 24) = v88;
                                    *(uint16_u *)(v133 + 28) = v54;
                                    *(uint8_t *)(v133 + 30) = v87;
                                    *(uint8_t *)(v133 + 31) = v131;
                                    if (v132 == 511) {
                                        v134 = *(uint32_u *)&g_148982288;
                                        v135 = *(uint32_u *)&g_14898228c;
                                        for (;;) {
                                            v136 = v135 + 512;
                                            if (v136 > v134) break;
                                            v137 = atomic_cas32((uint64_t)&g_14898228c, (uint32_t)v135, v136);
                                            v138 = (uint32_t)v135 == v137;
                                            v139 = v138 ? v135 : (uint64_t)v137;
                                            if ((uint32_t)v135 == v137) {
                                                memcpy((void *)&g_148982290 + ((uint64_t)(uint32_t)v139 << 5), local_40e8, 0x4000);
                                                break;
                                            }
                                            v135 = v139;
                                        }
                                        v140 = 0;
                                    } else {
                                        v140 = v132 + 1;
                                    }
                                    v141 = (void *)v30->f0x90_64;
                                    local_148f8 = v140;
                                    v142 = *(uint8_t *)(v141 + v54);
                                    if (v142 == 2) {
                                        local_14918 = local_14918 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v142 == 1) {
                                        local_14924 = local_14924 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v142 == 4) {
                                        local_14940 = local_14940 + 1;
                                        r14 = (uint32_t)v87;
                                        goto continue_b32;
                                    }
                                    if (v142 != 32) {
                                        v104 = v142;
                                    } else {
                                        local_14944 = local_14944 + 1;
                                        v104 = 32;
                                    }
                                }
                                if (v104 != 32) {
                                    r14 = (uint32_t)v87;
                                    goto continue_b32;
                                }
                                v143 = local_14938;
                                if ((*(uint8_t *)v90 & 2) == 0) {
                                    r14 = (uint32_t)v87;
                                    goto continue_b32;
                                }
                                v144 = local_14970;
                                v145 = local_14930;
                                v146 = local_14972;
                                local_14938 = v143 + 1;
                                v147 = (uint64_t)local_14108 + ((uint64_t)v143 << 5);
                                *(uint64_u *)v147 = v144;
                                *(ptr_u *)(v147 + 8) = v30;
                                *(uint64_u *)(v147 + 16) = v145;
                                *(uint32_u *)(v147 + 24) = v88;
                                *(uint16_u *)(v147 + 28) = v54;
                                *(uint8_t *)(v147 + 30) = v87;
                                *(uint8_t *)(v147 + 31) = v146;
                                if (v143 != 511) {
                                    r14 = (uint32_t)v87;
                                    goto continue_b32;
                                }
                                v148 = *(uint32_u *)&g_148d33a50;
                                v149 = *(uint32_u *)&g_148d33a54;
                                for (;;) {
                                    v150 = v149 + 512;
                                    local_14938 = 0;
                                    if (v150 > v148) {
                                        v63 = v87;
                                        break;
                                    }
                                    v151 = atomic_cas32((uint64_t)&g_148d33a54, (uint32_t)v149, v150);
                                    v152 = (uint32_t)v149 == v151;
                                    v153 = v152 ? v149 : (uint64_t)v151;
                                    if ((uint32_t)v149 == v151) {
                                        memcpy((void *)&g_148d33a58 + ((uint64_t)(uint32_t)v153 << 5), local_14108, 0x4000);
                                        v63 = v87;
                                        break;
                                    }
                                    v149 = v153;
                                }
                            }
                        }
                    }
                    r14 = v63;
                continue_b32:
                    v51 = v51 + 2;
                } while ((uint64_t)v51 != *(uint64_u *)&local_148ec[60]);
            continue_b46:
                v16 = local_14908;
                v17 = local_14910;
                v18 = local_14900;
                v2 = *(ptr_u *)&local_148ec[4];
                v24 = *(uint64_u *)&local_148ec[36] + 1;
            } while (v24 != *(uint64_u *)&local_148ec[28]);
            v23 = *(uint64_u *)&local_148ec[44];
            v15 = local_148f0;
        } while (v23 < v15);
        v154 = local_14938;
        *(uint32_u *)&local_10100[16388] = v17;
        v155 = local_148f8;
        v8 = local_14924;
        v9 = local_14918;
        v4 = local_14920;
        v156 = local_1491c;
        v157 = local_14928;
        *(uint32_u *)&local_14108[16388] = v16;
        *(uint32_u *)&local_c0f8[16388] = v18;
        *(uint32_u *)&local_80f0[16388] = v155;
        *(uint32_u *)&local_14848[1852] = v154;
        if ((uint32_t)v155 != 0) {
            v158 = *(uint32_u *)&g_148982288;
            v159 = (uint64_t)(uint32_t)v155 << 5;
            v160 = *(uint32_u *)&g_14898228c;
            for (;;) {
                v161 = v160 + v155;
                if (v161 > v158) break;
                v162 = atomic_cas32((uint64_t)&g_14898228c, (uint32_t)v160, v161);
                v163 = (uint32_t)v160 == v162;
                v164 = v163 ? v160 : (uint64_t)v162;
                if ((uint32_t)v160 == v162) {
                    memcpy((void *)&g_148982290 + ((uint64_t)(uint32_t)v164 << 5), local_40e8, v159);
                    break;
                }
                v160 = v164;
            }
        }
        if ((uint32_t)v18 != 0) {
            v165 = *(uint32_u *)&g_148abaa90;
            v166 = (uint64_t)(uint32_t)v18 << 5;
            v167 = *(uint32_u *)&g_148abaa94;
            for (;;) {
                v168 = v167 + v18;
                if (v168 > v165) break;
                v169 = atomic_cas32((uint64_t)&g_148abaa94, (uint32_t)v167, v168);
                v170 = (uint32_t)v167 == v169;
                v171 = v170 ? v167 : (uint64_t)v169;
                if ((uint32_t)v167 == v169) {
                    memcpy((void *)&g_148abaa98 + ((uint64_t)(uint32_t)v171 << 5), local_80f0, v166);
                    break;
                }
                v167 = v171;
            }
        }
        if ((uint32_t)v17 != 0) {
            v172 = *(uint32_u *)&g_148b08c98;
            v173 = (uint64_t)(uint32_t)v17 << 5;
            v174 = *(uint32_u *)&g_148b08c9c;
            for (;;) {
                v175 = v174 + v17;
                if (v175 > v172) break;
                v176 = atomic_cas32((uint64_t)&g_148b08c9c, (uint32_t)v174, v175);
                v177 = (uint32_t)v174 == v176;
                v178 = v177 ? v174 : (uint64_t)v176;
                if ((uint32_t)v174 == v176) {
                    memcpy((void *)&g_148b08ca0 + ((uint64_t)(uint32_t)v178 << 5), local_c0f8, v173);
                    break;
                }
                v174 = v178;
            }
        }
        if ((uint32_t)v16 != 0) {
            v179 = *(uint32_u *)&g_148b2fda0;
            v180 = (uint64_t)(uint32_t)v16 << 5;
            v181 = *(uint32_u *)&g_148b2fda4;
            for (;;) {
                v182 = v181 + v16;
                if (v182 > v179) break;
                v183 = atomic_cas32((uint64_t)&g_148b2fda4, (uint32_t)v181, v182);
                v184 = (uint32_t)v181 == v183;
                v185 = v184 ? v181 : (uint64_t)v183;
                if ((uint32_t)v181 == v183) {
                    memcpy((void *)&g_148b2fda8 + ((uint64_t)(uint32_t)v185 << 5), local_10100, v180);
                    break;
                }
                v181 = v185;
            }
        }
        v186 = local_14938;
        if (v186 != 0) {
            v187 = *(uint32_u *)&g_148d33a50;
            v10 = local_14940;
            v11 = local_14944;
            v5 = local_1493c;
            v188 = (uint64_t)v186 << 5;
            v189 = *(uint32_u *)&g_148d33a54;
            for (;;) {
                v190 = (uint32_t)local_14938 + (uint32_t)v189;
                if (v190 > v187) {
                    v6 = v156;
                    v7 = v157;
                    break;
                }
                v191 = atomic_cas32((uint64_t)&g_148d33a54, (uint32_t)v189, v190);
                v192 = (uint32_t)v189 == v191;
                v193 = v192 ? v189 : (uint64_t)v191;
                if ((uint32_t)v189 == v191) {
                    memcpy((void *)&g_148d33a58 + ((uint64_t)(uint32_t)v193 << 5), local_14108, v188);
                    v6 = v156;
                    v7 = v157;
                    break;
                }
                v189 = v193;
            }
        } else {
            v5 = local_1493c;
            v6 = v156;
            v7 = v157;
            v10 = local_14940;
            v11 = local_14944;
        }
    }
    v194 = local_1495c;
    v195 = atomic_add32((uint64_t)&g_148d337e0, v194);
    v196 = local_1494c;
    v197 = atomic_add32((uint64_t)&g_148d337e4, v196);
    v198 = local_14954;
    v199 = atomic_add32((uint64_t)&g_148d337e8, v198);
    v200 = local_14958;
    v201 = atomic_add32((uint64_t)&g_148d337ec, v200);
    v202 = atomic_add32((uint64_t)&g_148d337d0, v4);
    v203 = atomic_add32((uint64_t)&g_148d337d4, v5);
    v204 = atomic_add32((uint64_t)&g_148d337d8, v6);
    v205 = atomic_add32((uint64_t)&g_148d337dc, v7);
    v206 = atomic_add32((uint64_t)&g_148d337c0, v8);
    v207 = atomic_add32((uint64_t)&g_148d337c4, v9);
    v208 = atomic_add32((uint64_t)&g_148d337c8, v10);
    v209 = atomic_add32((uint64_t)&g_148d337cc, v11);
    v210 = local_14960;
    v211 = atomic_add32((uint64_t)&g_148d337f0, v210);
    v212 = local_14948;
    v213 = atomic_add32((uint64_t)&g_148d337f4, v212);
    v214 = local_14950;
    v215 = atomic_add32((uint64_t)&g_148d337f8, v214);
    v216 = local_14964;
    v217 = atomic_add32((uint64_t)&g_148d337fc, v216);
    return v216;
}
