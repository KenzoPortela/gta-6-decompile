#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/animation/animation_140424110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/control/control_140784ab0.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7ac40.h"
#include "americas/src/sub_story/game/animation/animation_140b9a4a0.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf6f0.h"

void sub_140785000(struct s_140785000_0 *a1, int32_t a2, struct s_140785000_2 *a3, uint8_t a4)
{
    struct s_140785000_32 *rsi;
    struct s_140785000_33 *v1;
    uint32_t v2, v11, v24, v26, v28, v29, v50, v53, v54, v55, v76, v77, v81, v83, v103, v104, v109, v111,
        v128, v130, v133, v134, v135, v139, v145, v146, v147, v152, v156, v169, v170, v172, v174, v175,
        v182, v185, v190, v204, v205, v208, v211, v212;
    uint64_t v3, v13, v15, v17, v21, v31, v33, v42, v51, v73, v78, v80, v106, v107, v108, v129, v137,
        v138, v140, v148, v149, v150, v151, v154, v155, v177, v180, v183, v187, v188, v206, v209, v213,
        v214;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v30, v36, v37, v39, v45, v49, v58, v59, v60, v61, v64, v66,
        v68, v69, v70, v84, v85, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v112,
        v113, v114, v121, v122, v124, v125, v126, v127, v141, v142, v143, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v181, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202;
    uint16_t v12, v14, v16, v18, v40, v117, v178;
    int32_t v19, v87, v88, v132, v171;
    uint8_t v20, v22, v35, v47, v57, v86, v110, v116, v120, v123, v184, v191;
    void *v23, *v32, *v41, *v43, *v48, *v56, *v72, *v75, *v79, *v82, *v89, *v105, *v119, *v136, *v153,
        *v157, *v176, *v179, *v207, *v210;
    struct s_140785000_34 *v25;
    struct s_140785000_43 *v27;
    struct s_140b9a6d0_0 *v34;
    float v38, v44, v52, v62, v67, v71, v115, v131, v144, v186, v203;
    struct s_140785000_35 *v46;
    bool v63, v65;
    struct s_140785000_36 *v74;
    struct s_140785000_42 *v118;
    struct s_140785000_40 *v173;
    struct s_140785000_41 *v189;
    uint8_t local_25e;
    uint8_t local_25d[53];
    uint8_t local_228[64];
    uint8_t local_1e4[12];
    uint8_t local_1d8[64];
    uint8_t local_198[32];
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140785000_33 *)a1->f0x3d0_64;
    v2 = v1->f0xe80_32;
    *(ptr_u *)&local_25d[5] = v1;
    v3 = sub_144f3a220(v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint128_t *)(v3 + 112);
    *(uint64_u *)&local_1e4[4] = v3;
    local_108 = v4;
    sub_144dc3790(&local_108, &local_f8);
    v5 = local_f8;
    *(uint64_u *)&local_1d8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1d8[24] = 0x8000000080000000;
    *(uint64_u *)&local_198[16] = 0x200000002;
    *(uint64_u *)&local_198[24] = 0x200000002;
    v6 = *(uint128_t *)&a1->f0x950_32;
    v7 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v6);
    v8 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v9 = v_shuffle32x4(v7, v7, 1, 0, 7, 7);
    v10 = v_fadd32x4(v8, v9);
    sub_1407b2540(a1, local_228);
    v11 = *(uint32_u *)local_228;
    if (v11 != 0) {
        v12 = *(uint16_u *)&g_1499fd258;
        if (v12 != 0) {
            rsi = *(ptr_u *)&g_1499fd250;
            v13 = v12;
            do {
                if (rsi->f0x0_32 == v11) goto L_b13;
                rsi = (void *)rsi + 64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = *(uint16_u *)&g_1499fd268;
        if (v14 != 0) {
            rsi = *(ptr_u *)&g_1499fd260;
            v15 = v14;
            do {
                if (rsi->f0x0_32 == v11) goto L_b13;
                rsi = (void *)rsi + 64;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v16 = *(uint16_u *)&g_1499fd278;
        if (v16 == 0) goto L_b174;
        rsi = *(ptr_u *)&g_1499fd270;
        v17 = v16;
        while (rsi->f0x0_32 != v11) {
            rsi = (void *)rsi + 64;
            if (v17 == 1) goto L_b174;
            v17 = v17 - 1;
        }
    L_b13:
        v18 = rsi->f0x10_16;
        v19 = rsi->f0x18_32;
        v20 = rsi->f0x1d_8;
        *(uint32_u *)&local_25d[49] = v18;
        *(uint32_u *)&local_25d[21] = ((uint64_t)v18 & 0xffffffffffffff00) | rsi->f0x1f_8;
        *(uint32_u *)&local_228[52] = ((uint64_t)v18 & 0xffffffffffffff00) | rsi->f0x2e_8;
        *(uint32_u *)&local_228[56] = rsi->f0x30_32;
        v21 = sub_1453cf6f0((uint32_t)v19, (uint32_t)(a2 + 1));
        v22 = rsi->f0x1c_8;
        *(uint32_u *)&local_25d[17] = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v19 < a2);
        *(uint32_u *)&local_25d[1] = (uint8_t)v21 == 0 ? (uint32_t)v20 : (uint32_t)((v22 ^ 1) & v20);
        goto L_b14;
    }
L_b174:
    *(uint32_u *)&local_228[52] = 0;
    *(uint32_u *)&local_228[56] = 0xffffffff;
    *(uint32_u *)&local_25d[17] = 0;
    *(uint32_u *)&local_25d[49] = 0;
    *(uint32_u *)&local_25d[21] = 0;
    *(uint32_u *)&local_25d[1] = 0;
L_b14:
    v23 = *(ptr_u *)&local_25d[5];
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_228[8] = 0;
    *(ptr_u *)&local_228[24] = a3;
    v24 = a3->f0x9c_32;
    *(ptr_u *)&local_228[32] = v23 + 32;
    v25 = (struct s_140785000_34 *)sub_14529f640(v24);
    if (v25 != NULL) {
        v26 = v25->f0x164_32;
        if (v26 != 0x1ffff) {
            v27 = *(ptr_u *)&g_14abbe2e8;
            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
            if ((~v28 & v27->f0x30_32) == 0) {
                if ((v28 & 0x7fe0000) == (v26 & 0xfffe0000) && v27->f0x0_64 != 0) {
                    if ((uint8_t)(v25->f0x128_32 != 0) != v25->f0x145_8) {
                        rsi = *(ptr_u *)&local_228[24];
                        v29 = (uint32_t)sub_145264da0(*(uint64_u *)&local_228[32], rsi);
                        local_118 = *(uint128_t *)((void *)rsi + 112);
                        sub_144dc3790(&local_118, local_198);
                        v30 = *(uint128_t *)local_198;
                    } else {
                        v29 = 19;
                        v30 = v5;
                    }
                    sub_1411a1610(local_228, 16, 0);
                    v31 = *(uint16_u *)&local_228[8];
                    v32 = *(ptr_u *)local_228;
                    v33 = v31 + 1;
                    *(ptr_u *)&local_25d[37] = v32;
                    *(uint16_u *)&local_228[8] = v33;
                    *(uint32_u *)(v32 + (v31 << 2)) = v29;
                    v34 = *(ptr_u *)&local_228[32];
                    *(uint64_u *)&local_228[16] = v33;
                    sub_140b9a680(a1, v34, v29, 0);
                    v35 = 1;
                    v23 = *(ptr_u *)&local_25d[5];
                    goto L_b16;
                }
            }
        }
    }
    *(uint64_u *)&local_25d[37] = 0;
    *(uint64_u *)&local_228[16] = 0;
    v35 = 0;
    v30 = v5;
    v29 = 19;
L_b16:
    v36 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v9, v8), v10, 0, 4, 1, 5), v_shuffle32x4(v6, v10, 2, 1, 5, 7), 2, 1, 4, 6);
    local_128 = *(uint128_t *)(*(uint64_u *)&local_1e4[4] + 112);
    sub_144dc3790(&local_128, local_198);
    v37 = sub_144f7b090(a1->f0x950_32, a1->f0x954_32);
    *(ptr_u *)&local_228[40] = a1;
    if (v35 != 0) {
        v38 = as_f32((uint32_t)v37);
        v39 = u128(0x100000001, 0x100000001);
    } else if (*(uint8_t *)&local_25d[21] == 0) {
        sub_140b9a680(a1, *(uint64_u *)&local_228[32], 19, 0);
        v40 = *(uint64_u *)&local_228[16];
        if (v40 != *(uint16_u *)&local_228[10]) {
            v41 = *(ptr_u *)&local_25d[37];
        } else {
            v42 = (uint64_t)v40 << 2;
            v41 = (void *)sub_144d9c140(4, v42 + 64);
            v43 = *(ptr_u *)&local_25d[37];
            if (v40 != 0) {
                memcpy(v41, v43, v42);
            }
            if (v43 != NULL) {
                sub_144d9c130(v43);
                v23 = *(ptr_u *)&local_25d[5];
            }
            *(uint16_u *)&local_228[10] = v40 + 16;
            *(ptr_u *)local_228 = v41;
        }
        *(uint16_u *)&local_228[8] = v40 + 1;
        *(uint32_u *)(v41 + ((uint64_t)v40 << 2)) = 19;
        v38 = as_f32((uint32_t)v37);
        v39 = u128(0x100000001, 0x100000001);
    } else {
        *(uint64_u *)&local_1d8[48] = 0x100000001;
        *(uint64_u *)&local_1d8[56] = 0x100000001;
        *(uint128_t *)&local_1d8[32] = v37;
        if (a4 != 0) {
            v44 = 0.05f;
        } else {
            v44 = 0.42f;
        }
        v45 = *(uint128_t *)&a1->f0x950_32;
        v46 = *(ptr_u *)&g_14abb6918;
        v47 = ~(uint8_t)*(uint32_u *)&local_25d[1];
        v48 = v23 + 64;
        v49 = v5;
        v50 = 19;
        v51 = 0;
        v52 = 0.0f;
        do {
            v53 = *(uint32_u *)v48;
            if (v53 == 0x1ffff) goto continue_b26;
            v54 = v53 & 0x1ffff;
            v55 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v54 << 2));
            if ((~v55 & v46->f0x30_32) != 0 || (v55 & 0x7fe0000) != (v53 & 0xfffe0000)) goto continue_b26;
            v56 = (void *)v46->f0x0_64;
            if (v56 == NULL) goto continue_b26;
            v57 = a2 > 2;
            local_138 = *(uint128_t *)(v56 + v54 * v46->f0x8_32 + 112);
            sub_144dc3790(&local_138, local_1d8);
            v58 = *(uint128_t *)local_1d8;
            v59 = v_fsub32x4(v58, v5);
            v60 = v_shuffle32x4(v_fmul32x4(v45, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = v62 > 0.0f;
            if (v63) {
                v49 = v58;
            }
            v50 = v63 ? (uint32_t)v51 : v50;
            v64 = v_shuffle32x4(v_fmul32x4(v36, v59), 0, 0, 1, 2, 7);
            v65 = v62 > 3.5f;
            v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
            if (!(v67 > v44) && (v57 & v47 & v65) == 0) goto continue_b26;
            v68 = v_shuffle32x4(v_fmul32x4(v45, v_fsub32x4(v58, v30)), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            if (v29 != 19) {
                if ((*(uint8_t *)&local_25d[1] & 1) != 0) {
                    v71 = 2.5f;
                } else {
                    v71 = 0.5f;
                }
                if (!(as_f32((uint32_t)v70) > v71)) {
                    if (!(v67 > v52)) goto continue_b26;
                }
            } else if (*(uint8_t *)&local_25d[17] != 0) {
                if (!(as_f32((uint32_t)v70) > -0.25f)) {
                    v29 = 19;
                    goto continue_b26;
                }
            } else if (!(as_f32((uint32_t)v70) > -1.5f) && !(v67 > v52)) {
                v29 = 19;
                goto continue_b26;
            }
            v30 = v58;
            v29 = v51;
            v52 = v67;
        continue_b26:
            v48 = v48 + 192;
            v51 = v51 + 1;
        } while (v51 != 19);
        a1 = *(ptr_u *)&local_228[40];
        sub_140b9a680(a1, *(uint64_u *)&local_228[32], v29, 0);
        if (a2 <= 1) {
            v72 = *(ptr_u *)&local_25d[5];
            if (v29 != 19) {
                v73 = 19;
            } else {
                v74 = *(ptr_u *)&g_14abb6918;
                v75 = v72 + 64;
                v73 = 0;
                for (;;) {
                    v76 = *(uint32_u *)v75;
                    if (v76 == 0x1ffff) goto continue_1407855c6;
                    v77 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)(v76 & 0x1ffff) << 2));
                    if ((~v77 & v74->f0x30_32) == 0 && (v77 & 0x7fe0000) == (v76 & 0xfffe0000) && v74->f0x0_64 != 0) break;
                continue_1407855c6:
                    if (v73 == 18) {
                        v73 = 0;
                        break;
                    }
                    v75 = v75 + 192;
                    v73 = v73 + 1;
                }
            }
            sub_140b9a680(a1, *(uint64_u *)&local_228[32], v73, 1);
            goto L_b89;
        }
        v78 = *(uint64_u *)&local_228[16];
        v23 = *(ptr_u *)&local_25d[5];
        if ((uint16_t)v78 != *(uint16_u *)&local_228[10]) {
            v79 = *(ptr_u *)&local_25d[37];
            v38 = as_f32((uint32_t)*(uint128_t *)&local_1d8[32]);
            v39 = *(uint128_t *)&local_1d8[48];
        } else {
            v80 = (uint64_t)(uint16_t)v78 << 2;
            v79 = (void *)sub_144d9c140(4, v80 + 64);
            v39 = *(uint128_t *)&local_1d8[48];
            v81 = *(uint128_t *)&local_1d8[32];
            v82 = *(ptr_u *)&local_25d[37];
            if ((uint16_t)v78 != 0) {
                memcpy(v79, v82, v80);
                v23 = *(ptr_u *)&local_25d[5];
            }
            if (v82 != NULL) {
                sub_144d9c130(v82);
                v23 = *(ptr_u *)&local_25d[5];
            }
            *(uint16_u *)&local_228[10] = (uint16_t)v78 + 16;
            *(ptr_u *)local_228 = v79;
            v38 = as_f32(v81);
        }
        *(uint16_u *)&local_228[8] = v78 + 1;
        *(uint32_u *)(v79 + ((uint64_t)(uint16_t)v78 << 2)) = v29;
        if (v29 == v50) {
            v83 = 0;
        } else {
            v84 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(v30, v49)), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        }
        *(uint128_t *)local_198 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0), v49);
    }
    sub_140784ab0(a1, local_1e4, 0);
    *(uint8_t *)&local_25d[37] = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_228[24] + 32) + 612));
    v86 = *(uint8_t *)&local_25d[21];
    *(uint32_u *)&local_228[16] = *(uint32_u *)(a1->f0x478_64 + 24);
    if (v86 == 0) {
        if ((uint8_t)sub_1407865c0(*(uint64_u *)&local_1e4[4]) == 0) {
            v87 = *(uint32_u *)&local_228[56];
            *(uint32_u *)&local_25d[49] = v87 != -1 ? v87 : a2;
        }
    } else {
        v88 = *(uint32_u *)&local_228[56];
        *(uint32_u *)&local_25d[49] = v88 != -1 ? v88 : a2;
    }
    *(uint8_t *)&local_25d[37] = *(uint8_t *)&local_25d[37] ^ 1;
    *(uint32_u *)&local_228[16] = *(uint32_u *)&local_228[16] + 1;
    if ((*(uint8_t *)&local_25d[1] & 1) != 0) {
        if (*(int32_u *)&local_25d[49] < 1) goto L_b89;
        v89 = v23 + 48;
        v90 = (uint128_t)as_u32(v38 * 0.63661975f);
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & *(uint128_u *)&local_1d8[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v93 = v_sitof32x4(v92);
        v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)));
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = v_fmuladd32x4(v_fmul32x4(v94, v95), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
        v98 = v39 & v92;
        v99 = v_sub32x4(0, v98);
        v100 = v_select32x4(v99, v97, v96);
        v101 = v_select32x4(v_eq32x4(v98, 0), v97, v96);
        v102 = v_eq32x4(v_sub32x4(v92, v_eq32x4(v99, v99)) & *(uint128_u *)&local_198[16], 0);
        v103 = 0;
        v104 = 0;
        v105 = NULL;
        v106 = 0;
        for (;;) {
            v107 = (uint16_t)v103;
            *(uint32_u *)&local_25d[17] = v104;
            if ((uint16_t)v103 != 0) {
                v108 = 0;
                for (;;) {
                    if (*(uint32_u *)(v105 + (v108 << 2)) == (uint32_t)v106) {
                        v104 = *(uint32_u *)&local_25d[17];
                        goto L_b134;
                    }
                    v108 = v108 + 1;
                    if (v107 == v108) break;
                }
            }
            *(uint64_u *)&local_228[56] = v107;
            v109 = *(uint32_u *)local_1e4;
            v110 = *(uint8_t *)&local_25d[37];
            v111 = *(uint32_u *)&local_228[16];
            *(ptr_u *)&local_25d[21] = v105;
            *(uint32_u *)&local_228[24] = v103;
            *(uint8_t *)local_25d = 0;
            local_25e = 0;
            local_160 = 0;
            sub_140b7ac40(local_1d8, *(uint64_u *)&local_1e4[4], 0, v109, a1->f0x4b8_32, a1->f0x8f8_32, &local_160, 0, (uint32_t)v106, v111, v110, 0, 0, &local_25e, local_25d);
            v112 = v92 & *(uint128_u *)&local_198[16];
            v113 = *(uint128_t *)&local_1d8[16];
            v114 = *(uint128_t *)local_1d8;
            v115 = *(float_u *)&local_1d8[4];
            v116 = *(uint8_t *)local_25d;
            v117 = *(uint16_u *)&local_228[8];
            v118 = *(ptr_u *)&g_14abb6918;
            v119 = *(ptr_u *)local_228;
            *(uint32_u *)&local_25d[1] = 0xffffffff;
            *(uint8_t *)&local_1d8[32] = v116;
            v120 = local_25e;
            *(uint64_u *)&local_25d[5] = v117;
            *(uint8_t *)&local_25d[36] = v120;
            v121 = v_fmul32x4(v_select32x4(v_eq32x4(v112, 0), v101, v101 ^ v113), v114);
            v122 = v_fmul32x4(v_select32x4(v102, v100, v100 ^ v113), v114);
            v123 = v115 > -0.2f;
            *(uint8_t *)&local_1d8[48] = v123;
            v124 = v_shuffle32x4(v122, v122, 1, 0, 7, 7);
            v125 = v_fadd32x4(v121, v124);
            v126 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v124, v121), v125, 0, 4, 1, 5), v_shuffle32x4(v114, v125, 2, 1, 5, 7), 2, 1, 4, 6);
            v127 = v_fadd32x4(v126, *(uint128_u *)local_198);
            *(uint128_t *)local_1d8 = v126;
            v128 = 0xffffffff;
            v129 = v117;
            v130 = 0;
            v131 = 3.4028235e38f;
            for (;;) {
                v132 = v128 == -1 ? 19 : v128;
                v133 = *(uint32_u *)(v89 + (int64_t)v132 * 192 + 16);
                if (v133 == 0x1ffff) goto continue_b117;
                v134 = v133 & 0x1ffff;
                v135 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v134 << 2));
                if ((~v135 & v118->f0x30_32) != 0) goto continue_b117;
                if ((v135 & 0x7fe0000) != (v133 & 0xfffe0000)) goto continue_b117;
                v136 = (void *)v118->f0x0_64;
                if (v136 == NULL) goto continue_b117;
                v137 = v134 * v118->f0x8_32;
                if (v117 != 0) {
                    v138 = 0;
                    do {
                        if (*(uint32_u *)(v119 + (v138 << 2)) == (uint32_t)v132) goto continue_b117;
                        v138 = v138 + 1;
                    } while (v129 != v138);
                }
                if ((((uint8_t)*(uint32_u *)&local_228[52] ^ 1) | (v132 != 19)) == 0) {
                    if ((*(uint8_t *)&local_1d8[32] & 1) != 0) {
                        v139 = 19;
                        break;
                    }
                    if ((*(uint8_t *)&local_25d[36] & 1) != 0) goto continue_b117;
                }
                local_158 = *(uint128_t *)(v136 + v137 + 112);
                sub_144dc3790(&local_158, &local_178);
                if (v132 == 19) {
                    v140 = ((uint64_t)v130 & 0xffffffffffffff00) | (((uint8_t)v130 ^ 1) | v123);
                } else {
                    v140 = (v137 & 0xffffffffffffff00) | 1;
                }
                v141 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(local_178, v127)), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = f32_max_x86(as_f32((uint32_t)(v143 ^ *(uint128_u *)&local_1d8[16])), as_f32((uint32_t)v143));
                if (!(v131 > v144)) {
                    v129 = *(uint64_u *)&local_25d[5];
                } else {
                    v129 = *(uint64_u *)&local_25d[5];
                    if (((uint8_t)v140 & 1) != 0) {
                        v145 = (v140 & 0xffffffffffffff00) | *(uint8_t *)&local_1d8[48];
                        *(uint32_u *)&local_25d[1] = v132;
                        v130 = v145;
                        v131 = v144;
                    }
                }
            continue_b117:
                if (v128 == 18) {
                    v146 = *(uint32_u *)&local_25d[1];
                    if (v146 != -1) {
                        v139 = v146;
                        break;
                    }
                    v103 = *(uint32_u *)&local_228[24];
                    v104 = *(uint32_u *)&local_25d[17];
                    v105 = *(ptr_u *)&local_25d[21];
                    a1 = *(ptr_u *)&local_228[40];
                    goto L_b134;
                }
                v128 = v128 + 1;
            }
            sub_140b9a680(*(uint64_u *)&local_228[40], *(uint64_u *)&local_228[32], v139, (uint32_t)(v106 + 1));
            v147 = *(uint32_u *)&local_25d[17];
            v148 = *(uint64_u *)&local_228[56];
            if (v117 == *(uint16_u *)&local_228[10]) {
                v149 = *(uint64_u *)&local_25d[5];
                sub_1411a1610(local_228, (uint32_t)(v149 + 16), v149);
                v150 = *(uint16_u *)&local_228[8];
                v119 = *(ptr_u *)local_228;
                *(uint64_u *)&local_25d[5] = v150;
            } else {
                v150 = v117;
            }
            v151 = *(uint64_u *)&local_25d[5];
            *(uint16_u *)&local_228[8] = (uint32_t)v150 + 1;
            v152 = *(uint32_u *)&local_228[24];
            *(uint32_u *)(v119 + (v151 << 2)) = v139;
            if ((uint16_t)v152 != (uint16_t)v147) {
                v153 = *(ptr_u *)&local_25d[21];
                v104 = v147;
                v105 = v153;
                a1 = *(ptr_u *)&local_228[40];
            } else {
                v154 = v148 << 2;
                v153 = (void *)sub_144d9c140(4, (uint32_t)(v154 + 64));
                a1 = *(ptr_u *)&local_228[40];
                if ((uint16_t)v152 != 0) {
                    memcpy(v153, *(uint64_u *)&local_25d[21], (uint32_t)v154);
                }
                v155 = *(uint64_u *)&local_25d[21];
                if (v155 != 0) {
                    sub_144d9c130(v155);
                }
                v104 = v148 + 16;
                v105 = v153;
            }
            *(uint32_u *)(v153 + (v148 << 2)) = v106;
            v103 = v152 + 1;
        L_b134:
            v156 = (uint32_t)v106 + 1;
            if (v156 == *(uint32_u *)&local_25d[49]) break;
            v106 = v156;
        }
    } else {
        v157 = v23 + 48;
        *(ptr_u *)&local_25d[5] = v157;
        v158 = (uint128_t)as_u32(v38 * 0.63661975f);
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = v_fadd32x4(v159, (v159 & *(uint128_u *)&local_1d8[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v161 = v_ftosi_rtz32x4(v160);
        v162 = v_sitof32x4(v161);
        v163 = v_fmuladd32x4(v162, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v162, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)));
        v164 = v_fmul32x4(v163, v163);
        v165 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v166 = v_fmuladd32x4(v_fmul32x4(v163, v164), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v163);
        v167 = v161 & v39;
        v168 = v_select32x4(v_eq32x4(v167, 0), v166, v165);
        v169 = 0xffffffff;
        v104 = 0;
        v170 = 0;
        v105 = NULL;
        do {
            v171 = v169 == -1 ? 19 : v169;
            v172 = *(uint32_u *)(v157 + (int64_t)v171 * 192 + 16);
            if (v172 == 0x1ffff) goto continue_b59;
            v173 = *(ptr_u *)&g_14abb6918;
            v174 = v172 & 0x1ffff;
            v175 = *(uint32_u *)(v173->f0x28_64 + ((uint64_t)v174 << 2));
            if ((~v175 & v173->f0x30_32) != 0) goto continue_b59;
            if ((v175 & 0x7fe0000) != (v172 & 0xfffe0000)) goto continue_b59;
            v176 = (void *)v173->f0x0_64;
            if (v176 == NULL) goto continue_b59;
            v177 = v174 * v173->f0x8_32;
            v178 = *(uint16_u *)&local_228[8];
            if (v178 != 0) {
                v179 = *(ptr_u *)local_228;
                v180 = 0;
                do {
                    if (*(uint32_u *)(v179 + (v180 << 2)) == (uint32_t)v171) {
                        v157 = *(ptr_u *)&local_25d[5];
                        goto continue_b59;
                    }
                    v180 = v180 + 1;
                } while (v178 != v180);
            }
            if (*(int32_u *)&local_25d[49] < 1) {
                v157 = *(ptr_u *)&local_25d[5];
            } else {
                v181 = *(uint128_t *)local_198;
                *(uint32_u *)&local_25d[17] = v104;
                v182 = *(uint32_u *)local_1e4;
                v183 = (uint16_t)v170;
                *(ptr_u *)&local_25d[21] = v105;
                *(uint32_u *)&local_25d[1] = v170;
                v184 = (v171 == 19) & *(uint8_t *)&local_228[52];
                *(uint64_u *)&local_228[24] = v183;
                *(uint32_u *)&local_228[56] = v182;
                v185 = 0;
                v186 = 3.4028235e38f;
                v187 = 0xffffffff;
                for (;;) {
                    if ((uint16_t)v170 != 0) {
                        v188 = 0;
                        do {
                            if (*(uint32_u *)(v105 + (v188 << 2)) == v185) goto continue_b74;
                            v188 = v188 + 1;
                        } while (v183 != v188);
                    }
                    v189 = *(ptr_u *)&local_228[40];
                    v190 = *(uint32_u *)&local_228[16];
                    v191 = *(uint8_t *)&local_25d[37];
                    *(uint8_t *)local_25d = 0;
                    local_25e = 0;
                    local_168 = 0;
                    sub_140b7ac40(local_1d8, *(uint64_u *)&local_1e4[4], 0, *(uint32_u *)&local_228[56], v189->f0x4b8_32, v189->f0x8f8_32, &local_168, 0, v185, v190, v191, 0, 0, &local_25e, local_25d);
                    if (v184 != 0) {
                        if (*(uint8_t *)local_25d == 1) {
                            v187 = v185;
                            break;
                        }
                        if (local_25e == 1) {
                            v170 = *(uint32_u *)&local_25d[1];
                            v105 = *(ptr_u *)&local_25d[21];
                            v183 = *(uint64_u *)&local_228[24];
                            goto continue_b74;
                        }
                    }
                    v192 = *(uint128_t *)&local_198[16];
                    v193 = *(uint128_t *)&local_1d8[16];
                    v194 = *(uint128_t *)local_1d8;
                    v195 = v_select32x4(v_sub32x4(0, v167), v166, v165);
                    v196 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v161, v_eq32x4(v160, v160)) & v192, 0), v195, v195 ^ v193), v194);
                    v197 = v_fmul32x4(v_select32x4(v_eq32x4(v161 & v192, 0), v168, v168 ^ v193), v194);
                    v198 = v_shuffle32x4(v196, v196, 1, 0, 7, 7);
                    v199 = v_fadd32x4(v197, v198);
                    local_148 = *(uint128_t *)(v176 + v177 + 112);
                    sub_144dc3790(&local_148, &local_178);
                    v200 = v_fsub32x4(local_178, v_fadd32x4(v181, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v198, v197), v199, 0, 4, 1, 5), v_shuffle32x4(v194, v199, 2, 1, 5, 7), 2, 1, 4, 6)));
                    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    v203 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                    v187 = v186 > v203 ? v185 : (uint32_t)v187;
                    v186 = f32_min_x86(v203, v186);
                    v170 = *(uint32_u *)&local_25d[1];
                    v105 = *(ptr_u *)&local_25d[21];
                    v183 = *(uint64_u *)&local_228[24];
                continue_b74:
                    v204 = v185 + 1;
                    if (v204 == *(uint32_u *)&local_25d[49]) {
                        if ((uint32_t)v187 != -1) break;
                        v157 = *(ptr_u *)&local_25d[5];
                        v104 = *(uint32_u *)&local_25d[17];
                        v170 = *(uint32_u *)&local_25d[1];
                        v105 = *(ptr_u *)&local_25d[21];
                        goto continue_b59;
                    }
                    v185 = v204;
                }
                sub_140b9a680(*(uint64_u *)&local_228[40], *(uint64_u *)&local_228[32], (uint32_t)v171, (uint32_t)(v187 + 1));
                v205 = *(uint32_u *)&local_25d[17];
                if (v178 == *(uint16_u *)&local_228[10]) {
                    sub_1411a1610(local_228, (uint64_t)v178 + 16, v178);
                    v206 = *(uint16_u *)&local_228[8];
                } else {
                    v206 = v178;
                }
                v207 = *(ptr_u *)local_228;
                v208 = *(uint32_u *)&local_25d[1];
                v209 = *(uint64_u *)&local_228[24];
                *(uint16_u *)&local_228[8] = v206 + 1;
                *(uint32_u *)(v207 + ((uint64_t)(uint16_t)v206 << 2)) = v171;
                v210 = *(ptr_u *)&local_25d[21];
                if ((uint16_t)v208 == (uint16_t)v205) {
                    v210 = (void *)sub_144d9c140(4, (uint32_t)((v209 << 2) + 64));
                    v211 = *(uint32_u *)&local_25d[1];
                    v157 = *(ptr_u *)&local_25d[5];
                    if ((uint16_t)v211 != 0) {
                        memcpy(v210, *(uint64_u *)&local_25d[21], (uint32_t)(*(uint64_u *)&local_228[24] << 2));
                        v212 = *(uint32_u *)&local_25d[1];
                    } else {
                        v212 = v211;
                    }
                    v213 = *(uint64_u *)&local_25d[21];
                    if (v213 != 0) {
                        sub_144d9c130(v213);
                        v212 = *(uint32_u *)&local_25d[1];
                    }
                    v209 = *(uint64_u *)&local_228[24];
                    v104 = (uint32_t)v209 + 16;
                    v105 = v210;
                } else {
                    v212 = v208;
                    v157 = *(ptr_u *)&local_25d[5];
                    v104 = v205;
                    v105 = v210;
                }
                *(uint32_u *)(v210 + (v209 << 2)) = v187;
                v170 = v212 + 1;
            }
        continue_b59:
            v169 = v169 + 1;
        } while (v169 != 19);
    }
    if ((uint16_t)v104 != 0 && v105 != NULL) {
        sub_144d9c130(v105);
    }
L_b89:
    if (*(uint16_u *)&local_228[10] != 0) {
        v214 = *(uint64_u *)local_228;
        if (v214 != 0) {
            sub_144d9c130(v214);
        }
    }
    return;
}

int32_t sub_1407865c0(struct s_1407865c0_0 *a1)
{
    struct s_144ef62d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144ef62d0(v1, 0);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_144ef6160(a1);
}
