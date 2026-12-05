#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed3140.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040870.h"
#include "unsorted/140047d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1404e19d0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/1407eca80.h"
#include "unsorted/140869560.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/144d9a260.h"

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
    uint16_t v1, v7, v13, v18, v24, v29, v35, v40, v46, v53, v59, v122, v185, v190, v195, v200, v205,
        v211, v216, v221, v226;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v14, v15, v17, v19, v20, v22, v25, v26, v28, v30, v31, v33,
        v36, v37, v39, v41, v42, v44, v47, v48, v49, v50, v51, v52, v54, v55, v57, v60, v63, v64, v70,
        v78, v79, v80, v84, v85, v86, v88, v97, v98, v99, v100, v104, v105, v106, v108, v116, v123, v127,
        v128, v134, v142, v143, v144, v148, v149, v150, v152, v161, v162, v163, v164, v168, v169, v170,
        v172, v180, v186, v187, v189, v191, v192, v194, v196, v197, v198, v199, v201, v202, v203, v204,
        v206, v207, v209, v212, v213, v215, v217, v218, v220, v222, v223, v225, v227, v228, v230;
    void *v10, *v12, *v16, *v21, *v23, *v27, *v32, *v34, *v38, *v43, *v45, *v56, *v58, *v188, *v193, *v208,
        *v210, *v214, *v219, *v224, *v229;
    v256_t v61, v62, v65, v66, v68, v81, v82, v89, v91, v92, v93, v94, v95, v96, v101, v102, v109, v110,
        v111, v112, v113, v114, v115, v117, v118, v119, v120, v125, v126, v129, v130, v132, v145, v146,
        v153, v155, v156, v157, v158, v159, v160, v165, v166, v173, v174, v175, v176, v177, v178, v179,
        v181, v182, v183, v184;
    uint128_t v67, v69, v71, v72, v73, v74, v75, v76, v77, v83, v87, v90, v103, v107, v121, v124, v131,
        v133, v135, v136, v137, v138, v139, v140, v141, v147, v151, v154, v167, v171;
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
        v4 = v2 + a1->f0x98_64;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v5 = v5 + 1;
            *(uint128_u *)((((uint32_t)v1 << 4) + v2 > v3 ? 0 : (((uint8_t)v4 & 3) == 0 ? v4 : 0)) + v6) = 0;
            if (v5 >= a1->f0xd2_16) break;
            v6 = v6 + 16;
        }
    }
    v7 = a1->f0xd6_16;
    if (v7 != 0) {
        v8 = a1->f0xd4_16;
        v9 = v8 + a1->f0x98_64;
        v10 = (void *)((v8 + (uint64_t)v7 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v9 & 3) != 0 ? 0 : v9)) + 16);
        v11 = 0;
        for (;;) {
            *(uint64_u *)(v10 - 16) = 0;
            *(uint32_u *)(v10 - 8) = 0;
            *(uint16_u *)(v10 - 4) = 0xffff;
            v12 = v10 - 2;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
            v11 = v11 + 1;
            *(uint16_u *)v10 = ((uint32_t)*(uint16_u *)v10 & 0xffff8000) | 0x3fff;
            if (v11 >= a1->f0xd6_16) break;
            v10 = v10 + 20;
        }
    }
    v13 = a1->f0xda_16;
    if (v13 != 0) {
        v14 = a1->f0xd8_16;
        v15 = v14 + a1->f0x98_64;
        v16 = (void *)(((uint32_t)v13 << 4) + v14 > a1->f0xa0_64 ? 0 : (((uint8_t)v15 & 3) != 0 ? 0 : v15));
        v17 = 0;
        for (;;) {
            *(uint128_u *)v16 = 0;
            v17 = v17 + 1;
            if (v17 >= a1->f0xda_16) break;
            v16 = v16 + 16;
        }
    }
    v18 = a1->f0xde_16;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = a1->f0xdc_16;
        v20 = v19 + a1->f0x98_64;
        v21 = (void *)((v19 + (uint64_t)v18 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v20 & 3) != 0 ? 0 : v20)) + 20);
        v22 = 0;
        for (;;) {
            *(uint64_u *)(v21 - 20) = 0;
            *(uint64_u *)(v21 - 12) = 0xffffffff00000000;
            *(uint16_u *)(v21 - 4) = 0xffff;
            v23 = v21 - 2;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfc;
            v22 = v22 + 1;
            *(uint16_u *)v21 = ((uint32_t)*(uint16_u *)v21 & 0xffff8000) | 0x3fff;
            if (v22 >= a1->f0xde_16) break;
            v21 = v21 + 24;
        }
    }
    v24 = a1->f0xe2_16;
    if (v24 != 0) {
        v25 = a1->f0xe0_16;
        v26 = v25 + a1->f0x98_64;
        v27 = (void *)(((uint32_t)v24 << 4) + v25 > a1->f0xa0_64 ? 0 : (((uint8_t)v26 & 3) != 0 ? 0 : v26));
        v28 = 0;
        for (;;) {
            *(uint128_u *)v27 = 0;
            v28 = v28 + 1;
            if (v28 >= a1->f0xe2_16) break;
            v27 = v27 + 16;
        }
    }
    v29 = a1->f0xe6_16;
    if (v29 != 0) {
        v30 = a1->f0xe4_16;
        v31 = v30 + a1->f0x98_64;
        v32 = (void *)((v30 + (uint64_t)v29 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v31 & 3) != 0 ? 0 : v31)) + 16);
        v33 = 0;
        for (;;) {
            *(uint64_u *)(v32 - 16) = 0;
            *(uint32_u *)(v32 - 8) = 0;
            *(uint16_u *)(v32 - 4) = 0xffff;
            v34 = v32 - 2;
            *(uint8_t *)v34 = *(uint8_t *)v34 & 0xfc;
            v33 = v33 + 1;
            *(uint16_u *)v32 = ((uint32_t)*(uint16_u *)v32 & 0xffff8000) | 0x3fff;
            if (v33 >= a1->f0xe6_16) break;
            v32 = v32 + 20;
        }
    }
    v35 = a1->f0xea_16;
    if (v35 != 0) {
        v36 = a1->f0xe8_16;
        v37 = v36 + a1->f0x98_64;
        v38 = (void *)(((uint32_t)v35 << 4) + v36 > a1->f0xa0_64 ? 0 : (((uint8_t)v37 & 3) != 0 ? 0 : v37));
        v39 = 0;
        do {
            *(uint128_u *)v38 = 0;
            v39 = v39 + 1;
            v38 = v38 + 16;
        } while (v39 < a1->f0xea_16);
    }
    v40 = a1->f0xee_16;
    if (v40 != 0) {
        v41 = a1->f0xec_16;
        v42 = v41 + a1->f0x98_64;
        v43 = (void *)((v41 + (uint64_t)v40 * 20 > a1->f0xa0_64 ? 0 : (((uint8_t)v42 & 3) != 0 ? 0 : v42)) + 16);
        v44 = 0;
        for (;;) {
            *(uint64_u *)(v43 - 16) = 0;
            *(uint32_u *)(v43 - 8) = 0;
            *(uint16_u *)(v43 - 4) = 0xffff;
            v45 = v43 - 2;
            *(uint8_t *)v45 = *(uint8_t *)v45 & 0xfc;
            v44 = v44 + 1;
            *(uint16_u *)v43 = ((uint32_t)*(uint16_u *)v43 & 0xffff8000) | 0x3fff;
            if (v44 >= a1->f0xee_16) break;
            v43 = v43 + 20;
        }
    }
    v46 = a1->f0xf2_16;
    if (v46 != 0) {
        v47 = a1->f0xf0_16;
        v48 = a1->f0xa0_64;
        v49 = v47 + a1->f0x98_64;
        v50 = 0;
        v51 = 0;
        for (;;) {
            v50 = v50 + 1;
            v52 = (v47 + (uint64_t)v46 * 20 > v48 ? 0 : (((uint8_t)v49 & 3) == 0 ? v49 : 0)) + v51;
            *(uint128_u *)v52 = 0;
            *(uint32_u *)(v52 + 16) = 0;
            if (v50 >= a1->f0xf2_16) break;
            v51 = v51 + 20;
        }
    }
    v53 = a1->f0xf6_16;
    if (v53 != 0) {
        v54 = a1->f0xf4_16;
        v55 = v54 + a1->f0x98_64;
        v56 = (void *)((v54 + (uint64_t)v53 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v55 & 3) != 0 ? 0 : v55)) + 20);
        v57 = 0;
        for (;;) {
            *(uint64_u *)(v56 - 20) = 0;
            *(uint64_u *)(v56 - 12) = 0xffffffff00000000;
            *(uint16_u *)(v56 - 4) = 0xffff;
            v58 = v56 - 2;
            *(uint8_t *)v58 = *(uint8_t *)v58 & 0xfc;
            v57 = v57 + 1;
            *(uint16_u *)v56 = ((uint32_t)*(uint16_u *)v56 & 0xffff8000) | 0x3fff;
            if (v57 >= a1->f0xf6_16) break;
            v56 = v56 + 24;
        }
    }
    v59 = a1->f0xfa_16;
    if (v59 != 0) {
        v60 = a1->f0xf8_16;
        xmm7 = v_eq32x4(xmm7, xmm7);
        v61 = concat256_128(__clobbered_ymm10h, xmm10);
        v62 = v_eq32x8(v61, v61);
        v63 = v60 + a1->f0x98_64;
        v64 = v60 + ((uint64_t)v59 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v63 & 3) != 0 ? 0 : v63);
        v65 = zext256_64((uint64_t)v59 - 1);
        v66 = v_shuffle64x4(v65, v65, 0, 0, 0, 0);
        v67 = trunc128_256(v66) ^ u128(0x8000000000000000, 0x8000000000000000);
        v68 = xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v69 = u128(0x1, 0x0);
        v70 = 0;
        v71 = u128(0x3, 0x2);
        v72 = u128(0x5, 0x4);
        v73 = u128(0x7, 0x6);
        v74 = u128(0x9, 0x8);
        v75 = u128(0xb, 0xa);
        v76 = u128(0xd, 0xc);
        v77 = u128(0xf, 0xe);
        do {
            v78 = v_truncsats32to16x4(v_sgt64x2(v69 ^ u128(0x8000000000000000, 0x8000000000000000), v67));
            v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ xmm7);
            v80 = v_truncsats16to8x8(((uint128_t)v79 << 64) | v79);
            if (((uint8_t)v80 & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 2) = 0xffff;
            }
            if (((uint8_t)(v80 >> 8) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 10) = 0xffff;
            }
            v81 = concat256_128(v71, v69);
            v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68);
            v83 = extract32_256(v_shuffle16x16(v82, v82, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v84 = v_truncsats32to16x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 16) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 18) = 0xffff;
            }
            v85 = v_truncsats32to16x4(extract128_256(v82, 128));
            v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 24) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 26) = 0xffff;
            }
            v87 = v_sgt64x2(v72 ^ u128(0x8000000000000000, 0x8000000000000000), v67);
            v88 = v_truncsats32to16x4(v87);
            v89 = zext256_128((((uint128_t)v88 << 64) | v88) ^ xmm7);
            v90 = v_truncsats32to16x8(v66);
            v91 = concat256_128(v90, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 34) = 0xffff;
            }
            v92 = zext256_128(v_shuffle16x8(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
            v93 = concat256_128(v90, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 42) = 0xffff;
            }
            v94 = concat256_128(v73, v72);
            v95 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v90);
            v96 = concat256_128(v90, v_truncsats32to16x8(xor256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), v62)));
            v97 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128));
            if (((uint8_t)(v97 >> 16) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 50) = 0xffff;
            }
            if (((uint8_t)(v97 >> 24) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 58) = 0xffff;
            }
            v98 = v_truncsats32to16x4(v_sgt64x2(v74 ^ u128(0x8000000000000000, 0x8000000000000000), v67));
            v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ xmm7);
            v100 = v_truncsats16to8x8(((uint128_t)v99 << 64) | v99);
            if (((uint8_t)(v100 >> 32) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 66) = 0xffff;
            }
            if (((uint8_t)(v100 >> 40) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 74) = 0xffff;
            }
            v101 = concat256_128(v75, v74);
            v102 = v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68);
            v103 = extract32_256(v_shuffle16x16(v102, v102, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v104 = v_truncsats32to16x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v104 << 64) | v104) >> 48) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 82) = 0xffff;
            }
            v105 = v_truncsats32to16x4(extract128_256(v102, 128));
            v106 = v_truncsats32to16x4((((uint128_t)v105 << 64) | v105) ^ xmm7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 56) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 90) = 0xffff;
            }
            v107 = v_sgt64x2(v76 ^ u128(0x8000000000000000, 0x8000000000000000), v67);
            v108 = v_truncsats32to16x4(v107);
            v109 = zext256_128((((uint128_t)v108 << 64) | v108) ^ xmm7);
            v110 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v90);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 98) = 0xffff;
            }
            v111 = zext256_128(v_shuffle16x8(v107, v107, 0, 1, 2, 3, 4, 5, 4, 6) ^ xmm7);
            v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v90);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 106) = 0xffff;
            }
            v113 = concat256_128(v77, v76);
            v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v113, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v68)), v90);
            v115 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v62)), v90);
            v116 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128));
            if (((uint8_t)(v116 >> 48) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 114) = 0xffff;
            }
            if (((uint8_t)(v116 >> 56) & 1) != 0) {
                *(uint16_u *)(v64 + v70 + 122) = 0xffff;
            }
            v117 = v_add64x4(v81, v256(0x10, 0x10, 0x10, 0x10));
            v118 = v_add64x4(v94, v256(0x10, 0x10, 0x10, 0x10));
            v119 = v_add64x4(v101, v256(0x10, 0x10, 0x10, 0x10));
            v120 = v_add64x4(v113, v256(0x10, 0x10, 0x10, 0x10));
            v70 = v70 + 128;
            v69 = trunc128_256(v117);
            v71 = extract128_256(v117, 128);
            v72 = trunc128_256(v118);
            v73 = extract128_256(v118, 128);
            v74 = trunc128_256(v119);
            v75 = extract128_256(v119, 128);
            v76 = trunc128_256(v120);
            v77 = extract128_256(v120, 128);
        } while ((uint32_t)((uint64_t)v59 + 15) >> 4 << 7 != v70);
        xmm10 = trunc128_256(v62);
        v121 = extract128_256(v62, 128);
    } else {
        v121 = __clobbered_ymm10h;
    }
    v122 = a1->f0xfe_16;
    if (v122 != 0) {
        v123 = a1->f0xfc_16;
        v124 = v_eq32x4(xmm7, xmm7);
        v125 = concat256_128(v121, xmm10);
        v126 = v_eq32x8(v125, v125);
        v127 = v123 + a1->f0x98_64;
        v128 = v123 + ((uint64_t)v122 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v127 & 3) != 0 ? 0 : v127);
        v129 = zext256_64((uint64_t)v122 - 1);
        v130 = v_shuffle64x4(v129, v129, 0, 0, 0, 0);
        v131 = trunc128_256(v130) ^ u128(0x8000000000000000, 0x8000000000000000);
        v132 = xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v133 = u128(0x1, 0x0);
        v134 = 0;
        v135 = u128(0x3, 0x2);
        v136 = u128(0x5, 0x4);
        v137 = u128(0x7, 0x6);
        v138 = u128(0x9, 0x8);
        v139 = u128(0xb, 0xa);
        v140 = u128(0xd, 0xc);
        v141 = u128(0xf, 0xe);
        do {
            v142 = v_truncsats32to16x4(v_sgt64x2(v133 ^ u128(0x8000000000000000, 0x8000000000000000), v131));
            v143 = v_truncsats32to16x4((((uint128_t)v142 << 64) | v142) ^ v124);
            v144 = v_truncsats16to8x8(((uint128_t)v143 << 64) | v143);
            if (((uint8_t)v144 & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 2) = 0xffff;
            }
            if (((uint8_t)(v144 >> 8) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 10) = 0xffff;
            }
            v145 = concat256_128(v135, v133);
            v146 = v_sgt64x4(xor256(v145, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132);
            v147 = extract32_256(v_shuffle16x16(v146, v146, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v148 = v_truncsats32to16x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0) ^ v124);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v148 << 64) | v148) >> 16) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 18) = 0xffff;
            }
            v149 = v_truncsats32to16x4(extract128_256(v146, 128));
            v150 = v_truncsats32to16x4((((uint128_t)v149 << 64) | v149) ^ v124);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v150 << 64) | v150) >> 24) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 26) = 0xffff;
            }
            v151 = v_sgt64x2(v136 ^ u128(0x8000000000000000, 0x8000000000000000), v131);
            v152 = v_truncsats32to16x4(v151);
            v153 = zext256_128((((uint128_t)v152 << 64) | v152) ^ v124);
            v154 = v_truncsats32to16x8(v130);
            v155 = concat256_128(v154, v_truncsats32to16x8(v_shuffle64x4(v153, v153, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 34) = 0xffff;
            }
            v156 = zext256_128(v_shuffle16x8(v151, v151, 0, 1, 2, 3, 4, 5, 4, 6) ^ v124);
            v157 = concat256_128(v154, v_truncsats32to16x8(v_shuffle64x4(v156, v156, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 42) = 0xffff;
            }
            v158 = concat256_128(v137, v136);
            v159 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v158, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v154);
            v160 = concat256_128(v154, v_truncsats32to16x8(xor256(v_shuffle64x4(v159, v159, 0, 2, 1, 3), v126)));
            v161 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128));
            if (((uint8_t)(v161 >> 16) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 50) = 0xffff;
            }
            if (((uint8_t)(v161 >> 24) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 58) = 0xffff;
            }
            v162 = v_truncsats32to16x4(v_sgt64x2(v138 ^ u128(0x8000000000000000, 0x8000000000000000), v131));
            v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ v124);
            v164 = v_truncsats16to8x8(((uint128_t)v163 << 64) | v163);
            if (((uint8_t)(v164 >> 32) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 66) = 0xffff;
            }
            if (((uint8_t)(v164 >> 40) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 74) = 0xffff;
            }
            v165 = concat256_128(v139, v138);
            v166 = v_sgt64x4(xor256(v165, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132);
            v167 = extract32_256(v_shuffle16x16(v166, v166, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v168 = v_truncsats32to16x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0) ^ v124);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v168 << 64) | v168) >> 48) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 82) = 0xffff;
            }
            v169 = v_truncsats32to16x4(extract128_256(v166, 128));
            v170 = v_truncsats32to16x4((((uint128_t)v169 << 64) | v169) ^ v124);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v170 << 64) | v170) >> 56) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 90) = 0xffff;
            }
            v171 = v_sgt64x2(v140 ^ u128(0x8000000000000000, 0x8000000000000000), v131);
            v172 = v_truncsats32to16x4(v171);
            v173 = zext256_128((((uint128_t)v172 << 64) | v172) ^ v124);
            v174 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v173, v173, 1, 1, 1, 1)), v154);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 98) = 0xffff;
            }
            v175 = zext256_128(v_shuffle16x8(v171, v171, 0, 1, 2, 3, 4, 5, 4, 6) ^ v124);
            v176 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v175, v175, 1, 1, 1, 1)), v154);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 106) = 0xffff;
            }
            v177 = concat256_128(v141, v140);
            v178 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v154);
            v179 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v178, v178, 0, 2, 1, 3), v126)), v154);
            v180 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 128));
            if (((uint8_t)(v180 >> 48) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 114) = 0xffff;
            }
            if (((uint8_t)(v180 >> 56) & 1) != 0) {
                *(uint16_u *)(v128 + v134 + 122) = 0xffff;
            }
            v181 = v_add64x4(v145, v256(0x10, 0x10, 0x10, 0x10));
            v182 = v_add64x4(v158, v256(0x10, 0x10, 0x10, 0x10));
            v183 = v_add64x4(v165, v256(0x10, 0x10, 0x10, 0x10));
            v184 = v_add64x4(v177, v256(0x10, 0x10, 0x10, 0x10));
            v134 = v134 + 128;
            v133 = trunc128_256(v181);
            v135 = extract128_256(v181, 128);
            v136 = trunc128_256(v182);
            v137 = extract128_256(v182, 128);
            v138 = trunc128_256(v183);
            v139 = extract128_256(v183, 128);
            v140 = trunc128_256(v184);
            v141 = extract128_256(v184, 128);
        } while ((uint32_t)((uint64_t)v122 + 15) >> 4 << 7 != v134);
    }
    v185 = a1->f0x102_16;
    if (v185 != 0) {
        v186 = a1->f0x100_16;
        v187 = v186 + a1->f0x98_64;
        v188 = (void *)(((uint32_t)v185 << 4) + v186 > a1->f0xa0_64 ? 0 : (((uint8_t)v187 & 7) != 0 ? 0 : v187));
        v189 = 0;
        for (;;) {
            *(uint128_u *)v188 = 0;
            sub_1407eca80(v188);
            *(uint32_u *)(v188 + 8) = 0;
            v189 = v189 + 1;
            if (v189 >= a1->f0x102_16) break;
            v188 = v188 + 16;
        }
    }
    v190 = a1->f0x106_16;
    if (v190 != 0) {
        v191 = a1->f0x104_16;
        v192 = v191 + a1->f0x98_64;
        v193 = (void *)(((uint32_t)v190 << 4) + v191 > a1->f0xa0_64 ? 0 : (((uint8_t)v192 & 7) != 0 ? 0 : v192));
        v194 = 0;
        for (;;) {
            *(uint128_u *)v193 = 0;
            sub_1407eca80(v193);
            *(uint32_u *)(v193 + 8) = 0;
            v194 = v194 + 1;
            if (v194 >= a1->f0x106_16) break;
            v193 = v193 + 16;
        }
    }
    v195 = a1->f0x10a_16;
    if (v195 != 0) {
        v196 = a1->f0x108_16;
        v197 = v196 + a1->f0x98_64;
        v198 = v196 + ((uint64_t)v195 << 2) > a1->f0xa0_64 ? 0 : (((uint8_t)v197 & 3) != 0 ? 0 : v197);
        v199 = 0;
        do {
            *(uint32_u *)(v198 + (v199 << 2)) = 0xffffffff;
            v199 = v199 + 1;
        } while (v199 < a1->f0x10a_16);
    }
    v200 = a1->f0x10e_16;
    if (v200 != 0) {
        v201 = a1->f0x10c_16;
        v202 = v201 + a1->f0x98_64;
        v203 = v201 + ((uint64_t)v200 << 3) > a1->f0xa0_64 ? 0 : (((uint8_t)v202 & 3) != 0 ? 0 : v202);
        v204 = 0;
        do {
            *(uint64_u *)(v203 + (v204 << 3)) = 0xffff00000000;
            v204 = v204 + 1;
        } while (v200 != v204);
    }
    v205 = a1->f0x112_16;
    if (v205 != 0) {
        v206 = a1->f0x110_16;
        v207 = v206 + a1->f0x98_64;
        v208 = (void *)((v206 + (uint64_t)v205 * 24 > a1->f0xa0_64 ? 0 : (((uint8_t)v207 & 3) != 0 ? 0 : v207)) + 22);
        v209 = 0;
        do {
            v210 = v208 - 14;
            *(uint32_u *)v210 = 0;
            *(uint64_u *)(v208 - 22) = 0;
            *(uint16_u *)v210 = 0xffff;
            *(uint64_u *)(v208 - 10) = 0x3f8000003f800000;
            *(uint32_u *)(v208 - 2) = 0xffff;
            v209 = v209 + 1;
            v208 = v208 + 24;
        } while (v209 < a1->f0x112_16);
    }
    v211 = a1->f0x11e_16;
    if (v211 != 0) {
        v212 = a1->f0x11c_16;
        v213 = v212 + a1->f0x98_64;
        v214 = (void *)((((uint32_t)v211 << 5) + v212 > a1->f0xa0_64 ? 0 : (((uint8_t)v213 & 0xf) != 0 ? 0 : v213)) + 16);
        v215 = 0;
        do {
            *(uint128_t *)(v214 - 16) = 0;
            *(uint64_u *)v214 = 0;
            *(uint64_u *)(v214 + 8) = 0x3f80000000000000;
            v215 = v215 + 1;
            v214 = v214 + 32;
        } while (v215 < a1->f0x11e_16);
    }
    v216 = a1->f0x122_16;
    if (v216 != 0) {
        v217 = a1->f0x120_16;
        v218 = v217 + a1->f0x98_64;
        v219 = (void *)((((uint32_t)v216 << 5) + v217 > a1->f0xa0_64 ? 0 : (((uint8_t)v218 & 0xf) != 0 ? 0 : v218)) + 16);
        v220 = 0;
        do {
            *(uint128_t *)(v219 - 16) = 0;
            *(uint64_u *)v219 = 0;
            *(uint64_u *)(v219 + 8) = 0x3f80000000000000;
            v220 = v220 + 1;
            v219 = v219 + 32;
        } while (v220 < a1->f0x122_16);
    }
    v221 = a1->f0x12a_16;
    if (__builtin_expect(!!(v221 != 0), 0)) {
        v222 = a1->f0x128_16;
        v223 = v222 + a1->f0x98_64;
        v224 = (void *)(((uint32_t)v221 << 4) + v222 > a1->f0xa0_64 ? 0 : (((uint8_t)v223 & 0xf) != 0 ? 0 : v223));
        v225 = 0;
        do {
            *(uint128_t *)v224 = 0;
            v225 = v225 + 1;
            v224 = v224 + 16;
        } while (v225 < a1->f0x12a_16);
    }
    v226 = a1->f0x12e_16;
    if (v226 != 0) {
        v227 = a1->f0x12c_16;
        v228 = v227 + a1->f0x98_64;
        v229 = (void *)(((uint32_t)v226 << 4) + v227 > a1->f0xa0_64 ? 0 : (((uint8_t)v228 & 0xf) != 0 ? 0 : v228));
        v230 = 0;
        do {
            *(uint128_t *)v229 = 0;
            v230 = v230 + 1;
            v229 = v229 + 16;
        } while (v230 < a1->f0x12e_16);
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
    uint32_t v2, v4, v7, v8, v9, v10, v19;
    uint16_t v3, v5, v6, v14, v15, v17, v18, v20, v21;
    void *v11;
    uint64_t v12, v13, v16;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140ed4290_32 *)a1->f0x80_64;
    v2 = v1->f0x15c_32;
    *(uint16_u *)a2 = ((uint32_t)*(uint16_u *)a2 + 3) & 0xfffc;
    a1->f0x10e_16 = v2;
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
    local_3c = 0;
    local_40 = 0;
    if (v4 == 0) {
        v8 = v7;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (void *)v1->f0x1e0_64;
        v12 = 0;
        do {
            sub_140ed4460(*(uint8_t *)(v11 + v12), &local_3c, &local_40);
            v12 = v12 + 80;
        } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) != v12);
        v8 = *(uint16_u *)a2;
        v9 = local_3c;
        v10 = local_40;
    }
    v13 = v9 << 5;
    *(uint16_u *)a2 = (v8 + 15) & 0xfff0;
    a1->f0x116_16 = v9;
    v14 = *(uint16_u *)a2;
    a1->f0x114_16 = v14;
    *(uint16_u *)a2 = (uint32_t)(v14 + v13 + 15) & 0xfff0;
    a1->f0x11a_16 = v9;
    v15 = *(uint16_u *)a2;
    a1->f0x118_16 = v15;
    v16 = v10 << 5;
    *(uint16_u *)a2 = (uint32_t)(v15 + v13 + 15) & 0xfff0;
    a1->f0x11e_16 = v10;
    v17 = *(uint16_u *)a2;
    a1->f0x11c_16 = v17;
    *(uint16_u *)a2 = (uint32_t)(v16 + v17 + 15) & 0xfff0;
    a1->f0x122_16 = v10;
    v18 = *(uint16_u *)a2;
    a1->f0x120_16 = v18;
    *(uint16_u *)a2 = (uint32_t)(v16 + v18 + 15) & 0xfff0;
    a1->f0x126_16 = v10;
    v19 = v10 + v9;
    v20 = *(uint16_u *)a2;
    a1->f0x124_16 = v20;
    *(uint16_u *)a2 = (uint32_t)(v20 + (uint64_t)(v10 << 4) + 3) & 0xfffc;
    a1->f0x112_16 = v19;
    v21 = *(uint16_u *)a2;
    a1->f0x110_16 = v21;
    *(uint16_u *)a2 = v19 * 24 + v21;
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
    uint32_t v2, v4, v10, v17, v24, v31, v38, v40, v42, v45, v50, v53, v56, v61, v65;
    uint16_t v3, v5, v9, v11, v16, v18, v23, v25, v30, v32, v37, v39, v41, v66, v67;
    void *v6, *v46, *v51, *v57, *v62;
    uint64_t v7, v8, v13, v15, v21, v22, v27, v29, v35, v36, v47, v52, v58, v63, v64;
    bool v12, v19, v26, v33;
    struct s_140ed4490_33 *v14, *v43, *v44;
    struct s_140ed4490_35 *v20, *v48, *v49;
    struct s_140ed4490_34 *v28, *v54, *v55;
    struct s_140ed4490_36 *v34, *v59, *v60;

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
    a1->f0xd0_16 = v5;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = (void *)v1->f0x170_64;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v7 = (v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + *(uint16_u *)(v6 + v8 + 4));
            v8 = v8 + 32;
            if ((uint64_t)v4 << 5 == v8) break;
        }
    } else {
        v7 = 0;
    }
    *(uint16_u *)a2 = ((v4 << 4) + v5 + 3) & 0xfffc;
    a1->f0xd6_16 = v7;
    v9 = *(uint16_u *)a2;
    a1->f0xd4_16 = v9;
    v10 = v1->f0x17c_32;
    *(uint16_u *)a2 = (uint32_t)(v9 + (uint64_t)((uint32_t)v7 * 20) + 3) & 0xfffc;
    a1->f0xda_16 = v10;
    v11 = *(uint16_u *)a2;
    a1->f0xd8_16 = v11;
    v12 = v10 == 0;
    if (v12) {
        v13 = 0;
    } else {
        v14 = (struct s_140ed4490_33 *)v1->f0x180_64;
        v13 = 0;
        v15 = 0;
        do {
            v13 = (v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 + *(uint16_u *)((void *)v14 + v15 + 68));
            v15 = v15 + 112;
        } while ((uint64_t)v10 * 112 != v15);
    }
    *(uint16_u *)a2 = ((v10 << 4) + v11 + 3) & 0xfffc;
    a1->f0xde_16 = v13;
    v16 = *(uint16_u *)a2;
    a1->f0xdc_16 = v16;
    v17 = v1->f0x18c_32;
    *(uint16_u *)a2 = (uint32_t)(v16 + (uint64_t)((uint32_t)v13 * 24) + 3) & 0xfffc;
    a1->f0xe2_16 = v17;
    v18 = *(uint16_u *)a2;
    a1->f0xe0_16 = v18;
    v19 = v17 != 0;
    if (__builtin_expect(!!(v19), 0)) {
        v20 = (struct s_140ed4490_35 *)v1->f0x190_64;
        v21 = 0;
        v22 = 0;
        for (;;) {
            v21 = (v21 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v21 + *(uint16_u *)((void *)v20 + v22 + 4));
            v22 = v22 + 40;
            if (((uint64_t)v17 << 3) + ((uint64_t)v17 << 5) == v22) break;
        }
    } else {
        v21 = 0;
    }
    *(uint16_u *)a2 = ((v17 << 4) + v18 + 3) & 0xfffc;
    a1->f0xe6_16 = v21;
    v23 = *(uint16_u *)a2;
    a1->f0xe4_16 = v23;
    v24 = v1->f0x19c_32;
    *(uint16_u *)a2 = (uint32_t)(v23 + (uint64_t)((uint32_t)v21 * 20) + 3) & 0xfffc;
    a1->f0xea_16 = v24;
    v25 = *(uint16_u *)a2;
    a1->f0xe8_16 = v25;
    v26 = v24 == 0;
    if (__builtin_expect(!!(v26), 0)) {
        v27 = 0;
    } else {
        v28 = (struct s_140ed4490_34 *)v1->f0x1a0_64;
        v27 = 0;
        v29 = 0;
        do {
            v27 = (v27 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v27 + *(uint16_u *)((void *)v28 + v29 + 84));
            v29 = v29 + 128;
        } while ((uint64_t)v24 << 7 != v29);
    }
    *(uint16_u *)a2 = ((v24 << 4) + v25 + 3) & 0xfffc;
    a1->f0xee_16 = v27;
    v30 = *(uint16_u *)a2;
    a1->f0xec_16 = v30;
    v31 = v1->f0x1ac_32;
    *(uint16_u *)a2 = (uint32_t)(v30 + (uint64_t)((uint32_t)v27 * 20) + 3) & 0xfffc;
    a1->f0xf2_16 = v31;
    v32 = *(uint16_u *)a2;
    a1->f0xf0_16 = v32;
    v33 = v31 != 0;
    if (__builtin_expect(!!(v33), 0)) {
        v34 = (struct s_140ed4490_36 *)v1->f0x1b0_64;
        v35 = 0;
        v36 = 0;
        for (;;) {
            v35 = (v35 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v35 + *(uint16_u *)((void *)v34 + v36 + 148));
            v36 = v36 + 208;
            if ((uint64_t)v31 * 208 == v36) break;
        }
    } else {
        v35 = 0;
    }
    *(uint16_u *)a2 = (v31 * 20 + v32 + 3) & 0xfffc;
    a1->f0xf6_16 = v35;
    v37 = *(uint16_u *)a2;
    a1->f0xf4_16 = v37;
    v38 = v1->f0x1bc_32;
    *(uint16_u *)a2 = (uint32_t)(v37 + (uint64_t)((uint32_t)v35 * 24) + 3) & 0xfffc;
    a1->f0xfa_16 = v38;
    v39 = *(uint16_u *)a2;
    a1->f0xf8_16 = v39;
    v40 = v1->f0x1cc_32;
    *(uint16_u *)a2 = (uint32_t)(v39 + ((uint64_t)v38 << 3) + 3) & 0xfffc;
    a1->f0xfe_16 = v40;
    v41 = *(uint16_u *)a2;
    a1->f0xfc_16 = v41;
    if (v12) {
        v42 = v40;
    } else {
        v43 = (struct s_140ed4490_33 *)v1->f0x180_64;
        v44 = v43;
        v42 = v40;
        do {
            v45 = v44->f0x44_32;
            if (v45 == 0) goto continue_b17;
            v46 = (void *)v44->f0x48_64;
            v47 = 0;
            do {
                v42 = v42 + 1 - (*(uint32_u *)(v46 + v47 + 24) == 0);
                v47 = v47 + 64;
            } while ((uint64_t)v45 << 6 != v47);
        continue_b17:
            v44 = (void *)v44 + 112;
        } while ((uint64_t)v44 != (uint64_t)v10 * 112 + (uint64_t)v43);
    }
    if (__builtin_expect(!!(v19), 0)) {
        v48 = (struct s_140ed4490_35 *)v1->f0x190_64;
        v49 = v48;
        for (;;) {
            v50 = v49->f0x4_32;
            if (v50 != 0) {
                v51 = (void *)v49->f0x8_64;
                v52 = 0;
                do {
                    v42 = v42 + 1 - (*(uint32_u *)(v51 + v52 + 20) == 0);
                    v52 = v52 + 80;
                } while (((uint64_t)v50 << 4) + ((uint64_t)v50 << 6) != v52);
            }
            v49 = (void *)v49 + 40;
            if ((uint64_t)v49 == (uint64_t)v48 + (uint64_t)v17 * 40) break;
        }
    }
    if (v26) {
        v53 = v38;
    } else {
        v54 = (struct s_140ed4490_34 *)v1->f0x1a0_64;
        v55 = v54;
        v53 = v38;
        do {
            v56 = v55->f0x54_32;
            if (v56 == 0) goto continue_b24;
            v57 = (void *)v55->f0x58_64;
            v58 = 0;
            do {
                v53 = v53 + 1 - (*(uint32_u *)(v57 + v58 + 20) == 0);
                v58 = v58 + 80;
            } while (((uint64_t)v56 << 4) + ((uint64_t)v56 << 6) != v58);
        continue_b24:
            v55 = (void *)v55 + 128;
        } while ((uint64_t)v55 != ((uint64_t)v24 << 7) + (uint64_t)v54);
    }
    if (__builtin_expect(!!(v33), 0)) {
        v59 = (struct s_140ed4490_36 *)v1->f0x1b0_64;
        v60 = v59;
        for (;;) {
            v61 = v60->f0x94_32;
            if (v61 != 0) {
                v62 = (void *)v60->f0x98_64;
                v63 = 0;
                do {
                    v64 = v63 + 64;
                    v65 = *(uint32_u *)(v62 + v63 + 24) != 0;
                    v42 = v42 + v65;
                    v53 = v53 + v65;
                    v63 = v64;
                } while ((uint64_t)v61 << 6 != v63);
            }
            v60 = (void *)v60 + 208;
            if ((uint64_t)v60 == (uint64_t)v31 * 208 + (uint64_t)v59) break;
        }
    }
    *(uint16_u *)a2 = (uint32_t)(v41 + ((uint64_t)v40 << 3) + 7) & 0xfff8;
    a1->f0x106_16 = v42;
    v66 = *(uint16_u *)a2;
    a1->f0x104_16 = v66;
    *(uint16_u *)a2 = (uint32_t)(v66 + (uint64_t)(v42 << 4) + 7) & 0xfff8;
    a1->f0x102_16 = v53;
    v67 = *(uint16_u *)a2;
    a1->f0x100_16 = v67;
    *(uint16_u *)a2 = (v53 << 4) + v67;
    return;
}
