#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b940.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14336b940(struct s_14336b940_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v18, v21, v23, v24, v30, v31, v38, v39, v40, v41,
        v42, v59, v63, v67, v71, v72, v73, v74, v75, v76, v86, v88, v100, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v115, v122, v123, v128, v133, v138, v146, v147, v149, v158, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v209, v210, v214, v216, v217, v219;
    void *v4, *v15, *v16, *v19, *v22, *v27, *v28, *v35, *v36, *v47, *v48, *v53, *v54, *v60, *v61, *v68,
        *v69, *v80, *v81, *v87, *v89, *v94, *v95, *v101, *v102, *v114, *v116, *v121, *v127, *v132, *v137,
        *v140, *v148, *v153, *v154, *v156, *v159, *v162, *v163, *v188, *v189, *v195, *v196, *v202, *v203,
        *v208, *v218;
    uint32_t v12, v20, v32, v44, v50, v56, v64, v77, v83, v91, v97, v104, v120, v126, v131, v136, v145,
        v150, v157, v184, v192, v199, v206, v207, v212;
    uint64_t v13, v17, v25, v29, v33, v37, v45, v49, v51, v55, v57, v62, v65, v70, v78, v82, v84, v90,
        v92, v96, v98, v103, v117, v118, v119, v124, v125, v129, v130, v134, v135, v143, v144, v151, v155,
        v160, v164, v185, v190, v193, v197, v200, v204, v211, v213, v221;
    int32_t v14, v26, v34, v46, v52, v58, v66, v79, v85, v93, v99, v141, v152, v161, v186, v194, v201,
        v220;
    float v43, v139, v187, v191, v198, v205, v215;
    struct s_14336b940_32 *v142;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = *(uint128_t *)&a1->f0x80_32;
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = (void *)a1 + 800;
        v5 = v_fround_rne32x4(v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v6 = v_fmuladd32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v2);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001);
        *(uint64_u *)&local_108[16] = 0x100000001;
        *(uint64_u *)&local_108[24] = 0x100000001;
        v10 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96));
        *(uint128_t *)local_138 = 0;
        v11 = a1->f0x50_32;
        local_128 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3f80000000000000);
        v12 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v13 = sub_144d9c140(16, 16);
        if (v13 != 0) {
            *(uint128_t *)v13 = 0;
        }
        v14 = a1->f0x310_32;
        a1->f0x310_32 = v14 + 1;
        v15 = (void *)a1 + (int64_t)v14 * 48;
        *(uint8_t *)(v15 + 208) = 4;
        *(uint32_u *)(v15 + 212) = v12;
        *(uint32_u *)(v15 + 216) = 36;
        *(uint32_u *)(v15 + 244) = 0;
        *(uint128_u *)(v15 + 220) = 0;
        *(uint32_u *)(v15 + 236) = 0;
        v16 = v15 + 248;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v18 = v_select32x4(v_eq32x4(v9, 0), v_fmul32x4(v8, v6), v_fmuladd32x4(v_fneg32x4(v8), v6, u128(0x8000000080000000, 0x8000000080000000)));
        v19 = (void *)a1 + 208;
        *(uint64_u *)(v15 + 240) = 0x100000001;
        *(uint64_u *)v16 = v13;
        v20 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3bf5c28f3bf5c28f;
        *(uint32_u *)&local_138[8] = 0x3bf5c28f;
        sub_14336d120(v4, local_138);
        v21 = a1->f0x50_32;
        v22 = (void *)sub_144d9c140(16, 16);
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = v_fmuladd32x4(v18, u128(0x3eb333333eb33333, 0x3eb333333eb33333), v10);
        v24 = v_fadd32x4(v18, v10);
        *(uint128_t *)v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x3f80000000000000);
        v25 = sub_144d9c140(16, 16);
        *(uint128_t *)v25 = *(uint128_t *)v22;
        v26 = a1->f0x310_32;
        v27 = v19 + (int64_t)v26 * 48;
        a1->f0x310_32 = v26 + 1;
        *(uint8_t *)v27 = 5;
        *(uint32_u *)(v27 + 4) = v20;
        *(uint32_u *)(v27 + 8) = 600;
        *(uint32_u *)(v27 + 36) = 0;
        *(uint128_u *)(v27 + 12) = 0;
        *(uint32_u *)(v27 + 28) = 0;
        v28 = v27 + 40;
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint64_u *)(v27 + 32) = 0x100000001;
        *(uint64_u *)v28 = v25;
        sub_144d9c130(v22);
        v30 = v_shuffle32x4(v23, v23, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = cosf(a1->f0x84_32);
        *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(0, insert128(v31, as_u32(as_f32((uint32_t)v31) * 0.35f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, v30, 4, 1, 2, 3), 1, 0, 4, 5);
        local_128 = v_shuffle32x4(v_shuffle32x4(0, v31, 4, 1, 2, 3), v_shuffle32x4(0, v_shuffle32x4(v24, v24, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
        v32 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v33 = sub_144d9c140(16, 16);
        if (v33 != 0) {
            *(uint128_t *)v33 = 0;
        }
        v34 = a1->f0x310_32;
        v35 = v19 + (int64_t)v34 * 48;
        a1->f0x310_32 = v34 + 1;
        *(uint8_t *)v35 = 4;
        *(uint32_u *)(v35 + 4) = v32;
        *(uint32_u *)(v35 + 8) = 36;
        *(uint32_u *)(v35 + 36) = 0;
        *(uint128_u *)(v35 + 12) = 0;
        *(uint32_u *)(v35 + 28) = 0;
        v36 = v35 + 40;
        v37 = *(uint64_u *)v36;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        v38 = (uint32_t)v23;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_fmul32x4(v39, u128(0x8000000080000000, 0x80000000bf800000));
        v41 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        *(uint64_u *)(v35 + 32) = 0x100000001;
        *(uint64_u *)v36 = v33;
        v42 = v_fmul32x4(0x3f800000, v39);
        *(uint128_t *)local_138 = v_fsub32x4(v40, v41);
        *(uint128_t *)local_108 = v_fadd32x4(v40, v41);
        local_128 = v_fsub32x4(v42, v41);
        local_118 = v_fadd32x4(v42, v41);
        v43 = as_f32((uint32_t)as_u128(cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32)))) * 0.35f;
        v44 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v45 = sub_144d9c140(16, 16);
        if (v45 != 0) {
            *(uint128_t *)v45 = 0;
        }
        v46 = a1->f0x310_32;
        a1->f0x310_32 = v46 + 1;
        v47 = v19 + (int64_t)v46 * 48;
        *(uint8_t *)v47 = 4;
        *(uint32_u *)(v47 + 4) = v44;
        *(uint32_u *)(v47 + 8) = 36;
        *(float_u *)(v47 + 12) = v43;
        *(uint128_t *)(v47 + 16) = 0;
        *(uint32_u *)(v47 + 36) = 0;
        v48 = v47 + 40;
        v49 = *(uint64_u *)v48;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        *(uint64_u *)(v47 + 32) = 0x100000001;
        *(uint64_u *)v48 = v45;
        v50 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_128, &local_118);
        v51 = sub_144d9c140(16, 16);
        if (v51 != 0) {
            *(uint128_t *)v51 = 0;
        }
        v52 = a1->f0x310_32;
        a1->f0x310_32 = v52 + 1;
        v53 = v19 + (int64_t)v52 * 48;
        *(uint8_t *)v53 = 4;
        *(uint32_u *)(v53 + 4) = v50;
        *(uint32_u *)(v53 + 8) = 36;
        *(float_u *)(v53 + 12) = v43;
        *(uint128_t *)(v53 + 16) = 0;
        *(uint32_u *)(v53 + 36) = 0;
        v54 = v53 + 40;
        v55 = *(uint64_u *)v54;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint64_u *)(v53 + 32) = 0x100000001;
        *(uint64_u *)v54 = v51;
        v56 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_118, local_108);
        v57 = sub_144d9c140(16, 16);
        if (v57 != 0) {
            *(uint128_t *)v57 = 0;
        }
        v58 = a1->f0x310_32;
        v59 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        a1->f0x310_32 = v58 + 1;
        v60 = v19 + (int64_t)v58 * 48;
        *(uint8_t *)v60 = 4;
        *(uint32_u *)(v60 + 4) = v56;
        *(uint32_u *)(v60 + 8) = 36;
        *(float_u *)(v60 + 12) = v43;
        *(uint128_t *)(v60 + 16) = 0;
        *(uint32_u *)(v60 + 36) = 0;
        v61 = v60 + 40;
        v62 = *(uint64_u *)v61;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
        *(uint64_u *)(v60 + 32) = 0x100000001;
        *(uint64_u *)v61 = v57;
        v63 = v_fmuladd32x4(v59, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v3);
        v64 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_108, local_138);
        v65 = sub_144d9c140(16, 16);
        if (v65 != 0) {
            *(uint128_t *)v65 = 0;
        }
        v66 = a1->f0x310_32;
        v67 = v_fmul32x4(v63, v63);
        a1->f0x310_32 = v66 + 1;
        v68 = v19 + (int64_t)v66 * 48;
        *(uint8_t *)v68 = 4;
        *(uint32_u *)(v68 + 4) = v64;
        *(uint32_u *)(v68 + 8) = 36;
        *(float_u *)(v68 + 12) = v43;
        *(uint128_t *)(v68 + 16) = 0;
        *(uint32_u *)(v68 + 36) = 0;
        v69 = v68 + 40;
        v70 = *(uint64_u *)v69;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
        v71 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        *(uint64_u *)(v68 + 32) = 0x100000001;
        *(uint64_u *)v69 = v65;
        v72 = (uint32_t)v24;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = v_fmul32x4(v73, u128(0x8000000080000000, 0x80000000bf800000));
        v75 = v_fmul32x4(0x3f800000, v73);
        local_128 = v_fsub32x4(v75, v71);
        local_118 = v_fadd32x4(v75, v71);
        *(uint128_t *)local_138 = v_fsub32x4(v74, v71);
        *(uint128_t *)local_108 = v_fadd32x4(v74, v71);
        v76 = cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32));
        v77 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_138, &local_128);
        v78 = sub_144d9c140(16, 16);
        if (v78 != 0) {
            *(uint128_t *)v78 = 0;
        }
        v79 = a1->f0x310_32;
        a1->f0x310_32 = v79 + 1;
        v80 = v19 + (int64_t)v79 * 48;
        *(uint8_t *)v80 = 4;
        *(uint32_u *)(v80 + 4) = v77;
        *(uint32_u *)(v80 + 8) = 36;
        *(uint32_u *)(v80 + 12) = v76;
        *(uint128_t *)(v80 + 16) = 0;
        *(uint32_u *)(v80 + 36) = 0;
        v81 = v80 + 40;
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint64_u *)(v80 + 32) = 0x100000001;
        *(uint64_u *)v81 = v78;
        v83 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_128, &local_118);
        v84 = sub_144d9c140(16, 16);
        if (v84 != 0) {
            *(uint128_t *)v84 = 0;
        }
        v85 = a1->f0x310_32;
        v86 = v_ftosi_rtz32x4(v59) & *(uint128_u *)&local_108[16];
        a1->f0x310_32 = v85 + 1;
        v87 = v19 + (int64_t)v85 * 48;
        *(uint8_t *)v87 = 4;
        *(uint32_u *)(v87 + 4) = v83;
        *(uint32_u *)(v87 + 8) = 36;
        *(uint32_u *)(v87 + 12) = v76;
        v88 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)(v87 + 16) = 0;
        *(uint32_u *)(v87 + 36) = 0;
        v89 = v87 + 40;
        v90 = *(uint64_u *)v89;
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
        *(uint64_u *)(v87 + 32) = 0x100000001;
        *(uint64_u *)v89 = v84;
        v91 = a1->f0xe1c8_32;
        sub_14336ce70(v4, &local_118, local_108);
        v92 = sub_144d9c140(16, 16);
        if (v92 != 0) {
            *(uint128_t *)v92 = 0;
        }
        v93 = a1->f0x310_32;
        a1->f0x310_32 = v93 + 1;
        v94 = v19 + (int64_t)v93 * 48;
        *(uint8_t *)v94 = 4;
        *(uint32_u *)(v94 + 4) = v91;
        *(uint32_u *)(v94 + 8) = 36;
        *(uint32_u *)(v94 + 12) = v76;
        *(uint128_t *)(v94 + 16) = 0;
        *(uint32_u *)(v94 + 36) = 0;
        v95 = v94 + 40;
        v96 = *(uint64_u *)v95;
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
        *(uint64_u *)(v94 + 32) = 0x100000001;
        *(uint64_u *)v95 = v92;
        v97 = a1->f0xe1c8_32;
        sub_14336ce70(v4, local_108, local_138);
        v98 = sub_144d9c140(16, 16);
        if (v98 != 0) {
            *(uint128_t *)v98 = 0;
        }
        v99 = a1->f0x310_32;
        v100 = v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v86, 0), v_fmul32x4(v88, v63), v_fmuladd32x4(v_fneg32x4(v88), v63, u128(0x8000000080000000, 0x8000000080000000))), u128(0xbf000000bf000000, 0xbf000000bf000000), v18), u128(0x3f2666663f266666, 0x3f2666663f266666), v10);
        a1->f0x310_32 = v99 + 1;
        v101 = v19 + (int64_t)v99 * 48;
        *(uint8_t *)v101 = 4;
        *(uint32_u *)(v101 + 4) = v97;
        *(uint32_u *)(v101 + 8) = 36;
        *(uint32_u *)(v101 + 12) = v76;
        *(uint128_t *)(v101 + 16) = 0;
        *(uint32_u *)(v101 + 36) = 0;
        v102 = v101 + 40;
        v103 = *(uint64_u *)v102;
        if (v103 != 0) {
            sub_144d9c130(v103);
        }
        *(uint64_u *)(v101 + 32) = 0x100000001;
        *(uint64_u *)v102 = v98;
        v104 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3b6560423b656042;
        *(uint32_u *)&local_138[8] = 0x3b656042;
        sub_14336d120(v4, local_138);
        v105 = cosf(f32_max_x86(a1->f0x80_f32, a1->f0x84_f32));
        v106 = (uint32_t)v100;
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = v_fmul32x4(v107, u128(0x8000000080000000, 0x80000000bf800000));
        v109 = v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), u128(0x3f800000, 0x0));
        v110 = v_fmul32x4(0x3f800000, v107);
        v111 = v_fsub32x4(v108, v109);
        v112 = v_fsub32x4(v110, v109);
        v113 = v_fsub32x4(v112, v111);
        v114 = (void *)sub_144d9c140(16, 16);
        if (v114 != NULL) {
            *(uint128_t *)v114 = v_fmuladd32x4(v113, 0, v111);
        }
        v115 = v_fadd32x4(v109, v108);
        v116 = (void *)sub_144d9c140(16, 32);
        *(uint128_t *)v116 = *(uint128_t *)v114;
        sub_144d9c130(v114);
        *(uint128_t *)(v116 + 16) = v_fmuladd32x4(v113, u128(0x3d8000003d800000, 0x3d8000003d800000), v111);
        v117 = 2;
        v118 = 2;
        v119 = 32;
        v120 = 0x3e000000;
        do {
            if (v118 == (uint32_t)v117) {
                v117 = ((uint32_t)v118 >> 1) + (uint32_t)v118;
                v121 = (void *)sub_144d9c140(16, v117 << 4);
                memcpy(v121, v116, v119);
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
                v116 = v121;
            }
            if (v116 != NULL) {
                v122 = v120;
                *(uint128_t *)(v116 + v119) = v_fmuladd32x4(v113, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v111);
            }
            v118 = v118 + 1;
            v119 = v119 + 16;
            v120 = as_u32(as_f32(v120) + 0.0625f);
        } while (v118 != 16);
        v123 = v_fadd32x4(v110, v109);
        v124 = 16;
        v125 = 256;
        v126 = 0;
        do {
            if (v124 == (uint32_t)v117) {
                v117 = ((uint32_t)v124 >> 1) + (uint32_t)v124;
                v127 = (void *)sub_144d9c140(16, v117 << 4);
                memcpy(v127, v116, v125);
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
                v116 = v127;
            }
            if (v116 != NULL) {
                v128 = v126;
                *(uint128_t *)(v116 + v125) = v_fmuladd32x4(v_fsub32x4(v123, v112), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v112);
            }
            v124 = v124 + 1;
            v125 = v125 + 16;
            v126 = as_u32(as_f32(v126) + 0.0625f);
        } while (v124 != 32);
        v129 = 32;
        v130 = 512;
        v131 = 0;
        do {
            if (v129 == (uint32_t)v117) {
                v117 = ((uint32_t)v129 >> 1) + (uint32_t)v129;
                v132 = (void *)sub_144d9c140(16, v117 << 4);
                memcpy(v132, v116, v130);
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
                v116 = v132;
            }
            if (v116 != NULL) {
                v133 = v131;
                *(uint128_t *)(v116 + v130) = v_fmuladd32x4(v_fsub32x4(v115, v123), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v123);
            }
            v129 = v129 + 1;
            v130 = v130 + 16;
            v131 = as_u32(as_f32(v131) + 0.0625f);
        } while (v129 != 48);
        v134 = 48;
        v135 = 768;
        v136 = 0;
        do {
            if (v134 == (uint32_t)v117) {
                v117 = ((uint32_t)v134 >> 1) + (uint32_t)v134;
                v137 = (void *)sub_144d9c140(16, v117 << 4);
                memcpy(v137, v116, v135);
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
                v116 = v137;
            }
            if (v116 != NULL) {
                v138 = v136;
                *(uint128_t *)(v116 + v135) = v_fmuladd32x4(v_fsub32x4(v111, v115), v_shuffle32x4(v138, v138, 0, 0, 0, 0), v115);
            }
            v134 = v134 + 1;
            v135 = v135 + 16;
            v136 = as_u32(as_f32(v136) + 0.0625f);
        } while (v134 != 64);
        v139 = as_f32((uint32_t)v105) * 0.65f;
        v140 = (void *)sub_144d9c140(16, 1024);
        memcpy(v140, v116, 1024);
        v141 = a1->f0x310_32;
        a1->f0x310_32 = v141 + 1;
        v142 = v19 + (int64_t)v141 * 48;
        *(uint8_t *)v142 = 5;
        *(uint32_u *)((void *)v142 + 4) = v104;
        *(uint32_u *)((void *)v142 + 8) = 600;
        *(float_u *)((void *)v142 + 12) = v139;
        *(uint128_t *)((void *)v142 + 16) = 0;
        *(uint32_u *)((void *)v142 + 36) = 0;
        v143 = v142->f0x28_64;
        if (v143 != 0) {
            sub_144d9c130(v143);
        }
        v144 = 0x4000000040;
    } else {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            return;
        }
        v145 = a1->f0x58_32;
        v146 = cosf(a1->f0x5c_32);
        v147 = cosf(v145);
        v148 = (void *)a1 + 800;
        *(uint128_t *)local_138 = 0;
        v149 = a1->f0x50_32;
        local_128 = v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), 0x3f80000000000000);
        v150 = a1->f0xe1c8_32;
        sub_14336ce70(v148, local_138, &local_128);
        v151 = sub_144d9c140(16, 16);
        if (v151 != 0) {
            *(uint128_t *)v151 = 0;
        }
        v152 = a1->f0x310_32;
        a1->f0x310_32 = v152 + 1;
        v153 = (void *)a1 + (int64_t)v152 * 48;
        *(uint8_t *)(v153 + 208) = 4;
        *(uint32_u *)(v153 + 212) = v150;
        *(uint32_u *)(v153 + 216) = 36;
        *(uint32_u *)(v153 + 244) = 0;
        *(uint128_u *)(v153 + 220) = 0;
        *(uint32_u *)(v153 + 236) = 0;
        v154 = v153 + 248;
        v155 = *(uint64_u *)v154;
        if (v155 != 0) {
            sub_144d9c130(v155);
        }
        v156 = (void *)a1 + 208;
        *(uint64_u *)(v153 + 240) = 0x100000001;
        *(uint64_u *)v154 = v151;
        v157 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3bf5c28f3bf5c28f;
        *(uint32_u *)&local_138[8] = 0x3bf5c28f;
        sub_14336d120(v148, local_138);
        v158 = a1->f0x50_32;
        v159 = (void *)sub_144d9c140(16, 16);
        if (v159 == NULL) {
            __trap("bp");
        }
        *(uint128_t *)v159 = v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), 0x3f80000000000000);
        v160 = sub_144d9c140(16, 16);
        *(uint128_t *)v160 = *(uint128_t *)v159;
        v161 = a1->f0x310_32;
        v162 = v156 + (int64_t)v161 * 48;
        a1->f0x310_32 = v161 + 1;
        *(uint8_t *)v162 = 5;
        *(uint32_u *)(v162 + 4) = v157;
        *(uint32_u *)(v162 + 8) = 600;
        *(uint32_u *)(v162 + 36) = 0;
        *(uint128_u *)(v162 + 12) = 0;
        *(uint32_u *)(v162 + 28) = 0;
        v163 = v162 + 40;
        v164 = *(uint64_u *)v163;
        if (v164 != 0) {
            sub_144d9c130(v164);
        }
        *(uint64_u *)(v162 + 32) = 0x100000001;
        *(uint64_u *)v163 = v160;
        sub_144d9c130(v159);
        v165 = a1->f0x5c_32;
        v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
        v167 = (uint128_t)as_u32(as_f32((uint32_t)v166) * -0.63661975f);
        v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
        v169 = (v168 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v170 = v_ftosi_rtz32x4(v_fadd32x4(v168, v169));
        v171 = v_sitof32x4(v170);
        v172 = v_fmuladd32x4(v171, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v171), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v166)));
        v173 = v_fmul32x4(v172, v172);
        v174 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v175 = v_fmuladd32x4(v_fmul32x4(v173, v172), v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v172);
        v176 = v170 & u128(0x100000001, 0x100000001);
        v177 = v_select32x4(v_eq32x4(v176, 0), v175, v174);
        v178 = v_select32x4(v_sub32x4(0, v176), v175, v174);
        v179 = v_select32x4(v_eq32x4(v_sub32x4(v170, v_eq32x4(v169, v169)) & u128(0x200000002, 0x200000002), 0), v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000));
        v180 = v_fmul32x4(v_select32x4(v_eq32x4(v170 & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v181 = v_fmul32x4(v_shuffle32x4(v179, v179, 3, 2, 5, 7), u128(0x3f800000, 0x0));
        v182 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v180, v181), 64, 64), v_fsub32x4(v181, v180), 0, 1, 6, 3);
        v183 = v_shuffle32x4(v182, v182, 0, 2, 7, 7);
        local_128 = v183;
        *(uint128_t *)local_138 = v_fmul32x4(v183, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v184 = a1->f0xe1c8_32;
        sub_14336ce70(v148, local_138, &local_128);
        v185 = sub_144d9c140(16, 16);
        if (v185 != 0) {
            *(uint128_t *)v185 = 0;
        }
        v186 = a1->f0x310_32;
        v187 = as_f32((uint32_t)v146) * 0.35f;
        v188 = v156 + (int64_t)v186 * 48;
        a1->f0x310_32 = v186 + 1;
        *(uint8_t *)v188 = 4;
        *(uint32_u *)(v188 + 4) = v184;
        *(uint32_u *)(v188 + 8) = 36;
        *(uint32_u *)(v188 + 36) = 0;
        *(uint128_u *)(v188 + 12) = 0;
        *(uint32_u *)(v188 + 28) = 0;
        v189 = v188 + 40;
        v190 = *(uint64_u *)v189;
        if (v190 != 0) {
            sub_144d9c130(v190);
        }
        *(uint64_u *)(v188 + 32) = 0x100000001;
        *(uint64_u *)v189 = v185;
        v191 = v187 * as_f32((uint32_t)as_u128(tanf(a1->f0x5c_32)));
        v192 = a1->f0xe1c8_32;
        sub_14336d310(v148, v191);
        v193 = sub_144d9c140(16, 16);
        if (v193 != 0) {
            *(uint128_t *)v193 = 0;
        }
        v194 = a1->f0x310_32;
        a1->f0x310_32 = v194 + 1;
        v195 = v156 + (int64_t)v194 * 48;
        *(uint8_t *)v195 = 4;
        *(uint32_u *)(v195 + 4) = v192;
        *(uint32_u *)(v195 + 8) = 1728;
        *(float_u *)(v195 + 12) = v187;
        *(uint64_u *)(v195 + 16) = 0x3fc90fdb;
        *(uint64_u *)(v195 + 24) = 0x3fc90fdb00000000;
        *(uint32_u *)(v195 + 36) = 0;
        v196 = v195 + 40;
        v197 = *(uint64_u *)v196;
        if (v197 != 0) {
            sub_144d9c130(v197);
        }
        *(uint64_u *)(v195 + 32) = 0x100000001;
        *(uint64_u *)v196 = v193;
        v198 = as_f32((uint32_t)as_u128(tanf(a1->f0x5c_32))) * as_f32((uint32_t)v146);
        v199 = a1->f0xe1c8_32;
        sub_14336d310(v148, v198);
        v200 = sub_144d9c140(16, 16);
        if (v200 != 0) {
            *(uint128_t *)v200 = 0;
        }
        v201 = a1->f0x310_32;
        a1->f0x310_32 = v201 + 1;
        v202 = v156 + (int64_t)v201 * 48;
        *(uint8_t *)v202 = 4;
        *(uint32_u *)(v202 + 4) = v199;
        *(uint32_u *)(v202 + 8) = 1728;
        *(uint32_u *)(v202 + 12) = v146;
        *(uint64_u *)(v202 + 16) = 0x3fc90fdb;
        *(uint64_u *)(v202 + 24) = 0x3fc90fdb00000000;
        *(uint32_u *)(v202 + 36) = 0;
        v203 = v202 + 40;
        v204 = *(uint64_u *)v203;
        if (v204 != 0) {
            sub_144d9c130(v204);
        }
        v205 = as_f32((uint32_t)v147) * 0.85f;
        *(uint64_u *)(v202 + 32) = 0x100000001;
        *(uint64_u *)v203 = v200;
        v206 = a1->f0xe1c8_32;
        *(uint64_u *)local_138 = 0x3b6560423b656042;
        *(uint32_u *)&local_138[8] = 0x3b656042;
        sub_14336d120(v148, local_138);
        v207 = a1->f0x58_32;
        v208 = (void *)sub_144d9c140(16, 16);
        if (v208 != NULL) {
            v209 = (uint128_t)as_u32(v205 * as_f32((uint32_t)as_u128(tanf(v207))));
            *(uint128_t *)v208 = v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), u128(0x3f7a67e2be54e6cf, 0x3f7a67e2));
        }
        v210 = (uint128_t)as_u32(v205 * as_f32((uint32_t)as_u128(tanf(a1->f0x58_32))));
        v116 = (void *)sub_144d9c140(16, 32);
        *(uint128_t *)v116 = *(uint128_t *)v208;
        sub_144d9c130(v208);
        *(uint128_t *)(v116 + 16) = v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000));
        v211 = 2;
        v212 = 2;
        v213 = 32;
        do {
            v214 = tanf(a1->f0x58_32);
            v215 = 0.20943953f * (float)(int32_t)(v211 - 1);
            v216 = sinf(v215);
            v217 = cosf(v215);
            if (v211 == v212) {
                v212 = (v211 >> 1) + v211;
                v218 = (void *)sub_144d9c140(16, (uint64_t)v212 << 4);
                memcpy(v218, v116, v213);
                if (v116 != NULL) {
                    sub_144d9c130(v116);
                }
                v116 = v218;
            }
            if (v116 != NULL) {
                v219 = (uint128_t)as_u32(v205 * as_f32((uint32_t)v214));
                *(uint128_t *)(v116 + v213) = v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), insert128(v_shuffle32x4(0, v217, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v216, v217, 0, 4, -1, -1), 64, 64));
            }
            v213 = v213 + 16;
            v211 = v211 + 1;
        } while (v213 != 512);
        v140 = (void *)sub_144d9c140(16, 512);
        memcpy(v140, v116, 512);
        v220 = a1->f0x310_32;
        a1->f0x310_32 = v220 + 1;
        v142 = v156 + (int64_t)v220 * 48;
        *(uint8_t *)v142 = 5;
        *(uint32_u *)((void *)v142 + 4) = v206;
        *(uint32_u *)((void *)v142 + 8) = 600;
        *(float_u *)((void *)v142 + 12) = v205;
        *(uint128_t *)((void *)v142 + 16) = 0;
        *(uint32_u *)((void *)v142 + 36) = 0;
        v221 = v142->f0x28_64;
        if (v221 != 0) {
            sub_144d9c130(v221);
        }
        v144 = 0x2000000020;
    }
    v142->f0x20_64 = v144;
    v142->f0x28_64 = (uint64_t)v140;
    sub_144d9c130(v116); return;
}

void sub_14336ce70(struct s_14336ce70_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v27;
    void *v28;
    uint32_t v29, v44, v45;
    float v30, v34;

    v1 = a1->f0xdea8_32;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = v_fcmp_olt32x4(v8, v_shuffle32x4(v8, v8, 1, 2, 4, 7)) & v_fcmp_ole32x4(v8, v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = (v_shuffle32x4(0, (v9 | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v10) ^ v_eq32x4(v10, v10), 4, 1, 2, 3) | v9) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v13));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v19, u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a));
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(u128(0x3b23d70a3b23d70a, 0x3b23d70a3b23d70a), v20));
    v27 = 1;
    v28 = (void *)a1 + (int64_t)v1 * 12 + 68;
    v29 = v1 + 6;
    for (;;) {
        v30 = 1.0471976f * (float)(int32_t)(v27 - 1);
        v31 = (uint32_t)as_u128(cosf(v30));
        v32 = (uint32_t)as_u128(sinf(v30));
        v33 = v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
        v34 = 1.0471976f * (float)(int32_t)v27;
        v35 = (uint32_t)as_u128(cosf(v34));
        v36 = (uint32_t)as_u128(sinf(v34));
        v37 = *(uint128_t *)a2;
        v38 = *(uint128_t *)a3;
        v39 = v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
        v40 = v_fadd32x4(v33, v37);
        v41 = v_fadd32x4(v33, v38);
        v42 = v_fadd32x4(v37, v39);
        v43 = v_fadd32x4(v38, v39);
        *(uint64_u *)(v28 - 68) = v42;
        *(uint32_u *)(v28 - 60) = (uint32_t)(v42 >> 64);
        *(uint64_u *)(v28 - 56) = v40;
        v44 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint32_u *)(v28 - 48) = v44;
        *(uint64_u *)(v28 - 44) = v43;
        v45 = v_shuffle64x2(v43, v43, 1, 2);
        *(uint32_u *)(v28 - 36) = v45;
        *(uint64_u *)(v28 - 32) = v40;
        *(uint32_u *)(v28 - 24) = v44;
        *(uint64_u *)(v28 - 20) = v41;
        *(uint32_u *)(v28 - 12) = (uint32_t)(v41 >> 64);
        a1->f0xdea8_32 = v29;
        *(uint64_u *)(v28 - 8) = v43;
        *(uint32_u *)v28 = v45;
        if ((uint32_t)v27 != 6) {
            v27 = (uint32_t)v27 + 1;
            v28 = v28 + 72;
            v29 = v29 + 6;
        } else {
            break;
        }
    }
    return;
}

void sub_14336d120(struct s_14336d120_0 *a1, struct s_14336d120_1 *a2)
{
    void *v1, *v15;
    uint32_t v2;
    int32_t v3, v7;
    float v4, v5, v8, v9, v10, v16, v18, v19, v20, v21, v22, v23;
    uint128_t v6, v11, v12, v17, v24;
    uint64_t v13, v14;

    v1 = (void *)a1 + 20;
    v2 = 12;
    v3 = a1->f0xdea8_32;
    for (;;) {
        v4 = a2->f0x4_f32;
        v5 = 0.2617994f * (float)(int32_t)v2;
        v6 = cosf(v5);
        v7 = v2 - 1;
        v8 = v4 * as_f32((uint32_t)v6);
        v9 = 0.2617994f * (float)v7;
        v10 = v4 * as_f32((uint32_t)as_u128(cosf(v9)));
        v11 = sinf(v5);
        v12 = sinf(v9);
        v13 = v3;
        v3 = v13 + 50;
        v14 = 1;
        v15 = v1 + v13 * 12;
        for (;;) {
            v16 = 0.2617994f * (float)(int32_t)(v14 - 1);
            v17 = cosf(v16);
            v18 = a2->f0x0_f32;
            v19 = a2->f0x8_f32;
            v20 = as_f32((uint32_t)v17) * (v18 * as_f32((uint32_t)v11));
            v21 = 0.2617994f * (float)(int32_t)v14;
            v22 = as_f32((uint32_t)as_u128(cosf(v21))) * (v18 * as_f32((uint32_t)v12));
            v23 = as_f32((uint32_t)as_u128(sinf(v16))) * (v19 * as_f32((uint32_t)v11));
            v24 = sinf(v21);
            *(float_u *)(v15 - 20) = v20;
            *(float_u *)(v15 - 16) = v8;
            *(float_u *)(v15 - 12) = v23;
            *(float_u *)(v15 - 8) = v22;
            *(float_u *)(v15 - 4) = v10;
            *(float_u *)v15 = as_f32((uint32_t)v24) * (v19 * as_f32((uint32_t)v12));
            if ((uint32_t)v14 != 25) {
                v14 = (uint32_t)v14 + 1;
                v15 = v15 + 24;
            } else {
                break;
            }
        }
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    a1->f0xdea8_32 = v3;
    return;
}

void sub_14336d310(struct s_14336d310_0 *a1, float a2)
{
    int32_t v1, v10, v23;
    uint32_t v2, v3, v25;
    void *v4, *v15, *v19, *v20, *v21, *v22, *v24, *v28, *v29, *v30, *v31;
    float v5, v8, v9, v11;
    uint128_t v6, v7, v12, v13, v33;
    uint64_t v14, v16, v17, v18, v26, v27, v32;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = f32_fma(-1.0471976f, (float)v1, 3.1415927f);
        v6 = cosf(v5);
        v7 = sinf(v5);
        v8 = f32_fma(0.0025f, as_f32((uint32_t)v6), a2);
        v9 = 0.0025f * as_f32((uint32_t)v7);
        v10 = 0;
        do {
            v11 = 0.1308997f * (float)v10;
            v12 = cosf(v11);
            v13 = sinf(v11);
            if (v2 == v3) {
                v14 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v15 = (void *)sub_144d9c140(4, (v14 << 2) + (v14 << 3));
                if (v3 != 0) {
                    v16 = v3;
                    v17 = (v16 << 2) + (v16 << 3);
                    v18 = 0;
                    do {
                        v19 = v15 + v18;
                        if (v19 != NULL) {
                            v20 = v4 + v18;
                            *(uint64_u *)v19 = *(uint64_u *)v20;
                            *(uint32_u *)(v19 + 8) = *(uint32_u *)(v20 + 8);
                        }
                        v18 = v18 + 12;
                    } while (v17 != v18);
                }
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
                v4 = v15;
                v3 = v14;
            }
            if (v4 != NULL) {
                v21 = v4 + (uint64_t)v2 * 12;
                *(float_u *)v21 = as_f32((uint32_t)v12) * v8;
                *(float_u *)(v21 + 4) = as_f32((uint32_t)v13) * v8;
                *(float_u *)(v21 + 8) = v9;
            }
            v2 = v2 + 1;
            v10 = v10 + 1;
        } while (v10 != 49);
        v1 = v1 + 1;
    } while (v1 != 7);
    v22 = (void *)a1 + 64;
    v24 = v4 + 604;
    v23 = a1->f0xdea8_32;
    v25 = 0;
    do {
        v26 = v23;
        v27 = 0;
        v28 = v22 + v26 * 12;
        for (;;) {
            v29 = v24 + (v27 << 1);
            *(uint64_u *)(v28 - 64) = *(uint64_u *)(v29 - 604);
            *(uint32_u *)(v28 - 56) = *(uint32_u *)(v29 - 596);
            v30 = v29 - 16;
            *(uint64_u *)(v28 - 52) = *(uint64_u *)v30;
            v31 = v29 - 8;
            *(uint32_u *)(v28 - 44) = *(uint32_u *)v31;
            v32 = *(uint64_u *)(v29 - 588);
            v33 = v_shuffle32x4((uint128_t)*(uint32_u *)(v29 - 592), (uint128_t)v32, 0, 0, 4, 5);
            *(uint128_u *)(v28 - 40) = v_shuffle32x4(v33, v33, 0, 2, 7, 5);
            *(uint64_u *)(v28 - 24) = v32;
            *(uint64_u *)(v28 - 16) = *(uint64_u *)v30;
            *(uint64_u *)(v28 - 8) = *(uint64_u *)v31;
            *(uint64_u *)v28 = *(uint64_u *)v29;
            if (v27 != 282) {
                v27 = v27 + 6;
                v28 = v28 + 72;
            } else {
                break;
            }
        }
        v23 = v26 + v27 + 6;
        v24 = v24 + 588;
        v25 = v25 + 1;
    } while (v25 != 6);
    a1->f0xdea8_32 = v23;
    sub_144d9c130(v4); return;
}
