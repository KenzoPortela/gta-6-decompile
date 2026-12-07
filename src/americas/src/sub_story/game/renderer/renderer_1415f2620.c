#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/control/control_141395480.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/stats/stats_141d792e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145b25dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b614a0.h"

void sub_1415f2620(void)
{
    uint128_t xmm7;
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v12, v15, v16, v18, v21, v22, v24, v26, v27, v33, v34, v36,
        v38, v39, v43, v46, v47, v49, v52, v53, v55, v57, v58, v64, v65, v67, v69, v70, v74, v77, v78,
        v80, v83, v84, v86, v88, v89, v95, v96, v98, v100, v101, v105, v108, v109, v111, v114, v115, v117,
        v119, v120, v126, v127, v129, v131, v132, v137, v140, v141, v143, v146, v147, v149, v151, v152,
        v158, v159, v161, v163, v164, v169, v172, v173, v175, v178, v179, v181, v183, v184, v190, v191,
        v193, v195, v196, v201, v204, v205, v207, v210, v211, v213, v215, v216, v222, v223, v225, v227,
        v228, v238, v242, v244, v245;
    uint32_t v4, v11, v237, v239;
    uint16_t v13, v44, v75, v106, v138, v170, v202, v234, v246;
    void *v14, *v17, *v42, *v45, *v48, *v73, *v76, *v79, *v104, *v107, *v110, *v135, *v136, *v139, *v142,
        *v167, *v168, *v171, *v174, *v199, *v200, *v203, *v206, *v232, *v233, *v241, *v243;
    v256_t v19, v20, v23, v25, v28, v29, v30, v31, v32, v35, v37, v40, v41, v50, v51, v54, v56, v59, v60,
        v61, v62, v63, v66, v68, v71, v72, v81, v82, v85, v87, v90, v91, v92, v93, v94, v97, v99, v102,
        v103, v112, v113, v116, v118, v121, v122, v123, v124, v125, v128, v130, v133, v134, v144, v145,
        v148, v150, v153, v154, v155, v156, v157, v160, v162, v165, v166, v176, v177, v180, v182, v185,
        v186, v187, v188, v189, v192, v194, v197, v198, v208, v209, v212, v214, v217, v218, v219, v220,
        v221, v224, v226, v229, v230;
    uint8_t v231;
    struct s_141d4f830_0 *v235;
    struct s_1415f2620_32 *v236;
    struct s_1415f2620_33 *v240;
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[36];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    v1 = v_eq32x4(xmm7, xmm7);
    local_174 = 0x2d01fef9;
    local_170 = 0xb021e124;
    local_178 = 0xc99ca25;
    local_12c = 0x86023e32;
    *(uint32_u *)local_16c = 0x74ee91de;
    local_130 = 0x27f37355;
    local_134 = 0xa325acf0;
    local_138 = 0x1130d308;
    local_13c = 0x73ccfe2d;
    local_140 = 0xa3c214af;
    local_17c = 0x896bdc03;
    local_180 = 0x686cbc1a;
    local_188 = 0x4c9587bb;
    local_184 = 0xa78081ea;
    local_144 = 0x62130955;
    local_148 = 0x73c34d6f;
    v2 = (uint64_t)&local_12c;
    v3 = (uint64_t)&local_144;
    v4 = ((uint64_t)&local_188 & 0xffffffffffffff00) | 1;
    v5 = (uint64_t)&local_148;
    v6 = (uint64_t)&local_13c;
    v7 = (uint64_t)&local_140;
    v8 = (uint64_t)&local_130;
    v9 = (uint64_t)&local_134;
    v10 = (uint64_t)&local_138;
    do {
        v11 = *(uint32_u *)v2;
        *(uint64_u *)&local_16c[20] = v3;
        *(uint32_u *)local_18c = v4;
        *(uint64_u *)&local_16c[28] = v5;
        *(uint64_u *)&local_16c[4] = v6;
        *(uint64_u *)&local_16c[12] = v7;
        *(uint32_u *)local_128 = v11;
        *(uint32_u *)&local_128[4] = 4;
        v12 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v13 = *(uint16_u *)&g_149dd7eb8;
        v14 = *(ptr_u *)&g_149dd7eb0;
        if (v13 != *(uint16_u *)&g_149dd7eba) {
            v15 = v13;
        } else {
            v16 = (uint64_t)v13 << 3;
            v17 = (void *)sub_144d9c140(4, v16 + 128);
            memcpy(v17, v14, v16);
            v18 = v16 + (uint64_t)v17;
            v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v20 = v_add64x4(v19, *(v256_u *)&g_14615b280);
            v21 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v20), 0));
            v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v1);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v20) + 4) = 0;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 64) + 4) = 0;
            }
            v23 = concat256_128(v_truncsats32to16x8(v19), v_truncsats32to16x8(v_eq64x4(v20, v256(0, 0, 0, 0))));
            v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 128) + 4) = 0;
            }
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v20, 192) + 4) = 0;
            }
            v25 = v_add64x4(v19, *(v256_u *)&g_14615b2a0);
            v26 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v25), 0));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v1);
            if (((uint8_t)(v27 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v25) + 4) = 0;
            }
            if (((uint8_t)(v27 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v25, 64) + 4) = 0;
            }
            v28 = v_eq64x4(v25, v256(0, 0, 0, 0));
            v29 = concat256_128(v_truncsats32to16x8(v28), v_truncsats32to16x8(v25));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v25, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v25, 192) + 4) = 0;
            }
            v30 = zext256_64(v18 + 64);
            v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
            v32 = v_add64x4(v31, *(v256_u *)&g_14615b280);
            v33 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v32), 0));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v32) + 4) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v32, 64) + 4) = 0;
            }
            v35 = concat256_128(v_truncsats32to16x8(v31), v_truncsats32to16x8(v_eq64x4(v32, v256(0, 0, 0, 0))));
            v36 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v36 & 1) != 0) {
                *(uint32_u *)(extract64_256(v32, 128) + 4) = 0;
            }
            if (((uint8_t)(v36 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v32, 192) + 4) = 0;
            }
            v37 = v_add64x4(v31, *(v256_u *)&g_14615b2a0);
            v38 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v37), 0));
            v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v1);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v37) + 4) = 0;
            }
            if (((uint8_t)(v39 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v37, 64) + 4) = 0;
            }
            v40 = v_eq64x4(v37, v256(0, 0, 0, 0));
            v41 = concat256_128(v_truncsats32to16x8(v40), v_truncsats32to16x8(v37));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v37, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v37, 192) + 4) = 0;
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            *(uint16_u *)&g_149dd7eba = v13 + 16;
            *(ptr_u *)&g_149dd7eb0 = v17;
            v15 = *(uint16_u *)&g_149dd7eb8;
            v14 = v17;
        }
        *(uint16_u *)&g_149dd7eb8 = v15 + 1;
        v42 = v14 + ((uint64_t)(uint16_t)v15 << 3);
        *(uint32_u *)v42 = v12;
        *(uint32_u *)(v42 + 4) = *(uint32_u *)v8;
        *(uint32_u *)&local_128[4] = 1;
        v43 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v44 = *(uint16_u *)&g_149dd7eb8;
        v45 = *(ptr_u *)&g_149dd7eb0;
        if (v44 != *(uint16_u *)&g_149dd7eba) {
            v46 = v44;
        } else {
            v47 = (uint64_t)v44 << 3;
            v48 = (void *)sub_144d9c140(4, v47 + 128);
            memcpy(v48, v45, v47);
            v49 = v47 + (uint64_t)v48;
            v50 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v51 = v_add64x4(v50, *(v256_u *)&g_14615b280);
            v52 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v51), 0));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v1);
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v51) + 4) = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v51, 64) + 4) = 0;
            }
            v54 = concat256_128(v_truncsats32to16x8(v50), v_truncsats32to16x8(v_eq64x4(v51, v256(0, 0, 0, 0))));
            v55 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)(extract64_256(v51, 128) + 4) = 0;
            }
            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v51, 192) + 4) = 0;
            }
            v56 = v_add64x4(v50, *(v256_u *)&g_14615b2a0);
            v57 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v56), 0));
            v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v1);
            if (((uint8_t)(v58 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v56) + 4) = 0;
            }
            if (((uint8_t)(v58 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v56, 64) + 4) = 0;
            }
            v59 = v_eq64x4(v56, v256(0, 0, 0, 0));
            v60 = concat256_128(v_truncsats32to16x8(v59), v_truncsats32to16x8(v56));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v56, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v56, 192) + 4) = 0;
            }
            v61 = zext256_64(v49 + 64);
            v62 = v_shuffle64x4(v61, v61, 0, 0, 0, 0);
            v63 = v_add64x4(v62, *(v256_u *)&g_14615b280);
            v64 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v63), 0));
            v65 = v_truncsats32to16x4((((uint128_t)v64 << 64) | v64) ^ v1);
            if (((uint8_t)v65 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v63) + 4) = 0;
            }
            if (((uint8_t)(v65 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v63, 64) + 4) = 0;
            }
            v66 = concat256_128(v_truncsats32to16x8(v62), v_truncsats32to16x8(v_eq64x4(v63, v256(0, 0, 0, 0))));
            v67 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v67 & 1) != 0) {
                *(uint32_u *)(extract64_256(v63, 128) + 4) = 0;
            }
            if (((uint8_t)(v67 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v63, 192) + 4) = 0;
            }
            v68 = v_add64x4(v62, *(v256_u *)&g_14615b2a0);
            v69 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v68), 0));
            v70 = v_truncsats32to16x4((((uint128_t)v69 << 64) | v69) ^ v1);
            if (((uint8_t)(v70 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v68) + 4) = 0;
            }
            if (((uint8_t)(v70 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v68, 64) + 4) = 0;
            }
            v71 = v_eq64x4(v68, v256(0, 0, 0, 0));
            v72 = concat256_128(v_truncsats32to16x8(v71), v_truncsats32to16x8(v68));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v68, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v71, v71, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v68, 192) + 4) = 0;
            }
            if (v45 != NULL) {
                sub_144d9c130(v45);
            }
            *(uint16_u *)&g_149dd7eba = v44 + 16;
            *(ptr_u *)&g_149dd7eb0 = v48;
            v46 = *(uint16_u *)&g_149dd7eb8;
            v45 = v48;
        }
        *(uint16_u *)&g_149dd7eb8 = v46 + 1;
        v73 = v45 + ((uint64_t)(uint16_t)v46 << 3);
        *(uint32_u *)v73 = v43;
        *(uint32_u *)(v73 + 4) = *(uint32_u *)v9;
        *(uint32_u *)&local_128[4] = 2;
        v74 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v75 = *(uint16_u *)&g_149dd7eb8;
        v76 = *(ptr_u *)&g_149dd7eb0;
        if (v75 != *(uint16_u *)&g_149dd7eba) {
            v77 = v75;
        } else {
            v78 = (uint64_t)v75 << 3;
            v79 = (void *)sub_144d9c140(4, v78 + 128);
            memcpy(v79, v76, v78);
            v80 = v78 + (uint64_t)v79;
            v81 = v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0);
            v82 = v_add64x4(v81, *(v256_u *)&g_14615b280);
            v83 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v82), 0));
            v84 = v_truncsats32to16x4((((uint128_t)v83 << 64) | v83) ^ v1);
            if (((uint8_t)v84 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v82) + 4) = 0;
            }
            if (((uint8_t)(v84 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v82, 64) + 4) = 0;
            }
            v85 = concat256_128(v_truncsats32to16x8(v81), v_truncsats32to16x8(v_eq64x4(v82, v256(0, 0, 0, 0))));
            v86 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v86 & 1) != 0) {
                *(uint32_u *)(extract64_256(v82, 128) + 4) = 0;
            }
            if (((uint8_t)(v86 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v82, 192) + 4) = 0;
            }
            v87 = v_add64x4(v81, *(v256_u *)&g_14615b2a0);
            v88 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v87), 0));
            v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v1);
            if (((uint8_t)(v89 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v87) + 4) = 0;
            }
            if (((uint8_t)(v89 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v87, 64) + 4) = 0;
            }
            v90 = v_eq64x4(v87, v256(0, 0, 0, 0));
            v91 = concat256_128(v_truncsats32to16x8(v90), v_truncsats32to16x8(v87));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v87, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v87, 192) + 4) = 0;
            }
            v92 = zext256_64(v80 + 64);
            v93 = v_shuffle64x4(v92, v92, 0, 0, 0, 0);
            v94 = v_add64x4(v93, *(v256_u *)&g_14615b280);
            v95 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v94), 0));
            v96 = v_truncsats32to16x4((((uint128_t)v95 << 64) | v95) ^ v1);
            if (((uint8_t)v96 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v94) + 4) = 0;
            }
            if (((uint8_t)(v96 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v94, 64) + 4) = 0;
            }
            v97 = concat256_128(v_truncsats32to16x8(v93), v_truncsats32to16x8(v_eq64x4(v94, v256(0, 0, 0, 0))));
            v98 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v98 & 1) != 0) {
                *(uint32_u *)(extract64_256(v94, 128) + 4) = 0;
            }
            if (((uint8_t)(v98 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v94, 192) + 4) = 0;
            }
            v99 = v_add64x4(v93, *(v256_u *)&g_14615b2a0);
            v100 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v99), 0));
            v101 = v_truncsats32to16x4((((uint128_t)v100 << 64) | v100) ^ v1);
            if (((uint8_t)(v101 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v99) + 4) = 0;
            }
            if (((uint8_t)(v101 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v99, 64) + 4) = 0;
            }
            v102 = v_eq64x4(v99, v256(0, 0, 0, 0));
            v103 = concat256_128(v_truncsats32to16x8(v102), v_truncsats32to16x8(v99));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v99, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v99, 192) + 4) = 0;
            }
            if (v76 != NULL) {
                sub_144d9c130(v76);
            }
            *(uint16_u *)&g_149dd7eba = v75 + 16;
            *(ptr_u *)&g_149dd7eb0 = v79;
            v77 = *(uint16_u *)&g_149dd7eb8;
            v76 = v79;
        }
        *(uint16_u *)&g_149dd7eb8 = v77 + 1;
        v104 = v76 + ((uint64_t)(uint16_t)v77 << 3);
        *(uint32_u *)v104 = v74;
        *(uint32_u *)(v104 + 4) = *(uint32_u *)v10;
        *(uint32_u *)&local_128[4] = 8;
        v105 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v106 = *(uint16_u *)&g_149dd7eb8;
        v107 = *(ptr_u *)&g_149dd7eb0;
        if (v106 != *(uint16_u *)&g_149dd7eba) {
            v108 = v106;
        } else {
            v109 = (uint64_t)v106 << 3;
            v110 = (void *)sub_144d9c140(4, v109 + 128);
            memcpy(v110, v107, v109);
            v111 = v109 + (uint64_t)v110;
            v112 = v_shuffle64x4(zext256_64(v111), zext256_64(v111), 0, 0, 0, 0);
            v113 = v_add64x4(v112, *(v256_u *)&g_14615b280);
            v114 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v113), 0));
            v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v1);
            if (((uint8_t)v115 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v113) + 4) = 0;
            }
            if (((uint8_t)(v115 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v113, 64) + 4) = 0;
            }
            v116 = concat256_128(v_truncsats32to16x8(v112), v_truncsats32to16x8(v_eq64x4(v113, v256(0, 0, 0, 0))));
            v117 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v117 & 1) != 0) {
                *(uint32_u *)(extract64_256(v113, 128) + 4) = 0;
            }
            if (((uint8_t)(v117 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v113, 192) + 4) = 0;
            }
            v118 = v_add64x4(v112, *(v256_u *)&g_14615b2a0);
            v119 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v118), 0));
            v120 = v_truncsats32to16x4((((uint128_t)v119 << 64) | v119) ^ v1);
            if (((uint8_t)(v120 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v118) + 4) = 0;
            }
            if (((uint8_t)(v120 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v118, 64) + 4) = 0;
            }
            v121 = v_eq64x4(v118, v256(0, 0, 0, 0));
            v122 = concat256_128(v_truncsats32to16x8(v121), v_truncsats32to16x8(v118));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v118, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v121, v121, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v118, 192) + 4) = 0;
            }
            v123 = zext256_64(v111 + 64);
            v124 = v_shuffle64x4(v123, v123, 0, 0, 0, 0);
            v125 = v_add64x4(v124, *(v256_u *)&g_14615b280);
            v126 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v125), 0));
            v127 = v_truncsats32to16x4((((uint128_t)v126 << 64) | v126) ^ v1);
            if (((uint8_t)v127 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v125) + 4) = 0;
            }
            if (((uint8_t)(v127 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v125, 64) + 4) = 0;
            }
            v128 = concat256_128(v_truncsats32to16x8(v124), v_truncsats32to16x8(v_eq64x4(v125, v256(0, 0, 0, 0))));
            v129 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v129 & 1) != 0) {
                *(uint32_u *)(extract64_256(v125, 128) + 4) = 0;
            }
            if (((uint8_t)(v129 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v125, 192) + 4) = 0;
            }
            v130 = v_add64x4(v124, *(v256_u *)&g_14615b2a0);
            v131 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v130), 0));
            v132 = v_truncsats32to16x4((((uint128_t)v131 << 64) | v131) ^ v1);
            if (((uint8_t)(v132 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v130) + 4) = 0;
            }
            if (((uint8_t)(v132 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v130, 64) + 4) = 0;
            }
            v133 = v_eq64x4(v130, v256(0, 0, 0, 0));
            v134 = concat256_128(v_truncsats32to16x8(v133), v_truncsats32to16x8(v130));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v130, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v133, v133, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v130, 192) + 4) = 0;
            }
            if (v107 != NULL) {
                sub_144d9c130(v107);
            }
            *(uint16_u *)&g_149dd7eba = v106 + 16;
            *(ptr_u *)&g_149dd7eb0 = v110;
            v108 = *(uint16_u *)&g_149dd7eb8;
            v107 = v110;
        }
        *(uint16_u *)&g_149dd7eb8 = v108 + 1;
        v135 = *(ptr_u *)&local_16c[4];
        v136 = v107 + ((uint64_t)(uint16_t)v108 << 3);
        *(uint32_u *)v136 = v105;
        *(uint32_u *)(v136 + 4) = *(uint32_u *)v135;
        *(uint32_u *)&local_128[4] = 16;
        v137 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v138 = *(uint16_u *)&g_149dd7eb8;
        v139 = *(ptr_u *)&g_149dd7eb0;
        if (v138 != *(uint16_u *)&g_149dd7eba) {
            v140 = v138;
        } else {
            v141 = (uint64_t)v138 << 3;
            v142 = (void *)sub_144d9c140(4, v141 + 128);
            memcpy(v142, v139, v141);
            v143 = v141 + (uint64_t)v142;
            v144 = v_shuffle64x4(zext256_64(v143), zext256_64(v143), 0, 0, 0, 0);
            v145 = v_add64x4(v144, *(v256_u *)&g_14615b280);
            v146 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v145), 0));
            v147 = v_truncsats32to16x4((((uint128_t)v146 << 64) | v146) ^ v1);
            if (((uint8_t)v147 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v145) + 4) = 0;
            }
            if (((uint8_t)(v147 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v145, 64) + 4) = 0;
            }
            v148 = concat256_128(v_truncsats32to16x8(v144), v_truncsats32to16x8(v_eq64x4(v145, v256(0, 0, 0, 0))));
            v149 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v149 & 1) != 0) {
                *(uint32_u *)(extract64_256(v145, 128) + 4) = 0;
            }
            if (((uint8_t)(v149 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v145, 192) + 4) = 0;
            }
            v150 = v_add64x4(v144, *(v256_u *)&g_14615b2a0);
            v151 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v150), 0));
            v152 = v_truncsats32to16x4((((uint128_t)v151 << 64) | v151) ^ v1);
            if (((uint8_t)(v152 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v150) + 4) = 0;
            }
            if (((uint8_t)(v152 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v150, 64) + 4) = 0;
            }
            v153 = v_eq64x4(v150, v256(0, 0, 0, 0));
            v154 = concat256_128(v_truncsats32to16x8(v153), v_truncsats32to16x8(v150));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v154, v154, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v150, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v153, v153, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v150, 192) + 4) = 0;
            }
            v155 = zext256_64(v143 + 64);
            v156 = v_shuffle64x4(v155, v155, 0, 0, 0, 0);
            v157 = v_add64x4(v156, *(v256_u *)&g_14615b280);
            v158 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v157), 0));
            v159 = v_truncsats32to16x4((((uint128_t)v158 << 64) | v158) ^ v1);
            if (((uint8_t)v159 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v157) + 4) = 0;
            }
            if (((uint8_t)(v159 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v157, 64) + 4) = 0;
            }
            v160 = concat256_128(v_truncsats32to16x8(v156), v_truncsats32to16x8(v_eq64x4(v157, v256(0, 0, 0, 0))));
            v161 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v161 & 1) != 0) {
                *(uint32_u *)(extract64_256(v157, 128) + 4) = 0;
            }
            if (((uint8_t)(v161 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v157, 192) + 4) = 0;
            }
            v162 = v_add64x4(v156, *(v256_u *)&g_14615b2a0);
            v163 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v162), 0));
            v164 = v_truncsats32to16x4((((uint128_t)v163 << 64) | v163) ^ v1);
            if (((uint8_t)(v164 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v162) + 4) = 0;
            }
            if (((uint8_t)(v164 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v162, 64) + 4) = 0;
            }
            v165 = v_eq64x4(v162, v256(0, 0, 0, 0));
            v166 = concat256_128(v_truncsats32to16x8(v165), v_truncsats32to16x8(v162));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v166, v166, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v162, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v165, v165, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v162, 192) + 4) = 0;
            }
            if (v139 != NULL) {
                sub_144d9c130(v139);
            }
            *(uint16_u *)&g_149dd7eba = v138 + 16;
            *(ptr_u *)&g_149dd7eb0 = v142;
            v140 = *(uint16_u *)&g_149dd7eb8;
            v139 = v142;
        }
        *(uint16_u *)&g_149dd7eb8 = v140 + 1;
        v167 = *(ptr_u *)&local_16c[12];
        v168 = v139 + ((uint64_t)(uint16_t)v140 << 3);
        *(uint32_u *)v168 = v137;
        *(uint32_u *)(v168 + 4) = *(uint32_u *)v167;
        *(uint32_u *)&local_128[4] = 32;
        v169 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v170 = *(uint16_u *)&g_149dd7eb8;
        v171 = *(ptr_u *)&g_149dd7eb0;
        if (v170 != *(uint16_u *)&g_149dd7eba) {
            v172 = v170;
        } else {
            v173 = (uint64_t)v170 << 3;
            v174 = (void *)sub_144d9c140(4, v173 + 128);
            memcpy(v174, v171, v173);
            v175 = v173 + (uint64_t)v174;
            v176 = v_shuffle64x4(zext256_64(v175), zext256_64(v175), 0, 0, 0, 0);
            v177 = v_add64x4(v176, *(v256_u *)&g_14615b280);
            v178 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v177), 0));
            v179 = v_truncsats32to16x4((((uint128_t)v178 << 64) | v178) ^ v1);
            if (((uint8_t)v179 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v177) + 4) = 0;
            }
            if (((uint8_t)(v179 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v177, 64) + 4) = 0;
            }
            v180 = concat256_128(v_truncsats32to16x8(v176), v_truncsats32to16x8(v_eq64x4(v177, v256(0, 0, 0, 0))));
            v181 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v180, v180, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v181 & 1) != 0) {
                *(uint32_u *)(extract64_256(v177, 128) + 4) = 0;
            }
            if (((uint8_t)(v181 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v177, 192) + 4) = 0;
            }
            v182 = v_add64x4(v176, *(v256_u *)&g_14615b2a0);
            v183 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v182), 0));
            v184 = v_truncsats32to16x4((((uint128_t)v183 << 64) | v183) ^ v1);
            if (((uint8_t)(v184 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v182) + 4) = 0;
            }
            if (((uint8_t)(v184 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v182, 64) + 4) = 0;
            }
            v185 = v_eq64x4(v182, v256(0, 0, 0, 0));
            v186 = concat256_128(v_truncsats32to16x8(v185), v_truncsats32to16x8(v182));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v186, v186, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v182, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v185, v185, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v182, 192) + 4) = 0;
            }
            v187 = zext256_64(v175 + 64);
            v188 = v_shuffle64x4(v187, v187, 0, 0, 0, 0);
            v189 = v_add64x4(v188, *(v256_u *)&g_14615b280);
            v190 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v189), 0));
            v191 = v_truncsats32to16x4((((uint128_t)v190 << 64) | v190) ^ v1);
            if (((uint8_t)v191 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v189) + 4) = 0;
            }
            if (((uint8_t)(v191 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v189, 64) + 4) = 0;
            }
            v192 = concat256_128(v_truncsats32to16x8(v188), v_truncsats32to16x8(v_eq64x4(v189, v256(0, 0, 0, 0))));
            v193 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v192, v192, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v193 & 1) != 0) {
                *(uint32_u *)(extract64_256(v189, 128) + 4) = 0;
            }
            if (((uint8_t)(v193 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v189, 192) + 4) = 0;
            }
            v194 = v_add64x4(v188, *(v256_u *)&g_14615b2a0);
            v195 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v194), 0));
            v196 = v_truncsats32to16x4((((uint128_t)v195 << 64) | v195) ^ v1);
            if (((uint8_t)(v196 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v194) + 4) = 0;
            }
            if (((uint8_t)(v196 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v194, 64) + 4) = 0;
            }
            v197 = v_eq64x4(v194, v256(0, 0, 0, 0));
            v198 = concat256_128(v_truncsats32to16x8(v197), v_truncsats32to16x8(v194));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v198, v198, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v194, 128) + 4) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v197, v197, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v194, 192) + 4) = 0;
            }
            if (v171 != NULL) {
                sub_144d9c130(v171);
            }
            *(uint16_u *)&g_149dd7eba = v170 + 16;
            *(ptr_u *)&g_149dd7eb0 = v174;
            v172 = *(uint16_u *)&g_149dd7eb8;
            v171 = v174;
        }
        *(uint16_u *)&g_149dd7eb8 = v172 + 1;
        v199 = *(ptr_u *)&local_16c[20];
        v200 = v171 + ((uint64_t)(uint16_t)v172 << 3);
        *(uint32_u *)v200 = v169;
        *(uint32_u *)(v200 + 4) = *(uint32_u *)v199;
        *(uint32_u *)&local_128[4] = 64;
        v201 = sub_144dd1900(local_128, 8, 0);
        *(uint8_t *)&g_149dd7ea8 = 0;
        v202 = *(uint16_u *)&g_149dd7eb8;
        v203 = *(ptr_u *)&g_149dd7eb0;
        if (v202 != *(uint16_u *)&g_149dd7eba) {
            v204 = v202;
            goto continue_b253;
        }
        v205 = (uint64_t)v202 << 3;
        v206 = (void *)sub_144d9c140(4, v205 + 128);
        memcpy(v206, v203, v205);
        v207 = v205 + (uint64_t)v206;
        v208 = v_shuffle64x4(zext256_64(v207), zext256_64(v207), 0, 0, 0, 0);
        v209 = v_add64x4(v208, *(v256_u *)&g_14615b280);
        v210 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v209), 0));
        v211 = v_truncsats32to16x4((((uint128_t)v210 << 64) | v210) ^ v1);
        if (((uint8_t)v211 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v209) + 4) = 0;
        }
        if (((uint8_t)(v211 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v209, 64) + 4) = 0;
        }
        v212 = concat256_128(v_truncsats32to16x8(v208), v_truncsats32to16x8(v_eq64x4(v209, v256(0, 0, 0, 0))));
        v213 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v212, v212, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v213 & 1) != 0) {
            *(uint32_u *)(extract64_256(v209, 128) + 4) = 0;
        }
        if (((uint8_t)(v213 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v209, 192) + 4) = 0;
        }
        v214 = v_add64x4(v208, *(v256_u *)&g_14615b2a0);
        v215 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v214), 0));
        v216 = v_truncsats32to16x4((((uint128_t)v215 << 64) | v215) ^ v1);
        if (((uint8_t)(v216 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v214) + 4) = 0;
        }
        if (((uint8_t)(v216 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v214, 64) + 4) = 0;
        }
        v217 = v_eq64x4(v214, v256(0, 0, 0, 0));
        v218 = concat256_128(v_truncsats32to16x8(v217), v_truncsats32to16x8(v214));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v218, v218, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v214, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v217, v217, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v214, 192) + 4) = 0;
        }
        v219 = zext256_64(v207 + 64);
        v220 = v_shuffle64x4(v219, v219, 0, 0, 0, 0);
        v221 = v_add64x4(v220, *(v256_u *)&g_14615b280);
        v222 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v221), 0));
        v223 = v_truncsats32to16x4((((uint128_t)v222 << 64) | v222) ^ v1);
        if (((uint8_t)v223 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v221) + 4) = 0;
        }
        if (((uint8_t)(v223 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v221, 64) + 4) = 0;
        }
        v224 = concat256_128(v_truncsats32to16x8(v220), v_truncsats32to16x8(v_eq64x4(v221, v256(0, 0, 0, 0))));
        v225 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v224, v224, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)v225 & 1) != 0) {
            *(uint32_u *)(extract64_256(v221, 128) + 4) = 0;
        }
        if (((uint8_t)(v225 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v221, 192) + 4) = 0;
        }
        v226 = v_add64x4(v220, *(v256_u *)&g_14615b2a0);
        v227 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v226), 0));
        v228 = v_truncsats32to16x4((((uint128_t)v227 << 64) | v227) ^ v1);
        if (((uint8_t)(v228 >> 32) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v226) + 4) = 0;
        }
        if (((uint8_t)(v228 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v226, 64) + 4) = 0;
        }
        v229 = v_eq64x4(v226, v256(0, 0, 0, 0));
        v230 = concat256_128(v_truncsats32to16x8(v229), v_truncsats32to16x8(v226));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v230, v230, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v226, 128) + 4) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v229, v229, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v226, 192) + 4) = 0;
        }
        if (v203 != NULL) {
            sub_144d9c130(v203);
        }
        *(uint16_u *)&g_149dd7eba = v202 + 16;
        *(ptr_u *)&g_149dd7eb0 = v206;
        v204 = *(uint16_u *)&g_149dd7eb8;
        v203 = v206;
    continue_b253:
        v231 = *(uint8_t *)local_18c & 1;
        *(uint16_u *)&g_149dd7eb8 = v204 + 1;
        v232 = *(ptr_u *)&local_16c[28];
        v233 = v203 + ((uint64_t)(uint16_t)v204 << 3);
        *(uint32_u *)v233 = v201;
        *(uint32_u *)(v233 + 4) = *(uint32_u *)v232;
        v2 = (uint64_t)local_16c;
        v3 = (uint64_t)&local_184;
        v4 = 0;
        v5 = (uint64_t)&local_188;
        v6 = (uint64_t)&local_17c;
        v7 = (uint64_t)&local_180;
        v8 = (uint64_t)&local_170;
        v9 = (uint64_t)&local_174;
        v10 = (uint64_t)&local_178;
    } while (v231 != 0);
    if (*(uint8_t *)&g_149dd7ea8 == 0) {
        v234 = *(uint16_u *)&g_149dd7eb8;
        if (v234 != 0) {
            v235 = *(ptr_u *)&g_149dd7eb0;
            sub_141d4f830(v235, (void *)v235 + ((uint64_t)v234 << 3), v234);
        }
        *(uint8_t *)&g_149dd7ea8 = 1;
    }
    v236 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff0000015a;
    v237 = v236->f0x4_32 + 1;
    v238 = 0xffffffffffffff40;
    for (;;) {
        v239 = v237 - 1;
        if (v237 == 1) {
            v240 = (void *)v236 + 96;
            break;
        }
        v241 = (void *)v236->f0x8_64;
        v242 = v238 + 192;
        if (*(uint32_u *)(v241 + v238 + 336) == 346) {
            v240 = v241 + v242;
            break;
        }
        v237 = v239;
        v238 = v242;
    }
    sub_1403c9020(local_a8);
    if (v240->f0x94_32 == -1) {
        return;
    }
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    sub_145b25dc0(v240, local_128);
    if (*(uint16_u *)&local_128[8] != 0) {
        v243 = (void *)(*(uint64_u *)&g_14a943760 + 0x294c8);
        v244 = 0;
        v245 = 0;
        do {
            sub_141395480(v243, *(uint64_u *)local_128 + v244);
            v245 = v245 + 1;
            v244 = v244 + 64;
        } while (v245 < *(uint16_u *)&local_128[8]);
    }
    sub_145b614a0(local_128);
    v246 = *(uint16_u *)&local_128[10];
    if (v246 != 0) {
        sub_141d792e0(*(uint64_u *)local_128, v246);
    }
    return;
}
