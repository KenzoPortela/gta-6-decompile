#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed3140.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/control/control_1407eca80.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ed3140(int32_t a1, struct s_140ed3180_0 *a2, struct s_140ed3180_1 *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 8);
        do {
            sub_140ed3180(a2, a3);
            a2 = (void *)a2 + 320;
            v2 = v2 - 320;
        } while (v2 != 0);
    }
    return;
}

void sub_140ed3180(struct s_140ed3180_0 *a1, struct s_140ed3180_1 *a2)
{
    uint128_t xmm10;
    uint128_t xmm7;
    uint16_t v1, v8, v14, v19, v25, v30, v36, v41, v47, v55, v61, v125, v189, v194, v199, v204, v209,
        v215, v220, v225, v230;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v12, v15, v16, v18, v20, v21, v23, v26, v27, v29, v31, v32,
        v34, v37, v38, v40, v42, v43, v45, v48, v49, v50, v51, v52, v53, v54, v56, v57, v59, v62, v65,
        v66, v67, v73, v81, v82, v83, v87, v88, v89, v91, v100, v101, v102, v103, v107, v108, v109, v111,
        v119, v126, v130, v131, v132, v138, v146, v147, v148, v152, v153, v154, v156, v165, v166, v167,
        v168, v172, v173, v174, v176, v184, v190, v191, v193, v195, v196, v198, v200, v201, v202, v203,
        v205, v206, v207, v208, v210, v211, v213, v216, v217, v219, v221, v222, v224, v226, v227, v229,
        v231, v232, v234;
    void *v11, *v13, *v17, *v22, *v24, *v28, *v33, *v35, *v39, *v44, *v46, *v58, *v60, *v192, *v197, *v212,
        *v214, *v218, *v223, *v228, *v233;
    v256_t v63, v64, v68, v69, v71, v84, v85, v92, v94, v95, v96, v97, v98, v99, v104, v105, v112, v113,
        v114, v115, v116, v117, v118, v120, v121, v122, v123, v128, v129, v133, v134, v136, v149, v150,
        v157, v159, v160, v161, v162, v163, v164, v169, v170, v177, v178, v179, v180, v181, v182, v183,
        v185, v186, v187, v188;
    uint128_t v70, v72, v74, v75, v76, v77, v78, v79, v80, v86, v90, v93, v106, v110, v124, v127, v135,
        v137, v139, v140, v141, v142, v143, v144, v145, v151, v155, v158, v171, v175;
    uint16_t local_aa;

    if ((a1->f0x134_8 & 4) != 0) {
        return;
    }
    local_aa = 0;
    sub_140ed4490(a1, &local_aa);
    sub_140ed4290(a1, &local_aa);
    sub_140ed4250((void *)a1 + 152, local_aa);
    v1 = a1->f0xd2_16;
    if (v1 != 0) {
        v2 = a1->f0xd0_16;
        v3 = a1->f0xa0_64;
        v4 = ((uint32_t)v1 << 4) + v2;
        v5 = v2 + a1->f0x98_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v6 = v6 + 1;
            *(uint128_u *)((v4 > v3 ? 0 : (((uint8_t)v5 & 3) == 0 ? v5 : 0)) + v7) = 0;
            v7 = v7 + 16;
            if (v6 >= a1->f0xd2_16) break;
        }
    }
    v8 = a1->f0xd6_16;
    if (v8 != 0) {
        v9 = a1->f0xd4_16;
        v10 = v9 + a1->f0x98_64;
        v11 = (void *)((v9 + (uint64_t)v8 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v10 & 3) != 0 ? 0 : v10)) + 16);
        v12 = 0;
        for (;;) {
            *(uint64_u *)(v11 - 16) = 0;
            *(uint32_u *)(v11 - 8) = 0;
            *(uint16_u *)(v11 - 4) = 0xffff;
            v13 = v11 - 2;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfc;
            v12 = v12 + 1;
            *(uint16_u *)v11 = ((uint32_t)*(uint16_u *)v11 & 0xffff8000) | 0x3fff;
            v11 = v11 + 20;
            if (v12 >= a1->f0xd6_16) break;
        }
    }
    v14 = a1->f0xda_16;
    if (v14 != 0) {
        v15 = a1->f0xd8_16;
        v16 = v15 + a1->f0x98_64;
        v17 = (void *)(((uint32_t)v14 << 4) + v15 > a1->f0xa0_64 ? 0 : (((uint8_t)v16 & 3) != 0 ? 0 : v16));
        v18 = 0;
        for (;;) {
            *(uint128_u *)v17 = 0;
            v18 = v18 + 1;
            v17 = v17 + 16;
            if (v18 >= a1->f0xda_16) break;
        }
    }
    v19 = a1->f0xde_16;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = a1->f0xdc_16;
        v21 = v20 + a1->f0x98_64;
        v22 = (void *)((v20 + (uint64_t)v19 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v21 & 3) != 0 ? 0 : v21)) + 20);
        v23 = 0;
        for (;;) {
            *(uint64_u *)(v22 - 20) = 0;
            *(uint64_u *)(v22 - 12) = 0xffffffff00000000;
            *(uint16_u *)(v22 - 4) = 0xffff;
            v24 = v22 - 2;
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
            v23 = v23 + 1;
            *(uint16_u *)v22 = ((uint32_t)*(uint16_u *)v22 & 0xffff8000) | 0x3fff;
            v22 = v22 + 24;
            if (v23 >= a1->f0xde_16) break;
        }
    }
    v25 = a1->f0xe2_16;
    if (v25 != 0) {
        v26 = a1->f0xe0_16;
        v27 = v26 + a1->f0x98_64;
        v28 = (void *)(((uint32_t)v25 << 4) + v26 > a1->f0xa0_64 ? 0 : (((uint8_t)v27 & 3) != 0 ? 0 : v27));
        v29 = 0;
        for (;;) {
            *(uint128_u *)v28 = 0;
            v29 = v29 + 1;
            v28 = v28 + 16;
            if (v29 >= a1->f0xe2_16) break;
        }
    }
    v30 = a1->f0xe6_16;
    if (v30 != 0) {
        v31 = a1->f0xe4_16;
        v32 = v31 + a1->f0x98_64;
        v33 = (void *)((v31 + (uint64_t)v30 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v32 & 3) != 0 ? 0 : v32)) + 16);
        v34 = 0;
        for (;;) {
            *(uint64_u *)(v33 - 16) = 0;
            *(uint32_u *)(v33 - 8) = 0;
            *(uint16_u *)(v33 - 4) = 0xffff;
            v35 = v33 - 2;
            *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfc;
            v34 = v34 + 1;
            *(uint16_u *)v33 = ((uint32_t)*(uint16_u *)v33 & 0xffff8000) | 0x3fff;
            v33 = v33 + 20;
            if (v34 >= a1->f0xe6_16) break;
        }
    }
    v36 = a1->f0xea_16;
    if (v36 != 0) {
        v37 = a1->f0xe8_16;
        v38 = v37 + a1->f0x98_64;
        v39 = (void *)(((uint32_t)v36 << 4) + v37 > a1->f0xa0_64 ? 0 : (((uint8_t)v38 & 3) != 0 ? 0 : v38));
        v40 = 0;
        do {
            *(uint128_u *)v39 = 0;
            v40 = v40 + 1;
            v39 = v39 + 16;
        } while (v40 < a1->f0xea_16);
    }
    v41 = a1->f0xee_16;
    if (v41 != 0) {
        v42 = a1->f0xec_16;
        v43 = v42 + a1->f0x98_64;
        v44 = (void *)((v42 + (uint64_t)v41 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v43 & 3) != 0 ? 0 : v43)) + 16);
        v45 = 0;
        for (;;) {
            *(uint64_u *)(v44 - 16) = 0;
            *(uint32_u *)(v44 - 8) = 0;
            *(uint16_u *)(v44 - 4) = 0xffff;
            v46 = v44 - 2;
            *(uint8_t *)v46 = *(uint8_t *)v46 & 0xfc;
            v45 = v45 + 1;
            *(uint16_u *)v44 = ((uint32_t)*(uint16_u *)v44 & 0xffff8000) | 0x3fff;
            v44 = v44 + 20;
            if (v45 >= a1->f0xee_16) break;
        }
    }
    v47 = a1->f0xf2_16;
    if (v47 != 0) {
        v48 = a1->f0xf0_16;
        v49 = a1->f0xa0_64;
        v50 = v48 + (uint64_t)v47 * 20;
        v51 = v48 + a1->f0x98_64;
        v52 = 0;
        v53 = 0;
        for (;;) {
            v52 = v52 + 1;
            v54 = (v50 > v49 ? 0 : (((uint8_t)v51 & 3) == 0 ? v51 : 0)) + v53;
            *(uint128_u *)v54 = 0;
            *(uint32_u *)(v54 + 16) = 0;
            v53 = v53 + 20;
            if (v52 >= a1->f0xf2_16) break;
        }
    }
    v55 = a1->f0xf6_16;
    if (v55 != 0) {
        v56 = a1->f0xf4_16;
        v57 = v56 + a1->f0x98_64;
        v58 = (void *)((v56 + (uint64_t)v55 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v57 & 3) != 0 ? 0 : v57)) + 20);
        v59 = 0;
        for (;;) {
            *(uint64_u *)(v58 - 20) = 0;
            *(uint64_u *)(v58 - 12) = 0xffffffff00000000;
            *(uint16_u *)(v58 - 4) = 0xffff;
            v60 = v58 - 2;
            *(uint8_t *)v60 = *(uint8_t *)v60 & 0xfc;
            v59 = v59 + 1;
            *(uint16_u *)v58 = ((uint32_t)*(uint16_u *)v58 & 0xffff8000) | 0x3fff;
            v58 = v58 + 24;
            if (v59 >= a1->f0xf6_16) break;
        }
    }
    v61 = a1->f0xfa_16;
    if (v61 != 0) {
        v62 = a1->f0xf8_16;
        xmm7 = v_eq32x4(xmm7, xmm7);
        v63 = concat256_128(__clobbered_ymm10h, xmm10);
        v64 = v_eq32x8(v63, v63);
        v65 = v62 + a1->f0x98_64;
        v66 = v62 + ((uint64_t)v61 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v65 & 3) != 0 ? 0 : v65);
        v67 = (uint32_t)((uint64_t)v61 + 15) >> 4 << 7;
        v68 = zext256_64((uint64_t)v61 - 1);
        v69 = v_shuffle64x4(v68, v68, 0, 0, 0, 0);
        v70 = trunc128_256(v69) ^ u128(0x8000000000000000, 0x8000000000000000);
        v71 = xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v72 = u128(0x1, 0x0);
        v73 = 0;
        v74 = u128(0x3, 0x2);
        v75 = u128(0x5, 0x4);
        v76 = u128(0x7, 0x6);
        v77 = u128(0x9, 0x8);
        v78 = u128(0xb, 0xa);
        v79 = u128(0xd, 0xc);
        v80 = u128(0xf, 0xe);
        do {
            v81 = v_truncsats32to16x4(v_sgt64x2(v72 ^ u128(0x8000000000000000, 0x8000000000000000), v70));
            v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ xmm7);
            v83 = v_truncsats16to8x8(((uint128_t)v82 << 64) | v82);
            if (((uint8_t)v83 & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 2) = 0xffff;
            }
            if (((uint8_t)(v83 >> 8) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 10) = 0xffff;
            }
            v84 = concat256_128(v74, v72);
            v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71);
            v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v87 = v_truncsats32to16x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 18) = 0xffff;
            }
            v88 = v_truncsats32to16x4(extract128_256(v85, 128));
            v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 26) = 0xffff;
            }
            v90 = v_sgt64x2(v75 ^ u128(0x8000000000000000, 0x8000000000000000), v70);
            v91 = v_truncsats32to16x4(v90);
            v92 = zext256_128((((uint128_t)v91 << 64) | v91) ^ xmm7);
            v93 = v_truncsats32to16x8(v69);
            v94 = concat256_128(v93, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 34) = 0xffff;
            }
            v95 = zext256_128(v_shuffle16x8(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
            v96 = concat256_128(v93, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 42) = 0xffff;
            }
            v97 = concat256_128(v76, v75);
            v98 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71)), v93);
            v99 = concat256_128(v93, v_truncsats32to16x8(xor256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), v64)));
            v100 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128));
            if (((uint8_t)(v100 >> 16) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 50) = 0xffff;
            }
            if (((uint8_t)(v100 >> 24) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 58) = 0xffff;
            }
            v101 = v_truncsats32to16x4(v_sgt64x2(v77 ^ u128(0x8000000000000000, 0x8000000000000000), v70));
            v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ xmm7);
            v103 = v_truncsats16to8x8(((uint128_t)v102 << 64) | v102);
            if (((uint8_t)(v103 >> 32) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 66) = 0xffff;
            }
            if (((uint8_t)(v103 >> 40) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 74) = 0xffff;
            }
            v104 = concat256_128(v78, v77);
            v105 = v_sgt64x4(xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71);
            v106 = extract32_256(v_shuffle16x16(v105, v105, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v107 = v_truncsats32to16x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 48) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 82) = 0xffff;
            }
            v108 = v_truncsats32to16x4(extract128_256(v105, 128));
            v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 56) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 90) = 0xffff;
            }
            v110 = v_sgt64x2(v79 ^ u128(0x8000000000000000, 0x8000000000000000), v70);
            v111 = v_truncsats32to16x4(v110);
            v112 = zext256_128((((uint128_t)v111 << 64) | v111) ^ xmm7);
            v113 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v93);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 98) = 0xffff;
            }
            v114 = zext256_128(v_shuffle16x8(v110, v110, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
            v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v93);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 106) = 0xffff;
            }
            v116 = concat256_128(v80, v79);
            v117 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v116, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71)), v93);
            v118 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), v64)), v93);
            v119 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 128));
            if (((uint8_t)(v119 >> 48) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 114) = 0xffff;
            }
            if (((uint8_t)(v119 >> 56) & 1) != 0) {
                *(uint16_u *)(v66 + v73 + 122) = 0xffff;
            }
            v120 = v_add64x4(v84, v256(0x10, 0x10, 0x10, 0x10));
            v121 = v_add64x4(v97, v256(0x10, 0x10, 0x10, 0x10));
            v122 = v_add64x4(v104, v256(0x10, 0x10, 0x10, 0x10));
            v123 = v_add64x4(v116, v256(0x10, 0x10, 0x10, 0x10));
            v73 = v73 + 128;
            v72 = trunc128_256(v120);
            v74 = extract128_256(v120, 128);
            v75 = trunc128_256(v121);
            v76 = extract128_256(v121, 128);
            v77 = trunc128_256(v122);
            v78 = extract128_256(v122, 128);
            v79 = trunc128_256(v123);
            v80 = extract128_256(v123, 128);
        } while (v67 != v73);
        xmm10 = trunc128_256(v64);
        v124 = extract128_256(v64, 128);
    } else {
        v124 = __clobbered_ymm10h;
    }
    v125 = a1->f0xfe_16;
    if (v125 != 0) {
        v126 = a1->f0xfc_16;
        v127 = v_eq32x4(xmm7, xmm7);
        v128 = concat256_128(v124, xmm10);
        v129 = v_eq32x8(v128, v128);
        v130 = v126 + a1->f0x98_64;
        v131 = v126 + ((uint64_t)v125 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v130 & 3) != 0 ? 0 : v130);
        v132 = (uint32_t)((uint64_t)v125 + 15) >> 4 << 7;
        v133 = zext256_64((uint64_t)v125 - 1);
        v134 = v_shuffle64x4(v133, v133, 0, 0, 0, 0);
        v135 = trunc128_256(v134) ^ u128(0x8000000000000000, 0x8000000000000000);
        v136 = xor256(v134, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v137 = u128(0x1, 0x0);
        v138 = 0;
        v139 = u128(0x3, 0x2);
        v140 = u128(0x5, 0x4);
        v141 = u128(0x7, 0x6);
        v142 = u128(0x9, 0x8);
        v143 = u128(0xb, 0xa);
        v144 = u128(0xd, 0xc);
        v145 = u128(0xf, 0xe);
        do {
            v146 = v_truncsats32to16x4(v_sgt64x2(v137 ^ u128(0x8000000000000000, 0x8000000000000000), v135));
            v147 = v_truncsats32to16x4((((uint128_t)v146 << 64) | v146) ^ v127);
            v148 = v_truncsats16to8x8(((uint128_t)v147 << 64) | v147);
            if (((uint8_t)v148 & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 2) = 0xffff;
            }
            if (((uint8_t)(v148 >> 8) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 10) = 0xffff;
            }
            v149 = concat256_128(v139, v137);
            v150 = v_sgt64x4(xor256(v149, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v136);
            v151 = extract32_256(v_shuffle16x16(v150, v150, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v152 = v_truncsats32to16x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0) ^ v127);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v152 << 64) | v152) >> 16) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 18) = 0xffff;
            }
            v153 = v_truncsats32to16x4(extract128_256(v150, 128));
            v154 = v_truncsats32to16x4((((uint128_t)v153 << 64) | v153) ^ v127);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v154 << 64) | v154) >> 24) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 26) = 0xffff;
            }
            v155 = v_sgt64x2(v140 ^ u128(0x8000000000000000, 0x8000000000000000), v135);
            v156 = v_truncsats32to16x4(v155);
            v157 = zext256_128((((uint128_t)v156 << 64) | v156) ^ v127);
            v158 = v_truncsats32to16x8(v134);
            v159 = concat256_128(v158, v_truncsats32to16x8(v_shuffle64x4(v157, v157, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v159, v159, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 34) = 0xffff;
            }
            v160 = zext256_128(v_shuffle16x8(v155, v155, 0, 1, 2, 3, 4, 5, 4, 6) ^ v127);
            v161 = concat256_128(v158, v_truncsats32to16x8(v_shuffle64x4(v160, v160, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v161, v161, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 42) = 0xffff;
            }
            v162 = concat256_128(v141, v140);
            v163 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v162, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v136)), v158);
            v164 = concat256_128(v158, v_truncsats32to16x8(xor256(v_shuffle64x4(v163, v163, 0, 2, 1, 3), v129)));
            v165 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v164, v164, 0, 2, 1, 3), 128));
            if (((uint8_t)(v165 >> 16) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 50) = 0xffff;
            }
            if (((uint8_t)(v165 >> 24) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 58) = 0xffff;
            }
            v166 = v_truncsats32to16x4(v_sgt64x2(v142 ^ u128(0x8000000000000000, 0x8000000000000000), v135));
            v167 = v_truncsats32to16x4((((uint128_t)v166 << 64) | v166) ^ v127);
            v168 = v_truncsats16to8x8(((uint128_t)v167 << 64) | v167);
            if (((uint8_t)(v168 >> 32) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 66) = 0xffff;
            }
            if (((uint8_t)(v168 >> 40) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 74) = 0xffff;
            }
            v169 = concat256_128(v143, v142);
            v170 = v_sgt64x4(xor256(v169, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v136);
            v171 = extract32_256(v_shuffle16x16(v170, v170, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v172 = v_truncsats32to16x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0) ^ v127);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v172 << 64) | v172) >> 48) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 82) = 0xffff;
            }
            v173 = v_truncsats32to16x4(extract128_256(v170, 128));
            v174 = v_truncsats32to16x4((((uint128_t)v173 << 64) | v173) ^ v127);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v174 << 64) | v174) >> 56) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 90) = 0xffff;
            }
            v175 = v_sgt64x2(v144 ^ u128(0x8000000000000000, 0x8000000000000000), v135);
            v176 = v_truncsats32to16x4(v175);
            v177 = zext256_128((((uint128_t)v176 << 64) | v176) ^ v127);
            v178 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v177, v177, 1, 1, 1, 1)), v158);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v178, v178, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 98) = 0xffff;
            }
            v179 = zext256_128(v_shuffle16x8(v175, v175, 0, 1, 2, 3, 4, 5, 4, 6) ^ v127);
            v180 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v179, v179, 1, 1, 1, 1)), v158);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v180, v180, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 106) = 0xffff;
            }
            v181 = concat256_128(v145, v144);
            v182 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v181, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v136)), v158);
            v183 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), v129)), v158);
            v184 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), 128));
            if (((uint8_t)(v184 >> 48) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 114) = 0xffff;
            }
            if (((uint8_t)(v184 >> 56) & 1) != 0) {
                *(uint16_u *)(v131 + v138 + 122) = 0xffff;
            }
            v185 = v_add64x4(v149, v256(0x10, 0x10, 0x10, 0x10));
            v186 = v_add64x4(v162, v256(0x10, 0x10, 0x10, 0x10));
            v187 = v_add64x4(v169, v256(0x10, 0x10, 0x10, 0x10));
            v188 = v_add64x4(v181, v256(0x10, 0x10, 0x10, 0x10));
            v138 = v138 + 128;
            v137 = trunc128_256(v185);
            v139 = extract128_256(v185, 128);
            v140 = trunc128_256(v186);
            v141 = extract128_256(v186, 128);
            v142 = trunc128_256(v187);
            v143 = extract128_256(v187, 128);
            v144 = trunc128_256(v188);
            v145 = extract128_256(v188, 128);
        } while (v132 != v138);
    }
    v189 = a1->f0x102_16;
    if (v189 != 0) {
        v190 = a1->f0x100_16;
        v191 = v190 + a1->f0x98_64;
        v192 = (void *)(((uint32_t)v189 << 4) + v190 > a1->f0xa0_64 ? 0 : (((uint8_t)v191 & 7) != 0 ? 0 : v191));
        v193 = 0;
        for (;;) {
            *(uint128_u *)v192 = 0;
            sub_1407eca80(v192);
            *(uint32_u *)(v192 + 8) = 0;
            v193 = v193 + 1;
            v192 = v192 + 16;
            if (v193 >= a1->f0x102_16) break;
        }
    }
    v194 = a1->f0x106_16;
    if (v194 != 0) {
        v195 = a1->f0x104_16;
        v196 = v195 + a1->f0x98_64;
        v197 = (void *)(((uint32_t)v194 << 4) + v195 > a1->f0xa0_64 ? 0 : (((uint8_t)v196 & 7) != 0 ? 0 : v196));
        v198 = 0;
        for (;;) {
            *(uint128_u *)v197 = 0;
            sub_1407eca80(v197);
            *(uint32_u *)(v197 + 8) = 0;
            v198 = v198 + 1;
            v197 = v197 + 16;
            if (v198 >= a1->f0x106_16) break;
        }
    }
    v199 = a1->f0x10a_16;
    if (v199 != 0) {
        v200 = a1->f0x108_16;
        v201 = v200 + a1->f0x98_64;
        v202 = v200 + ((uint64_t)v199 << 2) > a1->f0xa0_64 ? 0 : (((uint8_t)v201 & 3) != 0 ? 0 : v201);
        v203 = 0;
        do {
            *(uint32_u *)(v202 + (v203 << 2)) = 0xffffffff;
            v203 = v203 + 1;
        } while (v203 < a1->f0x10a_16);
    }
    v204 = a1->f0x10e_16;
    if (v204 != 0) {
        v205 = a1->f0x10c_16;
        v206 = v205 + a1->f0x98_64;
        v207 = v205 + ((uint64_t)v204 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v206 & 3) != 0 ? 0 : v206);
        v208 = 0;
        do {
            *(uint64_u *)(v207 + (v208 << 3)) = 0xffff00000000;
            v208 = v208 + 1;
        } while (v204 != v208);
    }
    v209 = a1->f0x112_16;
    if (v209 != 0) {
        v210 = a1->f0x110_16;
        v211 = v210 + a1->f0x98_64;
        v212 = (void *)((v210 + (uint64_t)v209 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v211 & 3) != 0 ? 0 : v211)) + 22);
        v213 = 0;
        do {
            v214 = v212 - 14;
            *(uint32_u *)v214 = 0;
            *(uint64_u *)(v212 - 22) = 0;
            *(uint16_u *)v214 = 0xffff;
            *(uint64_u *)(v212 - 10) = 0x3f8000003f800000;
            *(uint32_u *)(v212 - 2) = 0xffff;
            v213 = v213 + 1;
            v212 = v212 + 24;
        } while (v213 < a1->f0x112_16);
    }
    v215 = a1->f0x11e_16;
    if (v215 != 0) {
        v216 = a1->f0x11c_16;
        v217 = v216 + a1->f0x98_64;
        v218 = (void *)((((uint32_t)v215 << 5) + v216 > a1->f0xa0_64 ? 0 : (((uint8_t)v217 & 0xf) != 0 ? 0 : v217)) + 16);
        v219 = 0;
        do {
            *(uint128_t *)(v218 - 16) = 0;
            *(uint64_u *)v218 = 0;
            *(uint64_u *)(v218 + 8) = 0x3f80000000000000;
            v219 = v219 + 1;
            v218 = v218 + 32;
        } while (v219 < a1->f0x11e_16);
    }
    v220 = a1->f0x122_16;
    if (v220 != 0) {
        v221 = a1->f0x120_16;
        v222 = v221 + a1->f0x98_64;
        v223 = (void *)((((uint32_t)v220 << 5) + v221 > a1->f0xa0_64 ? 0 : (((uint8_t)v222 & 0xf) != 0 ? 0 : v222)) + 16);
        v224 = 0;
        do {
            *(uint128_t *)(v223 - 16) = 0;
            *(uint64_u *)v223 = 0;
            *(uint64_u *)(v223 + 8) = 0x3f80000000000000;
            v224 = v224 + 1;
            v223 = v223 + 32;
        } while (v224 < a1->f0x122_16);
    }
    v225 = a1->f0x12a_16;
    if (__builtin_expect(!!(v225 != 0), 0)) {
        v226 = a1->f0x128_16;
        v227 = v226 + a1->f0x98_64;
        v228 = (void *)(((uint32_t)v225 << 4) + v226 > a1->f0xa0_64 ? 0 : (((uint8_t)v227 & 0xf) != 0 ? 0 : v227));
        v229 = 0;
        do {
            *(uint128_t *)v228 = 0;
            v229 = v229 + 1;
            v228 = v228 + 16;
        } while (v229 < a1->f0x12a_16);
    }
    v230 = a1->f0x12e_16;
    if (v230 != 0) {
        v231 = a1->f0x12c_16;
        v232 = v231 + a1->f0x98_64;
        v233 = (void *)(((uint32_t)v230 << 4) + v231 > a1->f0xa0_64 ? 0 : (((uint8_t)v232 & 0xf) != 0 ? 0 : v232));
        v234 = 0;
        do {
            *(uint128_t *)v233 = 0;
            v234 = v234 + 1;
            v233 = v233 + 16;
        } while (v234 < a1->f0x12e_16);
    }
    sub_140b3a1d0(a1, *(uint64_u *)(*(uint64_u *)(a2->f0x98_64 + 128) + 64), 1, a2);
    a1->f0x134_8 = a1->f0x134_8 | 4;
    return;
}

void sub_140ed4250(struct s_140ed4250_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144d9c140(16, a2);
    a1->f0x0_64 = (uint64_t)v1;
    memset(v1, 0, a2);
    a1->f0x8_64 = a2;
    return;
}

void sub_140ed4290(struct s_140ed4290_0 *a1, void *a2)
{
    struct s_140ed4290_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v10, v20;
    uint16_t v3, v5, v6, v15, v16, v18, v19, v21, v22;
    void *v11;
    uint64_t v12, v13, v14, v17;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140ed4290_32 *)a1->f0x80_64;
    v2 = v1->f0x15c_32;
    a1->f0x10e_16 = v2;
    *(uint16_u *)a2 = ((uint32_t)*(uint16_u *)a2 + 3) & 0xfffc;
    v3 = *(uint16_u *)a2;
    a1->f0x10c_16 = v3;
    v4 = v1->f0x1dc_32;
    *(uint16_u *)a2 = (uint32_t)(v3 + ((uint64_t)v2 << 3) + 3) & 0xfffc;
    a1->f0x10a_16 = v4;
    v5 = *(uint16_u *)a2;
    a1->f0x108_16 = v5;
    *(uint16_u *)a2 = (uint32_t)(v5 + ((uint64_t)v4 << 2) + 15) & 0xfff0;
    a1->f0x12e_16 = v2;
    v6 = *(uint16_u *)a2;
    v7 = (v2 << 4) + v6;
    a1->f0x12c_16 = v6;
    *(uint16_u *)a2 = v7;
    local_40 = 0;
    local_3c = 0;
    if (v4 == 0) {
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (void *)v1->f0x1e0_64;
        v12 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v13 = 0;
        do {
            sub_140ed4460(*(uint8_t *)(v11 + v13), &local_3c, &local_40);
            v13 = v13 + 80;
        } while (v12 != v13);
        v8 = *(uint16_u *)a2;
        v10 = local_40;
        v9 = local_3c;
    }
    v14 = v9 << 5;
    *(uint16_u *)a2 = (v8 + 15) & 0xfff0;
    a1->f0x116_16 = v9;
    v15 = *(uint16_u *)a2;
    a1->f0x114_16 = v15;
    *(uint16_u *)a2 = (uint32_t)(v15 + v14 + 15) & 0xfff0;
    a1->f0x11a_16 = v9;
    v16 = *(uint16_u *)a2;
    a1->f0x118_16 = v16;
    v17 = v10 << 5;
    *(uint16_u *)a2 = (uint32_t)(v16 + v14 + 15) & 0xfff0;
    a1->f0x11e_16 = v10;
    v18 = *(uint16_u *)a2;
    a1->f0x11c_16 = v18;
    *(uint16_u *)a2 = (uint32_t)(v17 + v18 + 15) & 0xfff0;
    a1->f0x122_16 = v10;
    v19 = *(uint16_u *)a2;
    a1->f0x120_16 = v19;
    *(uint16_u *)a2 = (uint32_t)(v17 + v19 + 15) & 0xfff0;
    a1->f0x126_16 = v10;
    v20 = v10 + v9;
    v21 = *(uint16_u *)a2;
    a1->f0x124_16 = v21;
    *(uint16_u *)a2 = (uint32_t)(v21 + (uint64_t)(v10 << 4) + 3) & 0xfffc;
    v22 = *(uint16_u *)a2;
    a1->f0x112_16 = v20;
    a1->f0x110_16 = v22;
    *(uint16_u *)a2 = v20 * 24 + v22;
    return;
}

void sub_140ed4460(uint8_t a1, void *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 3), 0)) {
        if (a1 == 1) {
            v1 = 1;
        } else {
            a3 = a2;
            v1 = *(uint32_u *)(g_1465c33d0 + ((uint64_t)a1 << 2));
        }
    } else {
        v1 = 1;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + v1;
    return;
}

void sub_140ed4490(struct s_140ed4490_0 *a1, void *a2)
{
    struct s_140ed4490_32 *v1;
    uint32_t v2, v4, v6, v12, v14, v21, v23, v30, v32, v39, v41, v48, v50, v52, v55, v61, v65, v68, v74,
        v79;
    uint16_t v3, v5, v11, v13, v20, v22, v29, v31, v38, v40, v47, v49, v51, v80, v81;
    void *v7, *v56, *v60, *v62, *v69, *v75;
    uint64_t v8, v9, v10, v16, v18, v19, v26, v27, v28, v34, v36, v37, v43, v45, v46, v54, v57, v58, v63,
        v64, v67, v70, v71, v73, v76, v77, v78;
    bool v15, v24, v33, v42;
    struct s_140ed4490_33 *v17, *v53;
    struct s_140ed4490_35 *v25, *v59;
    struct s_140ed4490_34 *v35, *v66;
    struct s_140ed4490_36 *v44, *v72;

    v1 = (struct s_140ed4490_32 *)a1->f0x80_64;
    v2 = v1->f0x30_32;
    *(uint16_u *)a2 = ((uint32_t)*(uint16_u *)a2 + 15) & 0xfff0;
    a1->f0x12a_16 = v2;
    v3 = *(uint16_u *)a2;
    a1->f0x128_16 = v3;
    v4 = v1->f0x16c_32;
    *(uint16_u *)a2 = (uint32_t)(v3 + (uint64_t)(v2 << 4) + 3) & 0xfffc;
    a1->f0xd2_16 = v4;
    v5 = *(uint16_u *)a2;
    v6 = (v4 << 4) + v5;
    a1->f0xd0_16 = v5;
    if (v4 != 0) {
        v7 = (void *)v1->f0x170_64;
        v8 = (uint64_t)v4 << 5;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v9 = (v9 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v9 + *(uint16_u *)(v7 + v10 + 4));
            v10 = v10 + 32;
            if (v8 == v10) break;
        }
    } else {
        v9 = 0;
    }
    *(uint16_u *)a2 = (v6 + 3) & 0xfffc;
    a1->f0xd6_16 = v9;
    v11 = *(uint16_u *)a2;
    a1->f0xd4_16 = v11;
    v12 = v1->f0x17c_32;
    *(uint16_u *)a2 = (uint32_t)(v11 + (uint64_t)((uint32_t)v9 * 20) + 3) & 0xfffc;
    a1->f0xda_16 = v12;
    v13 = *(uint16_u *)a2;
    v14 = (v12 << 4) + v13;
    a1->f0xd8_16 = v13;
    v15 = v12 == 0;
    if (v15) {
        v16 = 0;
    } else {
        v17 = (struct s_140ed4490_33 *)v1->f0x180_64;
        v18 = (uint64_t)v12 * 112;
        v16 = 0;
        v19 = 0;
        do {
            v16 = (v16 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v16 + *(uint16_u *)((void *)v17 + v19 + 68));
            v19 = v19 + 112;
        } while (v18 != v19);
    }
    *(uint16_u *)a2 = (v14 + 3) & 0xfffc;
    a1->f0xde_16 = v16;
    v20 = *(uint16_u *)a2;
    a1->f0xdc_16 = v20;
    v21 = v1->f0x18c_32;
    *(uint16_u *)a2 = (uint32_t)(v20 + (uint64_t)((uint32_t)v16 * 24) + 3) & 0xfffc;
    a1->f0xe2_16 = v21;
    v22 = *(uint16_u *)a2;
    v23 = (v21 << 4) + v22;
    a1->f0xe0_16 = v22;
    v24 = v21 != 0;
    if (__builtin_expect(!!(v24), 0)) {
        v25 = (struct s_140ed4490_35 *)v1->f0x190_64;
        v26 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
        v27 = 0;
        v28 = 0;
        for (;;) {
            v27 = (v27 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v27 + *(uint16_u *)((void *)v25 + v28 + 4));
            v28 = v28 + 40;
            if (v26 == v28) break;
        }
    } else {
        v27 = 0;
    }
    *(uint16_u *)a2 = (v23 + 3) & 0xfffc;
    a1->f0xe6_16 = v27;
    v29 = *(uint16_u *)a2;
    a1->f0xe4_16 = v29;
    v30 = v1->f0x19c_32;
    *(uint16_u *)a2 = (uint32_t)(v29 + (uint64_t)((uint32_t)v27 * 20) + 3) & 0xfffc;
    a1->f0xea_16 = v30;
    v31 = *(uint16_u *)a2;
    v32 = (v30 << 4) + v31;
    a1->f0xe8_16 = v31;
    v33 = v30 == 0;
    if (__builtin_expect(!!(v33), 0)) {
        v34 = 0;
    } else {
        v35 = (struct s_140ed4490_34 *)v1->f0x1a0_64;
        v36 = (uint64_t)v30 << 7;
        v34 = 0;
        v37 = 0;
        do {
            v34 = (v34 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v34 + *(uint16_u *)((void *)v35 + v37 + 84));
            v37 = v37 + 128;
        } while (v36 != v37);
    }
    *(uint16_u *)a2 = (v32 + 3) & 0xfffc;
    a1->f0xee_16 = v34;
    v38 = *(uint16_u *)a2;
    a1->f0xec_16 = v38;
    v39 = v1->f0x1ac_32;
    *(uint16_u *)a2 = (uint32_t)(v38 + (uint64_t)((uint32_t)v34 * 20) + 3) & 0xfffc;
    a1->f0xf2_16 = v39;
    v40 = *(uint16_u *)a2;
    v41 = v39 * 20 + v40;
    a1->f0xf0_16 = v40;
    v42 = v39 != 0;
    if (v42) {
        v43 = (uint64_t)v39 * 208;
        v44 = (struct s_140ed4490_36 *)v1->f0x1b0_64;
        v45 = 0;
        v46 = 0;
        for (;;) {
            v45 = (v45 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v45 + *(uint16_u *)((void *)v44 + v46 + 148));
            v46 = v46 + 208;
            if (v43 == v46) break;
        }
    } else {
        v45 = 0;
    }
    a1->f0xf6_16 = v45;
    v47 = *(uint16_u *)a2;
    *(uint16_u *)a2 = (v41 + 3) & 0xfffc;
    a1->f0xf4_16 = v47;
    v48 = v1->f0x1bc_32;
    *(uint16_u *)a2 = (uint32_t)(v47 + (uint64_t)((uint32_t)v45 * 24) + 3) & 0xfffc;
    a1->f0xfa_16 = v48;
    v49 = *(uint16_u *)a2;
    a1->f0xf8_16 = v49;
    v50 = v1->f0x1cc_32;
    *(uint16_u *)a2 = (uint32_t)(v49 + ((uint64_t)v48 << 3) + 3) & 0xfffc;
    a1->f0xfe_16 = v50;
    v51 = *(uint16_u *)a2;
    a1->f0xfc_16 = v51;
    if (v15) {
        v52 = v50;
    } else {
        v53 = (struct s_140ed4490_33 *)v1->f0x180_64;
        v54 = (uint64_t)v12 * 112 + (uint64_t)v53;
        v52 = v50;
        do {
            v55 = v53->f0x44_32;
            if (v55 == 0) goto continue_b17;
            v56 = (void *)v53->f0x48_64;
            v57 = (uint64_t)v55 << 6;
            v58 = 0;
            do {
                v52 = v52 + 1 - (*(uint32_u *)(v56 + v58 + 24) == 0);
                v58 = v58 + 64;
            } while (v57 != v58);
        continue_b17:
            v53 = (void *)v53 + 112;
        } while ((uint64_t)v53 != v54);
    }
    if (__builtin_expect(!!(v24), 0)) {
        v59 = (struct s_140ed4490_35 *)v1->f0x190_64;
        v60 = (void *)v59 + (uint64_t)v21 * 40;
        for (;;) {
            v61 = v59->f0x4_32;
            if (v61 != 0) {
                v62 = (void *)v59->f0x8_64;
                v63 = ((uint64_t)v61 << 4) + ((uint64_t)v61 << 6);
                v64 = 0;
                do {
                    v52 = v52 + 1 - (*(uint32_u *)(v62 + v64 + 20) == 0);
                    v64 = v64 + 80;
                } while (v63 != v64);
            }
            v59 = (void *)v59 + 40;
            if (v59 == v60) break;
        }
    }
    if (v33) {
        v65 = v48;
    } else {
        v66 = (struct s_140ed4490_34 *)v1->f0x1a0_64;
        v67 = ((uint64_t)v30 << 7) + (uint64_t)v66;
        v65 = v48;
        do {
            v68 = v66->f0x54_32;
            if (v68 == 0) goto continue_b24;
            v69 = (void *)v66->f0x58_64;
            v70 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 6);
            v71 = 0;
            do {
                v65 = v65 + 1 - (*(uint32_u *)(v69 + v71 + 20) == 0);
                v71 = v71 + 80;
            } while (v70 != v71);
        continue_b24:
            v66 = (void *)v66 + 128;
        } while ((uint64_t)v66 != v67);
    }
    if (__builtin_expect(!!(v42), 0)) {
        v72 = (struct s_140ed4490_36 *)v1->f0x1b0_64;
        v73 = (uint64_t)v39 * 208 + (uint64_t)v72;
        for (;;) {
            v74 = v72->f0x94_32;
            if (v74 != 0) {
                v75 = (void *)v72->f0x98_64;
                v76 = (uint64_t)v74 << 6;
                v77 = 0;
                do {
                    v78 = v77 + 64;
                    v79 = *(uint32_u *)(v75 + v77 + 24) != 0;
                    v52 = v52 + v79;
                    v65 = v65 + v79;
                    v77 = v78;
                } while (v76 != v77);
            }
            v72 = (void *)v72 + 208;
            if ((uint64_t)v72 == v73) break;
        }
    }
    *(uint16_u *)a2 = (uint32_t)(v51 + ((uint64_t)v50 << 3) + 7) & 0xfff8;
    a1->f0x106_16 = v52;
    v80 = *(uint16_u *)a2;
    a1->f0x104_16 = v80;
    *(uint16_u *)a2 = (uint32_t)(v80 + (uint64_t)(v52 << 4) + 7) & 0xfff8;
    a1->f0x102_16 = v65;
    v81 = *(uint16_u *)a2;
    a1->f0x100_16 = v81;
    *(uint16_u *)a2 = (v65 << 4) + v81;
    return;
}
