#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88f40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/network/network_1416e6540.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"

int32_t class_1466754f0::vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3)
{
    void *v1, *v4, *v5, *v10, *v56;
    uint64_t v2, v7, v15, v54, v57, v118;
    float v3;
    uint16_t v6;
    struct s_140a88f40_32 *v8;
    struct s_140a88f40_33 *v9;
    uint32_t v11, v77;
    bool v12, v13, v51;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52,
        v53, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211;
    int32_t v58, v76;
    uint8_t local_2a8[64];
    uint128_t local_268;
    uint8_t local_258[208];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[48];

    v1 = ((char *)((void *)this)) + 64;
    v2 = sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v3 = this->f0x5c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = (void *)a3->f0x8_64;
    v5 = (void *)a2->f0x8_64;
    v6 = a3->f0x10_16;
    v7 = *(int32_u *)v4;
    *(ptr_u *)&local_258[88] = v4;
    v8 = (struct s_140a88f40_32 *)sub_144e15690(v5);
    v9 = (struct s_140a88f40_33 *)this->f0x78_64;
    if (v9 != NULL) {
        v10 = (void *)v9->f0x20_64;
    } else {
        v10 = NULL;
    }
    v11 = *(int16_u *)(v8->f0x40_64 + (v7 << 1));
    *(uint64_u *)&local_258[80] = v8->f0x38_64;
    sub_145281cc0(a2, v11, local_128);
    v12 = v10 != NULL;
    if (v12) {
        sub_1416e6d70(v8, v10, *(uint32_u *)(this->f0x78_64 + 28), ((void *)(a3->f0x8_64)), a3->f0x10_16, ((uint64_t)(local_148)));
    }
    v13 = v6 == 0;
    if (v13) {
        v14 = 0;
    } else {
        v15 = 0;
        v14 = 0;
        do {
            v16 = *(uint32_u *)(((char *)((void *)this)) + (v15 << 2) + 128);
            v15 = v15 + 1;
            v14 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14);
        } while (v6 != v15);
    }
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)this)) + 32)), local_178, a2);
    v17 = *(uint32_u *)&local_178[12];
    v18 = *(uint128_t *)local_178;
    v19 = *(uint128_t *)&local_128[32];
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_258[144] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_258[152] = 0x7fffffff7fffffff;
    v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
    v23 = v_fmul32x4(v20, v20);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = rsqrtps(v22);
    v26 = *(uint128_t *)local_128;
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v22);
    v28 = *(uint128_t *)&local_128[16];
    local_158 = 0;
    v29 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v24), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v27));
    local_168 = v_fadd32x4(v29, v29);
    sub_140b70680(((struct s_140b70680_0 *)(v1)), local_258, &local_158, &local_168);
    v30 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    *(uint64_u *)&local_258[96] = 0x200000002;
    *(uint64_u *)&local_258[104] = 0x200000002;
    v35 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    v36 = v_shuffle32x4(v26, v19, 0, 4, 1, 5);
    v37 = (uint32_t)v35;
    v38 = *(uint128_t *)local_258;
    *(uint64_u *)&local_2a8[48] = 0x8000000080000000;
    *(uint64_u *)&local_2a8[56] = 0x8000000080000000;
    v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v19, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v36, v34, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v34, 0, 4, 1, 5), v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v40 = v_fmul32x4(v38, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    *(uint128_t *)&local_258[64] = v38;
    *(uint64_u *)&local_258[128] = 0x3f0000003f000000;
    *(uint64_u *)&local_258[136] = 0x3f0000003f000000;
    v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v42 = v_sitof32x4(v41);
    v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v38)));
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
    v46 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v41 & u128(0x100000001, 0x100000001);
    v48 = v_select32x4(v_eq32x4(v47, 0), v45, v46);
    v49 = v_select32x4(v_sub32x4(0, v47), v45, v46);
    v50 = v_shuffle32x4(v_fmul32x4(v39, v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)local_178 = v50;
    if (v13) {
        v51 = (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)&local_258[64]) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        this->f0x8_16 = v51;
        return (uint64_t)v51;
    }
    v52 = *(uint128_t *)&local_2a8[48];
    *(uint64_u *)&local_258[112] = 0x100000001;
    *(uint64_u *)&local_258[120] = 0x100000001;
    v53 = v_select32x4(v_fcmp_olt32x4(0, v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = 0;
    v55 = *(uint128_t *)&local_258[96];
    do {
        v56 = *(ptr_u *)&local_258[88];
        *(uint128_t *)&local_258[160] = v50;
        v57 = v54 << 2;
        v58 = *(uint32_u *)(((char *)(v56)) + v57);
        sub_14545b7b0(a2, (uint32_t)v58, local_258);
        v59 = rcpps(v53);
        v60 = *(uint32_u *)(((char *)((void *)this)) + v57 + 128);
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint128_t *)&local_258[128];
        *(uint128_t *)&local_258[192] = v53;
        *(uint128_t *)&local_258[176] = v61;
        v63 = v_fmul32x4(v_fmul32x4(v61, *(uint128_u *)&local_258[64]), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
        v64 = v_fmul32x4(v63, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v52 & v64) | v62));
        v66 = v_sitof32x4(v65);
        v67 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v68 = v_eq32x4(v55 & v65, 0);
        v69 = v_fmul32x4(v67, v67);
        v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v71 = v_fmuladd32x4(v_fmul32x4(v69, v67), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
        v72 = v65 & *(uint128_u *)&local_258[112];
        v73 = v_select32x4(v_eq32x4(v72, 0), v71, v70);
        v74 = v_select32x4(v_sub32x4(0, v72), v71, v70);
        v75 = v_shuffle32x4(v_fmul32x4(v39, v_select32x4(v68, v73, v52 ^ v73)), v_select32x4(v_eq32x4(v55 & v_sub32x4(v65, v_eq32x4(v68, v68)), 0), v74, v52 ^ v74), 0, 1, 2, 7);
        if (!v12) goto continue_b11;
        v76 = *(uint32_u *)(local_2a8 + v57 + 352);
        if (v76 < 0) goto continue_b11;
        v77 = this->f0xa0_32;
        if (v77 != 0) {
            if (v77 != 1) {
                v52 = *(uint128_t *)&local_2a8[48];
                goto continue_b11;
            }
            v78 = *(uint128_t *)local_258;
            v79 = *(uint128_t *)&local_258[16];
            v80 = *(uint128_t *)&local_258[32];
            v81 = v_shuffle32x4(v80, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
            v83 = v_fadd32x4(v82, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
            v84 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v81, v82), v83, 0, 1, 2, 7));
            v85 = rsqrtps(v84);
            v86 = v_shuffle32x4(v_shuffle32x4(v79, v80, 4, 5, 2, 3), v78, 2, 0, 5, 4);
            v87 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v80, 0, 5, 2, 3);
            v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
            v89 = v_fadd32x4(v86, v88);
            v90 = v_fsub32x4(v86, v88);
            v91 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
            v92 = *(uint32_u *)&local_258[40];
            v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
            v94 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
            v95 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
            v96 = (uint32_t)v91;
            v97 = *(uint32_u *)&local_258[20];
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = *(uint32_u *)local_258;
            v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            v52 = *(uint128_t *)&local_2a8[48];
            v101 = (uint32_t)v_fcmp_olt32x4(0, v83);
            v102 = v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v93) & v_fcmp_olt32x4(v100, v93), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v100, v98), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v84, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v84, 4, 1, 2, 3)))));
            v103 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
            v104 = (uint32_t)v102;
            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v106 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
            v107 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
            v108 = v52 ^ v75;
            v109 = v_shuffle32x4(v108, v75, 0, 5, 2, 7);
            v110 = v_shuffle32x4(v108, v75, 4, 1, 2, 7);
            local_268 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v106, v_shuffle64x2(v75, v108, 1, 2), v_fmuladd32x4(v105, v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v103, v75))))));
            sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v10)) + (int64_t)v76 * 144)), local_188, ((struct s_14007c4d0_32 *)(&local_268)), 0);
            v111 = local_268;
            v112 = v52 ^ v111;
            v113 = v_shuffle32x4(v112, v111, 0, 5, 2, 7);
            v114 = v_shuffle32x4(v112, v111, 4, 1, 2, 7);
            v115 = v_fmuladd32x4(v105, v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v103, v111));
            v116 = v_shuffle64x2(v111, v112, 1, 2);
            v117 = v_shuffle32x4(v114, v114, 1, 0, 7, 6);
        } else {
            v118 = *(uint64_u *)&local_258[80] + ((int64_t)v58 << 6);
            v119 = *(uint128_t *)v118;
            v120 = *(uint128_t *)(v118 + 16);
            v121 = *(uint128_t *)(v118 + 32);
            v122 = v_shuffle32x4(v121, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 6), v_shuffle32x4(v122, v122, 1, 2, 4, 5));
            v124 = v_fadd32x4(v123, v_shuffle32x4(v122, v122, 0, 1, 6, 4));
            v125 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v122, v123), v124, 0, 1, 2, 7));
            v126 = (uint32_t)v_fcmp_olt32x4(0, v124);
            v127 = rsqrtps(v125);
            v128 = v_shuffle32x4(v_shuffle32x4(v120, v121, 4, 5, 2, 3), v119, 2, 0, 5, 4);
            v129 = v_shuffle32x4(v_shuffle32x4(v119, v120, 4, 5, 2, 3), v121, 0, 5, 2, 3);
            v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 4);
            v131 = v_fadd32x4(v128, v130);
            v132 = v_fsub32x4(v128, v130);
            v133 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
            v134 = *(uint32_u *)(v118 + 40);
            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            v136 = v_shuffle32x4(v131, v132, 4, 1, 2, 3);
            v137 = v_shuffle32x4(v131, v132, 0, 5, 2, 3);
            v138 = (uint32_t)v133;
            v139 = *(uint32_u *)(v118 + 20);
            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
            v141 = *(uint32_u *)v118;
            v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
            v52 = *(uint128_t *)&local_2a8[48];
            v143 = v_select32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v133, v133, 3, 3, 7, 7), v_shuffle32x4(v132, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v140, v135) & v_fcmp_olt32x4(v142, v135), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v131, v132, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v142, v140), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v137, v137, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v136, v136, 0, 2, 5, 4), v125, 4, 1, 2, 3)))));
            v144 = v_shuffle32x4(v143, v143, 3, 3, 7, 7);
            v145 = (uint32_t)v143;
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v106 = v_shuffle32x4(v143, v143, 1, 1, 5, 5);
            v107 = v_shuffle32x4(v143, v143, 2, 2, 6, 6);
            v147 = v52 ^ v75;
            v148 = v_shuffle32x4(v147, v75, 0, 5, 2, 7);
            v149 = v_shuffle32x4(v147, v75, 4, 1, 2, 7);
            local_268 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v149, v149, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v106, v_shuffle64x2(v75, v147, 1, 2), v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v144, v75))))));
            sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v10)) + (int64_t)v76 * 144)), local_188, ((struct s_14007c4d0_32 *)(&local_268)), 0);
            v150 = local_268;
            v151 = v52 ^ v150;
            v152 = v_shuffle32x4(v151, v150, 0, 5, 2, 7);
            v153 = v_shuffle32x4(v151, v150, 4, 1, 2, 7);
            v115 = v_fmuladd32x4(v146, v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fmul32x4(v144, v150));
            v116 = v_shuffle64x2(v150, v151, 1, 2);
            v117 = v_shuffle32x4(v153, v153, 1, 0, 7, 6);
        }
        v75 = v_fmuladd32x4(v107, v117, v_fmuladd32x4(v106, v116, v115));
    continue_b11:
        v154 = v_fadd32x4(v75, v75);
        v155 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
        v156 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v157 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v158 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
        v159 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
        v160 = *(uint32_u *)local_258;
        v161 = v_fmuladd32x4(v157, v154, v_fmul32x4(v158, v155));
        v162 = v_fmuladd32x4(v_fneg32x4(v155), v159, v_fmul32x4(v156, v154));
        v163 = v_fmuladd32x4(v_fneg32x4(v159), v157, v_fneg32x4(v_fmuladd32x4(v156, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v164 = *(uint32_u *)&local_258[8];
        v165 = v_shuffle32x4(v162, v_shuffle32x4(v163, v161, 0, 5, 2, 3), 4, 5, 2, 3);
        v166 = v_shuffle32x4(v163, v_shuffle32x4(v161, v162, 0, 5, 2, 3), 4, 5, 2, 3);
        v167 = *(uint32_u *)&local_258[4];
        v168 = v_shuffle32x4(v161, v_shuffle32x4(v162, v163, 0, 5, 2, 3), 4, 5, 2, 3);
        v169 = *(uint32_u *)&local_258[16];
        v170 = *(uint32_u *)&local_258[32];
        v171 = *(uint32_u *)&local_258[20];
        v172 = v_fmuladd32x4(v166, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v168, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v165)));
        v173 = *(uint32_u *)&local_258[24];
        v174 = *(uint32_u *)&local_258[36];
        v175 = v_fmuladd32x4(v166, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v168, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmul32x4(v165, v_shuffle32x4(v169, v169, 0, 0, 0, 0))));
        v176 = *(uint32_u *)&local_258[40];
        *(uint128_t *)local_258 = v172;
        *(uint128_t *)&local_258[16] = v175;
        v177 = v_fmuladd32x4(v166, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmuladd32x4(v168, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v165)));
        *(uint128_t *)&local_258[32] = v177;
        sub_14545b8a0(a2, (uint32_t)v58, ((struct s_140118050_0 *)(local_258)));
        v178 = *(uint128_t *)&local_258[160];
        v55 = *(uint128_t *)&local_258[96];
        v54 = v54 + 1;
        v179 = v_shuffle32x4(v52 ^ v75, v75, 0, 1, 2, 7);
        v180 = v52 ^ v179;
        v181 = v_shuffle32x4(v180, v179, 0, 5, 2, 7);
        v182 = (uint32_t)v178;
        v183 = v_shuffle32x4(v180, v179, 4, 1, 2, 7);
        v184 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_shuffle32x4(v183, v183, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_shuffle64x2(v179, v180, 1, 2), v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v181, v181, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v178, v178, 3, 3, 7, 7), v179))));
        v185 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = rsqrtps(v187);
        v189 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v187) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v184);
        v190 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v184, v184, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v191 = v190 & *(uint128_u *)&local_258[144];
        v192 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v191);
        v193 = v_fmul32x4(v190, v190);
        v194 = v_fmuladd32x4(v_fmul32x4(v193, v193), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v195 = rsqrtps(v192);
        v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v192);
        v197 = v_shuffle32x4(v175, 0, 0, 4, 1, 5);
        v198 = v_select32x4(v190, v_fmuladd32x4(v_fneg32x4(v194), v196, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v196, v194));
        *(uint128_t *)&local_258[64] = v_fadd32x4(v198, v198);
        v199 = v_shuffle32x4(v172, v177, 0, 4, 1, 5);
        v200 = (uint32_t)v189;
        v201 = v_fmul32x4(v198, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v172, v177, 2, 6, 3, 7), v_shuffle32x4(v175, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v199, v197, 2, 6, 3, 7), v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v197, 0, 4, 1, 5), v_shuffle32x4(v200, v200, 0, 0, 0, 0))));
        v202 = v_ftosi_rtz32x4(v_fadd32x4(v201, (v52 & v201) | *(uint128_u *)&local_258[128]));
        v203 = v_sitof32x4(v202);
        v204 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v203, v_fmuladd32x4(v203, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v198));
        v205 = v_fmul32x4(v204, v204);
        v206 = v_fmuladd32x4(v205, v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v207 = v_fmuladd32x4(v_fmul32x4(v205, v204), v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v204);
        v208 = v202 & *(uint128_t *)&local_258[112];
        v209 = v_select32x4(v_eq32x4(v208, 0), v207, v206);
        v210 = v_select32x4(v_sub32x4(0, v208), v207, v206);
        v211 = v_eq32x4(v55 & v202, 0);
        v50 = v_shuffle32x4(v_fmul32x4(v39, v_select32x4(v211, v209, v52 ^ v209)), v_select32x4(v_eq32x4(v55 & v_sub32x4(v202, v_eq32x4(v211, v211)), 0), v210, v52 ^ v210), 0, 1, 2, 7);
        v53 = v_fsub32x4(*(uint128_t *)&local_258[192], *(uint128_u *)&local_258[176]);
        *(uint128_t *)local_178 = v50;
    } while (v6 != v54);
    v51 = (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)&local_258[64]) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    this->f0x8_16 = v51;
    return (uint64_t)v51;
}
