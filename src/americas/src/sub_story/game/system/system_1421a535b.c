#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a535b.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613977.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cb5.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cee.h"
#include "americas/src/sub_story/game/network/network_141f67860.h"
#include "americas/src/sub_story/game/network/network_141f678a0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/system/system_1421a4895.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/task/ai_14564a504.h"

int32_t sub_1421a535b(struct s_1421a535b_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0x60_64 = 0;
    *(uint64_u *)((void *)a1 + 76) = 0xefcdab8967452301;
    *(uint64_u *)((void *)a1 + 84) = 0x1032547698badcfe;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

int32_t sub_1421a5384(struct s_1421a5384_0 *a1, void *a2)
{
    uint64_t v1;
    v256_t v2, v3;
    uint8_t local_68[104];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        *(uint64_u *)&local_68[96] = a1->f0x60_64;
        v2 = *(v256_u *)a1;
        v3 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)&local_68[64] = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_68[32] = v3;
        *(v256_u *)local_68 = v2;
        v1 = sub_1421a5271(local_68, a2);
    }
    return v1;
}

int32_t sub_1421a53df(struct s_1421a53df_0 *a1, struct s_1421a53df_1 *a2)
{
    uint32_t v1;
    v256_t v2, v3;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        a2->f0x60_64 = a1->f0x60_64;
        v2 = *(v256_u *)a1;
        v3 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)((void *)a2 + 64) = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)((void *)a2 + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

int32_t sub_1421a5420(struct s_1421a5420_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0x60_64 = a2;
    *(uint64_u *)((void *)a1 + 76) = 0xefcdab8967452301;
    *(uint64_u *)((void *)a1 + 84) = 0x1032547698badcfe;
    a1->f0x5c_32 = 0xc3d2e1f0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

int32_t sub_1421a5454(struct s_1421a5454_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v22;
    void *v4, *v10, *v13, *v17, *v20;
    uint64_t v9, v12, v16, v19;
    v256_t v11, v14, v15, v18, v21;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = a2 == NULL;
    if ((v1 & (a3 != 0)) != 0) {
        return 0xffffff53;
    }
    if ((v1 & (a3 == 0)) != 0) {
        return 0;
    }
    v2 = a1->f0x0_32;
    if (v2 > 63) {
        return 0xffffff7c;
    }
    v3 = a1->f0x4_32;
    a1->f0x4_32 = v3 + a3;
    if (add_carry_u32(v3, a3)) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    v4 = (void *)a1 + 12;
    if (v2 == 0) {
        v5 = a3;
    } else {
        v6 = 64 - v2;
        v7 = v6 >= a3 ? a3 : v6;
        memcpy(v4 + v2, a2, v7);
        v8 = v7 + a1->f0x0_32;
        v5 = a3 - v7;
        a2 = a2 + v7;
        a1->f0x0_32 = v8;
        if (v8 == 64) {
            if (((uint8_t)(uint64_t)v4 & 3) == 0) {
                v9 = 0;
                do {
                    v10 = v4 + (v9 << 2);
                    v11 = *(v256_u *)v10;
                    *(v256_u *)v10 = concat256_128(pshufb(extract128_256(v11, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v11), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                    v9 = v9 + 8;
                } while (v9 != 16);
            } else {
                v12 = 0;
                do {
                    v13 = v4 + (v12 << 2);
                    v14 = *(v256_u *)v13;
                    *(v256_u *)v13 = concat256_128(pshufb(extract128_256(v14, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v14), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                    v12 = v12 + 8;
                } while (v12 != 16);
            }
            sub_1421a5601(a1, v4);
            a1->f0x0_32 = 0;
        }
    }
    if (v5 >= 64) {
        for (;;) {
            v15 = *(v256_u *)a2;
            *(v256_u *)((void *)a1 + 44) = *(v256_u *)(a2 + 32);
            *(v256_u *)v4 = v15;
            if (((uint8_t)(uint64_t)v4 & 3) == 0) {
                v16 = 0;
                do {
                    v17 = v4 + (v16 << 2);
                    v18 = *(v256_u *)v17;
                    *(v256_u *)v17 = concat256_128(pshufb(extract128_256(v18, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v18), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                    v16 = v16 + 8;
                } while (v16 != 16);
            } else {
                v19 = 0;
                do {
                    v20 = v4 + (v19 << 2);
                    v21 = *(v256_u *)v20;
                    *(v256_u *)v20 = concat256_128(pshufb(extract128_256(v21, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v21), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                    v19 = v19 + 8;
                } while (v19 != 16);
            }
            a2 = a2 + 64;
            v22 = v5 - 64;
            sub_1421a5601(a1, v4);
            if (v22 > 63) {
                v5 = v22;
            } else {
                v5 = v22;
                break;
            }
        }
    }
    if (v5 != 0) {
        memcpy(v4, a2, v5);
        a1->f0x0_32 = v5;
    }
    return 0;
}

void sub_1421a5601(struct s_1421a5601_0 *a1, struct s_1421a5601_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259;
    uint128_t v260;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_78[8];

    v1 = a1->f0x4c_32;
    v3 = a1->f0x50_32;
    v4 = a1->f0x58_32;
    v2 = a1->f0x54_32;
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = a2->f0x8_32;
    v8 = ror32(v1, 27) + a1->f0x5c_32;
    v9 = ror32(v1, 2);
    v10 = a2->f0x10_32;
    *(uint32_u *)local_a8 = v7;
    *(uint32_u *)local_e8 = v6;
    *(uint32_u *)local_f0 = v5;
    v11 = ror32(v3, 2);
    v12 = a2->f0x28_32;
    v13 = ((v2 & v3) | (~v3 & v4)) + v5 + 0x5a827999 + v8;
    v14 = v4 + v6 + ((v11 & v1) | (~v1 & v2)) + 0x5a827999 + ror32(v13, 27);
    v15 = ror32(v13, 2);
    v16 = ror32(v14, 2);
    v17 = v2 + v7 + ((v9 & v13) | (~v13 & v11)) + ror32(v14, 27) + 0x5a827999;
    v18 = a2->f0xc_32;
    *(uint32_u *)local_b0 = v18;
    v19 = ror32(v17, 2);
    v20 = v11 + v18 + ((v14 & v15) | (~v14 & v9)) + 0x5a827999 + ror32(v17, 27);
    v21 = ror32(v20, 2);
    v22 = a2->f0x14_32;
    v23 = a2->f0x20_32;
    v24 = ror32(v20, 27) + (((v16 & v17) | (~v17 & v15)) + v9 + v10) + 0x5a827999;
    v25 = ror32(v24, 2);
    v26 = ((v20 & v19) | (~v20 & v16)) + (v22 + v15) + 0x5a827999 + ror32(v24, 27);
    v27 = a2->f0x18_32;
    v28 = ror32(v26, 2);
    v29 = a2->f0x1c_32;
    v30 = ror32(v26, 27) + (((v24 & v21) | (~v24 & v19)) + (v16 + v27)) + 0x5a827999;
    v31 = ror32(v30, 2);
    v32 = ((v26 & v25) | (~v26 & v21)) + (v19 + v29) + 0x5a827999 + ror32(v30, 27);
    v33 = ror32(v32, 2);
    v34 = a2->f0x24_32;
    v35 = ror32(v32, 27) + (((v30 & v28) | (~v30 & v25)) + v23 + v21) + 0x5a827999;
    v36 = ror32(v35, 2);
    v37 = ((v32 & v31) | (~v32 & v28)) + (v25 + v34) + 0x5a827999 + ror32(v35, 27);
    v38 = ror32(v37, 2);
    v39 = *(uint32_u *)local_a8;
    v40 = a2->f0x34_32;
    v41 = ror32(v37, 27) + (((v35 & v33) | (~v35 & v31)) + (v28 + v12)) + 0x5a827999;
    v43 = v23 ^ v40 ^ (*(uint32_u *)local_f0 ^ v39);
    v42 = a2->f0x2c_32;
    v44 = *(uint32_u *)local_e8 ^ *(uint32_u *)local_b0;
    v45 = ((v37 & v36) | (~v37 & v33)) + (v42 + v31) + 0x5a827999 + ror32(v41, 27);
    v46 = a2->f0x38_32;
    *(uint64_u *)local_f0 = v46;
    v47 = ror32(v41, 2);
    v48 = a2->f0x30_32;
    v49 = a2->f0x3c_32;
    *(uint64_u *)local_e8 = v49;
    v50 = ror32(v45, 2);
    v51 = ror32(v43, 31);
    v52 = ror32(v34 ^ v46 ^ v44, 31);
    v53 = ror32(v12 ^ v49 ^ (v39 ^ v10), 31);
    *(uint64_u *)local_a8 = v53;
    v54 = ror32(v45, 27) + (((v41 & v38) | (~v41 & v36)) + (v48 + v33)) + 0x5a827999;
    v55 = ror32(v54, 2);
    v56 = ((v45 & v47) | (~v45 & v38)) + v40 + v36 + 0x5a827999 + ror32(v54, 27);
    v57 = ror32(v56, 2);
    v58 = ror32(v56, 27) + (((v54 & v50) | (~v54 & v47)) + v46 + v38) + 0x5a827999;
    v59 = ror32(v58, 2);
    v60 = ((v56 & v55) | (~v56 & v50)) + (v47 + v49) + 0x5a827999 + ror32(v58, 27);
    v61 = ror32(v60, 2);
    v62 = ror32(v60, 27) + (((v58 & v57) | (~v58 & v55)) + (v50 + v51)) + 0x5a827999;
    v63 = ((v60 & v59) | (~v60 & v57)) + v52 + v55 + 0x5a827999 + ror32(v62, 27);
    v64 = ror32(v62, 2);
    v65 = ror32(v63, 2);
    v66 = ror32(v63, 27) + (((v62 & v61) | (~v62 & v59)) + v53 + v57) + 0x5a827999;
    v67 = ror32(*(uint32_u *)local_b0 ^ v22 ^ v42 ^ v51, 31);
    v68 = ((v63 & v64) | (~v63 & v61)) + (v59 + v67) + 0x5a827999 + ror32(v66, 27);
    v69 = ror32(v10 ^ v27 ^ v48 ^ v52, 31);
    *(uint64_u *)local_78 = v69;
    v70 = ror32(v22 ^ v29 ^ v40 ^ v53, 31);
    v71 = (v64 ^ v65 ^ v66) + (v61 + v69) + 0x6ed9eba1 + ror32(v68, 27);
    v72 = ror32(v27 ^ v23 ^ *(uint32_u *)local_f0 ^ v67, 31);
    v73 = ror32(v66, 2);
    v74 = ror32(v68, 2);
    v75 = (v65 ^ v73 ^ v68) + (v70 + v64) + 0x6ed9eba1 + ror32(v71, 27);
    v76 = ror32(v29 ^ v34 ^ *(uint32_u *)local_e8 ^ v69, 31);
    v77 = ror32(v71, 2);
    v78 = (v73 ^ v74 ^ v71) + (v72 + v65) + 0x6ed9eba1 + ror32(v75, 27);
    v79 = ror32(v23 ^ v12 ^ v51 ^ v70, 31);
    v80 = (v74 ^ v77 ^ v75) + (v76 + v73) + 0x6ed9eba1 + ror32(v78, 27);
    v81 = ror32(v75, 2);
    v82 = ror32(v34 ^ v42 ^ v52 ^ v72, 31);
    v83 = ror32(v78, 2);
    v84 = (v77 ^ v81 ^ v78) + (v79 + v74) + 0x6ed9eba1 + ror32(v80, 27);
    v85 = ror32(v12 ^ v48 ^ *(uint32_u *)local_a8 ^ v76, 31);
    v86 = (v81 ^ v83 ^ v80) + (v82 + v77) + 0x6ed9eba1 + ror32(v84, 27);
    v87 = ror32(v80, 2);
    v88 = ror32(v42 ^ v40 ^ v67 ^ v79, 31);
    v89 = ror32(v84, 2);
    v90 = (v83 ^ v87 ^ v84) + (v85 + v81) + 0x6ed9eba1 + ror32(v86, 27);
    v91 = *(uint64_u *)local_f0;
    v92 = ror32(v48 ^ v91 ^ *(uint32_u *)local_78 ^ v82, 31);
    v93 = ror32(v86, 2);
    v94 = (v87 ^ v89 ^ v86) + (v88 + v83) + 0x6ed9eba1 + ror32(v90, 27);
    v95 = ror32(v90, 2);
    v96 = *(uint64_u *)local_e8;
    v97 = ror32(v40 ^ v96 ^ v70 ^ v85, 31);
    v98 = (v89 ^ v93 ^ v90) + (v92 + v87) + 0x6ed9eba1 + ror32(v94, 27);
    v99 = ror32(v91 ^ v51 ^ v72 ^ v88, 31);
    *(uint64_u *)local_f0 = v99;
    v100 = ror32(v96 ^ v52 ^ v76 ^ v92, 31);
    v101 = ror32(v94, 2);
    v102 = ror32(v98, 2);
    v103 = *(uint64_u *)local_a8;
    v104 = (v93 ^ v95 ^ v94) + (v97 + v89) + 0x6ed9eba1 + ror32(v98, 27);
    v105 = ror32(v104, 2);
    v106 = (v95 ^ v101 ^ v98) + (v99 + v93) + 0x6ed9eba1 + ror32(v104, 27);
    v107 = *(uint64_u *)local_78;
    v108 = ror32(v51 ^ v103 ^ v79 ^ v97, 31);
    v109 = ror32(v103 ^ v107 ^ v85 ^ v100, 31);
    v110 = ror32(v52 ^ v67 ^ v82 ^ v99, 31);
    *(uint64_u *)local_a8 = v109;
    v111 = (v101 ^ v102 ^ v104) + (v100 + v95) + 0x6ed9eba1 + ror32(v106, 27);
    *(uint64_u *)local_b0 = v110;
    v112 = ror32(v111, 2);
    v113 = (v102 ^ v105 ^ v106) + (v108 + v101) + 0x6ed9eba1 + ror32(v111, 27);
    v114 = ror32(v106, 2);
    v115 = (v105 ^ v114 ^ v111) + (v110 + v102) + 0x6ed9eba1 + ror32(v113, 27);
    v116 = ror32(v67 ^ v70 ^ v88 ^ v108, 31);
    v117 = ror32(v113, 2);
    v118 = (v114 ^ v112 ^ v113) + (v109 + v105) + 0x6ed9eba1 + ror32(v115, 27);
    v119 = ror32(v107 ^ v72 ^ v92 ^ v110, 31);
    *(uint64_u *)local_e8 = v119;
    v120 = ror32(v115, 2);
    v121 = (v112 ^ v117 ^ v115) + (v116 + v114) + 0x6ed9eba1 + ror32(v118, 27);
    v122 = ror32(v118, 2);
    v123 = ror32(v70 ^ v76 ^ v97 ^ v109, 31);
    v124 = ror32(v76 ^ v82 ^ v100 ^ v119, 31);
    v125 = (v117 ^ v120 ^ v118) + (v119 + v112) + 0x6ed9eba1 + ror32(v121, 27);
    v126 = ror32(v72 ^ v79 ^ *(uint32_u *)local_f0 ^ v116, 31);
    v127 = ror32(v125, 2);
    v128 = (v120 ^ v122 ^ v121) + (v123 + v117) + 0x6ed9eba1 + ror32(v125, 27);
    v129 = ror32(v121, 2);
    v130 = (v122 ^ v129 ^ v125) + (v126 + v120) + 0x6ed9eba1 + ror32(v128, 27);
    v131 = ror32(v79 ^ v85 ^ v108 ^ v123, 31);
    *(uint64_u *)local_78 = v131;
    v132 = ror32(v130, 2);
    v133 = (v129 ^ v127 ^ v128) + (v124 + v122) + 0x6ed9eba1 + ror32(v130, 27);
    v134 = ror32(v128, 2);
    v135 = ror32(v133, 2);
    v136 = ror32(v82 ^ v88 ^ *(uint32_u *)local_b0 ^ v126, 31);
    v137 = ror32(v133, 27) + 0x8f1bbcdc + ((((v130 | v134) & v127) | (v130 & v134)) + (v131 + v129));
    v138 = ror32(v137, 2);
    v139 = ror32(v137, 27) + ((((v133 | v132) & v134) | (v133 & v132)) + (v136 + v127)) + 0x8f1bbcdc;
    v140 = ror32(v85 ^ v92 ^ *(uint32_u *)local_a8 ^ v124, 31);
    v141 = ror32(v139, 2);
    v142 = ror32(v88 ^ v97 ^ v116 ^ v131, 31);
    v143 = ror32(v139, 27) + ((((v137 | v135) & v132) | (v137 & v135)) + (v134 + v140)) + 0x8f1bbcdc;
    v144 = ror32(v143, 2);
    v145 = ror32(v143, 27) + ((((v139 | v138) & v135) | (v139 & v138)) + (v132 + v142)) + 0x8f1bbcdc;
    v146 = *(uint64_u *)local_f0;
    v147 = ror32(v92 ^ v146 ^ *(uint32_u *)local_e8 ^ v136, 31);
    v148 = ror32(v145, 2);
    v149 = ror32(v97 ^ v100 ^ v123 ^ v140, 31);
    v150 = ror32(v145, 27) + ((((v143 | v141) & v138) | (v143 & v141)) + (v135 + v147)) + 0x8f1bbcdc;
    v151 = ror32(v146 ^ v108 ^ v126 ^ v142, 31);
    v152 = ror32(v150, 2);
    *(uint64_u *)local_f0 = v151;
    v153 = ror32(v150, 27) + ((((v145 | v144) & v141) | (v145 & v144)) + v149 + v138) + 0x8f1bbcdc;
    v154 = ror32(v153, 2);
    v155 = ror32(v153, 27) + ((((v150 | v148) & v144) | (v150 & v148)) + (v151 + v141)) + 0x8f1bbcdc;
    v156 = *(uint64_u *)local_b0;
    v157 = ror32(v100 ^ v156 ^ v124 ^ v147, 31);
    v158 = ror32(v155, 2);
    v159 = *(uint64_u *)local_a8;
    v160 = ror32(v155, 27) + ((((v153 | v152) & v148) | (v153 & v152)) + v157 + v144) + 0x8f1bbcdc;
    v161 = ror32(v108 ^ v159 ^ *(uint32_u *)local_78 ^ v149, 31);
    v162 = ror32(v160, 2);
    v163 = ror32(v160, 27) + ((((v155 | v154) & v152) | (v155 & v154)) + v161 + v148) + 0x8f1bbcdc;
    v164 = ror32(v156 ^ v116 ^ v136 ^ *(uint32_u *)local_f0, 31);
    *(uint64_u *)local_b0 = v164;
    v165 = ror32(v163, 2);
    v166 = ror32(v163, 27) + ((((v160 | v158) & v154) | (v160 & v158)) + (v152 + v164)) + 0x8f1bbcdc;
    v167 = *(uint64_u *)local_e8;
    v168 = ror32(v159 ^ v167 ^ v140 ^ v157, 31);
    v169 = ror32(v166, 2);
    v170 = ror32(v116 ^ v123 ^ v142 ^ v161, 31);
    v171 = ror32(v166, 27) + ((((v163 | v162) & v158) | (v163 & v162)) + (v154 + v168)) + 0x8f1bbcdc;
    v172 = ror32(v171, 2);
    v173 = ror32(v171, 27) + ((((v166 | v165) & v162) | (v166 & v165)) + (v158 + v170)) + 0x8f1bbcdc;
    v174 = ror32(v167 ^ v126 ^ v147 ^ v164, 31);
    v175 = *(uint64_u *)local_78;
    *(uint64_u *)local_e8 = v174;
    v176 = ror32(v173, 2);
    v177 = ror32(v173, 27) + ((((v171 | v169) & v165) | (v171 & v169)) + (v162 + v174)) + 0x8f1bbcdc;
    v178 = ror32(v123 ^ v124 ^ v149 ^ v168, 31);
    v179 = ror32(v177, 2);
    v180 = ror32(v177, 27) + ((((v173 | v172) & v169) | (v173 & v172)) + (v165 + v178)) + 0x8f1bbcdc;
    v181 = ror32(v126 ^ v175 ^ *(uint32_u *)local_f0 ^ v170, 31);
    v182 = ror32(v180, 2);
    *(uint64_u *)local_a8 = v181;
    v183 = ror32(v180, 27) + ((((v177 | v176) & v172) | (v177 & v176)) + (v169 + v181)) + 0x8f1bbcdc;
    v184 = ror32(v124 ^ v136 ^ v157 ^ *(uint32_u *)local_e8, 31);
    v185 = ror32(v183, 2);
    v186 = ror32(v183, 27) + ((((v180 | v179) & v176) | (v180 & v179)) + (v172 + v184)) + 0x8f1bbcdc;
    v187 = ror32(v175 ^ v140 ^ v161 ^ v178, 31);
    v188 = ror32(v186, 2);
    v189 = ror32(v186, 27) + ((((v183 | v182) & v179) | (v183 & v182)) + (v176 + v187)) + 0x8f1bbcdc;
    v190 = ror32(v136 ^ v142 ^ *(uint32_u *)local_b0 ^ v181, 31);
    v191 = ror32(v189, 2);
    v192 = ror32(v189, 27) + ((((v186 | v185) & v182) | (v186 & v185)) + v190 + v179) + 0x8f1bbcdc;
    v193 = ror32(v140 ^ v147 ^ v168 ^ v184, 31);
    v194 = ror32(v192, 2);
    v195 = ror32(v142 ^ v149 ^ v170 ^ v187, 31);
    v196 = ror32(v192, 27) + ((((v189 | v188) & v185) | (v189 & v188)) + v193 + v182) + 0x8f1bbcdc;
    v197 = ror32(v196, 27) + ((((v192 | v191) & v188) | (v192 & v191)) + (v185 + v195)) + 0x8f1bbcdc;
    v198 = *(uint64_u *)local_f0;
    v199 = ror32(v147 ^ v198 ^ *(uint32_u *)local_e8 ^ v190, 31);
    v200 = ror32(v149 ^ v157 ^ v178 ^ v193, 31);
    v201 = ror32(v196, 2);
    v202 = (v191 ^ v194 ^ v196) + (v199 + v188) + 0xca62c1d6 + ror32(v197, 27);
    v203 = ror32(v198 ^ v161 ^ *(uint32_u *)local_a8 ^ v195, 31);
    v204 = *(uint64_u *)local_b0;
    v205 = (v194 ^ v201 ^ v197) + (v200 + v191) + 0xca62c1d6 + ror32(v202, 27);
    v206 = ror32(v197, 2);
    v207 = ror32(v157 ^ v204 ^ v184 ^ v199, 31);
    *(uint64_u *)local_f0 = v207;
    v208 = (v201 ^ v206 ^ v202) + (v203 + v194) + 0xca62c1d6 + ror32(v205, 27);
    v209 = ror32(v161 ^ v168 ^ v187 ^ v200, 31);
    v210 = ror32(v202, 2);
    v211 = (v206 ^ v210 ^ v205) + (v207 + v201) + 0xca62c1d6 + ror32(v208, 27);
    v212 = ror32(v211, 2);
    v213 = ror32(v204 ^ v170 ^ v190 ^ v203, 31);
    v214 = ror32(v205, 2);
    v215 = (v210 ^ v214 ^ v208) + (v209 + v206) + 0xca62c1d6 + ror32(v211, 27);
    v216 = *(uint64_u *)local_e8;
    v217 = ror32(v168 ^ v216 ^ v193 ^ v207, 31);
    v218 = ror32(v208, 2);
    v219 = (v214 ^ v218 ^ v211) + (v213 + v210) + 0xca62c1d6 + ror32(v215, 27);
    v220 = ror32(v170 ^ v178 ^ v195 ^ v209, 31);
    *(uint64_u *)local_b0 = v220;
    v221 = (v218 ^ v212 ^ v215) + (v217 + v214) + 0xca62c1d6 + ror32(v219, 27);
    v222 = ror32(v215, 2);
    v223 = *(uint64_u *)local_a8;
    v224 = ror32(v216 ^ v223 ^ v199 ^ v213, 31);
    *(uint64_u *)local_e8 = v224;
    v225 = ror32(v219, 2);
    v226 = (v212 ^ v222 ^ v219) + (v220 + v218) + 0xca62c1d6 + ror32(v221, 27);
    v227 = ror32(v178 ^ v184 ^ v200 ^ v217, 31);
    *(uint32_u *)local_78 = v227 + v222;
    v228 = ror32(v221, 2);
    v229 = (v222 ^ v225 ^ v221) + (v224 + v212) + 0xca62c1d6 + ror32(v226, 27);
    v230 = *(uint64_u *)local_b0;
    v231 = ror32(v223 ^ v187 ^ v203 ^ v230, 31);
    v232 = (v225 ^ v228 ^ v226) + *(uint32_u *)local_78 + 0xca62c1d6 + ror32(v229, 27);
    v233 = *(uint64_u *)local_f0;
    v234 = *(uint64_u *)local_e8;
    v235 = ror32(v184 ^ v190 ^ v233 ^ v234, 31);
    v236 = ror32(v226, 2);
    v237 = ror32(v229, 2);
    v238 = (v228 ^ v236 ^ v229) + (v231 + v225) + 0xca62c1d6 + ror32(v232, 27);
    v239 = ror32(v187 ^ v193 ^ v209 ^ v227, 31);
    v240 = (v236 ^ v237 ^ v232) + (v235 + v228) + 0xca62c1d6 + ror32(v238, 27);
    v241 = ror32(v195 ^ v200 ^ v230 ^ v239, 31);
    v242 = ror32(v190 ^ v195 ^ v213 ^ v231, 31);
    v243 = ror32(v232, 2);
    v244 = ror32(v238, 2);
    v245 = (v237 ^ v243 ^ v238) + (v239 + v236) + 0xca62c1d6 + ror32(v240, 27);
    v246 = ror32(v193 ^ v199 ^ v217 ^ v235, 31);
    v247 = ror32(v240, 2);
    v248 = ror32(v199 ^ v203 ^ v234 ^ v242, 31);
    v249 = (v243 ^ v244 ^ v240) + (v242 + v237) + 0xca62c1d6 + ror32(v245, 27);
    v250 = (v244 ^ v247 ^ v245) + (v246 + v243) + 0xca62c1d6 + ror32(v249, 27);
    v251 = ror32(v245, 2);
    v252 = ror32(v249, 2);
    v253 = (v247 ^ v251 ^ v249) + (v241 + v244) + 0xca62c1d6 + ror32(v250, 27);
    v254 = ror32(v250, 2);
    v255 = ror32(v253, 2);
    v256 = (v251 ^ v252 ^ v250) + (v248 + v247) + 0xca62c1d6 + ror32(v253, 27);
    v257 = ror32(v256, 2);
    v258 = (v252 ^ v254 ^ v253) + (ror32(v200 ^ v233 ^ v227 ^ v246, 31) + v251) + 0xca62c1d6 + ror32(v256, 27);
    v259 = (v254 ^ v255 ^ v256) + (ror32(v209 ^ v203 ^ v231 ^ v241, 31) + v252) + 0xca62c1d6 + ror32(v258, 27);
    v260 = v_add32x4(insert128(insert128(insert128((uint128_t)v259, ror32(v258, 2), 32, 32), v257, 64, 32), v255, 96, 32), *(uint128_u *)&a1->f0x50_32);
    a1->f0x4c_32 = (v257 ^ v255 ^ v258) + (ror32(v213 ^ *(uint32_u *)local_f0 ^ v235 ^ v248, 31) + v1 + v254) + 0xca62c1d6 + ror32(v259, 27);
    *(uint128_u *)&a1->f0x50_32 = v260;
    return;
}

int32_t sub_1421a68fa(uint64_t a1, struct s_1421a68fa_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    v256_t v4;
    uint8_t local_18[20];

    *(uint32_u *)&local_18[16] = 0;
    *(uint128_t *)local_18 = 0;
    if (((a2 == NULL) | (a1 == 0)) != 0) {
        v1 = 0xffffff53;
    } else {
        __unknown("unlifted vpmaskmovd mem=read",   a1 + 76,   u128(0xffffffffffffffff, 0xffffffffffffffff),   0xffffffff,   &v2,   &v3);
        v4 = *(v256_u *)&g_145fc1a80;
        __unknown("unlifted vpmaskmovd mem=rw",   local_18,   pshufb(v3, trunc128_256(v4)),   u128(0xffffffffffffffff, 0xffffffffffffffff),   pshufb(v2, extract128_256(v4, 128)),   0xffffffff);
        a2->f0x10_32 = *(uint32_u *)&local_18[16];
        *(uint128_u *)a2 = *(uint128_t *)local_18;
        v1 = 0;
    }
    return v1;
}

int32_t sub_1421a696d(struct s_1421a696d_0 *a1, struct s_1421a696d_1 *a2)
{
    int32_t v1, v17, v18, v19;
    uint64_t v2, v4, v5, v8, v11, v14;
    void *v3, *v6, *v9, *v12, *v15, *v20;
    v256_t v7, v10, v13, v16, v23;
    uint128_t v21, v22;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    v1 = a1->f0x0_32;
    if (v1 > 63) {
        return 0xffffff40;
    }
    v2 = (uint64_t)v1 + 1;
    v3 = (void *)a1 + 12;
    a1->f0x0_32 = v2;
    *(uint8_t *)((void *)a1 + v1 + 12) = 128;
    if (v1 < 56) {
        v4 = (uint32_t)(uint64_t)v3 & 3;
    } else {
        if (v1 != 63) {
            memset(v3 + v2, 0, 63 - v1);
        }
        a1->f0x0_32 = 64;
        v4 = (uint64_t)v3 & 3;
        if (v4 == 0) {
            v5 = 0;
            do {
                v6 = v3 + (v5 << 2);
                v7 = *(v256_u *)v6;
                *(v256_u *)v6 = concat256_128(pshufb(extract128_256(v7, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v7), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                v5 = v5 + 8;
            } while (v5 != 16);
        } else {
            v8 = 0;
            do {
                v9 = v3 + (v8 << 2);
                v10 = *(v256_u *)v9;
                *(v256_u *)v9 = concat256_128(pshufb(extract128_256(v10, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v10), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
                v8 = v8 + 8;
            } while (v8 != 16);
        }
        sub_1421a5601(a1, v3);
        a1->f0x0_32 = 0;
        v2 = 0;
    }
    memset(v3 + (uint32_t)v2, 0, 56 - (uint32_t)v2);
    if (v4 == 0) {
        v11 = 0;
        do {
            v12 = v3 + (v11 << 2);
            v13 = *(v256_u *)v12;
            *(v256_u *)v12 = concat256_128(pshufb(extract128_256(v13, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v13), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
            v11 = v11 + 8;
        } while (v11 != 16);
    } else {
        v14 = 0;
        do {
            v15 = v3 + (v14 << 2);
            v16 = *(v256_u *)v15;
            *(v256_u *)v15 = concat256_128(pshufb(extract128_256(v16, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v16), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
            v14 = v14 + 8;
        } while (v14 != 16);
    }
    v17 = a1->f0x4_32;
    v18 = (uint32_t)((((uint64_t)a1->f0x8_32 << 32) | v17) >> 29);
    v19 = v17 << 3;
    a1->f0x8_32 = v18;
    a1->f0x4_32 = v19;
    a1->f0x44_32 = v18;
    a1->f0x48_32 = v19;
    sub_1421a5601(a1, v3);
    v20 = (void *)a1 + 76;
    __unknown("unlifted vpmaskmovd mem=read",   v20,   u128(0xffffffffffffffff, 0xffffffffffffffff),   0xffffffff,   &v21,   &v22);
    v23 = *(v256_u *)&g_145fc1a80;
    __unknown("unlifted vpmaskmovd mem=rw",   v20,   u128(0xffffffffffffffff, 0xffffffffffffffff),   pshufb(v22, trunc128_256(v23)),   0xffffffff,   pshufb(v21, extract128_256(v23, 128)));
    a2->f0x10_32 = a1->f0x5c_32;
    *(uint128_u *)a2 = *(uint128_u *)v20;
    *(uint64_u *)v20 = 0xefcdab8967452301;
    *(uint64_u *)(v20 + 8) = 0x1032547698badcfe;
    a1->f0x5c_32 = 0xc3d2e1f0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

int32_t sub_1421a6b23(struct s_1421a6b23_0 *a1)
{
    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0x60_64 = 0;
    *(uint64_u *)((void *)a1 + 76) = 0xefcdab8967452301;
    *(uint64_u *)((void *)a1 + 84) = 0x1032547698badcfe;
    a1->f0x5c_32 = 0xc3d2e1f0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}

int32_t sub_1421a6b53(struct s_1421a6b53_0 *a1, struct s_1421a696d_1 *a2)
{
    uint64_t v1;
    v256_t v2, v3;
    uint8_t local_68[104];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        *(uint64_u *)&local_68[96] = a1->f0x60_64;
        v2 = *(v256_u *)a1;
        v3 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)&local_68[64] = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_68[32] = v3;
        *(v256_u *)local_68 = v2;
        v1 = sub_1421a696d(local_68, a2);
    }
    return v1;
}

int32_t sub_1421a6bb0(struct s_1421a6bb0_0 *a1, uint64_t a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = *(v256_t *)&g_14614ef20;
    a1->f0xd8_64 = a2;
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614ef40;
    a1->f0xc0_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    return 0;
}

int32_t sub_1421a6bf7(struct s_1421a6bf7_0 *a1, uint64_t a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = *(v256_t *)&g_14614ef60;
    a1->f0xd8_64 = a2;
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614ef80;
    a1->f0xc0_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    return 0;
}

int32_t sub_1421a6c3e(struct s_1421a6c3e_0 *a1, uint64_t a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = *(v256_t *)&g_14614efa0;
    a1->f0xd8_64 = a2;
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614efc0;
    a1->f0xc0_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    return 0;
}

int32_t sub_1421a6c85(struct s_1421a6cb0_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = a2 != NULL;
    v2 = v1 ? 0xffffff53 : (a3 == 0 ? a3 : 0xffffff53);
    if (v1) {
        return ((int32_t (*)(FD_ANYARGS))sub_1421a6cb0)(a1, a2, a3, 83);
    }
    return v2;
}

int32_t sub_1421a6cb0(struct s_1421a6cb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v23, v24;
    uint64_t v2, v3, v8, v11, v17, v20;
    void *v4, *v9, *v12, *v18, *v21;
    v256_t v10, v13, v14, v15, v16, v19, v22;

    v1 = a1->f0xc0_32;
    if (v1 > 127) {
        return 0xffffff7c;
    }
    v2 = a3;
    if (a3 == 0) {
        return 0;
    }
    v3 = a1->f0xc8_64;
    a1->f0xc8_64 = v3 + v2;
    if (add_carry_u64(v3, v2)) {
        a1->f0xd0_64 = a1->f0xd0_64 + 1;
    }
    v4 = (void *)a1 + 64;
    if (v1 != 0) {
        v5 = 128 - v1;
        v6 = v5 >= a3 ? a3 : v5;
        memcpy(v4 + v1, a2, v6);
        v7 = v6 + a1->f0xc0_32;
        v2 = a3 - v6;
        a2 = a2 + v6;
        a1->f0xc0_32 = v7;
        if (v7 == 128) {
            if (((uint8_t)(uint64_t)v4 & 7) == 0) {
                v8 = 0;
                do {
                    v9 = v4 + (v8 << 3);
                    v10 = *(v256_u *)v9;
                    *(v256_u *)v9 = concat256_128(pshufb(extract128_256(v10, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v10), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                    v8 = v8 + 4;
                } while (v8 != 16);
            } else {
                v11 = 0;
                do {
                    v12 = v4 + (v11 << 3);
                    v13 = *(v256_u *)v12;
                    *(v256_u *)v12 = concat256_128(pshufb(extract128_256(v13, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v13), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                    v11 = v11 + 4;
                } while (v11 != 16);
            }
            sub_1421a749f(a1);
            a1->f0xc0_32 = 0;
        }
    }
    if ((uint32_t)v2 >= 128) {
        for (;;) {
            v14 = *(v256_u *)a2;
            v15 = *(v256_u *)(a2 + 32);
            v16 = *(v256_u *)(a2 + 64);
            *(v256_u *)((void *)a1 + 160) = *(v256_u *)(a2 + 96);
            *(v256_u *)((void *)a1 + 128) = v16;
            *(v256_u *)((void *)a1 + 96) = v15;
            *(v256_u *)v4 = v14;
            if (((uint8_t)(uint64_t)v4 & 7) == 0) {
                v17 = 0;
                do {
                    v18 = v4 + (v17 << 3);
                    v19 = *(v256_u *)v18;
                    *(v256_u *)v18 = concat256_128(pshufb(extract128_256(v19, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v19), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                    v17 = v17 + 4;
                } while (v17 != 16);
            } else {
                v20 = 0;
                do {
                    v21 = v4 + (v20 << 3);
                    v22 = *(v256_u *)v21;
                    *(v256_u *)v21 = concat256_128(pshufb(extract128_256(v22, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v22), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                    v20 = v20 + 4;
                } while (v20 != 16);
            }
            a2 = a2 + 128;
            v23 = (uint32_t)v2 - 128;
            sub_1421a749f(a1);
            if (v23 > 127) {
                v2 = v23;
            } else {
                v2 = v23;
                break;
            }
        }
    }
    if ((uint32_t)v2 == 0) {
        v24 = 0;
    } else {
        memcpy(v4, a2, (uint32_t)v2);
        a1->f0xc0_32 = v2;
        v24 = 0;
    }
    return v24;
}

int32_t sub_1421a6e76(void *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    v256_t v3, v6, v7;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    if (((uint8_t)(uint64_t)a1 & 7) == 0) {
        v1 = 0;
        do {
            v2 = a1 + (v1 << 3);
            v3 = *(v256_u *)v2;
            *(v256_u *)v2 = concat256_128(pshufb(extract128_256(v3, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v3), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            v1 = v1 + 4;
        } while (v1 != 8);
    } else {
        v4 = 0;
        do {
            v5 = a1 + (v4 << 3);
            v6 = *(v256_u *)v5;
            *(v256_u *)v5 = concat256_128(pshufb(extract128_256(v6, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v6), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            v4 = v4 + 4;
        } while (v4 != 8);
    }
    v7 = *(v256_u *)a1;
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 32);
    *(v256_u *)a2 = v7;
    return 0;
}

int32_t sub_1421a6ee9(struct s_1421a6ee9_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    v256_t v3, v4;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        v1 = sub_1421a70bb(a1);
        if ((uint32_t)v1 == 0) {
            v2 = (void *)a1 + 32;
            v3 = *(v256_u *)v2;
            *(v256_u *)a2 = *(v256_u *)a1;
            v4 = *(v256_t *)&g_14614ef20;
            *(v256_u *)(a2 + 32) = v3;
            *(v256_u *)a1 = v4;
            *(v256_u *)v2 = *(v256_t *)&g_14614ef40;
            a1->f0xc0_32 = 0;
            *(uint128_u *)((void *)a1 + 200) = 0;
            v1 = 0;
        }
    }
    return v1;
}

void sub_1421a6f63(void *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v3;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = -(uint32_t)(uint64_t)a1 & 7;
    if (v1 == 0) {
        v2 = a1;
    } else {
        v3 = a1;
        v4 = v1;
        do {
            v2 = v3 + 1;
            *(uint8_t *)v3 = 0;
            v3 = v2;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = 224 - v1;
    v6 = 0;
    v7 = v5;
    do {
        *(uint64_u *)(v2 + v6) = 0;
        v8 = v7 - 8;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 > 7);
    if (__builtin_expect(!!(((uint32_t)(uint8_t)-(uint8_t)(uint64_t)a1 & 7) + (uint32_t)v6 != 224), 1)) {
        do {
            *(uint8_t *)(v2 + v6) = 0;
            v6 = v6 + 1;
        } while (v5 != (uint32_t)v6);
    }
    return;
}

int32_t sub_1421a6fd9(void *a1, void *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    v256_t v5;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    if (((uint8_t)(uint64_t)a1 & 7) == 0) {
        v1 = 0;
        do {
            v2 = a1 + (v1 << 3);
            *(uint64_u *)v2 = bswap64(*(uint64_u *)v2);
            v1 = v1 + 1;
        } while (v1 != 6);
    } else {
        v3 = 0xfffffffffffffff8;
        do {
            v4 = (uint64_t)a1 + v3 + 8;
            *(uint64_u *)v4 = bswap64(*(uint64_u *)v4);
            v3 = v3 + 8;
        } while (v3 < 40);
    }
    v5 = *(v256_u *)a1;
    *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 16);
    *(v256_u *)a2 = v5;
    return 0;
}

int32_t sub_1421a7041(struct s_1421a7041_0 *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        v1 = sub_1421a70bb(a1);
        if ((uint32_t)v1 == 0) {
            v2 = *(v256_u *)a1;
            *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a1 + 16);
            *(v256_u *)a2 = v2;
            *(v256_u *)a1 = *(v256_t *)&g_14614f000;
            *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614f020;
            a1->f0xc0_32 = 0;
            *(uint128_u *)((void *)a1 + 200) = 0;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1421a70bb(struct s_1421a70bb_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2, *v7, *v10, *v23, *v26;
    uint64_t v5, v6, v9, v12, v13, v17, v22, v25;
    v256_t v8, v11, v14, v18, v24, v27;
    uint128_t v15, v16, v19, v20, v21;

    v1 = a1->f0xc0_32;
    if (v1 > 127) {
        return 0xffffff40;
    }
    v2 = (void *)a1 + 64;
    a1->f0xc0_32 = v1 + 1;
    *(uint8_t *)((void *)a1 + v1 + 64) = 128;
    v3 = a1->f0xc0_32;
    if (v3 < 113) {
        v4 = v3;
        v5 = (uint32_t)(uint64_t)v2 & 7;
    } else {
        if (v3 <= 127) {
            memset(v2 + v3, 0, 128 - (uint64_t)v3);
        }
        a1->f0xc0_32 = 128;
        v5 = (uint64_t)v2 & 7;
        if (v5 == 0) {
            v6 = 0;
            do {
                v7 = v2 + (v6 << 3);
                v8 = *(v256_u *)v7;
                *(v256_u *)v7 = concat256_128(pshufb(extract128_256(v8, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v8), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                v6 = v6 + 4;
            } while (v6 != 16);
        } else {
            v9 = 0;
            do {
                v10 = v2 + (v9 << 3);
                v11 = *(v256_u *)v10;
                *(v256_u *)v10 = concat256_128(pshufb(extract128_256(v11, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v11), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
                v9 = v9 + 4;
            } while (v9 != 16);
        }
        sub_1421a749f(a1);
        a1->f0xc0_32 = 0;
        v4 = 0;
    }
    memset(v2 + v4, 0, 112 - v4);
    v12 = a1->f0xc8_64;
    a1->f0xd0_64 = (uint64_t)((((uint128_t)a1->f0xd0_64 << 64) | v12) >> 61);
    a1->f0xc8_64 = v12 << 3;
    if (v5 == 0) {
        v13 = 0;
        do {
            v14 = v_slt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000000e, 0x800000000000000e, 0x800000000000000e, 0x800000000000000e));
            __unknown("unlifted vpmaskmovq mem=read",   v13,   v2,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            __unknown("unlifted vpmaskmovq mem=rw",   v13,   v2,   trunc128_256(v14),   pshufb(v16, u128(0x8090a0b0c0d0e0f, 0x1020304050607)),   extract128_256(v14, 128),   pshufb(v15, u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            v13 = v13 + 4;
        } while (v13 != 16);
    } else {
        v17 = 0;
        do {
            v18 = v_slt64x4(xor256(or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000000e, 0x800000000000000e, 0x800000000000000e, 0x800000000000000e));
            __unknown("unlifted vpmaskmovq mem=read",   v17,   v2,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            __unknown("unlifted vpmaskmovq mem=rw",   v17,   v2,   trunc128_256(v18),   pshufb(v20, u128(0x8090a0b0c0d0e0f, 0x1020304050607)),   extract128_256(v18, 128),   pshufb(v19, u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            v17 = v17 + 4;
        } while (v17 != 16);
    }
    v21 = *(uint128_u *)&a1->f0xc8_64;
    *(uint128_u *)((void *)a1 + 176) = v_shuffle32x4(v21, v21, 2, 3, 0, 1);
    sub_1421a749f(a1);
    if (((uint8_t)(uint64_t)a1 & 7) == 0) {
        v22 = 0;
        for (;;) {
            v23 = (void *)a1 + (v22 << 3);
            v24 = *(v256_u *)v23;
            *(v256_u *)v23 = concat256_128(pshufb(extract128_256(v24, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v24), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            if (v22 == 4) {
                return 0;
            }
            v22 = v22 + 4;
        }
    } else {
        v25 = 0;
    }
    do {
        v26 = (void *)a1 + (v25 << 3);
        v27 = *(v256_u *)v26;
        *(v256_u *)v26 = concat256_128(pshufb(extract128_256(v27, 128), u128(0x8090a0b0c0d0e0f, 0x1020304050607)), pshufb(trunc128_256(v27), u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
        v25 = v25 + 4;
    } while (v25 != 8);
    return 0;
}

int32_t sub_1421a72b5(struct s_1421a72b5_0 *a1, uint64_t a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return 0xffffff53;
    }
    v1 = *(v256_t *)&g_14614f000;
    a1->f0xd8_64 = a2;
    *(v256_u *)a1 = v1;
    *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614f020;
    a1->f0xc0_32 = 0;
    *(uint128_u *)((void *)a1 + 200) = 0;
    return 0;
}

int32_t sub_1421a72fc(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_f8[224];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        memcpy(local_f8, a1, 224);
        v1 = (uint32_t)sub_1421a6ee9(local_f8, a2);
        sub_1421a6f63(local_f8);
    }
    return v1;
}

int32_t sub_1421a7356(struct s_1421a7356_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        v1 = sub_1421a70bb(a1);
        if ((uint32_t)v1 == 0) {
            v2 = *(uint128_u *)a1;
            *(uint128_u *)(a2 + 12) = *(uint128_u *)((void *)a1 + 12);
            *(v256_u *)a1 = *(v256_t *)&g_14614ef60;
            *(uint128_u *)a2 = v2;
            *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614ef80;
            a1->f0xc0_32 = 0;
            *(uint128_u *)((void *)a1 + 200) = 0;
            v1 = 0;
        }
    }
    return v1;
}

void sub_1421a73d0(void *a1)
{
    sub_1421a6f63(a1); return;
}

int32_t sub_1421a73d5(struct s_1421a73d5_0 *a1, void *a2)
{
    uint64_t v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        v1 = sub_1421a70bb(a1);
        if ((uint32_t)v1 == 0) {
            *(v256_u *)a2 = *(v256_u *)a1;
            *(v256_u *)a1 = *(v256_t *)&g_14614efa0;
            *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_14614efc0;
            a1->f0xc0_32 = 0;
            *(uint128_u *)((void *)a1 + 200) = 0;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1421a7445(void *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_f8[224];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0xffffff53;
    } else {
        memcpy(local_f8, a1, 224);
        v1 = (uint32_t)sub_1421a7041(local_f8, a2);
        sub_1421a6f63(local_f8);
    }
    return v1;
}

void sub_1421a749f(void *a1)
{
    uint64_t r13;
    uint64_t rdi;
    uint64_t rbp;
    v256_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v110, v111;
    void *v108, *v109;
    uint8_t local_238[464];

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    *(ptr_u *)&local_238[16] = a1;
    *(uint64_u *)&local_238[8] = 0xfffffffffffffff0;
    *(v256_u *)&local_238[144] = v1;
    *(v256_u *)&local_238[176] = v2;
    v3 = *(uint64_u *)&local_238[176];
    v4 = *(uint64_u *)&local_238[192];
    v5 = *(uint64_u *)&local_238[184];
    v6 = *(uint64_u *)&local_238[144];
    v7 = *(uint64_u *)&local_238[152];
    v8 = *(uint64_u *)&local_238[200];
    v9 = *(uint64_u *)&local_238[168];
    v10 = *(uint64_u *)&local_238[160];
    do {
        v11 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[24] = rbp;
        if (__builtin_expect(!!(v11 != -16), 0)) {
            v12 = *(uint64_u *)&local_238[64];
            v13 = *(uint64_u *)&local_238[32];
            v14 = r13 + *(uint64_u *)&local_238[48] + ((v12 >> 6) ^ (ror64(v12, 61) ^ ror64(v12, 19))) + ((v13 >> 7) ^ (ror64(v13, 8) ^ ror64(v13, 1)));
        } else {
            v14 = *(uint64_u *)(*(uint64_u *)&local_238[16] + 64);
        }
        if (*(uint64_u *)&local_238[8] != -16) {
            v15 = *(uint64_u *)&local_238[80];
            v16 = *(uint64_u *)&local_238[40];
            *(uint64_u *)&local_238[32] = *(uint64_u *)&local_238[32] + *(uint64_u *)&local_238[72] + ((v15 >> 6) ^ (ror64(v15, 61) ^ ror64(v15, 19))) + ((v16 >> 7) ^ (ror64(v16, 8) ^ ror64(v16, 1)));
        } else {
            *(uint64_u *)&local_238[32] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 72);
        }
        if (*(uint64_u *)&local_238[8] != -16) {
            v17 = *(uint64_u *)&local_238[120];
            *(uint64_u *)&local_238[40] = *(uint64_u *)&local_238[40] + *(uint64_u *)&local_238[96] + ((v17 >> 7) ^ (ror64(v17, 8) ^ ror64(v17, 1))) + ((v14 >> 6) ^ (ror64(v14, 61) ^ ror64(v14, 19)));
        } else {
            *(uint64_u *)&local_238[40] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 80);
        }
        v18 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[136] = v14;
        if (v18 != -16) {
            v19 = *(uint64_u *)&local_238[32];
            v20 = *(uint64_u *)&local_238[56];
            v21 = *(uint64_u *)&local_238[120] + *(uint64_u *)&local_238[104] + ((v20 >> 7) ^ (ror64(v20, 8) ^ ror64(v20, 1))) + ((v19 >> 6) ^ (ror64(v19, 61) ^ ror64(v19, 19)));
        } else {
            v21 = *(uint64_u *)(*(uint64_u *)&local_238[16] + 88);
        }
        v22 = *(uint64_u *)&local_238[24];
        if (*(uint64_u *)&local_238[8] != -16) {
            v23 = *(uint64_u *)&local_238[40];
            *(uint64_u *)&local_238[56] = *(uint64_u *)&local_238[56] + rdi + ((v22 >> 7) ^ (ror64(v22, 8) ^ ror64(v22, 1))) + ((v23 >> 6) ^ (ror64(v23, 61) ^ ror64(v23, 19)));
        } else {
            *(uint64_u *)&local_238[56] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 96);
        }
        v24 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[120] = v21;
        if (v24 != -16) {
            v25 = *(uint64_u *)&local_238[88];
            rbp = v22 + *(uint64_u *)&local_238[64] + ((v25 >> 7) ^ (ror64(v25, 8) ^ ror64(v25, 1))) + ((v21 >> 6) ^ (ror64(v21, 61) ^ ror64(v21, 19)));
        } else {
            rbp = *(uint64_u *)(*(uint64_u *)&local_238[16] + 104);
        }
        v26 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[24] = rdi;
        if (v26 != -16) {
            v27 = *(uint64_u *)&local_238[56];
            v28 = *(uint64_u *)&local_238[112];
            *(uint64_u *)&local_238[88] = *(uint64_u *)&local_238[88] + *(uint64_u *)&local_238[80] + ((v28 >> 7) ^ (ror64(v28, 8) ^ ror64(v28, 1))) + ((v27 >> 6) ^ (ror64(v27, 61) ^ ror64(v27, 19)));
        } else {
            *(uint64_u *)&local_238[88] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 112);
        }
        v29 = *(uint64_u *)&local_238[8];
        v30 = *(uint64_u *)&local_238[128];
        v31 = v29 << 3;
        v32 = *(uint64_u *)(g_14614f0d0 + v31);
        v33 = *(uint64_u *)(g_14614f0c0 + v31);
        *(uint64_u *)&local_238[224] = *(uint64_u *)(g_14614f0c8 + v31);
        *(uint64_u *)&local_238[232] = v32;
        v34 = *(uint64_u *)(g_14614f0d8 + v31);
        v35 = *(uint64_u *)(g_14614f0e0 + v31);
        *(uint64_u *)&local_238[216] = v33;
        *(uint64_u *)&local_238[240] = v34;
        *(uint64_u *)&local_238[248] = v35;
        v36 = *(uint64_u *)(g_14614f0f0 + v31);
        v37 = *(uint64_u *)(g_14614f0f8 + v31);
        *(uint64_u *)&local_238[256] = *(uint64_u *)(g_14614f0e8 + v31);
        *(uint64_u *)&local_238[264] = v36;
        *(uint64_u *)&local_238[272] = v37;
        if (v29 != -16) {
            v38 = *(uint64_u *)&local_238[112] + *(uint64_u *)&local_238[136] + ((v30 >> 7) ^ (ror64(v30, 8) ^ ror64(v30, 1))) + ((rbp >> 6) ^ (ror64(rbp, 61) ^ ror64(rbp, 19)));
        } else {
            v38 = *(uint64_u *)(*(uint64_u *)&local_238[16] + 120);
        }
        v39 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[112] = v38;
        *(uint64_u *)&local_238[280] = *(uint64_u *)(g_14614f100 + (v39 << 3));
        if (v39 != -16) {
            v40 = *(uint64_u *)&local_238[88];
            v41 = *(uint64_u *)&local_238[48];
            v42 = v30 + *(uint64_u *)&local_238[32] + ((v41 >> 7) ^ (ror64(v41, 8) ^ ror64(v41, 1))) + ((v40 >> 6) ^ (ror64(v40, 61) ^ ror64(v40, 19)));
        } else {
            v42 = *(uint64_u *)(*(uint64_u *)&local_238[16] + 128);
        }
        v43 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[288] = *(uint64_u *)(g_14614f108 + (v43 << 3));
        if (v43 != -16) {
            v44 = *(uint64_u *)&local_238[112];
            v45 = *(uint64_u *)&local_238[72];
            *(uint64_u *)&local_238[48] = *(uint64_u *)&local_238[48] + *(uint64_u *)&local_238[40] + ((v45 >> 7) ^ (ror64(v45, 8) ^ ror64(v45, 1))) + ((v44 >> 6) ^ (ror64(v44, 61) ^ ror64(v44, 19)));
        } else {
            *(uint64_u *)&local_238[48] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 136);
        }
        v46 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[296] = *(uint64_u *)(g_14614f110 + (v46 << 3));
        if (v46 != -16) {
            v47 = *(uint64_u *)&local_238[96];
            *(uint64_u *)&local_238[72] = *(uint64_u *)&local_238[72] + *(uint64_u *)&local_238[120] + ((v47 >> 7) ^ (ror64(v47, 8) ^ ror64(v47, 1))) + ((v42 >> 6) ^ (ror64(v42, 61) ^ ror64(v42, 19)));
        } else {
            *(uint64_u *)&local_238[72] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 144);
        }
        v48 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[304] = *(uint64_u *)(g_14614f118 + (v48 << 3));
        if (v48 != -16) {
            v49 = *(uint64_u *)&local_238[48];
            v50 = *(uint64_u *)&local_238[104];
            *(uint64_u *)&local_238[96] = *(uint64_u *)&local_238[96] + *(uint64_u *)&local_238[56] + ((v50 >> 7) ^ (ror64(v50, 8) ^ ror64(v50, 1))) + ((v49 >> 6) ^ (ror64(v49, 61) ^ ror64(v49, 19)));
        } else {
            *(uint64_u *)&local_238[96] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 152);
        }
        v51 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[128] = v42;
        *(uint64_u *)&local_238[312] = *(uint64_u *)(g_14614f120 + (v51 << 3));
        if (v51 != -16) {
            v52 = *(uint64_u *)&local_238[72];
            v53 = *(uint64_u *)&local_238[24];
            *(uint64_u *)&local_238[104] = *(uint64_u *)&local_238[104] + rbp + ((v53 >> 7) ^ (ror64(v53, 8) ^ ror64(v53, 1))) + ((v52 >> 6) ^ (ror64(v52, 61) ^ ror64(v52, 19)));
        } else {
            *(uint64_u *)&local_238[104] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 160);
        }
        v54 = *(uint64_u *)&local_238[8];
        *(uint64_u *)&local_238[320] = *(uint64_u *)(g_14614f128 + (v54 << 3));
        if (v54 != -16) {
            v55 = *(uint64_u *)&local_238[96];
            v56 = *(uint64_u *)&local_238[64];
            v57 = *(uint64_u *)&local_238[24] + *(uint64_u *)&local_238[88] + ((v56 >> 7) ^ (ror64(v56, 8) ^ ror64(v56, 1))) + ((v55 >> 6) ^ (ror64(v55, 61) ^ ror64(v55, 19)));
        } else {
            v57 = *(uint64_u *)(*(uint64_u *)&local_238[16] + 168);
        }
        v58 = *(uint64_u *)&local_238[8];
        v59 = *(uint64_u *)(g_14614f130 + (v58 << 3));
        if (v58 != -16) {
            v60 = *(uint64_u *)&local_238[104];
            v61 = *(uint64_u *)&local_238[80];
            *(uint64_u *)&local_238[64] = *(uint64_u *)&local_238[64] + *(uint64_u *)&local_238[112] + ((v61 >> 7) ^ (ror64(v61, 8) ^ ror64(v61, 1))) + ((v60 >> 6) ^ (ror64(v60, 61) ^ ror64(v60, 19)));
        } else {
            *(uint64_u *)&local_238[64] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 176);
        }
        v62 = *(uint64_u *)&local_238[8];
        v63 = *(uint64_u *)&local_238[136];
        *(uint64_u *)&local_238[24] = v57;
        *(uint64_u *)&local_238[328] = *(uint64_u *)(g_14614f138 + (v62 << 3));
        if (v62 != -16) {
            *(uint64_u *)&local_238[80] = *(uint64_u *)&local_238[80] + *(uint64_u *)&local_238[128] + ((v63 >> 7) ^ (ror64(v63, 8) ^ ror64(v63, 1))) + ((v57 >> 6) ^ (ror64(v57, 61) ^ ror64(v57, 19)));
        } else {
            *(uint64_u *)&local_238[80] = *(uint64_u *)(*(uint64_u *)&local_238[16] + 184);
        }
        v64 = ((v5 & v3) | (~v3 & v4)) + v63 + (*(uint64_u *)&local_238[216] + (ror64(v3, 41) ^ (ror64(v3, 18) ^ ror64(v3, 14)))) + v8;
        v65 = v9 + v64;
        v66 = (((v7 | v6) & v10) | (v7 & v6)) + (ror64(v6, 39) ^ (ror64(v6, 34) ^ ror64(v6, 28))) + v64;
        v67 = *(uint64_u *)&local_238[224] + *(uint64_u *)&local_238[32] + (((v3 & v65) | (~v65 & v5)) + v4 + (ror64(v65, 41) ^ (ror64(v65, 18) ^ ror64(v65, 14))));
        v68 = v10 + v67;
        v69 = (((v66 | v6) & v7) | (v66 & v6)) + (ror64(v66, 39) ^ (ror64(v66, 34) ^ ror64(v66, 28))) + v67;
        v70 = *(uint64_u *)&local_238[232] + v5 + ((v65 & v68) | (~v68 & v3)) + (ror64(v68, 41) ^ (ror64(v68, 18) ^ ror64(v68, 14))) + *(uint64_u *)&local_238[40];
        v71 = v7 + v70;
        v72 = (((v69 | v66) & v6) | (v69 & v66)) + (ror64(v69, 39) ^ (ror64(v69, 34) ^ ror64(v69, 28))) + v70;
        v73 = *(uint64_u *)&local_238[240] + v3 + ((v68 & v71) | (~v71 & v65)) + (ror64(v71, 41) ^ (ror64(v71, 18) ^ ror64(v71, 14))) + *(uint64_u *)&local_238[120];
        v74 = v6 + v73;
        v75 = (((v72 | v69) & v66) | (v72 & v69)) + (ror64(v72, 39) ^ (ror64(v72, 34) ^ ror64(v72, 28))) + v73;
        v76 = *(uint64_u *)&local_238[248] + v65 + ((v71 & v74) | (~v74 & v68)) + (ror64(v74, 41) ^ (ror64(v74, 18) ^ ror64(v74, 14))) + *(uint64_u *)&local_238[56];
        v77 = v66 + v76;
        v78 = (((v75 | v72) & v69) | (v75 & v72)) + (ror64(v75, 39) ^ (ror64(v75, 34) ^ ror64(v75, 28))) + v76;
        v79 = *(uint64_u *)&local_238[256] + v68 + ((v74 & v77) | (~v77 & v71)) + (ror64(v77, 41) ^ (ror64(v77, 18) ^ ror64(v77, 14))) + rbp;
        v80 = v69 + v79;
        v81 = (((v78 | v75) & v72) | (v78 & v75)) + (ror64(v78, 39) ^ (ror64(v78, 34) ^ ror64(v78, 28))) + v79;
        v82 = *(uint64_u *)&local_238[264] + v71 + ((v77 & v80) | (~v80 & v74)) + (ror64(v80, 41) ^ (ror64(v80, 18) ^ ror64(v80, 14))) + *(uint64_u *)&local_238[88];
        v83 = v72 + v82;
        v84 = (((v81 | v78) & v75) | (v81 & v78)) + (ror64(v81, 39) ^ (ror64(v81, 34) ^ ror64(v81, 28))) + v82;
        v85 = *(uint64_u *)&local_238[272] + v74 + ((v80 & v83) | (~v83 & v77)) + (ror64(v83, 41) ^ (ror64(v83, 18) ^ ror64(v83, 14))) + *(uint64_u *)&local_238[112];
        v86 = v75 + v85;
        v87 = (((v84 | v81) & v78) | (v84 & v81)) + (ror64(v84, 39) ^ (ror64(v84, 34) ^ ror64(v84, 28))) + v85;
        v88 = *(uint64_u *)&local_238[280] + v77 + ((v83 & v86) | (~v86 & v80)) + (ror64(v86, 41) ^ (ror64(v86, 18) ^ ror64(v86, 14))) + *(uint64_u *)&local_238[128];
        v89 = v78 + v88;
        v90 = (((v87 | v84) & v81) | (v87 & v84)) + (ror64(v87, 39) ^ (ror64(v87, 34) ^ ror64(v87, 28))) + v88;
        v91 = *(uint64_u *)&local_238[288] + v80 + ((v86 & v89) | (~v89 & v83)) + (ror64(v89, 41) ^ (ror64(v89, 18) ^ ror64(v89, 14))) + *(uint64_u *)&local_238[48];
        v92 = v81 + v91;
        v93 = (((v90 | v87) & v84) | (v90 & v87)) + (ror64(v90, 39) ^ (ror64(v90, 34) ^ ror64(v90, 28))) + v91;
        v94 = *(uint64_u *)&local_238[296] + v83 + ((v89 & v92) | (~v92 & v86)) + (ror64(v92, 41) ^ (ror64(v92, 18) ^ ror64(v92, 14))) + *(uint64_u *)&local_238[72];
        v95 = v84 + v94;
        v96 = (((v93 | v90) & v87) | (v93 & v90)) + (ror64(v93, 39) ^ (ror64(v93, 34) ^ ror64(v93, 28))) + v94;
        v97 = *(uint64_u *)&local_238[304] + v86 + ((v92 & v95) | (~v95 & v89)) + (ror64(v95, 41) ^ (ror64(v95, 18) ^ ror64(v95, 14))) + *(uint64_u *)&local_238[96];
        v98 = v87 + v97;
        v99 = (((v96 | v93) & v90) | (v96 & v93)) + (ror64(v96, 39) ^ (ror64(v96, 34) ^ ror64(v96, 28))) + v97;
        v100 = *(uint64_u *)&local_238[312] + v89 + ((v95 & v98) | (~v98 & v92)) + (ror64(v98, 41) ^ (ror64(v98, 18) ^ ror64(v98, 14))) + *(uint64_u *)&local_238[104];
        rdi = *(uint64_u *)&local_238[24];
        v8 = v90 + v100;
        v9 = (((v99 | v96) & v93) | (v99 & v96)) + (ror64(v99, 39) ^ (ror64(v99, 34) ^ ror64(v99, 28))) + v100;
        v101 = *(uint64_u *)&local_238[320] + v92 + ((v98 & v8) | (~v8 & v95)) + (ror64(v8, 41) ^ (ror64(v8, 18) ^ ror64(v8, 14))) + rdi;
        v4 = v93 + v101;
        v10 = (((v9 | v99) & v96) | (v9 & v99)) + (ror64(v9, 39) ^ (ror64(v9, 34) ^ ror64(v9, 28))) + v101;
        v102 = v59 + v95 + ((v8 & v4) | (~v4 & v98)) + (ror64(v4, 41) ^ (ror64(v4, 18) ^ ror64(v4, 14))) + *(uint64_u *)&local_238[64];
        v5 = v96 + v102;
        v7 = (((v10 | v9) & v99) | (v10 & v9)) + (ror64(v10, 39) ^ (ror64(v10, 34) ^ ror64(v10, 28))) + v102;
        v103 = *(uint64_u *)&local_238[328] + v98 + ((v4 & v5) | (~v5 & v8)) + (ror64(v5, 41) ^ (ror64(v5, 18) ^ ror64(v5, 14))) + *(uint64_u *)&local_238[80];
        r13 = *(uint64_u *)&local_238[136];
        v104 = *(uint64_u *)&local_238[8] + 16;
        v3 = v99 + v103;
        v6 = (((v7 | v10) & v9) | (v7 & v10)) + (ror64(v7, 39) ^ (ror64(v7, 34) ^ ror64(v7, 28))) + v103;
        *(uint64_u *)&local_238[8] = v104;
    } while (v104 < 64);
    v105 = *(uint64_u *)&local_238[32];
    *(uint64_u *)&local_238[176] = v3;
    *(uint64_u *)&local_238[192] = v4;
    *(uint64_u *)&local_238[184] = v5;
    *(uint64_u *)&local_238[200] = v8;
    *(uint64_u *)&local_238[168] = v9;
    *(uint64_u *)&local_238[144] = v6;
    *(uint64_u *)&local_238[152] = v7;
    *(uint64_u *)&local_238[160] = v10;
    *(uint64_u *)&local_238[344] = v105;
    *(uint64_u *)&local_238[352] = *(uint64_u *)&local_238[40];
    *(uint64_u *)&local_238[360] = *(uint64_u *)&local_238[120];
    *(uint64_u *)&local_238[368] = *(uint64_u *)&local_238[56];
    v106 = *(uint64_u *)&local_238[88];
    *(uint64_u *)&local_238[376] = rbp;
    *(uint64_u *)&local_238[384] = v106;
    *(uint64_u *)&local_238[392] = *(uint64_u *)&local_238[112];
    *(uint64_u *)&local_238[400] = *(uint64_u *)&local_238[128];
    *(uint64_u *)&local_238[408] = *(uint64_u *)&local_238[48];
    *(uint64_u *)&local_238[416] = *(uint64_u *)&local_238[72];
    *(uint64_u *)&local_238[424] = *(uint64_u *)&local_238[96];
    *(uint64_u *)&local_238[432] = *(uint64_u *)&local_238[104];
    v107 = *(uint64_u *)&local_238[64];
    *(uint64_u *)&local_238[440] = rdi;
    *(uint64_u *)&local_238[448] = v107;
    *(uint64_u *)&local_238[456] = *(uint64_u *)&local_238[80];
    v108 = *(ptr_u *)&local_238[16];
    *(uint64_u *)&local_238[336] = r13;
    *(v256_u *)v108 = v_add64x4(concat256_128(v_shuffle64x2((uint128_t)v10, (uint128_t)v9, 0, 2), v_shuffle64x2((uint128_t)v6, (uint128_t)v7, 0, 2)), *(v256_u *)v108);
    v109 = v108 + 32;
    *(v256_u *)v109 = v_add64x4(concat256_128(v_shuffle64x2((uint128_t)v4, (uint128_t)v8, 0, 2), v_shuffle64x2((uint128_t)v3, (uint128_t)v5, 0, 2)), *(v256_u *)v109);
    v110 = 0;
    do {
        *(uint64_u *)(local_238 + v110 + 336) = 0;
        v110 = v110 + 8;
    } while ((uint32_t)v110 != 128);
    v111 = 0;
    do {
        *(uint64_u *)(local_238 + v111 + 144) = 0;
        v111 = v111 + 8;
    } while ((uint32_t)v111 != 64);
    return;
}

int32_t sub_1421a85bc(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v12;
    uint64_t v2, v10, v13, v14;
    bool v5;
    uint8_t local_2e8[48];
    uint8_t local_2b8[64];
    uint8_t local_278[568];

    v1 = a7 - 1;
    if (v1 > 5 || !(((uint32_t)59 >> (v1 & 0x1f)) & 1)) {
        return 0xffffff18;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = *(uint32_u *)(g_14614f2c0 + v2);
    v4 = a2 % v3;
    v5 = v4 != 0;
    v6 = v5 + a2 / v3;
    if (v6 == 0) {
        v7 = 0xffffff53;
    } else {
        v8 = *(uint32_u *)(g_14614f2d8 + v2);
        v9 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14216dd54)(local_278, a8, (uint8_t)a9);
        if (v9 != 0) {
            v7 = v9;
        } else {
            v10 = sub_14216d983(local_278, v8, a3, a4);
            if ((uint32_t)v10 == 0) {
                v10 = sub_14216d99a(local_278, a5, a6);
                if ((uint32_t)v10 == 0) {
                    v10 = sub_14216daf4(local_278, local_2b8);
                    if ((uint32_t)v10 == 0) {
                        *(uint32_u *)&local_2e8[32] = 0;
                        *(uint32_u *)&local_2e8[36] = v6 - 1;
                        *(uint64_u *)&local_2e8[40] = v4;
                        v11 = 0;
                        for (;;) {
                            v10 = sub_14216d99a(local_278, local_2b8, v3);
                            if ((uint32_t)v10 != 0) break;
                            v10 = sub_14216d99a(local_278, a5, a6);
                            if ((uint32_t)v10 != 0) break;
                            if ((v5 & (*(uint32_u *)&local_2e8[36] == v11)) == 0) {
                                v10 = sub_14216daf4(local_278, a1 + *(uint32_u *)&local_2e8[32]);
                                if ((uint32_t)v10 != 0) break;
                                v10 = sub_14216d99a(local_278, local_2b8, v3);
                                if ((uint32_t)v10 != 0) break;
                                v10 = sub_14216daf4(local_278, local_2b8);
                                if ((uint32_t)v10 != 0) break;
                                *(uint32_u *)&local_2e8[32] = *(uint32_u *)&local_2e8[32] + v3;
                            } else {
                                v10 = sub_14216daf4(local_278, local_2b8);
                                if ((uint32_t)v10 != 0) break;
                                memcpy(a1 + *(uint32_u *)&local_2e8[32], local_2b8, *(uint64_u *)&local_2e8[40]);
                            }
                            v12 = v11 + 1;
                            if (__builtin_expect(!!(v6 == v12), 1)) {
                                v7 = 0;
                                goto L_b8;
                            }
                            v11 = v12;
                        }
                    }
                }
            }
            v7 = v10;
        L_b8:
            sub_14216d8ae(local_278);
        }
        v13 = 0;
        do {
            *(uint64_u *)(local_2e8 + v13 + 48) = 0;
            v13 = v13 + 8;
        } while ((uint32_t)v13 != 64);
        v14 = 0;
        do {
            *(uint64_u *)(local_2e8 + v14 + 112) = 0;
            v14 = v14 + 8;
        } while ((uint32_t)v14 != 560);
    }
    return v7;
}

int32_t sub_1421a87ed(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v10, v14;
    uint64_t v6, v7, v8, v9, v11, v13, v15;
    void *v12;
    uint8_t local_1f8[80];
    uint8_t local_1a8[224];
    uint8_t local_c8[136];

    v1 = a4 + 1;
    if (v1 > 521) {
        return 0xffffff7c;
    }
    v2 = a2;
    v3 = a6;
    v4 = a8 + v3;
    if (__builtin_expect(!!(((a2 > 224) | (v4 > 128)) != 0), 0)) {
        return 0xffffff7c;
    }
    v5 = v1 >> 1;
    memcpy(local_c8, a5, v3);
    memcpy(local_1f8 + v3 + 304, a7, a8);
    v6 = sub_1421a85bc(a1, a2, a3, v5, local_c8, v4, 1, a9, a10);
    if ((uint32_t)v6 != 0) {
        return v6;
    }
    v6 = sub_1421a85bc(local_1a8, a2, a3 + v5 - (a4 & 1), v5, local_c8, v4, 2, a9, a10);
    if ((uint32_t)v6 != 0) {
        return v6;
    }
    if (((uint8_t)(uint64_t)a1 & 7) == 0) {
        if (a2 > 7) {
            v8 = (uint64_t)local_1a8;
            v7 = (uint64_t)local_1f8 + (a2 & 0xfffffff8) + 80;
            do {
                v9 = v8 + 8;
                *(uint64_u *)a1 = *(uint64_u *)a1 ^ *(uint64_u *)v8;
                a1 = a1 + 8;
                v8 = v9;
            } while (v8 < v7);
        } else {
            v9 = (uint64_t)local_1a8;
        }
        v10 = a2 & 7;
    } else {
        v10 = v2;
        v9 = (uint64_t)local_1a8;
    }
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = a1 + v11;
            *(uint8_t *)v12 = *(uint8_t *)v12 ^ *(uint8_t *)(v9 + v11);
            v11 = v11 + 1;
        } while (v10 != (uint32_t)v11);
    }
    if (__builtin_expect(!!(a2 < 8), 0)) {
        v13 = (uint64_t)local_1a8;
    } else {
        v13 = (uint64_t)local_1a8;
        for (;;) {
            *(uint64_u *)v13 = 0;
            v13 = v13 + 8;
            v14 = v2 - 8;
            if (v14 > 7) {
                v2 = v14;
            } else {
                v2 = v14;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v6 = 0;
    } else {
        v15 = 0;
        do {
            *(uint8_t *)(v13 + v15) = 0;
            v15 = v15 + 1;
        } while (v2 != (uint32_t)v15);
        v6 = 0;
    }
    return v6;
}

int32_t sub_1421a89cb(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v7;
    void *v4, *v6;
    int32_t v9;
    uint8_t local_118[80];
    uint8_t local_c8[136];

    v1 = a12;
    v2 = a11;
    v3 = a8;
    v4 = (void *)a7;
    v5 = a6;
    v6 = (void *)a5;
    if (a9 == 0) {
        v7 = sub_1421a87ed(a1, a2, a3, a4, v6, v5, v4, v3, v2, v1);
    } else {
        v8 = v3 + v5;
        if (v8 > 128) {
            v7 = 0xffffff7c;
        } else {
            memcpy(local_c8, v6, v5);
            memcpy(local_118 + v5 + 80, v4, v3);
            v9 = a10;
            v7 = sub_1421a85bc(a1, a2, a3, a4, local_c8, v8, v9 == 8 ? 4 : (v9 > 4 ? v9 : 4), a11, a12);
        }
    }
    return v7;
}

int32_t sub_1421a8af8(struct s_1421a8af8_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = sub_1421a8bc7((uint16_t)(((uint32_t)a1->f0xffc_16 >> 4) & 3), a1->f0x100a_8, a1->f0x100b_8, (void *)a1 + 3722, (void *)a1 + 4088);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0xe86_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 == 254 && ((uint32_t)a1->f0xffe_16 & 2) != 0) {
            a1->f0xb0_64 = (uint64_t)sub_142173ac0;
            a1->f0xffd_8 = a1->f0xffd_8 | 0xc0;
        }
    } else {
        v3 = a1->f0xe87_8;
        if (v3 != 0) {
            v4 = a1->f0xffc_32;
            a1->f0xffc_16 = v4 | 0x4000;
            a1->f0xb0_64 = (uint64_t)sub_142173ac0;
            if (v3 != 1) {
                a1->f0xffc_16 = v4 | 0xc000;
                if (v3 >= 4) {
                    a1->f0xffe_8 = a1->f0xffe_8 | 1;
                }
            }
        }
    }
    return v1;
}

int32_t sub_1421a8bc7(uint16_t a1, uint8_t a2, uint8_t a3, struct s_1421a8bc7_3 *a4, uint64_t a5)
{
    struct s_1421a8bc7_32 *v1;
    uint64_t v2, v3;
    int32_t v4, v6, v7;
    uint128_t v5;

    v1 = (struct s_1421a8bc7_32 *)a5;
    if (a1 == 1) {
        if ((uint32_t)sub_14218c11d(0, a2, a3) != 1) {
            return 0xfffffe0c;
        }
    }
    *(uint128_u *)a4 = 0;
    if (a2 > 203) {
        if (__builtin_expect(!!(a2 == 204), 1)) {
            return 0xfffffe0c;
        }
        if (a2 == 208) goto L_1421a8c6e;
    } else {
        if (a2 == 19) goto L_1421a8c6e;
        if (a2 == 192) {
            if (a3 < 20) {
                if (a3 == 9) {
                    v2 = 0x28140307020106;
                    goto L_b44;
                }
                if (a3 == 10) {
                    v3 = 0x28140307020106;
                    goto L_b47;
                }
                if (a3 != 19) {
                    return 0xfffffe0c;
                }
                v2 = 0x28140107020106;
                goto L_b44;
            }
            v4 = (uint64_t)a3 - 35;
            if (__builtin_expect(!!(v4 > 13), 0)) {
                if (a3 != 20) {
                    return 0xfffffe0c;
                }
                v3 = 0x28140107020106;
                goto L_b47;
            }
            switch ((uint64_t)v4) {
            case 0:
                v2 = 0x28200307040106;
                goto L_b44;
            case 1:
                v3 = 0x28300307050106;
                goto L_b47;
            case 2: case 3: case 6: case 7: case 10: case 11:
                return 0xfffffe0c;
            case 4:
                v2 = 0x28200107040106;
                goto L_b44;
            case 5:
                v3 = 0x28300107050106;
                goto L_b47;
            case 8:
                v5 = u128(0x28200307040207, 0x10001000040010);
                *(uint128_u *)a4 = v5;
                return 0;
            case 9:
                v5 = u128(0x28300307050207, 0x10001000040020);
                *(uint128_u *)a4 = v5;
                return 0;
            case 12:
                v5 = u128(0x28200107040207, 0x10001000040010);
                *(uint128_u *)a4 = v5;
                return 0;
            case 13:
                v5 = u128(0x28300107050207, 0x10001000040020);
                *(uint128_u *)a4 = v5;
                return 0;
            default:
                __unreachable();
            }
        }
    }
    if (a3 > 102) {
        v6 = (uint64_t)a3 - 156;
        if (v6 <= 3) {
            switch ((uint64_t)v6) {
            case 0:
                v5 = u128(0x28200101040207, 0x10001000040010);
                *(uint128_u *)a4 = v5;
                return 0;
            case 1:
                v5 = u128(0x28300101050207, 0x10001000040020);
                *(uint128_u *)a4 = v5;
                return 0;
            case 2:
                v5 = u128(0x28200102040207, 0x10001000040010);
                *(uint128_u *)a4 = v5;
                return 0;
            case 3:
                v5 = u128(0x28300102050207, 0x10001000040020);
                *(uint128_u *)a4 = v5;
                return 0;
            default:
                __unreachable();
            }
        }
        if (a3 == 103) {
            v2 = 0x28200102040106;
            goto L_b44;
        }
        if (a3 != 107) {
            return 0xfffffe0c;
        }
        v3 = 0x28200102040106;
    } else {
        v7 = (uint32_t)a3 - 47;
        if (v7 > 14) {
            return 0xfffffe0c;
        }
        switch ((uint64_t)v7) {
        case 0:
            v2 = 0x28140101020106;
            goto L_b44;
        case 1: case 2: case 3: case 5: case 7: case 8: case 9: case 11: case 12:
            return 0xfffffe0c;
        case 4:
            v2 = 0x28140102020106;
            goto L_b44;
        case 6:
            v3 = 0x28140101020106;
            break;
        case 10:
            v3 = 0x28140102020106;
            break;
        case 13:
            v2 = 0x28200101040106;
            goto L_b44;
        case 14:
            v3 = 0x28200101040106;
            break;
        default:
            __unreachable();
        }
    }
L_b47:
    a4->f0x8_64 = v3;
    a4->f0x0_32 = 0x100020;
    a4->f0x4_16 = 16;
    return 0;
L_1421a8c6e:
    if (v1 == NULL) {
        return 0;
    }
    v1->f0xa_8 = v1->f0xa_8 | 4;
    return 0;
L_b44:
    a4->f0x8_64 = v2;
    a4->f0x0_32 = 0x100010;
    a4->f0x4_16 = 16;
    return 0;
}

int32_t sub_1421a8e3d(struct s_1421a8e3d_0 *a1, struct s_1421a8e3d_1 *a2, struct s_1421a8e3d_2 *a3, struct s_1421a8e3d_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rax;
    uint64_t v1, v7, v15, v23;
    uint32_t v2, v3;
    struct s_144fac3c0_0 *v4;
    uint8_t v5, v6;
    bool v8, v11, v17, v20;
    struct s_141b43cb5_0 *v9, *v10, *v18, *v19;
    struct s_141b43cb5_0 *v12, *v13, *v21, *v22;
    struct s_14564a504_0 *v14;
    void *v16, *v24;

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = (struct s_144fac3c0_0 *)a6;
    v5 = a7;
    v6 = a4->f0x8_8;
    v7 = (rax & 0xffffffffffffff00) | v6;
    if (v6 == 6) {
        v8 = a1 == NULL;
        if (!v8) {
            v9 = (struct s_141b43cb5_0 *)a1->f0x0_64;
            if (v9 == NULL) {
                v10 = (struct s_141b43cb5_0 *)((uint64_t (*)(FD_ANYARGS))sub_141f67860)(336, v4, 31);
                a1->f0x0_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    return 0xffffff83;
                }
            } else {
                sub_140613977(v9);
                v10 = (struct s_141b43cb5_0 *)a1->f0x0_64;
            }
            memset(v10, 0, 336);
        }
        v11 = a2 == NULL;
        if (!v11) {
            v12 = (struct s_141b43cb5_0 *)a2->f0x0_64;
            if (v12 == NULL) {
                v13 = (struct s_141b43cb5_0 *)((uint64_t (*)(FD_ANYARGS))sub_141f67860)(336, v4, 31);
                a2->f0x0_64 = (uint64_t)v13;
                if (v13 == NULL) {
                    return 0xffffff83;
                }
            } else {
                sub_140613977(v12);
                v13 = (struct s_141b43cb5_0 *)a2->f0x0_64;
            }
            memset(v13, 0, 336);
        }
        if (!v8) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141b43cb5)(a1->f0x0_64, v4, v5)   != 0) {
                return 0xffffff4a;
            }
            v7 = 0xffffff4a;
        }
        if (!v11) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141b43cb5)(a2->f0x0_64, v4, v5)   != 0) {
                return 0xffffff4a;
            }
            v7 = 0xffffff4a;
        }
        if (v3 != 1) {
            if (!v8) {
                v7 = sub_141b43cee(a1->f0x0_64, (void *)a3 + 160, a4->f0x0_16, (void *)a3 + 208, 0);
                if ((uint32_t)v7 != 0) {
                    return v7;
                }
            }
            if (v11) goto L_b25;
            v14 = (void *)a3 + 128;
            v15 = a4->f0x0_16;
            v16 = (void *)a3 + 192;
        } else {
            if (!v8) {
                v7 = sub_141b43cee(a1->f0x0_64, (void *)a3 + 128, a4->f0x0_16, (void *)a3 + 192, 0);
                if ((uint32_t)v7 != 0) {
                    return v7;
                }
            }
            if (v11) goto L_b25;
            v14 = (void *)a3 + 160;
            v15 = a4->f0x0_16;
            v16 = (void *)a3 + 208;
        }
        v7 = sub_141b43cee(a2->f0x0_64, v14, v15, v16, 1);
        if ((uint32_t)v7 != 0) {
            return v7;
        }
    L_b25:
        if (__builtin_expect(!!(!v8), 0)) {
            a1->f0x19_8 = 1;
        }
        if (!v11) {
            a2->f0x19_8 = 1;
        }
        v7 = (v7 & 0xffffffffffffff00) | a4->f0x8_8;
    }
    if ((uint8_t)v7 == 7) {
        v17 = a1 == NULL;
        if (!v17) {
            v18 = (struct s_141b43cb5_0 *)a1->f0x0_64;
            if (v18 == NULL) {
                v19 = (struct s_141b43cb5_0 *)((uint64_t (*)(FD_ANYARGS))sub_141f67860)(336, v4, 31);
                a1->f0x0_64 = (uint64_t)v19;
                if (v19 == NULL) {
                    return 0xffffff83;
                }
            } else {
                sub_140613977(v18);
                v19 = (struct s_141b43cb5_0 *)a1->f0x0_64;
            }
            memset(v19, 0, 336);
        }
        v20 = a2 == NULL;
        if (!v20) {
            v21 = (struct s_141b43cb5_0 *)a2->f0x0_64;
            if (v21 == NULL) {
                v22 = (struct s_141b43cb5_0 *)((uint64_t (*)(FD_ANYARGS))sub_141f67860)(336, v4, 31);
                a2->f0x0_64 = (uint64_t)v22;
                if (v22 == NULL) {
                    return 0xffffff83;
                }
            } else {
                sub_140613977(v21);
                v22 = (struct s_141b43cb5_0 *)a2->f0x0_64;
            }
            memset(v22, 0, 336);
        }
        if (!v17) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141b43cb5)(a1->f0x0_64, v4, v5)   != 0) {
                return 0xffffff4a;
            }
        }
        if (!v20) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141b43cb5)(a2->f0x0_64, v4, v5)   != 0) {
                return 0xffffff4a;
            }
        }
        if (v3 != 1) {
            if (!v17) {
                v7 = sub_1421600e1(a1->f0x0_64, (void *)a3 + 160, a4->f0x0_16);
                if ((uint32_t)v7 != 0) {
                    return v7;
                }
                a3->f0xf0_32 = a3->f0xd8_32;
                a3->f0xe8_64 = a3->f0xd0_64;
                if (v2 == 0) {
                    v7 = sub_14216107e(a1->f0x0_64, 12, (void *)a3 + 208, 4, v1);
                    if ((uint32_t)v7 != 0) {
                        return v7;
                    }
                }
            }
            if (v20) goto L_b60;
            v7 = sub_1421600e1(a2->f0x0_64, (void *)a3 + 128, a4->f0x0_16);
            if ((uint32_t)v7 != 0) {
                return v7;
            }
            v23 = 192;
        } else {
            if (!v17) {
                v7 = sub_1421600e1(a1->f0x0_64, (void *)a3 + 128, a4->f0x0_16);
                if ((uint32_t)v7 != 0) {
                    return v7;
                }
                a3->f0xf0_32 = a3->f0xc8_32;
                a3->f0xe8_64 = a3->f0xc0_64;
                if (v2 == 0) {
                    v7 = sub_14216107e(a1->f0x0_64, 12, (void *)a3 + 192, 4, v1);
                    if ((uint32_t)v7 != 0) {
                        return v7;
                    }
                }
            }
            if (v20) goto L_b60;
            v7 = sub_1421600e1(a2->f0x0_64, (void *)a3 + 160, a4->f0x0_16);
            if ((uint32_t)v7 != 0) {
                return v7;
            }
            v23 = 208;
        }
        v24 = (void *)a3 + v23;
        a3->f0xfc_32 = *(uint32_u *)(v24 + 8);
        a3->f0xf4_64 = *(uint64_u *)v24;
    L_b60:
        if (!v17) {
            a1->f0x19_8 = 1;
        }
        if (!v20) {
            a2->f0x19_8 = 1;
        }
    }
    if (a1 != NULL) {
        a3->f0x108_64 = 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    a3->f0x100_64 = 0;
    return 0;
}

int32_t sub_1421a927b(struct s_1421a927b_0 *a1, uint32_t a2)
{
    struct s_1421a8e3d_0 *v1;
    struct s_1421a8e3d_1 *v2;
    uint64_t v3;

    if (a2 == 3) {
        v1 = (void *)a1 + 184;
        v2 = (void *)a1 + 216;
    } else if (a2 == 2) {
        v1 = NULL;
        v2 = (void *)a1 + 216;
    } else {
        if (a2 != 1) {
            return 0xffffff53;
        }
        v1 = (void *)a1 + 184;
        v2 = NULL;
    }
    v3 = sub_1421a8e3d(v1, v2, (void *)a1 + 3740, (void *)a1 + 3722, (a1->f0xffc_32 >> 4) & 3, a1->f0x50_64, a1->f0x10cc_32, a1->f0x38_64, (uint32_t)a1->f0xffe_16 & 1);
    return v3;
}

int32_t sub_1421a9317(struct s_1421a9317_0 *a1, void *a2, uint32_t a3)
{
    bool v1, v7, v8;
    uint8_t v2;
    uint32_t v3, v4, v5;
    uint16_t v6, v9;

    v1 = a1->f0xe93_8 != 2;
    if (v1) {
        v2 = a1->f0xe97_8;
        v3 = a3 & 1;
        if (v3 == 0) {
            v4 = 0;
        } else {
            memcpy((void *)a1 + 3740, a2, v2);
            v4 = v2;
        }
        if (((uint8_t)a3 & 2) == 0) {
            v5 = v3;
        } else {
            memcpy((void *)a1 + 3804, a2 + v4, v2);
            v5 = v3;
            v4 = v2 + v4;
        }
    } else {
        v5 = a3 & 1;
        v4 = 0;
    }
    v6 = a1->f0xe8a_16;
    v7 = v5 == 0;
    if (!v7) {
        memcpy((void *)a1 + 3868, a2 + v4, v6);
        v4 = v4 + v6;
    }
    v8 = ((uint8_t)a3 & 2) == 0;
    if (!v8) {
        memcpy((void *)a1 + 3900, a2 + v4, v6);
        v4 = v6 + v4;
    }
    v9 = a1->f0xe8c_16;
    if (!v7) {
        memcpy((void *)a1 + 3932, a2 + v4, v9);
        v4 = v4 + v9;
    }
    if (!v8) {
        memcpy((void *)a1 + 3948, a2 + v4, v9);
    }
    if (!v1) {
        a1->f0xf7c_64 = 0;
    }
    return 0;
}

int32_t sub_1421a9439(struct s_1421a9439_0 *a1)
{
    uint8_t v1, v21, v23;
    uint16_t v2, v3, v24, v27;
    uint64_t v4, v9, v10, v12, v15, v17, v19;
    void *v5, *v13;
    uint32_t v6, v8, v11, v16, v22, v25, v26;
    v256_t v7, v14;
    uint128_t v18, v20;
    uint8_t local_2b8[32];
    uint8_t local_298[20];
    uint8_t local_278[68];
    uint8_t local_228[144];
    uint8_t local_198[128];
    uint8_t local_118[112];
    uint8_t local_a8[104];

    v1 = a1->f0xe97_8;
    v2 = a1->f0xe8a_16;
    v3 = a1->f0xe8c_16;
    *(uint32_u *)&local_298[16] = 0;
    *(uint128_t *)local_298 = 0;
    v4 = sub_1421a535b(local_a8);
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    v4 = sub_1421a6b23(local_118);
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = v2 + (uint32_t)v1 + v3;
    v7 = *(v256_u *)(v5 + 125);
    *(v256_u *)&local_278[16] = *(v256_u *)(v5 + 141);
    *(v256_u *)local_278 = v7;
    if (v6 != 0) {
        v8 = (uint32_t)(((uint64_t)v6 << 1) + 15) >> 4;
        v9 = v8 + (uint64_t)(v8 == 0);
        v10 = 0;
        v11 = 0;
        v12 = (uint64_t)local_228;
        do {
            if ((uint32_t)sub_1421a96eb(local_198, (uint32_t)v10) == 0) {
                return 0xfffffed2;
            }
            v13 = (void *)a1->f0x18_64;
            v14 = *(v256_u *)(v13 + 125);
            v15 = (uint64_t)local_2b8 + v10;
            *(v256_u *)(v15 + 305) = *(v256_u *)(v13 + 141);
            *(v256_u *)(v15 + 289) = v14;
            *(v256_u *)(v15 + 337) = *(v256_u *)(v13 + 60);
            *(v256_u *)(v15 + 369) = *(v256_u *)(v13 + 28);
            if (v11 == 0) {
                v16 = (uint32_t)sub_1421a5454(local_118, local_198, (uint32_t)(v10 + 113));
                if (v16 == 0) {
                    v17 = sub_1421a696d(local_118, local_298);
                    v18 = *(uint128_t *)local_298;
                    *(uint32_u *)&local_278[64] = *(uint32_u *)&local_298[16];
                    *(uint128_t *)&local_278[48] = v18;
                    if ((uint32_t)v17 != 0) {
                        v11 = v17;
                        goto continue_b10;
                    }
                    v19 = sub_1421a4895(local_a8, local_278, 68);
                    if ((uint32_t)v19 == 0) {
                        v19 = sub_1421a5271(local_a8, v12);
                    }
                    v11 = v19;
                    goto continue_b10;
                }
                v11 = v16;
            }
            v20 = *(uint128_t *)local_298;
            *(uint32_u *)&local_278[64] = *(uint32_u *)&local_298[16];
            *(uint128_t *)&local_278[48] = v20;
        continue_b10:
            v10 = v10 + 1;
            v12 = v12 + 16;
        } while (v9 != v10);
        if (v11 != 0) {
            return v11;
        }
    }
    v21 = a1->f0xe93_8;
    if (v21 == 2) {
        v22 = 0;
    } else {
        v23 = a1->f0xe97_8;
        memcpy((void *)a1 + 3740, local_228, v23);
        memcpy((void *)a1 + 3804, local_2b8 + v23 + 144, v23);
        v22 = (uint32_t)v23 << 1;
    }
    v24 = a1->f0xe8a_16;
    memcpy((void *)a1 + 3868, local_2b8 + v22 + 144, v24);
    v25 = v22 + v24;
    memcpy((void *)a1 + 3900, local_2b8 + v25 + 144, v24);
    v26 = v25 + v24;
    v27 = a1->f0xe8c_16;
    memcpy((void *)a1 + 3932, local_2b8 + v26 + 144, v27);
    memcpy((void *)a1 + 3948, local_2b8 + (v26 + v27) + 144, v27);
    if (v21 != 2) {
        return 0;
    }
    a1->f0xf7c_64 = 0;
    return 0;
}

int32_t sub_1421a96eb(struct s_1421a96eb_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 8), 0)) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x0_8 = 65;
        return 1;
    case 1:
        a1->f0x0_16 = 0x4242;
        return 1;
    case 2:
        a1->f0x2_8 = 67;
        a1->f0x0_16 = 0x4343;
        return 1;
    case 3:
        a1->f0x0_32 = 0x44444444;
        return 1;
    case 4:
        a1->f0x4_8 = 69;
        a1->f0x0_32 = 0x45454545;
        return 1;
    case 5:
        a1->f0x4_16 = 0x4646;
        a1->f0x0_32 = 0x46464646;
        return 1;
    case 6:
        a1->f0x3_32 = 0x47474747;
        a1->f0x0_32 = 0x47474747;
        return 1;
    case 7:
        v1 = 0x4848484848484848;
        break;
    case 8:
        a1->f0x8_8 = 73;
        v1 = 0x4949494949494949;
        break;
    default:
        __unreachable();
    }
    a1->f0x0_64 = v1;
    return 1;
}

int32_t sub_1421a976d(struct s_1421a976d_0 *a1)
{
    struct s_1421a976d_32 *v1, *v8;
    uint32_t v2, v4, v11;
    uint64_t v3, v5, v6, v7, v9, v10, v12, v15;
    uint128_t v13, v16;
    struct s_1421a976d_34 *v14;
    struct s_1421a976d_33 *v17;
    uint8_t local_5e8[64];
    uint8_t local_5a8[20];
    uint8_t local_591[9];
    uint8_t local_588[112];
    uint8_t local_518[112];
    uint8_t local_4a8[1];
    uint8_t local_4a7[591];
    uint8_t local_258[536];

    if ((a1->f0xffd_8 & 0x40) != 0) {
        return sub_1421738bb(a1);
    }
    v1 = (struct s_1421a976d_32 *)a1->f0x18_64;
    if (v1->f0x8_64 != 0) {
        v2 = v1->f0x10_32;
        *(uint32_u *)&local_5a8[16] = 0;
        *(uint128_t *)local_5a8 = 0;
        v3 = sub_1421a535b(local_518);
        if ((uint32_t)v3 != 0) {
            v4 = v3;
            sub_1421a99c0(a1);
            return v4;
        }
        v3 = sub_1421a6b23(local_588);
        if (__builtin_expect(!!((uint32_t)v3 != 0), 1)) {
            v4 = v3;
            sub_1421a99c0(a1);
            return v4;
        }
        memcpy(local_258, *(uint64_u *)(a1->f0x18_64 + 8), v2);
        *(ptr_u *)&local_5e8[48] = (void *)local_5e8 + v2 + 912;
        *(uint64_u *)&local_5e8[56] = v2;
        *(uint32_u *)&local_5e8[44] = v2 + 20;
        v5 = 0;
        v4 = 0;
        v6 = 125;
        for (;;) {
            if ((uint32_t)sub_1421a96eb(local_591, (uint32_t)v5) == 0) {
                v4 = 0xfffffed2;
                sub_1421a99c0(a1);
                return v4;
            }
            v7 = v5 + 1;
            memcpy(local_4a8, local_591, v7);
            v8 = (struct s_1421a976d_32 *)a1->f0x18_64;
            v9 = *(uint64_u *)&local_5e8[56];
            memcpy(local_4a7 + v5, v8->f0x8_64, v9);
            v10 = v9 + v5;
            *(v256_u *)(local_5e8 + (uint32_t)(v10 + 1) + 320) = *(v256_u *)((void *)v8 + 28);
            *(v256_u *)(local_5e8 + (uint32_t)(v10 + 33) + 320) = *(v256_u *)((void *)v8 + 60);
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v11 = (uint32_t)sub_1421a5454(local_588, local_4a8, (uint32_t)(*(uint64_u *)&local_5e8[56] + v5 + 65));
                if (v11 == 0) {
                    v12 = sub_1421a696d(local_588, local_5a8);
                    v13 = *(uint128_t *)local_5a8;
                    v14 = *(ptr_u *)&local_5e8[48];
                    v14->f0x10_32 = *(uint32_u *)&local_5a8[16];
                    *(uint128_u *)v14 = v13;
                    if ((uint32_t)v12 != 0) {
                        v4 = v12;
                        goto continue_b14;
                    }
                    v15 = sub_1421a4895(local_518, local_258, *(uint32_u *)&local_5e8[44]);
                    if ((uint32_t)v15 == 0) {
                        v15 = sub_1421a5271(local_518, a1->f0x18_64 + v6);
                    }
                    v4 = v15;
                    goto continue_b14;
                }
                v4 = v11;
            }
            v16 = *(uint128_t *)local_5a8;
            v17 = *(ptr_u *)&local_5e8[48];
            v17->f0x10_32 = *(uint32_u *)&local_5a8[16];
            *(uint128_u *)v17 = v16;
        continue_b14:
            if (v5 != 2) {
                v5 = v7;
                v6 = v6 + 16;
            } else {
                break;
            }
        }
        if (v4 != 0) {
            sub_1421a99c0(a1);
            return v4;
        }
        v3 = sub_1421a9439(a1);
        if ((uint32_t)v3 == 0) {
            v4 = (uint32_t)sub_1421a99c0(a1);
            return v4;
        }
        v4 = v3;
        sub_1421a99c0(a1);
        return v4;
    }
    return 0xffffff53;
}

int32_t sub_1421a99c0(struct s_1421a99c0_0 *a1)
{
    struct s_1421a99c0_32 *v1, *v7;
    int32_t v2;
    bool v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1421a99c0_32 *)a1->f0x18_64;
    v2 = v1->f0x10_32;
    v3 = v2 < 1;
    if (!v3) {
        v4 = 0;
        do {
            *(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 8) + v4) = 0;
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
        v1 = (struct s_1421a99c0_32 *)a1->f0x18_64;
    }
    v5 = sub_14216ad54(a1->f0x38_64, v1->f0x8_64, (uint32_t)v2);
    if ((uint32_t)v5 != 0) {
        return v5;
    }
    if (!v3) {
        v6 = 0;
        do {
            *(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 8) + v6) = 0;
            v6 = v6 + 1;
        } while ((uint64_t)v2 != v6);
    }
    ((void (*)(FD_ANYARGS))sub_141f678a0)(*(uint64_u *)(a1->f0x18_64 + 8), a1->f0x50_64, 71);
    v7 = (struct s_1421a99c0_32 *)a1->f0x18_64;
    v7->f0x8_64 = 0;
    v7->f0x10_32 = 0;
    return 0;
}
