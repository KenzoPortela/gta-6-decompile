#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d6050.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_1447d6050(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v3, v5, v10, v16, v18, v19, v45;
    void *v4, *v7, *v8, *v9, *v15, *v17, *v20, *v23, *v24, *v25, *v28, *v33, *v34, *v36, *v37, *v40, *v142,
        *v243, *v246;
    uint128_t v6, v13, v14, v21, v22, v26, v27, v29, v30, v31, v32, v35, v38, v39, v41, v42, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116, v117, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v206, v207, v208, v210, v211, v212, v213, v214, v215, v217, v218, v219, v220, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v245;
    uint32_t v11, v12, v244;
    float v101, v115, v118, v128, v129, v205, v209, v216, v221, v231, v232;
    int32_t v247;
    uint32_t local_37c;
    uint8_t local_378[80];
    uint8_t local_328[384];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    *(uint64_u *)&local_378[16] = a2;
    v1 = a12;
    v2 = a1;
    *(uint64_u *)&local_378[24] = a4;
    *(uint64_u *)&local_328[40] = a3;
    *(uint64_u *)&local_328[32] = v2 * 9 + v2 * 18 + v2;
    *(uint64_u *)&local_328[16] = v1 + 32;
    *(uint64_u *)&local_328[48] = 0x8000000080000000;
    *(uint64_u *)&local_328[56] = 0x8000000080000000;
    v3 = 0;
    do {
        v4 = *(ptr_u *)&local_328[16];
        *(uint64_u *)&local_328[24] = v3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)&local_378[24];
            v8 = (void *)a10;
            v9 = (void *)a11;
            v10 = *(uint64_u *)&local_378[16] + v5;
            v11 = *(uint16_u *)v10;
            v12 = *(uint16_u *)(v10 + 2);
            v13 = *(uint32_u *)(v10 + 4);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (void *)a6;
            *(uint64_u *)local_328 = 0;
            *(uint64_u *)&local_328[8] = 0xff7fffff00000000;
            v16 = v12 << 5;
            v17 = (void *)((v11 << 4) + a7);
            v18 = v11 << 5;
            v19 = (v12 << 4) + *(uint64_u *)&local_328[40];
            v20 = v15 + v18;
            v21 = v_fmul32x4(v14, *(uint128_u *)v20);
            v22 = v_fmul32x4(v14, *(uint128_u *)(v20 + 16));
            v23 = v7 + v16;
            v24 = v8 + v18;
            v25 = v24 + 16;
            v26 = *(uint128_t *)v25;
            v27 = *(uint128_t *)v24;
            v28 = v9 + v18;
            local_118 = *(uint128_t *)(v23 + 16);
            v29 = *(uint128_t *)v23;
            local_138 = v26;
            local_148 = v27;
            local_128 = v29;
            if (__builtin_expect(!!((uint8_t)sub_1447d6dd0(&local_148, &local_138, v17, &local_128, &local_118, v19, local_328, local_f8, local_108) != 0), 0)) {
                v30 = *(uint32_u *)&local_328[12];
                v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_328);
                v32 = v_fadd32x4(v31, *(uint128_u *)v28);
                *(uint128_t *)v24 = v_fadd32x4(v31, *(uint128_u *)v24);
                *(uint128_t *)v28 = v32;
            }
            v33 = (void *)a11;
            v34 = (void *)a5;
            *(uint64_u *)local_378 = 0;
            *(uint64_u *)&local_378[8] = 0xff7fffff00000000;
            v35 = *(uint128_t *)v28;
            v36 = v34 + v16;
            v37 = v36 + 16;
            v38 = *(uint128_t *)(v33 + v18 + 16);
            local_178 = *(uint128_t *)v37;
            v39 = *(uint128_t *)v36;
            local_198 = v38;
            local_1a8 = v35;
            local_188 = v39;
            if ((uint8_t)sub_1447d6dd0(&local_1a8, &local_198, v17, &local_188, &local_178, v19, local_378, &local_158, &local_168) == 0) goto continue_b8;
            v40 = v28 + 16;
            v41 = *(uint128_t *)v40;
            v42 = local_158;
            v43 = *(uint32_u *)(v28 + 28);
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            *(uint128_t *)&local_328[368] = v6;
            v45 = v16 + *(uint64_u *)&local_378[24];
            v46 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v47 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
            *(uint128_t *)&local_378[32] = v41;
            v48 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v49 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            *(uint128_t *)&local_378[48] = v48;
            *(uint128_t *)&local_378[64] = v49;
            v50 = v_fadd32x4(v41, v41);
            v51 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
            *(uint128_t *)&local_328[320] = v51;
            v52 = v_fneg32x4(v47);
            v53 = v_fmuladd32x4(v52, v49, v_fmul32x4(v46, v48));
            v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v55 = v_fmuladd32x4(v_fneg32x4(v44), v54, v_fmul32x4(v50, v46));
            v56 = v_fadd32x4(v53, v53);
            v57 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v58 = (uint32_t)v21;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = (uint32_t)v22;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            *(uint128_t *)&local_328[240] = v59;
            *(uint128_t *)&local_328[304] = v61;
            v62 = v_fmuladd32x4(v47, v50, v_fmul32x4(v44, v57));
            v63 = v_fmuladd32x4(v_fneg32x4(v54), v47, v_fneg32x4(v_fmuladd32x4(v46, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v64 = v_fadd32x4(v_fmuladd32x4(v44, v56, v42), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v46)));
            v65 = (uint32_t)v62;
            *(uint128_t *)&local_328[352] = v64;
            v66 = v_shuffle32x4(v55, v_shuffle32x4(v63, v62, 0, 5, 2, 3), 4, 5, 2, 3);
            v67 = v_shuffle32x4(v62, v_shuffle32x4(v55, v63, 0, 5, 2, 3), 4, 5, 2, 3);
            v68 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
            v69 = v_shuffle32x4(v63, v_shuffle32x4(v62, v55, 0, 5, 2, 3), 4, 5, 2, 3);
            v70 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
            *(uint128_t *)&local_328[256] = v68;
            *(uint128_t *)&local_328[336] = v70;
            v71 = (uint32_t)v63;
            v72 = v_fmuladd32x4(v51, v69, v_fmuladd32x4(v68, v67, v_fmul32x4(v66, v59)));
            v73 = v_fmuladd32x4(v61, v69, v_fmuladd32x4(v70, v67, v_fmul32x4(v66, v68)));
            v74 = (uint32_t)v55;
            v75 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
            *(uint128_t *)&local_328[208] = v75;
            v76 = *(uint128_t *)&local_328[48];
            v77 = v_fmuladd32x4(v75, v69, v_fmuladd32x4(v61, v67, v_fmul32x4(v66, v51)));
            v78 = v_fmuladd32x4(v77, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
            v79 = v_fmuladd32x4(v77, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmul32x4(v72, v_shuffle32x4(v55, v55, 2, 2, 6, 6))));
            v80 = v76 ^ v64;
            v81 = v_fmuladd32x4(v77, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v73, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v62, v62, 1, 1, 5, 5))));
            v82 = v76 ^ v_shuffle64x2(v64, v64, 1, 2);
            v83 = v76 ^ v_shuffle32x4(v64, v64, 1, 1, 3, 3);
            v84 = v_shuffle32x4(v_shuffle32x4(v64, v64, -1, 6, -1, -1), v83, 0, 1, 4, 3);
            *(uint128_t *)&local_328[288] = v84;
            v85 = v_shuffle32x4(insert128(v_shuffle32x4(0, v82, 4, 1, 2, 3), (uint64_t)v64, 64, 64), v82, 0, 1, 2, 4);
            v86 = (uint32_t)v78;
            *(uint128_t *)&local_328[272] = v85;
            v87 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, v64, 5, -1, -1, -1), v80, 0, 4, 2, 3), v64, 0, 1, 2, 5);
            *(uint128_t *)&local_328[224] = v87;
            v88 = v_fmuladd32x4(v87, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v84)));
            v89 = (uint32_t)v81;
            v90 = v_fmuladd32x4(v87, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v84)));
            v91 = (uint32_t)v79;
            v92 = (uint32_t)v64;
            v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
            *(uint128_t *)&local_328[176] = v93;
            v94 = (uint32_t)v83;
            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            *(uint128_t *)&local_328[128] = v95;
            v96 = v_fmuladd32x4(v87, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v84)));
            v97 = (uint32_t)v82;
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
            *(uint128_t *)&local_328[160] = v98;
            v100 = v_fmuladd32x4(v_fneg32x4(v93), v96, v_fneg32x4(v_fmuladd32x4(v90, 0, v_fmul32x4(v88, v98))));
            v101 = as_f32((uint32_t)v99) + 1e-6f;
            v102 = v_shuffle32x4(v100, v100, 1, 1, 3, 3);
            *(uint128_t *)&local_328[192] = insert128(v99, as_u32(v101), 0, 32);
            v103 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
            *(uint128_t *)&local_328[96] = v103;
            v104 = *(uint32_u *)local_378;
            v105 = v_fmuladd32x4(v_fneg32x4(v95), v96, v_fneg32x4(v_fmuladd32x4(v103, v90, v_fmul32x4(v88, 0))));
            v106 = *(uint128_t *)local_378;
            v107 = *(uint32_u *)&local_378[4];
            v108 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
            v109 = (uint32_t)v80;
            v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            *(uint128_t *)&local_328[64] = v108;
            *(uint128_t *)&local_328[80] = v110;
            v111 = *(uint32_u *)&local_378[8];
            v112 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v96, v_fneg32x4(v_fmuladd32x4(v110, v90, v_fmul32x4(v88, v108))));
            v113 = v_shuffle64x2(v112, v112, 1, 2);
            v114 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            *(uint128_t *)&local_328[112] = v114;
            v115 = *(float_u *)&local_378[12];
            local_37c = as_u32(v115);
            v116 = v_shuffle32x4(v_fmul32x4(v106, v_fmuladd32x4(v_shuffle32x4(v112, insert128(v113, as_u32(as_f32((uint32_t)v113) + v101), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v100, insert128(v102, as_u32(as_f32((uint32_t)v102) + v101), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), insert128(v105, as_u32(as_f32((uint32_t)v105) + v101), 0, 32))))), 0, 0, 1, 2, 7);
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = v115 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
            v119 = v_fmul32x4(v106, v_shuffle32x4((uint128_t)as_u32(v118), (uint128_t)as_u32(v118), 0, 0, 0, 0));
            v120 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
            *(uint128_t *)&local_328[144] = v120;
            v121 = v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v114, v_shuffle32x4(v119, v119, 2, 0, 5, 7)));
            v122 = *(uint128_t *)&local_378[48];
            v123 = (uint32_t)v121;
            v124 = v_fmuladd32x4(v79, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v81, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
            v125 = v_fmuladd32x4(v119, v99, *(uint128_t *)v28);
            *(uint128_t *)v28 = v125;
            v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) * 0.0625f;
            v129 = v128 + 1.0f;
            v130 = (uint128_t)as_u32(v129 + v129);
            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            v132 = rcpps(v131);
            v133 = *(uint128_t *)&local_378[32];
            *(uint128_t *)&local_378[32] = v99;
            v134 = (uint128_t)as_u32((1.0f - v128) / v129);
            v135 = v_fmul32x4(v124, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v132, v132));
            v136 = v76 ^ v133;
            v137 = v_shuffle32x4(v136, v133, 0, 5, 2, 7);
            v138 = (uint32_t)v135;
            v139 = v_shuffle32x4(v136, v133, 4, 1, 2, 7);
            *(uint128_t *)&local_378[64] = v106;
            v140 = *(uint128_t *)&local_378[64];
            v141 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_shuffle32x4(v139, v139, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle64x2(v133, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v133))));
            *(uint128_t *)v40 = v141;
            v142 = v4 - 4;
            *(float_u *)v142 = v118 + *(float_u *)v142;
            v143 = *(uint128_t *)v25;
            v144 = local_168;
            v145 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
            v146 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
            v147 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
            v148 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
            v149 = v_fmuladd32x4(v_fneg32x4(v146), v140, v_fmul32x4(v145, v122));
            v150 = v_fadd32x4(v149, v149);
            v151 = *(uint128_t *)(v45 + 16);
            v152 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
            v153 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
            v154 = v_fmuladd32x4(v_fneg32x4(v153), v148, v_fmul32x4(v147, v152));
            v155 = v_fadd32x4(v154, v154);
            v156 = *(uint128_t *)v37;
            v157 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
            v158 = v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7));
            v159 = v_fmuladd32x4(v158, v148, v_fmul32x4(v147, v157));
            v160 = v_fadd32x4(v159, v159);
            v161 = *(uint32_u *)(v45 + 28);
            v162 = *(uint32_u *)(v36 + 28);
            v163 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
            v164 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
            v165 = v_fneg32x4(v163);
            v166 = v_fmuladd32x4(v165, v140, v_fmul32x4(v164, v122));
            v167 = v_fadd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v155, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fneg32x4(v_fsub32x4(*(uint128_t *)v36, *(uint128_u *)v45))))), v_fadd32x4(v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v157)), v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v152)))));
            v168 = *(uint32_u *)(v24 + 28);
            v169 = v_fadd32x4(v166, v166);
            v170 = v_shuffle32x4(v141, v141, 3, 3, 7, 7);
            v171 = v_fadd32x4(v_fmuladd32x4(v165, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7), v164)), v_fadd32x4(v_fmuladd32x4(v170, v169, v_fneg32x4(v_fmuladd32x4(v150, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fneg32x4(v125)))), v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v146, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v145))), *(uint128_u *)v24), v167)));
            v172 = v_shuffle32x4(v_fmul32x4(v106, v171), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = v_fmuladd32x4(v_fneg32x4(v106), v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v171);
            v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v177) > 1e-12f), 1)) {
                v178 = v_fadd32x4(v141, v141);
                *(uint128_t *)&local_378[48] = v167;
                v179 = *(uint128_t *)&local_328[256];
                v180 = *(uint128_t *)&local_328[320];
                v181 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
                v182 = v_fmuladd32x4(v163, v178, v_fmul32x4(v170, v181));
                v183 = v_shuffle32x4(v178, v178, 2, 0, 5, 7);
                v184 = v_fmuladd32x4(v_fneg32x4(v170), v183, v_fmul32x4(v164, v178));
                v185 = v_fmuladd32x4(v_fneg32x4(v183), v163, v_fneg32x4(v_fmuladd32x4(v164, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v186 = v_shuffle32x4(v184, v_shuffle32x4(v185, v182, 0, 5, 2, 3), 4, 5, 2, 3);
                v187 = v_shuffle32x4(v182, v_shuffle32x4(v184, v185, 0, 5, 2, 3), 4, 5, 2, 3);
                v188 = v_shuffle32x4(v185, v_shuffle32x4(v182, v184, 0, 5, 2, 3), 4, 5, 2, 3);
                v189 = v_fmuladd32x4(v180, v188, v_fmuladd32x4(v179, v187, v_fmul32x4(v186, *(uint128_u *)&local_328[240])));
                v190 = *(uint128_t *)&local_328[304];
                v191 = v_fmuladd32x4(v190, v188, v_fmuladd32x4(v187, *(uint128_t *)&local_328[336], v_fmul32x4(v186, v179)));
                v192 = (uint32_t)v184;
                v193 = v_fmuladd32x4(v188, *(uint128_t *)&local_328[208], v_fmuladd32x4(v190, v187, v_fmul32x4(v186, v180)));
                v194 = (uint32_t)v185;
                v195 = (uint32_t)v182;
                v196 = v_fmuladd32x4(v193, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v191, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v189)));
                v197 = *(uint128_t *)&local_328[288];
                v198 = v_fmuladd32x4(v193, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmuladd32x4(v191, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v189)));
                v199 = v_fmuladd32x4(v193, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), v189)));
                v200 = *(uint128_t *)&local_328[272];
                v201 = (uint32_t)v196;
                v202 = (uint32_t)v198;
                v203 = (uint32_t)v199;
                v204 = *(uint128_t *)&local_328[224];
                v205 = as_f32(rsqrtss((uint32_t)v177));
                v206 = v_fmuladd32x4(v204, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v197)));
                v207 = v_fmuladd32x4(v204, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v197)));
                v208 = v_fmuladd32x4(v204, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v200, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v197)));
                v209 = v205 * -0.5f * f32_fma(v205, v205 * as_f32((uint32_t)v177), -3.0f);
                v210 = v_fneg32x4(v208);
                v211 = v_fmuladd32x4(v210, *(uint128_t *)&local_328[128], v_fneg32x4(v_fmuladd32x4(v207, *(uint128_t *)&local_328[96], v_fmul32x4(v206, 0))));
                v212 = *(uint128_t *)&local_328[192];
                v213 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v208, v_fneg32x4(v_fmuladd32x4(v207, *(uint128_u *)&local_328[80], v_fmul32x4(v206, *(uint128_u *)&local_328[64]))));
                v214 = v_fmuladd32x4(v210, *(uint128_t *)&local_328[176], v_fneg32x4(v_fmuladd32x4(v207, 0, v_fmul32x4(v206, *(uint128_u *)&local_328[160]))));
                v215 = v_shuffle32x4(v214, v214, 1, 1, 3, 3);
                v216 = v209 * v118 * *(float_u *)(*(uint64_u *)&local_378[16] + v5 + 12);
                v217 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v209), (uint128_t)as_u32(v209), 0, 0, 0, 0), v174);
                v218 = (uint32_t)v217;
                v219 = v_shuffle32x4(v_fmul32x4(v217, v_fmuladd32x4(v_shuffle32x4(v213, insert128(v212, as_u32(as_f32((uint32_t)v212) + as_f32((uint32_t)v_shuffle64x2(v213, v213, 1, 2))), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v214, insert128(v215, as_u32(as_f32((uint32_t)v215) + as_f32((uint32_t)v212)), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(insert128(v211, as_u32(as_f32((uint32_t)v211) + as_f32((uint32_t)v212)), 0, 32), v_shuffle32x4(v218, v218, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                v221 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)));
                v222 = *(uint128_t *)&local_328[144];
                v223 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(v216 * v221 < 1.0f), 0, 32), insert128(v177, as_u32(f32_fma(-v221, v216, -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) / v221);
                v224 = v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v174);
                v225 = v_fmul32x4(v_shuffle32x4(v224, v224, 2, 0, 5, 7), *(uint128_u *)&local_328[112]);
                *(uint128_t *)v28 = v_fmuladd32x4(v224, *(uint128_t *)&local_378[32], v125);
                v226 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v224, v224, 1, 2, 4, 7)), v222, v225);
                v227 = (uint32_t)v226;
                v228 = v_fmuladd32x4(v199, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v196, v_shuffle32x4(v227, v227, 0, 0, 0, 0))));
                v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                v167 = *(uint128_t *)&local_378[48];
                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                v231 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) * 0.0625f;
                v232 = 1.0f + v231;
                v233 = v141 ^ *(uint128_u *)&local_328[48];
                v234 = (uint128_t)as_u32(v232 + v232);
                v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
                v236 = rcpps(v235);
                v237 = v_shuffle32x4(v233, v141, 0, 5, 2, 7);
                v238 = (uint128_t)as_u32((1.0f - v231) / v232);
                v239 = v_fmul32x4(v228, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v236, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236));
                v240 = (uint32_t)v239;
                v241 = v_shuffle32x4(v233, v141, 4, 1, 2, 7);
                *(uint128_t *)v40 = v_fmuladd32x4(v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_shuffle32x4(v241, v241, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_shuffle64x2(v141, v233, 1, 2), v_fmuladd32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle32x4(v237, v237, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v141))));
            }
            v242 = *(uint128_t *)&local_328[368];
            v243 = v4 - 32;
            v244 = local_37c;
            *(uint128_t *)v243 = v_shuffle32x4(*(uint128_t *)&local_378[64], *(uint128_u *)v243, 0, 1, 2, 7);
            *(uint32_u *)(v4 - 20) = v244;
            v245 = *(uint128_t *)&local_328[352];
            v246 = v4 - 16;
            *(uint128_t *)v246 = v_shuffle32x4(v167, *(uint128_u *)v246, 0, 1, 2, 7);
            *(uint128_t *)v4 = v245;
            v6 = insert128(v242, as_u32(f32_fma(v118, v118, as_f32((uint32_t)v242))), 0, 32);
        continue_b8:
            v5 = v5 + 28;
            v4 = v4 + 48;
        } while (*(uint64_u *)&local_328[32] != v5);
        v247 = (uint32_t)*(uint64_u *)&local_328[24] + 1;
        v3 = (uint32_t)v247;
    } while (v247 < (int32_t)a8 && as_f32((uint32_t)v6) > as_f32(a9));
    return;
}

int8_t sub_1447d6dd0(void *a1, void *a2, struct s_1447d6dd0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v5;
    struct s_1447d6dd0_32 *v3;
    struct s_1447d6dd0_33 *v4;
    int32_t v6, v7, v14, v18, v21, v23, v25;
    uint128_t v8, v9, v10, v12, v13, v15, v16, v17, v19, v20, v22, v24, v26;
    uint64_t v11;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (struct s_1447d6dd0_32 *)a7;
    v4 = (struct s_1447d6dd0_33 *)a6;
    v5 = (void *)a5;
    v6 = a3->f0xc_32;
    if (!(v6 == 6)) {
        if (v6 != 0) {
            return 0;
        }
        v18 = v4->f0xc_32;
        if (!(v18 == 6)) {
            if (v18 != 0) {
                return 0;
            }
            local_28 = *(uint128_t *)v5;
            v23 = v4->f0x0_32;
            v24 = *(uint128_t *)a4;
            v25 = a3->f0x0_32;
            local_38 = *(uint128_t *)a2;
            v26 = *(uint128_t *)a1;
            local_158 = v24;
            local_148 = v26;
            v11 = sub_1447d7080(&local_148, &local_38, v25, &local_158, &local_28, v23, v3, v2, v1);
        } else {
            local_48 = *(uint128_t *)v5;
            v19 = *(uint128_t *)v4;
            v20 = *(uint128_t *)a4;
            v21 = a3->f0x0_32;
            local_58 = *(uint128_t *)a2;
            v22 = *(uint128_t *)a1;
            local_128 = v20;
            local_118 = v22;
            local_138 = v19;
            v11 = sub_1447d7240(&local_118, &local_58, v21, &local_128, &local_48, &local_138, v3, v2, v1);
        }
    } else {
        v7 = v4->f0xc_32;
        if (!(v7 == 6)) {
            if (v7 != 0) {
                return 0;
            }
            v12 = *(uint128_t *)a3;
            v13 = *(uint128_t *)a1;
            local_68 = *(uint128_t *)a2;
            v14 = v4->f0x0_32;
            local_78 = *(uint128_t *)v5;
            v15 = *(uint128_t *)a4;
            local_f8 = v13;
            local_e8 = v15;
            local_108 = v12;
            v11 = sub_1447d7240(&local_e8, &local_78, v14, &local_f8, &local_68, &local_108, v3, v2, v1);
        } else {
            local_88 = *(uint128_t *)v5;
            v8 = *(uint128_t *)a4;
            v9 = *(uint128_t *)a1;
            local_98 = *(uint128_t *)a2;
            local_b8 = *(uint128_t *)a3;
            v10 = *(uint128_t *)v4;
            local_a8 = v9;
            local_c8 = v8;
            local_d8 = v10;
            v11 = sub_1447d75b0(&local_a8, &local_98, &local_b8, &local_c8, &local_88, &local_d8, v3, v2, v1);
        }
        v16 = *(uint128_t *)v3;
        *(uint128_t *)v3 = v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 1, 2, 7);
        *(uint128_t *)v2 = *(uint128_t *)v1;
        v17 = *(uint128_t *)v2;
        *(uint128_t *)v1 = v17;
    }
    if ((uint8_t)v11 == 0) {
        return 0;
    }
    if (v3->f0xc_f32 >= 0.0f) {
        return 1;
    }
    return 0;
}

int8_t sub_1447d7080(void *a1, struct s_1447d7080_1 *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v3;
    struct s_1447d7080_33 *v2;
    struct s_1447d7080_32 *v4;
    float v5, v7, v9, v11, v12;
    uint128_t v6, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32;

    v1 = (void *)a9;
    v2 = (struct s_1447d7080_33 *)a5;
    v3 = (void *)a8;
    v4 = (struct s_1447d7080_32 *)a7;
    v5 = as_f32(a6);
    v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v7 = v5 + a3;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v7 * v7;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v9 > v11) {
        v12 = f32_sqrt(v11);
        v13 = (uint128_t)as_u32(a3);
        v14 = (uint128_t)as_u32(v12 + 1e-6f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rcpps(v15);
        *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v6), *(uint128_u *)v4, 0, 1, 2, 7);
        v4->f0xc_f32 = v7 - v12;
        v17 = *(uint128_t *)a2;
        v18 = *(uint128_t *)v4;
        v19 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v20));
        v23 = v_fadd32x4(v22, v22);
        v24 = a2->f0xc_32;
        *(uint128_t *)v3 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20))), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v18))), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v25 = *(uint128_t *)v2;
        v26 = *(uint128_t *)v4;
        v27 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v29 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
        v30 = v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
        v31 = v_fadd32x4(v30, v30);
        v32 = v2->f0xc_32;
        *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
    }
    return v9 > v11;
}

int8_t sub_1447d7240(void *a1, struct s_1447d7240_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1447d7240_32 *v1;
    void *v2, *v7;
    struct s_1447d7240_33 *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    float v20, v21, v41, v42, v43, v44, v45;
    uint64_t v46;
    uint8_t local_78[32];

    v1 = (struct s_1447d7240_32 *)a5;
    v2 = (void *)a8;
    v3 = (struct s_1447d7240_33 *)a7;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v5 = *(uint128_t *)v1;
    v6 = *(uint128_t *)a6;
    v7 = (void *)a9;
    v8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v1->f0xc_32;
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    *(uint128_t *)&local_78[16] = v14;
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, v6)) & 7) != 0) {
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v14, v6 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
        v17 = v_fsub32x4(v14, v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (!(a3 * a3 >= v20)) {
            return 0;
        }
        v21 = f32_sqrt(v20);
        v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        v3->f0xc_f32 = a3 - v21;
        v23 = rcpps(v22);
        v24 = *(uint128_t *)v1;
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v17);
        v27 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
        v28 = v_fmuladd32x4(v27, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v25));
        v29 = v_fadd32x4(v28, v28);
        v30 = v1->f0xc_32;
        v31 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v25))), *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)v3 = v31;
        v32 = *(uint128_t *)a2;
        v33 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v36 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v34));
        v37 = v_fadd32x4(v36, v36);
        v38 = a2->f0xc_32;
        v39 = (uint128_t)as_u32(a3);
        *(uint128_t *)v2 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34))), v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fneg32x4(v31))), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        *(uint128_t *)v7 = v16;
    } else {
        v40 = v_fsub32x4(v6, v15);
        v41 = f32_min_x86(as_f32((uint32_t)v40), 3.4028235e38f);
        v42 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
        v43 = f32_min_x86(v42, v41);
        v44 = as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
        v45 = f32_min_x86(v44, v43);
        *(uint128_t *)local_78 = 0;
        v46 = (uint64_t)local_78 + ((!(v43 > v44) ? (!(v41 > v42) ? (3.4028235e38f > as_f32((uint32_t)v40) ? (uint64_t)0 : 0xffffffff) : 1) : 2) << 2);
        v47 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        *(uint32_u *)v46 = (*(uint32_u *)(v46 + 16) & 0x80000000) | 0x3f800000;
        v48 = *(uint128_t *)local_78;
        v49 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v50 = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v47));
        v51 = v_fadd32x4(v50, v50);
        *(uint128_t *)v3 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v48), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v47))), *(uint128_u *)v3, 0, 1, 2, 7);
        v52 = (uint128_t)as_u32(a3);
        v53 = *(uint128_t *)a2;
        v54 = *(uint128_t *)v3;
        v3->f0xc_f32 = v45 + a3;
        v55 = v_shuffle32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v58 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
        v59 = v_fadd32x4(v58, v58);
        v60 = a2->f0xc_32;
        *(uint128_t *)v2 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56))), v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fneg32x4(v54))), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
        *(uint128_t *)v7 = v_fmuladd32x4(v48, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v14);
    }
    return 1;
}

int8_t sub_1447d75b0(void *a1, struct s_1447d75b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;
    struct s_1447d75b0_1 *v2;
    void *v3, *v4;
    struct s_144f72b70_3 *v6;
    uint64_t v33;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1447d75b0_1 *)a5;
    v3 = (void *)a9;
    v4 = (void *)a8;
    v5 = *(uint128_t *)a3;
    v6 = (struct s_144f72b70_3 *)a7;
    v7 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a1);
    v8 = *(uint128_t *)a6;
    v9 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v10));
    v14 = v_fadd32x4(v13, v13);
    v15 = a2->f0x4_32;
    v16 = a2->f0xc_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = a2->f0x8_32;
    v19 = *(uint128_t *)v2;
    v20 = v_fadd32x4(v_fmuladd32x4(v17, v14, v7), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v10)));
    *(uint128_t *)v3 = v8;
    v21 = a2->f0x0_32;
    v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v19, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v19, 4, 1, 2, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v19, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v19, v17))))));
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v29 = v_fmul32x4(v26, v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v30 = v_fneg32x4(v27);
    v31 = v_fmuladd32x4(v30, v11, v29);
    v32 = v_fadd32x4(v31, v31);
    *(uint128_t *)v4 = v_fadd32x4(v_fmuladd32x4(v28, v32, v_fadd32x4(v20, v8)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 2, 0, 5, 7))));
    local_1d8 = *(uint128_t *)v4;
    local_d8 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_d8, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v41 = v_fmul32x4(v8, u128(0xbf8000003f800000, 0x3f800000bf800000));
    v42 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v3 = v41;
    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
    v44 = v_fadd32x4(v43, v43);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmuladd32x4(v28, v44, v_fadd32x4(v20, v41))));
    local_1d8 = *(uint128_t *)v4;
    local_e8 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_e8, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v45 = v_fmul32x4(v8, u128(0x3f8000003f800000, 0xbf8000003f800000));
    *(uint128_t *)v3 = v45;
    v46 = v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v47 = v_fadd32x4(v46, v46);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_fmuladd32x4(v28, v47, v_fadd32x4(v20, v45))));
    local_1d8 = *(uint128_t *)v4;
    local_f8 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_f8, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v48 = v_fmul32x4(v8, u128(0x3f800000bf800000, 0x3f8000003f800000));
    *(uint128_t *)v3 = v48;
    v49 = v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
    v50 = v_fadd32x4(v49, v49);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmuladd32x4(v28, v50, v_fadd32x4(v20, v48))));
    local_1d8 = *(uint128_t *)v4;
    local_108 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_108, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v51 = v_fmul32x4(v8, u128(0xbf8000003f800000, 0xbf800000bf800000));
    *(uint128_t *)v3 = v51;
    v52 = v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
    v53 = v_fadd32x4(v52, v52);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmuladd32x4(v28, v53, v_fadd32x4(v20, v51))));
    local_1d8 = *(uint128_t *)v4;
    local_118 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_118, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v54 = v_fmul32x4(v8, u128(0xbf800000bf800000, 0x3f800000bf800000));
    *(uint128_t *)v3 = v54;
    v55 = v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
    v56 = v_fadd32x4(v55, v55);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmuladd32x4(v28, v56, v_fadd32x4(v20, v54))));
    local_1d8 = *(uint128_t *)v4;
    local_128 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_128, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v57 = v_fmul32x4(v8, u128(0x3f800000bf800000, 0xbf8000003f800000));
    *(uint128_t *)v3 = v57;
    v58 = v_fmuladd32x4(v42, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
    v59 = v_fadd32x4(v58, v58);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmuladd32x4(v26, v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_fmuladd32x4(v28, v59, v_fadd32x4(v20, v57))));
    local_1d8 = *(uint128_t *)v4;
    local_138 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_138, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v60 = v_fmuladd32x4(v_fneg32x4(v42), v11, v_fneg32x4(v29));
    *(uint128_t *)v3 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v61 = v_fadd32x4(v60, v60);
    *(uint128_t *)v4 = v_fmuladd32x4(v42, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v26, v_fmuladd32x4(v28, v61, v_fsub32x4(v20, v8))));
    local_1d8 = *(uint128_t *)v4;
    local_148 = v5;
    v33 = sub_144f72b70(&local_1d8, 0.0f, &local_148, v6);
    if ((uint8_t)v33 != 0) {
        v34 = *(uint128_t *)v6;
        v35 = *(uint128_t *)a2;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
        v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v40 = a2->f0xc_32;
        *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
        return 1;
    }
    v62 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    *(uint128_t *)v4 = v5;
    v63 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v65 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v66 = v_fneg32x4(v65);
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v68 = v_fadd32x4(v67, v67);
    v69 = v_fadd32x4(v20, v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v68, v68, 2, 0, 5, 7))));
    v70 = v_fmul32x4(v67, u128(0xc0000000c0000000, 0xc0000000c0000000));
    v71 = v_fmul32x4(v64, v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v72 = v_fmuladd32x4(v66, v62, v71);
    v73 = v_fadd32x4(v72, v72);
    *(uint128_t *)v3 = v_fadd32x4(v_fmuladd32x4(v28, v_fadd32x4(v70, v73), v_fsub32x4(v5, v69)), v_fmuladd32x4(v66, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v73, v73, 2, 0, 5, 7))));
    local_1e8 = *(uint128_t *)v3;
    local_158 = v8;
    v33 = sub_144f72b70(&local_1e8, 0.0f, &local_158, v6);
    if ((uint8_t)v33 != 0) {
        a2 = v2;
    } else {
        v74 = v_fmul32x4(v5, u128(0xbf8000003f800000, 0x3f800000bf800000));
        v75 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v4 = v74;
        v76 = v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v74, v74, 2, 0, 5, 7)));
        v77 = v_fadd32x4(v76, v76);
        *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v77), v_fsub32x4(v74, v69))));
        local_1e8 = *(uint128_t *)v3;
        local_168 = v8;
        v33 = sub_144f72b70(&local_1e8, 0.0f, &local_168, v6);
        if ((uint8_t)v33 != 0) {
            a2 = v2;
        } else {
            v78 = v_fmul32x4(v5, u128(0x3f8000003f800000, 0xbf8000003f800000));
            *(uint128_t *)v4 = v78;
            v79 = v_fmuladd32x4(v75, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
            v80 = v_fadd32x4(v79, v79);
            *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v80, v80, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v80), v_fsub32x4(v78, v69))));
            local_1e8 = *(uint128_t *)v3;
            local_178 = v8;
            v33 = sub_144f72b70(&local_1e8, 0.0f, &local_178, v6);
            if ((uint8_t)v33 != 0) {
                a2 = v2;
            } else {
                v81 = v_fmul32x4(v5, u128(0x3f800000bf800000, 0x3f8000003f800000));
                *(uint128_t *)v4 = v81;
                v82 = v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v81, v81, 2, 0, 5, 7)));
                v83 = v_fadd32x4(v82, v82);
                *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v83, v83, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v83), v_fsub32x4(v81, v69))));
                local_1e8 = *(uint128_t *)v3;
                local_188 = v8;
                v33 = sub_144f72b70(&local_1e8, 0.0f, &local_188, v6);
                if ((uint8_t)v33 != 0) {
                    a2 = v2;
                } else {
                    v84 = v_fmul32x4(v5, u128(0xbf8000003f800000, 0xbf800000bf800000));
                    *(uint128_t *)v4 = v84;
                    v85 = v_fmuladd32x4(v75, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v84, v84, 2, 0, 5, 7)));
                    v86 = v_fadd32x4(v85, v85);
                    *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v86), v_fsub32x4(v84, v69))));
                    local_1e8 = *(uint128_t *)v3;
                    local_198 = v8;
                    v33 = sub_144f72b70(&local_1e8, 0.0f, &local_198, v6);
                    if ((uint8_t)v33 != 0) {
                        a2 = v2;
                    } else {
                        v87 = v_fmul32x4(v5, u128(0xbf800000bf800000, 0x3f800000bf800000));
                        *(uint128_t *)v4 = v87;
                        v88 = v_fmuladd32x4(v75, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v87, v87, 2, 0, 5, 7)));
                        v89 = v_fadd32x4(v88, v88);
                        *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v89), v_fsub32x4(v87, v69))));
                        local_1e8 = *(uint128_t *)v3;
                        local_1a8 = v8;
                        v33 = sub_144f72b70(&local_1e8, 0.0f, &local_1a8, v6);
                        if (__builtin_expect(!!((uint8_t)v33 != 0), 1)) {
                            a2 = v2;
                        } else {
                            v90 = v_fmul32x4(v5, u128(0x3f800000bf800000, 0xbf8000003f800000));
                            *(uint128_t *)v4 = v90;
                            v91 = v_fmuladd32x4(v75, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v90, v90, 2, 0, 5, 7)));
                            v92 = v_fadd32x4(v91, v91);
                            *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmuladd32x4(v64, v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmuladd32x4(v28, v_fadd32x4(v70, v92), v_fsub32x4(v90, v69))));
                            local_1e8 = *(uint128_t *)v3;
                            local_1b8 = v8;
                            v33 = sub_144f72b70(&local_1e8, 0.0f, &local_1b8, v6);
                            if ((uint8_t)v33 == 0) {
                                v93 = v_fmuladd32x4(v_fneg32x4(v75), v62, v_fneg32x4(v71));
                                v94 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                                *(uint128_t *)v4 = v94;
                                v95 = v_fadd32x4(v93, v93);
                                *(uint128_t *)v3 = v_fmuladd32x4(v75, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v64, v_fmuladd32x4(v_fadd32x4(v70, v95), v28, v_fsub32x4(v94, v69))));
                                local_1e8 = *(uint128_t *)v3;
                                local_1c8 = v8;
                                v33 = sub_144f72b70(&local_1e8, 0.0f, &local_1c8, v6);
                                if ((uint8_t)v33 == 0) {
                                    return 0;
                                }
                                a2 = v2;
                            } else {
                                a2 = v2;
                            }
                        }
                    }
                }
            }
        }
    }
    v34 = *(uint128_t *)v6;
    v35 = *(uint128_t *)a2;
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    v39 = v_fadd32x4(v38, v38);
    v40 = a2->f0xc_32;
    *(uint128_t *)v6 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v34), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36))), v34, 0, 1, 2, 7);
    return 1;
}
