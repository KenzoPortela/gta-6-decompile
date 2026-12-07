#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b88750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1410a39e0.h"
#include "americas/src/sub_story/game/network/network_141b89c10.h"
#include "americas/src/sub_story/game/network/network_141b89d10.h"
#include "americas/src/sub_story/game/network/network_141b89e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883400.h"

void sub_141b88750(struct s_141b88750_0 *a1)
{
    uint64_t v1, v3, v5, v6, v54, v100, v101, v103, v128, v172;
    void *v2, *v7, *v92, *v93, *v130, *v131, *v132, *v173, *v175, *v176, *v177;
    uint32_t v4, v104, v129, v146, v174, v179, v185;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v55, v56, v57, v58, v60, v61, v62, v63, v67, v68, v69, v71, v72, v73, v74,
        v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v94, v95, v96,
        v98, v99, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v121, v122, v123,
        v124, v125, v126, v127, v133, v134, v135, v136, v145, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v165, v166, v167, v168, v169, v170, v171, v178, v180, v181, v182, v183,
        v184;
    bool v19, v26, v32, v59, v64, v65, v66, v70, v76;
    uint8_t v52, v53;
    struct s_141b88750_42 *v97;
    struct s_141b88750_46 *v102;
    float v116, v117, v118, v119, v120, v160, v161, v162, v163, v164;
    int32_t v137, v138, v139, v140, v141, v142, v143, v144, v147, v148;
    uint32_t local_104;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f4[12];

    sub_145883400(a1);
    v1 = *(uint64_u *)&g_14a943aa8;
    v2 = (void *)a1 + 16;
    a1->f0x0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455a8 + 40) + 24) - v1) >> 5);
    a1->f0x4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455b0 + 40) + 24) - v1) >> 5);
    a1->f0x8_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455b8 + 40) + 24) - v1) >> 5);
    a1->f0xc_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d455c0 + 40) + 24) - v1) >> 5);
    *(uint64_u *)&local_f4[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = 0;
    v4 = 0xffffffff;
    do {
        v5 = sub_141b89e10(0x424ec6e2);
        v6 = sub_141b89e10(0x521acac3);
        v7 = v2 + v3;
        *(uint32_u *)v7 = (uint32_t)v6 | (uint32_t)v5;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x27b9b2fa,   &v8);
        *(uint32_u *)(v7 + 4) = v8;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6c75b6b2,   &v9);
        *(uint32_u *)(v7 + 8) = v9;
        *(uint32_u *)(v7 + 12) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xba09f178,   &v10);
        *(uint32_u *)(v7 + 128) = v10;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xfb7f02d8,   &v11);
        *(uint32_u *)(v7 + 132) = v11;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5eebed48,   &v12);
        *(uint32_u *)(v7 + 136) = v12;
        *(uint32_u *)(v7 + 140) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x545a21f2,   &v13);
        *(uint32_u *)(v7 + 256) = v13;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x58645355,   &v14);
        *(uint32_u *)(v7 + 260) = v14;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x2830b00c,   &v15);
        *(uint32_u *)(v7 + 264) = v15;
        *(uint32_u *)(v7 + 268) = 0;
        *(uint128_u *)(v7 + 384) = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8bbce09b,   &v16);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x1ae45d3,   &v17);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x9dfe6abf,   &v18);
        v19 = f32_unordered(as_f32((uint32_t)v17), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v17), 1.0f) || v19) {
            v20 = v_shuffle32x4(v17, v17, 0, -1, -1, 4);
            v21 = v_shuffle32x4(v18, v17, -1, 4, -1, -1);
            v22 = v_fmul32x4(v20, 0);
            v23 = v_fmuladd32x4(v21, 0, v20);
            v24 = v_fadd32x4(v22, v21);
            v25 = v_fadd32x4(v_fmuladd32x4(v21, 0, v22), u128(0x3f800000, 0x0));
        } else {
            v23 = 0x3f800000;
            v24 = 0x3f80000000000000;
            v25 = u128(0x3f800000, 0x0);
        }
        v26 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || v26) {
            v27 = (uint32_t)v23;
            v28 = (uint32_t)v18;
            v29 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
            v30 = (uint32_t)v24;
            v31 = (uint32_t)v25;
            v23 = v_fmuladd32x4(v29, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v24 = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            v25 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        }
        v32 = f32_unordered(as_f32((uint32_t)v16), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v16), 0.0f) || v32) {
            v33 = (uint32_t)v23;
            v34 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v35 = (uint32_t)v24;
            v36 = (uint32_t)v25;
            v37 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            v38 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
            v39 = cosf(v16);
            v40 = sinf(v16);
            v41 = v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 4, -1, -1), v40, 0, 1, -1, 4);
            v42 = (uint32_t)v34;
            v43 = v_shuffle32x4(v_shuffle32x4(v39, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v39, 0, 1, -1, 4);
            v44 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v43)));
            v45 = (uint32_t)v37;
            v46 = (uint32_t)v38;
            v47 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43)));
            v48 = (uint32_t)v44;
            v49 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v43)));
            v50 = (uint32_t)v47;
            v51 = (uint32_t)v49;
            v24 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v23 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
            v25 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        }
        *(uint32_u *)(v7 + 512) = v23;
        *(uint32_u *)(v7 + 516) = v24;
        *(uint32_u *)(v7 + 520) = v25;
        *(uint64_u *)(v7 + 640) = v_shuffle32x4(v24, v23, 5, 1, -1, -1);
        *(uint32_u *)(v7 + 648) = (uint32_t)(v25 >> 32);
        *(uint32_u *)(v7 + 524) = v16;
        *(uint32_u *)(v7 + 652) = v17;
        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v52 == 0) {
            sub_1455db994();
            v53 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v53 = v52;
        }
        v54 = sub_141b89e10(0x59303da7);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x3c72fd1c,   &v55);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x5bb20a63,   &v56);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xb3643800,   &v57);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x568fd269,   &v58);
        if (v53 == 0) {
            sub_1455db994();
        }
        v59 = ((uint8_t)v54 & 1) == 0;
        if (v59) {
            v60 = 0x3f800000;
        } else {
            v60 = u128(0x3f80000000000000, 0x3f800000);
        }
        if (v59) {
            v61 = 0x3f80000000000000;
        } else {
            v61 = 0xbf80000000000000;
        }
        if (((uint8_t)v54 & 2) != 0) {
            v62 = (uint32_t)v60;
            v63 = (uint32_t)v61;
            v60 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
            v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), u128(0xbf80000000000000, 0xbf800000))));
        }
        v64 = f32_unordered(as_f32((uint32_t)v55), 0.0f);
        v65 = f32_lessgreater(as_f32((uint32_t)v55), 0.0f);
        v66 = (((uint8_t)((uint32_t)v_fcmp_une32x4(v56, 0x3f800000) | (uint32_t)v_fcmp_une32x4(0, v57)) | (v65 | v64)) & 1) != 0;
        if (v66) {
            v67 = (uint32_t)v60;
            v68 = (uint32_t)v61;
            v60 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v61 = v_fmuladd32x4(u128(0xbf0000003f800000, 0xbf000000bf000000), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v69 = u128(0xbf0000003f800000, 0xbf000000bf000000);
        } else {
            v69 = u128(0x3f800000, 0x0);
        }
        v70 = f32_unordered(as_f32((uint32_t)v56), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v56), 1.0f) || v70) {
            v71 = v_shuffle32x4(v56, v56, 0, -1, -1, 4);
            v72 = (uint32_t)v60;
            v73 = v_shuffle32x4(v58, v56, -1, 4, -1, -1);
            v74 = (uint32_t)v61;
            v75 = (uint32_t)v69;
            v60 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v71)));
            v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71)));
            v69 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v71)));
        }
        v76 = f32_unordered(as_f32((uint32_t)v57), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v57), 0.0f) || v76) {
            v77 = (uint32_t)v60;
            v78 = (uint32_t)v57;
            v79 = v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
            v80 = (uint32_t)v61;
            v81 = (uint32_t)v69;
            v60 = v_fmuladd32x4(v79, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v61 = v_fmuladd32x4(v79, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
            v69 = v_fmuladd32x4(v79, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        }
        if (v65 || v64) {
            v82 = cosf(v55);
            v83 = sinf(v55);
            v84 = v_shuffle32x4(v_shuffle32x4(v83, v82, 0, 4, -1, -1), v83, 0, 1, -1, 4);
            v85 = (uint32_t)v60;
            v86 = v_shuffle32x4(v_shuffle32x4(v82, v83 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v82, 0, 1, -1, 4);
            v87 = (uint32_t)v61;
            v88 = (uint32_t)v69;
            v60 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v86)));
            v61 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v86)));
            v69 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v86)));
        } else if (!v66) goto L_b23;
        v89 = (uint32_t)v60;
        v90 = (uint32_t)v61;
        v91 = (uint32_t)v69;
        v61 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        v60 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
        v69 = v_fmuladd32x4(u128(0x3f0000003f800000, 0x3f0000003f000000), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000))));
    L_b23:
        v92 = v7 + 768;
        *(uint32_u *)v92 = v60;
        *(uint32_u *)(v7 + 772) = v61;
        *(uint32_u *)(v7 + 776) = v69;
        *(uint32_u *)(v7 + 780) = v54;
        *(uint32_u *)&local_100[4] = v4;
        v93 = v7 + 896;
        *(uint64_u *)v93 = v_shuffle32x4(v61, v60, 5, 1, -1, -1);
        *(uint32_u *)(v7 + 904) = (uint32_t)(v69 >> 32);
        *(uint32_u *)(v7 + 908) = v58;
        v94 = *(uint128_u *)v92;
        *(uint128_u *)(v7 + 1024) = v94;
        v95 = *(uint128_u *)v93;
        *(uint128_u *)(v7 + 1152) = v95;
        *(uint128_u *)(v7 + 1280) = v94;
        *(uint128_u *)(v7 + 1408) = v95;
        *(uint128_u *)(v7 + 1536) = v94;
        *(uint128_u *)(v7 + 1664) = v95;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x6f235650,   &v96);
        v97 = *(ptr_u *)&g_149f361d0;
        v98 = (uint32_t)v96;
        *(uint128_u *)(v7 + 1792) = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v99 = *(uint32_u *)&g_148d47528;
        v100 = *(uint64_u *)&g_14a943aa8;
        v101 = v97->f0x28_64 + 24;
        *(uint32_u *)(v7 + 1920) = (uint32_t)((*(uint64_u *)v101 - v100) >> 5);
        *(uint32_u *)(v7 + 1924) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v100) >> 5);
        *(uint32_u *)(v7 + 1928) = (uint32_t)((*(uint64_u *)v101 - v100) >> 5);
        v102 = *(ptr_u *)&g_14a958670;
        *(uint32_u *)(v7 + 1932) = 0;
        v103 = v102->f0x28_64 + 24;
        *(uint32_u *)(v7 + 2048) = (uint32_t)((*(uint64_u *)v103 - v100) >> 5);
        *(uint32_u *)(v7 + 2052) = (uint32_t)((*(uint64_u *)v103 - v100) >> 5);
        *(uint32_u *)(v7 + 2056) = (uint32_t)((*(uint64_u *)v103 - v100) >> 5);
        *(uint32_u *)(v7 + 2060) = (uint32_t)((*(uint64_u *)v103 - v100) >> 5);
        *(uint128_u *)(v7 + 2176) = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        sub_141b89d10(local_f4, 0xf574261b);
        v104 = *(uint32_u *)local_f4;
        local_104 = 0;
        if (v104 > 0xffffff) {
            v105 = v_sitof32x4(v_zext8to32x4(v104));
            v106 = v_fmuladd32x4(v105, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v107 = (v106 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v108 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v106, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v107, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v106, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v109 = v_ftosi_rne32x4(v_fadd32x4(v108, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v110 = v_fsub32x4(v108, v_sitof32x4(v109));
            v111 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v105, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v105, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v109, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            v112 = v_fcmp_olt32x4(v111, v_shuffle32x4(v111, v111, 2, 2, 6, 6));
            v113 = v_select32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle32x4(v111, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v111, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
            v114 = (uint32_t)v_fcmp_olt32x4(v111, v113);
            v115 = v_select32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v113, v_shuffle32x4(v111, v113, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v111, v113, 0, 0, 5, 4), v113, 0, 2, 6, 4));
            v116 = as_f32((uint32_t)v_shuffle32x4(v115, v115, 1, 1, 3, 3));
            v117 = as_f32((uint32_t)v_shuffle32x4(v115, v115, 3, 3, 7, 7));
            v118 = as_f32((uint32_t)v115) - f32_min_x86(v117, v116);
            v119 = v118 / (as_f32((uint32_t)v115) + 1e-10f);
            v120 = as_f32((uint32_t)v_shuffle64x2(v115, v115, 1, 2)) + (v117 - v116) / f32_fma(v118, 6.0f, 1e-10f);
            v121 = (uint128_t)as_u32(v119 * 0.55f);
            v122 = (uint32_t)v115;
            v123 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v120) ^ 0x80000000), v120));
            v124 = (uint128_t)as_u32(as_f32((uint32_t)v115) * 0.1f);
            v125 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v126 = v_fmuladd32x4(v125, v_shuffle32x4((uint128_t)as_u32(v119), (uint128_t)as_u32(v119), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v127 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v115), 0.55f, 0.45f));
            v128 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v126, v_shuffle32x4(v124, v124, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v126, v_shuffle32x4(v122, v122, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v104 & 0xff000000), 32, 32);
            v129 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v125, v_shuffle32x4(v121, v121, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v127, v127, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        } else {
            v128 = 0;
            v129 = 0;
        }
        v130 = v7 + 2304;
        *(uint64_u *)v130 = v128;
        v131 = v7 + 2312;
        *(uint32_u *)v131 = v129;
        v132 = v7 + 2316;
        *(uint32_u *)v132 = 0;
        *(uint64_u *)(v7 + 2432) = *(uint64_u *)v130;
        *(uint32_u *)(v7 + 2440) = *(uint32_u *)v131;
        *(uint32_u *)(v7 + 2444) = *(uint32_u *)v132;
        sub_141b89d10(&local_f8, 0x587b7f6d);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa1d5d6a,   &v133);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x43e7be80,   &v134);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x349d273f,   &v135);
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xa63a0631,   &v136);
        v137 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v136), 0.5f));
        v138 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v135), 0.5f));
        v139 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v134), 0.5f));
        v140 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v133), 0.5f));
        v141 = v137 > 254 ? 255 : v137;
        v142 = v138 > 254 ? 255 : v138;
        v143 = v139 > 254 ? 255 : v139;
        v144 = v140 > 254 ? 255 : v140;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0xe15c39ae,   &v145);
        v146 = local_f8;
        v147 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v145), 0.5f));
        v148 = v147 > 254 ? 255 : v147;
        if (v146 > 0xffffff) {
            v149 = v_sitof32x4(v_zext8to32x4(v146));
            v150 = v_fmuladd32x4(v149, u128(0x3b739b0b3b739b0b, 0x3b739b0b3b739b0b), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
            v151 = (v150 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v152 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v150, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v151, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v150, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v153 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v152));
            v154 = v_fsub32x4(v152, v_sitof32x4(v153));
            v155 = v_select32x4(v_fcmp_ole32x4(v_fmul32x4(v149, u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v149, u128(0x399f22b4399f22b4, 0x399f22b4399f22b4)), v_fmul32x4(v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v153, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
            v156 = v_fcmp_olt32x4(v155, v_shuffle32x4(v155, v155, 2, 2, 6, 6));
            v157 = v_select32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v155, u128(0x3f2aaaabbf800000, 0x0), 2, 1, 6, 7), v_shuffle32x4(v155, u128(0xbeaaaaab00000000, 0x0), 1, 2, 6, 7));
            v158 = (uint32_t)v_fcmp_olt32x4(v155, v157);
            v159 = v_select32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle32x4(v157, v_shuffle32x4(v155, v157, 0, 0, 7, 4), 0, 1, 6, 4), v_shuffle32x4(v_shuffle32x4(v155, v157, 0, 0, 5, 4), v157, 0, 2, 6, 4));
            v160 = as_f32((uint32_t)v_shuffle32x4(v159, v159, 1, 1, 3, 3));
            v161 = as_f32((uint32_t)v_shuffle32x4(v159, v159, 3, 3, 7, 7));
            v162 = as_f32((uint32_t)v159) - f32_min_x86(v161, v160);
            v163 = v162 / (as_f32((uint32_t)v159) + 1e-10f);
            v164 = as_f32((uint32_t)v_shuffle64x2(v159, v159, 1, 2)) + (v161 - v160) / f32_fma(v162, 6.0f, 1e-10f);
            v165 = (uint128_t)as_u32(v163 * 0.55f);
            v166 = (uint32_t)v159;
            v167 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v164) ^ 0x80000000), v164));
            v168 = (uint128_t)as_u32(as_f32((uint32_t)v159) * 0.1f);
            v169 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0xc0400000c0800000, 0xc0000000c0400000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f800000bf800000, 0xbf8000003f800000), u128(0xbf80000040000000, 0x40000000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v170 = v_fmuladd32x4(v169, v_shuffle32x4((uint128_t)as_u32(v163), (uint128_t)as_u32(v163), 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v171 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v159), 0.55f, 0.45f));
            local_104 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v169, v_shuffle32x4(v165, v165, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v171, v171, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v172 = insert128(pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v170, v_shuffle32x4(v168, v168, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v170, v_shuffle32x4(v166, v166, 0, 0, 0, 0)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v146 & 0xff000000), 32, 32);
        } else {
            v172 = 0;
        }
        v173 = v7 + 2560;
        *(uint64_u *)v173 = v172;
        v174 = *(uint32_u *)&local_100[4];
        v175 = v7 + 2568;
        *(uint32_u *)v175 = local_104;
        v176 = v7 + 2572;
        *(uint32_u *)v176 = ((~(v141 >> 31) & v141) << 24) | ((~(v142 >> 31) & v142) << 16) | (((~(v143 >> 31) & v143) << 8) | (~(v144 >> 31) & v144));
        *(uint64_u *)(v7 + 2688) = *(uint64_u *)v173;
        *(uint32_u *)(v7 + 2696) = *(uint32_u *)v175;
        *(uint32_u *)(v7 + 2700) = *(uint32_u *)v176;
        *(uint64_u *)(v7 + 2816) = *(uint64_u *)v173;
        *(uint32_u *)(v7 + 2824) = *(uint32_u *)v175;
        *(uint32_u *)(v7 + 2828) = *(uint32_u *)v176;
        *(uint64_u *)(v7 + 2944) = *(uint64_u *)v173;
        *(uint32_u *)(v7 + 2952) = *(uint32_u *)v175;
        *(uint32_u *)(v7 + 2956) = *(uint32_u *)v176;
        *(uint32_u *)(v7 + 3080) = *(uint32_u *)v175;
        v177 = v7 + 3072;
        *(uint64_u *)v177 = *(uint64_u *)v173;
        *(uint32_u *)(v7 + 3084) = ~(v148 >> 31) & v148;
        v178 = *(uint128_u *)v177;
        *(uint128_u *)(v7 + 3200) = v178;
        *(uint128_u *)(v7 + 3328) = v178;
        *(uint128_u *)(v7 + 3456) = v178;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v179 = *(uint64_u *)*(uint64_u *)&local_f4[4] == 0 ? 32 : v174;
        a1->f0xe10_32 = v179;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x913f3671,   &v180);
        a1->f0xe14_32 = v180;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8d9c4984,   &v181);
        a1->f0xe18_32 = v181;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x7d578005,   &v182);
        a1->f0xe1c_32 = v182;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x8dffd2cd,   &v183);
        a1->f0xe20_32 = v183;
        a1->f0xe24_64 = 0;
        a1->f0xe2c_32 = 0;
        ((void (*)(FD_ANYARGS))sub_141b89c10)(0x83d9ae8b,   &v184);
        a1->f0xe30_32 = v184;
        sub_141b89d10(local_100, 0x4a7be614);
        v185 = *(uint32_u *)local_100;
        a1->f0xe34_32 = v185;
        a1->f0xe38_32 = v185;
        sub_141b89d10(local_100, 0xb5b4d917);
        a1->f0xe3c_32 = *(uint32_u *)local_100;
        v3 = v3 + 16;
        v4 = v179;
    } while (v3 != 128);
    return;
}
