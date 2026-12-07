#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/scene/scene_141fda780.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/peds/peds_145a76c00.h"
#include "americas/src/sub_story/game/peds/peds_145d0e990.h"

int32_t sub_14078e1f0(struct s_14078e1f0_0 *a1, uint32_t a2, void *a3, struct s_14078e1f0_3 *a4)
{
    uint64_t v1, v5, v10, v12, v37, v46, v96, v101, v106, v107, v184, v192;
    struct s_14078e1f0_32 *v2, *v48;
    uint32_t v3, v4, v7, v8, v11, v44, v45, v49, v102, v105, v113, v170, v187;
    uint8_t v6, v9, v38, v97, v110, v112, v117, v118;
    void *v13, *v15, *v17, *v77, *v94, *v95, *v114, *v180, *v185, *v186, *v193;
    v256_t v14, v16, v88, v92, v93;
    uint128_t v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39,
        v40, v41, v42, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v89, v90, v91, v108, v116, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v158, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v172, v174, v181, v182, v183, v188, v189, v190, v191;
    float v21, v99, v100, v152, v153, v154, v155, v156, v157, v159, v160, v173, v178, v179;
    struct s_14078e1f0_35 *v36;
    bool v43, v115;
    struct s_14078e1f0_36 *v47;
    int32_t v98;
    struct s_14078e1f0_37 *v103;
    struct s_14078e1f0_38 *v104;
    struct s_14078e1f0_40 *v109;
    struct s_14078e1f0_39 *v111;
    struct s_14158c8d0_0 *v171;
    struct s_14078e1f0_41 *v175;
    struct s_14078e1f0_42 *v176;
    struct s_14078e1f0_43 *v177;
    uint8_t local_2c8[16];
    uint32_t local_298;
    uint8_t local_294[4];
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_27c[20];
    uint8_t local_268[64];
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[64];
    uint8_t local_1a8[36];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64;
    v2 = (struct s_14078e1f0_32 *)(v1 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 4) != 0) {
        return 0;
    }
    if (a4 == NULL) {
        a4 = (struct s_14078e1f0_3 *)sub_144de6230(v3);
        if (a4 == NULL) {
            return 0;
        }
        if (!(((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v4 = a4->f0x9c_32;
    *(ptr_u *)&local_228[24] = a3;
    v5 = sub_144eb3780(v4);
    *(uint64_u *)local_288 = v5;
    if (v5 == 0) {
        return 0;
    }
    v6 = a4->f0x30_8;
    local_290 = v6 == 2 ? (uint64_t)a4 : 0;
    if (v6 != 2) {
        v7 = a1->f0x3c_32;
        v8 = 0;
    } else {
        v9 = a4->f0xfa_8;
        v10 = ((uint64_t)a3 & 0xffffffffffffff00) | v9;
        if ((v9 & 0xfe) == 12) {
            return 0;
        }
        v7 = a1->f0x3c_32;
        if ((uint8_t)(v10 - 9) > 2) {
            v8 = 0;
        } else if (((v9 == 10) | (uint8_t)sub_144e24560(a4->f0x20_64, v9)) != 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)sub_144f1bda0(a4->f0x68_32);
        }
    }
    *(uint32_u *)&local_27c[4] = v7;
    if ((!((v7 >> 21) & 1) | (uint8_t)v8) == 0) {
        if ((uint8_t)sub_145464d30(v3) == 0) {
            if ((uint8_t)sub_1407f25c0(v3) == 0) {
                return 0;
            }
        }
    }
    v11 = (int16_t)a1->f0xab2_16;
    v12 = sub_14092e5c0(*(uint64_u *)(*(uint64_u *)local_288 + 8), v11);
    v13 = (void *)v2 + 64;
    v14 = *(v256_u *)v13;
    v15 = (void *)v2 + 80;
    v16 = *(v256_u *)v15;
    local_298 = (uint8_t)v12 != 0 ? v11 : 0;
    *(v256_u *)&local_1e8[16] = v16;
    *(v256_u *)local_1e8 = v14;
    v17 = (void *)v2 + 112;
    v18 = *(uint128_t *)v17;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    *(uint128_t *)&local_1e8[48] = v20;
    if (((uint8_t)a2 & 0x20) == 0) {
        v21 = as_f32((uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32)));
        v22 = (uint128_t)as_u32(v21 * 0.63661975f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v25 & u128(0x100000001, 0x100000001);
        v32 = v_select32x4(v_eq32x4(v31, 0), v29, v30);
        v33 = v_select32x4(v_sub32x4(0, v31), v29, v30);
        v34 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(0, v35, 4, 1, 2, 3), v34, 0, 4, 1, 5);
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(0, v34 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v35, 0, 4, 1, 5);
        *(uint64_u *)&local_1e8[32] = 0;
        *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
    }
    *(uint32_u *)local_294 = v8;
    v36 = *(ptr_u *)local_288;
    v37 = sub_1450e1d80((void *)v36 + 64, v2);
    sub_141fda780(v1, (uint16_t)a1->f0x560_32, &local_178, local_290, (uint32_t)v37);
    local_128 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_128, local_1f8);
    if ((uint8_t)sub_1451edeb0(v36->f0x8_64, (uint32_t)v37) != 0) {
        sub_14096fdb0(a4, local_1f8, local_268, (uint32_t)v37);
    }
    if (((uint8_t)a2 & 8) != 0) {
        v38 = 0;
    } else {
        v39 = *(uint128_t *)local_1e8;
        v40 = *(uint128_t *)&local_1e8[16];
        v41 = *(uint128_t *)&local_1e8[32];
        v42 = local_178;
        v43 = (*(uint32_u *)&local_27c[4] >> 21) & 1;
        *(uint16_u *)local_1a8 = 257;
        *(uint128_t *)&local_1a8[16] = v42;
        if (v43) {
            v44 = 0;
        } else {
            v44 = 0x3f800000;
        }
        *(uint32_u *)&local_1a8[32] = v44;
        v45 = v2->f0x9c_32;
        v46 = v43 ? (uint64_t)&g_146377ef8 : 0;
        v47 = (struct s_14078e1f0_36 *)sub_144d9f7c0(v45);
        v48 = (struct s_14078e1f0_32 *)sub_1450bb780(v45);
        v49 = *(uint32_u *)&local_27c[4];
        if (((v48 == NULL) | (v47 == NULL)) != 0) {
            v50 = v20;
        } else {
            v51 = *(uint128_t *)((void *)v47 + 4640);
            v52 = v_shuffle32x4(v_shuffle32x4((uint128_t)v47->f0x140c_32, (uint128_t)v47->f0x1414_32, 0, 4, -1, -1), (uint128_t)v47->f0x141c_32, 0, 1, 4, -1);
            v53 = v_fmul32x4(v52, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
            v56 = v_sitof32x4(v55);
            v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v60 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v55 & u128(0x100000001, 0x100000001);
            v62 = v_select32x4(v_eq32x4(v61, 0), v59, v60);
            v63 = v_select32x4(v_sub32x4(0, v61), v59, v60);
            v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
            v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
            v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
            v67 = (uint32_t)v64;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = v_shuffle32x4(v65, v64, 2, 6, 3, 7);
            v70 = v_shuffle32x4(v_shuffle32x4(v66, v65, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v71 = (uint32_t)v65;
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = v_fmul32x4(v69, v_shuffle32x4(v64, v65, 1, 1, 5, 4));
            v74 = v_fmul32x4(v69, v_shuffle32x4(v65, v66, 1, 1, 5, 4));
            v75 = v_fmuladd32x4(v70, v72, v_fmul32x4(v68, v73));
            v76 = v_fmuladd32x4(v_fneg32x4(v68), v70, v_fmul32x4(v73, v72));
            if ((v49 >> 21) & 1) {
                v77 = (void *)v48 + 64;
                v78 = *(uint128_t *)((void *)v48 + 112);
            } else {
                v79 = *(uint128_t *)v17;
                v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v77 = v13;
                v48 = v2;
                v78 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
            }
            v81 = *(uint128_t *)v77;
            v82 = *(uint128_t *)((void *)v48 + 80);
            v83 = (uint32_t)v74;
            v84 = *(uint128_t *)((void *)v48 + 96);
            v85 = (uint32_t)v75;
            v86 = (uint32_t)v76;
            v87 = (uint32_t)v51;
            v39 = v_fmuladd32x4(v84, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v40 = v_fmuladd32x4(v84, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
            v41 = v_fmuladd32x4(v84, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v81, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            v50 = v_fmuladd32x4(v84, v_shuffle32x4(v51, v51, 2, 2, 2, 2), v_fmuladd32x4(v82, v_shuffle32x4(v51, v51, 1, 1, 1, 1), v_fmuladd32x4(v81, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v78)));
        }
        if ((v49 >> 21) & 1) {
            v88 = *(v256_u *)v13;
            *(v256_u *)&local_268[16] = *(v256_u *)v15;
            *(v256_u *)local_268 = v88;
            v89 = *(uint128_t *)v17;
            v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
        } else {
            *(uint128_t *)local_268 = v39;
            *(uint128_t *)&local_268[16] = v40;
            *(uint128_t *)&local_268[32] = v41;
        }
        v91 = *(uint128_t *)local_1f8;
        *(uint128_t *)&local_268[48] = v50;
        local_f8 = v91;
        v38 = (uint8_t)sub_1417e9030(v2, a4, local_268, (a2 & 0x10) >> 4, local_1a8, 0, 0x3e800000, &local_f8, 1, v46);
    }
    v92 = *(v256_u *)v13;
    v93 = *(v256_u *)((void *)v2 + 96);
    v94 = *(ptr_u *)&local_228[24];
    v95 = v94 + 32;
    *(v256_u *)v95 = v93;
    *(v256_u *)v94 = v92;
    *(uint16_u *)local_1a8 = 0;
    *(uint32_u *)&local_1a8[32] = 0x3f800000;
    *(uint128_t *)&local_1a8[16] = local_178;
    v96 = VCALL(a4, 21)(a4, trunc128_256(v93));
    v97 = *(uint32_u *)local_294;
    v98 = local_298;
    if (v96 != 0 && v98 >= 0) {
        if (((v38 ^ 1) | v97) != 0) {
            *(uint128_t *)local_208 = 0;
            local_108 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a4, v2, local_208, &local_108, v98, 2);
            if (v97 != 0) {
                *(float_u *)&local_208[8] = *(float_u *)&local_208[8] + -2.0f;
            }
            v99 = *(float_u *)&local_208[8];
            *(uint128_t *)&local_1e8[48] = *(uint128_t *)local_208;
            v100 = *(float_u *)&local_1f8[8] + 1.0f;
            if (v99 > v100) {
                *(float_u *)&local_1e8[56] = v100;
            }
            v101 = sub_144ef6280(v2->f0x9c_32);
            if ((v2->f0xe8_32 & 0x3c0000) != 0x1c0000) {
                if (v101 == 0) {
                    v102 = 0;
                    goto L_b48;
                }
                if ((*(uint8_t *)(v101 + 26) & 2) == 0 && (*(uint8_t *)(v101 + 166) & 2) == 0) {
                    v102 = 0;
                    goto L_b48;
                }
            }
            local_118 = 0;
            if ((uint8_t)sub_1417e9030(v2, a4, local_1e8, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_1a8, 0, 0x3e800000, &local_118, 1, 0) != 0) {
                v102 = 0;
            } else {
                v103 = *(ptr_u *)local_288;
                v104 = (struct s_14078e1f0_38 *)sub_140ea58b0(v103->f0x8_64, v103->f0xf40_32, (uint32_t)v98);
                if (v104 == NULL) {
                    v102 = 0;
                } else {
                    v105 = v104->f0x24_32;
                    v102 = v105 != 2 ? (uint32_t)(v105 == 3) << 2 : 3;
                }
            }
        L_b48:
            v106 = a1->f0x918_64;
            v107 = v106 & 0x1000000010;
            if (v107 == 0x1000000010) {
                v108 = sub_145d0e990(a1->f0x8_64, v106);
                v109 = (struct s_14078e1f0_40 *)local_290;
                local_298 = v108;
                v110 = v109->f0xfa_8;
            } else {
                v111 = (struct s_14078e1f0_39 *)local_290;
                v112 = v111->f0xfa_8;
                local_298 = *(uint32_u *)(g_146167d00 + ((uint64_t)(v112 == 1) << 2));
                v110 = v112;
            }
            if (v110 > 6 || !(((uint32_t)98 >> ((uint32_t)v110 & 0x1f)) & 1)) {
                v113 = 0;
            } else {
                v114 = (void *)local_290;
                v113 = ((uint32_t (*)(FD_ANYARGS))VCALL(v114, 144))(v114, 1);
                v106 = a1->f0x918_64;
            }
            v115 = v107 != 0x1000000010;
            v116 = sub_145d0e990(a1->f0x8_64, v106);
            v117 = *(uint32_u *)local_294;
            *(uint32_u *)local_288 = v116;
            v118 = (v117 | (uint8_t)v113) & v115;
            v119 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            do {
                if ((uint8_t)sub_145a76c00(a1, v102, local_1e8, local_268, a4) == 0) goto continue_b73;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v119 & *(uint128_u *)&local_268[48], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b73;
                sub_144f7ac60(local_228);
                v120 = *(uint32_u *)local_228;
                v121 = *(uint128_t *)local_268;
                v122 = *(uint32_u *)&local_228[4];
                v123 = *(uint128_t *)&local_268[16];
                v124 = *(uint32_u *)&local_228[8];
                v125 = *(uint128_t *)&local_268[32];
                v126 = v_fmuladd32x4(v125, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v123, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v121)));
                sub_144f7ac60(&local_168);
                v127 = local_168;
                v128 = v_shuffle32x4(v_fmul32x4(v126, v127), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v130);
                if ((v_fcmp_ugt32x4(v131, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v132 = v119 & v130;
                    *(uint128_t *)&local_27c[4] = v119;
                    v133 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v132);
                    v134 = v_fmul32x4(v130, v130);
                    v135 = v_fmuladd32x4(v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v134, v134), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v136 = rsqrtps(v133);
                    v137 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v133);
                    v138 = v_fcmp_olt32x4(v126 & v119, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                    v139 = (uint32_t)v138;
                    v140 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v132), v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v127);
                    v141 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 1, 2, 4, 7)), v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_shuffle32x4(v140, v140, 2, 0, 5, 7)));
                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                    v145 = rsqrtps(v144);
                    v146 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v131)), 0, 32) & v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v130, v_fmuladd32x4(v_fneg32x4(v137), v135, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v135, v137)));
                    v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141);
                    v148 = v_shuffle32x4(v147, v147, 1, 1, 3, 3);
                    v149 = v_shuffle64x2(v147, v147, 1, 2);
                    v150 = cosf(v146);
                    v151 = sinf(v146);
                    v152 = 1.0f - as_f32((uint32_t)v150);
                    v153 = as_f32((uint32_t)v147) * v152;
                    v154 = as_f32((uint32_t)v149) * as_f32((uint32_t)v151);
                    v155 = as_f32((uint32_t)v148) * v153;
                    v156 = as_f32((uint32_t)v149) * v153;
                    v157 = as_f32((uint32_t)v149) * (as_f32((uint32_t)v148) * v152);
                    v158 = *(uint32_u *)&local_268[32];
                    v159 = as_f32((uint32_t)v148) * as_f32((uint32_t)v151);
                    v160 = as_f32((uint32_t)v147) * as_f32((uint32_t)v151);
                    v119 = *(uint128_t *)&local_27c[4];
                    v161 = (uint32_t)v121;
                    v162 = v_shuffle32x4(v_shuffle32x4(insert128(v147, as_u32(f32_fma(v152, as_f32((uint32_t)v147) * as_f32((uint32_t)v147), as_f32((uint32_t)v150))), 0, 32), insert128(v148, as_u32(v155 + v154), 0, 32), 0, 4, 2, 3), insert128(v149, as_u32(v156 - v159), 0, 32), 0, 1, 4, 3);
                    v163 = *(uint32_u *)&local_268[16];
                    v164 = v_shuffle32x4(v_shuffle32x4(insert128(v148, as_u32(v155 - v154), 0, 32), insert128(v148, as_u32(f32_fma(v152, as_f32((uint32_t)v148) * as_f32((uint32_t)v148), as_f32((uint32_t)v150))), 0, 32), 0, 4, 2, 3), insert128(v149, as_u32(v157 + v160), 0, 32), 0, 1, 4, 3);
                    v165 = v_shuffle32x4(v_shuffle32x4(insert128(v149, as_u32(v156 + v159), 0, 32), insert128(v149, as_u32(v157 - v160), 0, 32), 0, 4, 2, 3), insert128(v149, as_u32(f32_fma(v152, as_f32((uint32_t)v149) * as_f32((uint32_t)v149), as_f32((uint32_t)v150))), 0, 32), 0, 1, 4, 3);
                    v166 = *(uint32_u *)&local_268[20];
                    v121 = v_fmuladd32x4(v165, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v161, v161, 0, 0, 0, 0))));
                    v167 = *(uint32_u *)&local_268[24];
                    v168 = *(uint32_u *)&local_268[36];
                    v123 = v_fmuladd32x4(v165, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v162)));
                    v169 = *(uint32_u *)&local_268[40];
                    *(uint128_t *)local_268 = v121;
                    *(uint128_t *)&local_268[16] = v123;
                    v125 = v_fmuladd32x4(v165, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v164, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v162)));
                    *(uint128_t *)&local_268[32] = v125;
                }
                if ((*(uint8_t *)local_294 & (v102 == 1)) != 0) goto continue_b73;
                if (v102 != 23) {
                    local_138 = *(uint128_t *)local_1f8;
                    if ((uint8_t)sub_1417e9030(v2, a4, local_268, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_1a8, v102 == 22, 0x3e800000, &local_138, 3, 0) == 0) goto continue_b73;
                    v170 = *(uint32_u *)local_288;
                    v171 = (struct s_14158c8d0_0 *)local_290;
                    *(uint128_t *)local_228 = 0;
                    v172 = v_fadd32x4(u128(0x40000000, 0x0), *(uint128_u *)&local_268[48]);
                    local_148 = v172;
                    if ((uint8_t)sub_14158c8d0(v171, v2, &local_148, v170, local_228, (uint8_t)v113, 1) != 0) {
                        v173 = *(float_u *)&local_228[8] + -1.0f;
                    } else {
                        v174 = v_shuffle64x2(v172, v172, 1, 2);
                        if (v118 != 0) {
                            v173 = as_f32((uint32_t)v174);
                        } else {
                            v175 = (struct s_14078e1f0_41 *)local_290;
                            *(uint32_u *)&local_27c[4] = v113;
                            v176 = (struct s_14078e1f0_42 *)sub_144dd1230(v175->f0x9c_32);
                            if (v176 == NULL || (v176->f0x10_8 & 1) == 0 || v176->f0x14_32 == 0 || !(v176->f0x18_f32 > -100000000.0f) || !(v176->f0x1c_f32 > as_f32((uint32_t)v174))) {
                                *(uint32_u *)local_27c = v174;
                                sub_145362750(&local_168);
                                local_158 = v172;
                                *(uint128_u *)local_2c8 = 0;
                                if ((uint32_t)sub_144f413e0(&local_158, local_27c, 0, 0, *(uint64_u *)local_2c8, *(uint64_u *)&local_2c8[8], 1, &local_168, 0) != 0) {
                                    v173 = *(float_u *)local_27c;
                                    if (as_f32((uint32_t)v174) > v173) {
                                        if (v173 > as_f32((uint32_t)v174) - *(float_u *)local_288) goto L_b81;
                                    }
                                }
                                v113 = *(uint32_u *)&local_27c[4];
                                goto continue_b73;
                            }
                            v173 = as_f32((uint32_t)v174);
                        }
                    }
                L_b81:
                    v177 = (struct s_14078e1f0_43 *)sub_144e63cf0(v2->f0x20_64, v2->f0x9c_32);
                    if (v177 != NULL && (uint8_t)(v177->f0xc_8 - 3) >= 254) {
                        v178 = v173 + v177->f0x28_f32;
                        v179 = *(float_u *)&local_268[56] - v178;
                        if (as_f32(local_298) > f32_max_x86(as_f32(as_u32(v179) ^ 0x80000000), v179)) {
                            *(float_u *)&local_268[56] = v178;
                        }
                    }
                    v121 = *(uint128_t *)local_268;
                    v123 = *(uint128_t *)&local_268[16];
                    v125 = *(uint128_t *)&local_268[32];
                }
                v180 = *(ptr_u *)&local_228[24];
                *(uint128_t *)v180 = v121;
                v181 = *(uint128_t *)&local_268[48];
                v182 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v183 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v182), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v182, v182), v181));
                v184 = v_truncsats32to16x4(v_ftosi_rtz32x4(v183));
                *(uint128_t *)(v180 + 48) = v_shuffle32x4(v_shuffle32x4(v181, v_fmuladd32x4(v_fneg32x4(v183), u128(0x4200000042000000, 0x4200000042000000), v181), 4, 5, 2, 3), ((uint128_t)v184 << 64) | v184, 0, 1, 2, 4);
                v185 = v180 + 16;
                *(uint128_t *)v185 = v_shuffle32x4(v123, *(uint128_u *)v185, 0, 1, 2, 7);
                v186 = v180 + 32;
                *(uint128_t *)v186 = v_shuffle32x4(v125, *(uint128_u *)v186, 0, 1, 2, 7);
                return 1;
            continue_b73:
                v102 = v102 + 1;
            } while (v102 != 24);
            return 0;
        }
    }
    if ((*(uint32_u *)&local_27c[4] >> 21) & 1) {
        v187 = 2;
    } else {
        v188 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v94 = *(uint128_t *)local_1e8;
        v189 = *(uint128_t *)&local_1e8[16];
        v190 = *(uint128_t *)&local_1e8[32];
        v191 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v188), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v188, v188), v20));
        v192 = v_truncsats32to16x4(v_ftosi_rtz32x4(v191));
        *(uint128_t *)(v94 + 48) = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v191), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v192 << 64) | v192, 0, 1, 2, 4);
        v193 = v94 + 16;
        *(uint128_t *)v193 = v_shuffle32x4(v189, *(uint128_u *)v193, 0, 1, 2, 7);
        *(uint128_t *)v95 = v_shuffle32x4(v190, *(uint128_u *)v95, 0, 1, 2, 7);
        v187 = 2;
    }
    return v187;
}
