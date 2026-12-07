#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433489d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/control/control_140787a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/frontend/frontend_141616c90.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/network/network_142372030.h"
#include "americas/src/sub_story/game/task/ai_1423721a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d2350.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/peds/peds_1430138d0.h"
#include "americas/src/sub_story/game/peds/peds_143013910.h"
#include "americas/src/sub_story/game/peds/peds_143013930.h"
#include "americas/src/sub_story/game/peds/peds_143013a50.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/frontend/frontend_143cde5e0.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

void sub_1433489d0(struct s_1433489d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v21, v22;
    void *v2, *v10, *v14, *v17;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v23;
    uint128_t v11, v15;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + v19 * 96) != v6) goto continue_143348a9e;
                v20 = (v13 << 4) | v19;
                v21 = (v19 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1552);
                v22 = v20 != -1 ? v21 + 16 : 0;
                if (v20 == -1 || *(uint64_u *)(v21 + 72) == 0) {
                    return;
                }
                if (*(uint32_u *)(v21 + 28) != a2) {
                    sub_143348b20(a1, v22 + 8, a2, a3); return;
                }
                return;
            continue_143348a9e:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_143348b20(void *a1, struct s_143348b20_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143348b20_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v13, v14, v15, v17, v18, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v37, v38, v41, v43, v44, v45, v46, v48, v50, v51, v52, v53, v55, v56, v57,
        v60, v61, v64, v66, v67, v68, v71, v72, v73, v75;
    void *v5, *v9, *v12, *v19, *v23, *v26, *v39, *v42, *v58, *v62, *v65;
    uint128_t v6, v10, v20, v24, v36, v40, v59, v63, v69, v70;
    uint64_t v16, v47, v76;
    struct s_143348b20_35 *v49;
    uint8_t v54;
    struct s_143348b20_39 *v74;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143348b20_32 *)a2->f0x30_64;
    local_e0 = (uint64_t)a2;
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = *(uint32_u *)(local_e0 + 8);
        v5 = (void *)v1->f0x28_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v3;
            v9 = v5 + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 48) != v4) goto continue_143348bc6;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b18;
                    v16 = (v14 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 784);
                    v17 = *(uint32_u *)(v16 + 48);
                    if (v17 == 0) goto break_b18;
                    v18 = v17 - 1;
                    v19 = *(ptr_u *)(v16 + 56);
                    v20 = (uint8_t)a3 & 0x7f;
                    v21 = a3 >> 7;
                    for (;;) {
                        v22 = v21 & v18;
                        v23 = v19 + (uint64_t)v22 * 2064;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = v23 + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(v26 + (v28 << 7)) == a3) {
                                    v29 = (v22 << 4) | v28;
                                    if (v29 == -1) goto break_b18;
                                    v30 = v29;
                                    v31 = v28;
                                    goto L_b27;
                                }
                                v32 = (v27 - 1) & v27;
                                v27 = v32;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto break_b18;
                        v21 = v22 + 1;
                    }
                continue_143348bc6:
                    v33 = (v13 - 1) & v13;
                    v13 = v33;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b18:
    v34 = v1->f0x10_32;
    if (v34 == 0) {
        return;
    }
    v19 = (void *)v1->f0x18_64;
    v35 = v34 - 1;
    v36 = (uint8_t)a3 & 0x7f;
    v37 = a3 >> 7;
    for (;;) {
        v38 = v37 & v35;
        v39 = v19 + (uint64_t)v38 * 2064;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v41 != 0) {
            v42 = v39 + 16;
            v43 = (uint16_t)v41;
            do {
                v44 = ctz32(v43);
                if (*(uint32_u *)(v42 + (v44 << 7)) == a3) {
                    v45 = (v38 << 4) | v44;
                    if (v45 != -1) {
                        v30 = v45;
                        v31 = v44;
                        goto L_b27;
                    }
                    return;
                }
                v46 = (v43 - 1) & v43;
                v43 = v46;
            } while (v43 != 0);
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
            return;
        }
        v37 = v38 + 1;
    }
L_b27:
    local_e8 = (uint64_t)v1;
    local_ec = a4;
    *(ptr_u *)&local_c4[12] = a1;
    v47 = ((v31 & 0xf) << 7) + ((uint64_t)v19 + (uint64_t)(v30 >> 4) * 2064);
    *(uint64_u *)&local_c4[4] = v47 + 16;
    v48 = *(uint32_u *)(v47 + 132);
    if (v48 != 0) {
        v49 = *(ptr_u *)(*(uint64_u *)&local_c4[4] + 120);
        *(ptr_u *)&local_c4[20] = (void *)v49 + (uint64_t)v48 * 24;
        do {
            v50 = v49->f0x0_32;
            v51 = v49->f0x4_32;
            v52 = v49->f0x8_32;
            v53 = v49->f0xc_32;
            v54 = v49->f0x10_8;
            v55 = v49->f0x14_32;
            if (v55 != 0) {
                v56 = *(uint32_u *)(local_e8 + 16);
                if (v56 == 0) goto continue_b43;
                v57 = v56 - 1;
                v58 = *(ptr_u *)(local_e8 + 24);
                v59 = (uint8_t)v55 & 0x7f;
                v60 = v55 >> 7;
                for (;;) {
                    v61 = v60 & v57;
                    v62 = v58 + (uint64_t)v61 * 2064;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v64 != 0) {
                        v65 = v62 + 16;
                        v66 = (uint16_t)v64;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v65 + (v67 << 7)) == v55) {
                                if ((v67 | (v61 << 4)) == -1) goto continue_b43;
                                goto break_b39;
                            }
                            v68 = (v66 - 1) & v66;
                            v66 = v68;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) goto continue_b43;
                    v60 = v61 + 1;
                }
            }
        break_b39:
            sub_144ebb7c0(&local_98, v50, v51, 0);
            sub_144ebb7c0(&local_a8, v52, v53, 0);
            if (*(uint8_t *)(local_e0 + 20) != 0 || (v54 & 1) != 0) {
                sub_144ebb7c0(&local_88, v50, v51, 0);
                v69 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_88)), 0, 32);
                sub_144ebb7c0(&local_88, v52, v53, 0);
                v70 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_88)), 0, 32);
                sub_143cde680(v69, local_c4, &local_c8, &local_cc);
                sub_143cde680(v70, &local_d0, &local_d4, &local_d8);
                sub_144ebb7c0(&local_88, *(uint32_u *)local_c4, local_c8, local_cc);
                v71 = local_d8;
                v72 = local_d4;
                v73 = local_d0;
                local_98 = local_88;
                sub_144ebb7c0(&local_88, v73, v72, v71);
                local_a8 = local_88;
            }
            if ((uint8_t)sub_1400580d0(&local_98, &local_a8, 1) != 0) {
                sub_1433489d0(*(uint64_u *)&local_c4[12], v55, local_ec);
                return;
            }
        continue_b43:
            v49 = (void *)v49 + 24;
        } while ((uint64_t)v49 != *(uint64_u *)&local_c4[20]);
    }
    v74 = (struct s_143348b20_39 *)local_e0;
    v75 = local_ec;
    v76 = *(uint64_u *)&local_c4[4] + 8;
    v74->f0x4_32 = a3;
    sub_143348fd0(v74, v76, v75);
    return;
}

void sub_143348fd0(struct s_143348fd0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v14, *v18, *v23, *v35, *v45, *v67, *v71, *v84, *v94, *v106, *v121, *v122, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v138, *v146,
        *v150, *v154, *v166, *v176, *v189, *v203, *v204, *v209, *v214, *v226, *v236, *v246, *v288, *v289,
        *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303,
        *v304, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v316, *v317, *v318, *v319, *v320,
        *v321, *v322, *v323;
    uint32_t v2, v3, v4, v9, v10, v11, v13, v16, v17, v19, v21, v22, v25, v26, v27, v28, v29, v30, v31,
        v37, v38, v39, v42, v47, v48, v50, v51, v52, v53, v54, v55, v56, v58, v62, v63, v64, v66, v69,
        v70, v73, v74, v75, v76, v78, v79, v80, v86, v87, v88, v91, v96, v97, v99, v102, v105, v107, v108,
        v109, v112, v115, v137, v139, v140, v141, v145, v147, v148, v149, v152, v153, v156, v157, v158,
        v159, v160, v161, v162, v168, v169, v170, v173, v178, v179, v181, v183, v184, v185, v186, v190,
        v191, v192, v197, v198, v199, v202, v207, v208, v210, v212, v213, v216, v217, v218, v219, v220,
        v221, v222, v228, v229, v230, v233, v238, v239, v241, v242, v243, v244, v245, v247, v248, v249,
        v254, v256, v258, v259, v260, v261, v265, v266, v267, v268, v271, v275, v276, v279, v281, v282,
        v305;
    uint64_t v5, v6, v7, v8, v15, v32, v33, v34, v40, v41, v43, v44, v49, v65, v77, v81, v82, v83, v89,
        v90, v92, v93, v98, v101, v103, v110, v111, v113, v114, v118, v119, v120, v142, v143, v144, v163,
        v164, v165, v171, v172, v174, v175, v180, v182, v193, v194, v195, v196, v205, v206, v223, v224,
        v225, v231, v232, v234, v235, v240, v250, v251, v252, v253, v273, v274, v277, v278, v280, v285,
        v286, v287, v306, v307;
    bool v12, v116, v187, v200, v255;
    uint128_t v20, v24, v36, v46, v68, v72, v85, v95, v151, v155, v167, v177, v211, v215, v227, v237,
        v263, v264, v283, v284;
    float v57, v59, v60, v61;
    struct s_143348fd0_40 *v100;
    struct s_143348fd0_35 *v104;
    struct s_143348fd0_36 *v117;
    struct s_143348fd0_45 *v188;
    struct s_143348fd0_46 *v201;
    struct s_143348fd0_49 *v257;
    uint8_t v262;
    struct s_14334a6f0_2 *v269;
    struct s_143348fd0_51 *v270;
    struct s_14334a6f0_2 *v272;
    uint32_t local_19c;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[17];
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    local_19c = a3;
    *(uint64_u *)&local_168[48] = a2;
    local_198 = (uint64_t)a1;
    *(uint128_t *)local_128 = 0;
    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x38_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        do {
            v9 = *(uint32_u *)(v1 + v8);
            *(uint32_u *)local_188 = v9;
            sub_1406d25e0(local_128, local_168, local_188);
            if (*(uint8_t *)&local_168[16] == 1) {
                v10 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v10 & 0xf) << 2) + 16) = v9;
            }
            if (v3 == v2) {
                v11 = v2;
                goto continue_b18;
            }
            v11 = v3 + 1;
            for (;;) {
                v12 = v11 == v2;
                if (v11 >= v2) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v2;
        continue_b18:
            v8 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
            v3 = v11;
        } while (v8 != v7);
    }
    v13 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 4);
    *(uint64_u *)local_190 = local_198 + 56;
    if (v13 != 0) {
        v14 = *(ptr_u *)(*(uint64_u *)&local_168[48] + 8);
        v15 = ((uint64_t)v13 << 5) + (uint64_t)v14;
        *(uint64_u *)&local_168[56] = v15;
        do {
            v16 = *(uint32_u *)local_128;
            *(v256_u *)local_168 = *(v256_u *)v14;
            if (v16 != 0) {
                v17 = *(uint32_u *)local_168;
                v18 = *(ptr_u *)&local_128[8];
                v19 = v16 - 1;
                v20 = (uint8_t)v17 & 0x7f;
                v21 = v17 >> 7;
                for (;;) {
                    v22 = v21 & v19;
                    v23 = v18 + (uint64_t)v22 * 80;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v23 + ((uint64_t)v27 << 2) + 16) != v17) goto continue_1433491fc;
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1) goto break_b45;
                            v29 = v28 >> 4;
                            *(ptr_u *)&local_168[40] = v14;
                            v30 = v29;
                            v31 = v27 & 0xf;
                            v32 = v16;
                            for (;;) {
                                v33 = v29;
                                v34 = v33 * 80;
                                v35 = v18 + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v29 != v30) {
                                    if (v38 == 0) break;
                                    v39 = v32 + 0x1ffffff;
                                    v40 = 0;
                                    for (;;) {
                                        v41 = (uint64_t)v35 + (v40 << 2) + 16;
                                        v42 = (*(uint32_u *)v41 >> 7) & v39;
                                        if ((v30 < v42 ? (uint32_t)v32 : 0) + (v30 - v42) <= (v29 < v42 ? (uint32_t)v32 : 0) + (v29 - v42)) break;
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v43 = v38;
                                            goto L_b42;
                                        }
                                    }
                                    v44 = v31;
                                    v45 = v18 + (uint64_t)v30 * 80;
                                    *(uint8_t *)(v45 + v44) = *(uint8_t *)(v35 + v40);
                                    *(uint32_u *)(v45 + (v44 << 2) + 16) = *(uint32_u *)v41;
                                    v18 = *(ptr_u *)&local_128[8];
                                    v35 = v18 + v34;
                                    v46 = *(uint128_t *)v35;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v43 = v47 == 0 ? 16 : ctz32(v47);
                                } else {
                                    v43 = v38;
                                    v40 = v31;
                                }
                                v48 = v43 - 1;
                                if (v48 != (uint32_t)v40) {
                                    v49 = (uint32_t)v40;
                                    *(uint8_t *)(v35 + v49) = *(uint8_t *)(v35 + v48);
                                    *(uint32_u *)(v35 + (v49 << 2) + 16) = *(uint32_u *)(v35 + ((uint64_t)v48 << 2) + 16);
                                    v18 = *(ptr_u *)&local_128[8];
                                    v30 = v33;
                                    v31 = v48;
                                } else {
                                    v30 = v33;
                                    v31 = v40;
                                }
                            L_b42:
                                if ((uint32_t)v43 != 16) break;
                                v50 = *(uint32_u *)local_128;
                                v29 = (v29 + 1) & (v50 - 1);
                                v32 = v50;
                            }
                            v15 = *(uint64_u *)&local_168[56];
                            v14 = *(ptr_u *)&local_168[40];
                            *(uint8_t *)(v18 + (uint64_t)v30 * 80 + v31) = 128;
                            *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                            goto break_b45;
                        continue_1433491fc:
                            v51 = (v26 - 1) & v26;
                            v26 = v51;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
        break_b45:
            v52 = *(uint32_u *)&local_168[4];
            if (v52 > 13) goto continue_b146;
            switch ((uint64_t)v52) {
            case 1:
                if (local_19c == 0) goto continue_b146;
            case 0:
                v53 = *(uint32_u *)local_168;
                sub_1443446f0(v53, *(uint32_u *)&local_168[28]);
                v54 = v53;
                break;
            case 3:
                if (local_19c == 0) goto continue_b146;
            case 2: case 4:
                v55 = *(uint32_u *)local_168;
                sub_1443446f0(v55, *(uint32_u *)&local_168[28]);
                sub_1406d25e0(*(uint64_u *)local_190, local_188, local_168);
                if (*(uint8_t *)&local_188[16] == 1) {
                    v56 = *(uint32_u *)&local_188[12];
                    *(uint32_u *)((uint64_t)(v56 >> 4) * 80 + *(uint64_u *)local_188 + ((uint64_t)(v56 & 0xf) << 2) + 16) = v55;
                }
                v57 = *(float_u *)&local_168[16];
                if (!(v57 >= 0.0f) || !(1.0f >= v57)) goto continue_b146;
                sub_144343870(v55, 0, v57);
                goto continue_b146;
            case 6:
                if (local_19c == 0) goto continue_b146;
            case 5: case 7:
                v58 = *(uint32_u *)local_168;
                sub_144344bc0(v58, *(uint32_u *)&local_168[28], *(uint32_u *)&local_168[24]);
                v59 = *(float_u *)&local_168[16];
                if (!(v59 >= 0.0f) || !(1.0f >= v59)) {
                    v54 = v58;
                    break;
                }
                sub_144343870(v58, 0, v59);
                v54 = v58;
                break;
            case 9:
                if (local_19c == 0) goto continue_b146;
            case 8:
                v60 = *(float_u *)&local_168[16];
                if (!(v60 >= 0.0f)) goto continue_b146;
                v61 = *(float_u *)&local_168[20];
                if (!(v61 >= v60) || !(1.0f >= v61)) goto continue_b146;
                v62 = *(uint32_u *)local_168;
                sub_144344e10(v62, v60, v61, *(uint32_u *)&local_168[24]);
                v54 = v62;
                break;
            case 10: case 11:
                goto continue_b146;
            case 12:
                v63 = *(uint32_u *)local_168;
                v64 = *(uint32_u *)*(uint64_u *)local_190;
                if (v64 == 0) {
                    v65 = v63;
                    sub_144345060(v65);
                    goto continue_b146;
                }
                v66 = v64 - 1;
                v67 = *(ptr_u *)(local_198 + 64);
                v68 = (uint8_t)v63 & 0x7f;
                v69 = v63 >> 7;
                for (;;) {
                    v70 = v69 & v66;
                    v71 = v67 + (uint64_t)v70 * 80;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v73 != 0) {
                        v74 = (uint16_t)v73;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint32_u *)(v71 + ((uint64_t)v75 << 2) + 16) != v63) goto continue_143349435;
                            v76 = (v70 << 4) | v75;
                            if (v76 == -1) {
                                v77 = v63;
                                sub_144345060(v77);
                                goto continue_b146;
                            }
                            v78 = v76 >> 4;
                            *(ptr_u *)&local_168[40] = v14;
                            v79 = v78;
                            v80 = v75 & 0xf;
                            v81 = v64;
                            for (;;) {
                                v82 = v78;
                                v83 = v82 * 80;
                                v84 = v67 + v83;
                                v85 = *(uint128_t *)v84;
                                v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                v87 = v86 == 0 ? 16 : ctz32(v86);
                                if (v78 != v79) {
                                    if (v87 == 0) {
                                        v14 = *(ptr_u *)&local_168[40];
                                        v15 = *(uint64_u *)&local_168[56];
                                        break;
                                    }
                                    v88 = v81 + 0x1ffffff;
                                    v89 = 0;
                                    for (;;) {
                                        v90 = (uint64_t)v84 + (v89 << 2) + 16;
                                        v91 = (*(uint32_u *)v90 >> 7) & v88;
                                        if (v79 - v91 + (v79 < v91 ? (uint32_t)v81 : 0) <= (v78 < v91 ? (uint32_t)v81 : 0) + (v78 - v91)) break;
                                        v89 = v89 + 1;
                                        if (v87 == v89) {
                                            v92 = v87;
                                            v14 = *(ptr_u *)&local_168[40];
                                            v15 = *(uint64_u *)&local_168[56];
                                            goto L_b141;
                                        }
                                    }
                                    v93 = v80;
                                    v94 = v67 + (uint64_t)v79 * 80;
                                    *(uint8_t *)(v94 + v93) = *(uint8_t *)(v84 + v89);
                                    *(uint32_u *)(v94 + (v93 << 2) + 16) = *(uint32_u *)v90;
                                    v67 = *(ptr_u *)(local_198 + 64);
                                    v84 = v67 + v83;
                                    v95 = *(uint128_t *)v84;
                                    v96 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                                    v92 = v96 == 0 ? 16 : ctz32(v96);
                                } else {
                                    v92 = v87;
                                    v89 = v80;
                                }
                                v15 = *(uint64_u *)&local_168[56];
                                v14 = *(ptr_u *)&local_168[40];
                                v97 = v92 - 1;
                                if (v97 != (uint32_t)v89) {
                                    v98 = (uint32_t)v89;
                                    *(uint8_t *)(v84 + v98) = *(uint8_t *)(v84 + v97);
                                    *(uint32_u *)(v84 + (v98 << 2) + 16) = *(uint32_u *)(v84 + ((uint64_t)v97 << 2) + 16);
                                    v67 = *(ptr_u *)(local_198 + 64);
                                    v79 = v82;
                                    v80 = v97;
                                } else {
                                    v79 = v82;
                                    v80 = v89;
                                }
                            L_b141:
                                if ((uint32_t)v92 != 16) break;
                                v99 = *(uint32_u *)*(uint64_u *)local_190;
                                v78 = (v78 + 1) & (v99 - 1);
                                v81 = v99;
                            }
                            v100 = (struct s_143348fd0_40 *)local_198;
                            *(uint8_t *)(v67 + (uint64_t)v79 * 80 + v80) = 128;
                            v100->f0x3c_32 = v100->f0x3c_32 - 1;
                            v101 = *(uint32_u *)local_168;
                            sub_144345060(v101);
                            goto continue_b146;
                        continue_143349435:
                            v102 = (v74 - 1) & v74;
                            v74 = v102;
                        } while (v74 != 0);
                    }
                    if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                        v103 = v63;
                        break;
                    }
                    v69 = v70 + 1;
                }
                sub_144345060(v103);
                goto continue_b146;
            case 13:
                v104 = (struct s_143348fd0_35 *)local_198;
                v105 = v104->f0x38_32;
                v106 = (void *)v104->f0x40_64;
                v107 = v105 << 4;
                if (v107 == 0) {
                    v108 = 0;
                } else {
                    v108 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v108 >> 4) * 80 + (v108 & 0xf)))) break;
                        v109 = v108 + 1;
                        if (v107 == v109) {
                            v108 = v107;
                            break;
                        }
                        v108 = v109;
                    }
                }
                v110 = (uint64_t)v107 * 5;
                v111 = (uint64_t)(v108 >> 4) * 80 + ((uint64_t)(v108 & 0xf) << 2);
                if (v111 == v110) {
                    v112 = v105;
                } else {
                    v113 = v110 + 16;
                    v114 = v111 + 16;
                    do {
                        sub_144345060(*(uint32_u *)(v106 + v114));
                        if (v108 == v107) {
                            v115 = v107;
                            goto continue_b90;
                        }
                        v115 = v108 + 1;
                        for (;;) {
                            v116 = v115 == v107;
                            if (v115 >= v107) {
                                if (v116) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v115 >> 4) * 80 + (v115 & 0xf)))) goto continue_b90;
                            v115 = v115 + 1;
                        }
                        v115 = v107;
                    continue_b90:
                        v114 = (uint64_t)(v115 >> 4) * 80 + ((uint64_t)(v115 & 0xf) << 2) + 16;
                        v108 = v115;
                    } while (v114 != v113);
                    v117 = (struct s_143348fd0_36 *)local_198;
                    v112 = v117->f0x38_32;
                    v106 = (void *)v117->f0x40_64;
                }
                v15 = *(uint64_u *)&local_168[56];
                if (v112 != 0) {
                    v118 = v112;
                    v119 = (v118 << 4) + (v118 << 6);
                    v120 = 0;
                    do {
                        v121 = v106 + v120;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v121 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v121 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v121 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v121 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v121 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v121 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v121 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v121 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v121 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v121 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v121 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v121 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v134 = v121 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                            *(uint8_t *)v134 = 128;
                        }
                        v135 = v121 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                            *(uint8_t *)v135 = 128;
                        }
                        v136 = v121 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                            *(uint8_t *)v136 = 128;
                        }
                        v120 = v120 + 80;
                    } while (v119 != v120);
                }
                *(uint32_u *)(local_198 + 60) = 0;
                goto continue_b146;
            default:
                __unreachable();
            }
            sub_1406d25e0(*(uint64_u *)local_190, local_188, local_168);
            if (*(uint8_t *)&local_188[16] == 1) {
                v137 = *(uint32_u *)&local_188[12];
                *(uint32_u *)((uint64_t)(v137 >> 4) * 80 + *(uint64_u *)local_188 + ((uint64_t)(v137 & 0xf) << 2) + 16) = v54;
            }
        continue_b146:
            v14 = v14 + 32;
        } while ((uint64_t)v14 != v15);
    }
    v138 = *(ptr_u *)&local_128[8];
    v139 = *(uint32_u *)local_128 << 4;
    if (v139 == 0) {
        v140 = 0;
    } else {
        v140 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v138 + (uint64_t)(v140 >> 4) * 80 + (v140 & 0xf)))) break;
            v141 = v140 + 1;
            if (v139 == v141) {
                v140 = v139;
                break;
            }
            v140 = v141;
        }
    }
    v142 = (uint64_t)v139 * 5;
    v143 = (uint64_t)(v140 >> 4) * 80 + ((uint64_t)(v140 & 0xf) << 2);
    if (v143 != v142) {
        *(uint32_u *)&local_118[28] = v139;
        *(ptr_u *)&local_e4[4] = v138;
        *(uint64_u *)&local_168[56] = v142 + 16;
        v144 = v143 + 16;
        v145 = v139;
        do {
            v146 = *(ptr_u *)local_190;
            v147 = *(uint32_u *)(v138 + v144);
            *(uint32_u *)&local_168[40] = v140;
            v148 = *(uint32_u *)v146;
            if (v148 != 0) {
                v149 = v148 - 1;
                v150 = *(ptr_u *)(local_198 + 64);
                v151 = (uint8_t)v147 & 0x7f;
                v152 = v147 >> 7;
                for (;;) {
                    v153 = v152 & v149;
                    v154 = v150 + (uint64_t)v153 * 80;
                    v155 = *(uint128_t *)v154;
                    v156 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v156 != 0) {
                        v157 = (uint16_t)v156;
                        do {
                            v158 = ctz32(v157);
                            if (*(uint32_u *)(v154 + ((uint64_t)v158 << 2) + 16) != v147) goto continue_143349a61;
                            v159 = (v153 << 4) | v158;
                            if (v159 == -1) goto break_b179;
                            v160 = v159 >> 4;
                            v161 = v160;
                            v162 = v158 & 0xf;
                            v163 = v148;
                            for (;;) {
                                v164 = v160;
                                v165 = v164 * 80;
                                v166 = v150 + v165;
                                v167 = *(uint128_t *)v166;
                                v168 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                v169 = v168 == 0 ? 16 : ctz32(v168);
                                if (v160 != v161) {
                                    if (v169 == 0) break;
                                    v170 = v163 + 0x1ffffff;
                                    v171 = 0;
                                    for (;;) {
                                        v172 = (uint64_t)v166 + (v171 << 2) + 16;
                                        v173 = (*(uint32_u *)v172 >> 7) & v170;
                                        if ((v161 < v173 ? (uint32_t)v163 : 0) + (v161 - v173) <= (v160 < v173 ? (uint32_t)v163 : 0) + (v160 - v173)) break;
                                        v171 = v171 + 1;
                                        if (v169 == v171) {
                                            v174 = v169;
                                            goto L_b176;
                                        }
                                    }
                                    v175 = v162;
                                    v176 = v150 + (uint64_t)v161 * 80;
                                    *(uint8_t *)(v176 + v175) = *(uint8_t *)(v166 + v171);
                                    *(uint32_u *)(v176 + (v175 << 2) + 16) = *(uint32_u *)v172;
                                    v150 = *(ptr_u *)(local_198 + 64);
                                    v166 = v150 + v165;
                                    v177 = *(uint128_t *)v166;
                                    v178 = movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0));
                                    v174 = v178 == 0 ? 16 : ctz32(v178);
                                } else {
                                    v174 = v169;
                                    v171 = v162;
                                }
                                v179 = v174 - 1;
                                if (v179 != (uint32_t)v171) {
                                    v180 = (uint32_t)v171;
                                    *(uint8_t *)(v166 + v180) = *(uint8_t *)(v166 + v179);
                                    *(uint32_u *)(v166 + (v180 << 2) + 16) = *(uint32_u *)(v166 + ((uint64_t)v179 << 2) + 16);
                                    v150 = *(ptr_u *)(local_198 + 64);
                                    v161 = v164;
                                    v162 = v179;
                                } else {
                                    v161 = v164;
                                    v162 = v171;
                                }
                            L_b176:
                                if ((uint32_t)v174 != 16) break;
                                v181 = *(uint32_u *)*(uint64_u *)local_190;
                                v160 = (v160 + 1) & (v181 - 1);
                                v163 = v181;
                            }
                            v145 = *(uint32_u *)&local_118[28];
                            v138 = *(ptr_u *)&local_e4[4];
                            *(uint8_t *)(v150 + (uint64_t)v161 * 80 + v162) = 128;
                            v182 = local_198 + 60;
                            *(uint32_u *)v182 = *(uint32_u *)v182 - 1;
                            goto break_b179;
                        continue_143349a61:
                            v183 = (v157 - 1) & v157;
                            v157 = v183;
                        } while (v157 != 0);
                    }
                    if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) break;
                    v152 = v153 + 1;
                }
            }
        break_b179:
            sub_144345060(v147);
            v184 = *(uint32_u *)&local_168[40];
            v185 = v145;
            if (v184 == v145) goto continue_b187;
            v186 = v184 + 1;
            for (;;) {
                v187 = v186 == v145;
                if (v186 >= v145) {
                    if (v187) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v138 + (uint64_t)(v186 >> 4) * 80 + (v186 & 0xf)))) {
                    v185 = v186;
                    goto continue_b187;
                }
                v186 = v186 + 1;
            }
        continue_b187:
            v144 = (uint64_t)(v185 >> 4) * 80 + ((uint64_t)(v185 & 0xf) << 2) + 16;
            v140 = v185;
        } while (v144 != *(uint64_u *)&local_168[56]);
    }
    v188 = (struct s_143348fd0_45 *)local_198;
    *(uint128_t *)local_188 = 0;
    v189 = (void *)v188->f0x50_64;
    v190 = v188->f0x48_32 << 4;
    if (v190 == 0) {
        v191 = 0;
    } else {
        v191 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v191 >> 4) * 80 + (v191 & 0xf)))) break;
            v192 = v191 + 1;
            if (v190 == v192) {
                v191 = v190;
                break;
            }
            v191 = v192;
        }
    }
    v193 = (uint64_t)v190 * 5;
    v194 = (uint64_t)(v191 >> 4) * 80 + ((uint64_t)(v191 & 0xf) << 2);
    if (v194 != v193) {
        v195 = v193 + 16;
        v196 = v194 + 16;
        do {
            v197 = *(uint32_u *)(v189 + v196);
            *(uint32_u *)local_118 = v197;
            sub_1406d25e0(local_188, local_168, local_118);
            if (*(uint8_t *)&local_168[16] == 1) {
                v198 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v198 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v198 & 0xf) << 2) + 16) = v197;
            }
            if (v191 == v190) {
                v199 = v190;
                goto continue_b206;
            }
            v199 = v191 + 1;
            for (;;) {
                v200 = v199 == v190;
                if (v199 >= v190) {
                    if (v200) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v199 >> 4) * 80 + (v199 & 0xf)))) goto continue_b206;
                v199 = v199 + 1;
            }
            v199 = v190;
        continue_b206:
            v196 = (uint64_t)(v199 >> 4) * 80 + ((uint64_t)(v199 & 0xf) << 2) + 16;
            v191 = v199;
        } while (v196 != v195);
    }
    v201 = *(ptr_u *)&local_168[48];
    v202 = v201->f0x14_32;
    if (v202 != 0) {
        v203 = (void *)v201->f0x18_64;
        *(uint64_u *)local_190 = local_198 + 72;
        v204 = v203 + ((uint64_t)v202 << 3);
        *(ptr_u *)&local_168[40] = v204;
        do {
            v205 = *(uint64_u *)v203;
            *(uint64_u *)local_118 = v205;
            v206 = v205 >> 32;
            if (((v206 == 0) | ((uint32_t)v205 == 0)) != 0) goto continue_b237;
            sub_1406d25e0(*(uint64_u *)local_190, local_168, local_118);
            if (*(uint8_t *)&local_168[16] == 1) {
                v207 = *(uint32_u *)&local_168[12];
                *(uint32_u *)((uint64_t)(v207 >> 4) * 80 + *(uint64_u *)local_168 + ((uint64_t)(v207 & 0xf) << 2) + 16) = v205;
            }
            v208 = *(uint32_u *)local_188;
            if (v208 == 0) {
                sub_141616c90((uint32_t)v205, (uint32_t)v206);
                v204 = *(ptr_u *)&local_168[40];
            } else {
                v209 = *(ptr_u *)&local_188[8];
                v210 = v208 - 1;
                v211 = (uint8_t)v205 & 0x7f;
                v212 = (uint32_t)v205 >> 7;
                for (;;) {
                    v213 = v212 & v210;
                    v214 = v209 + (uint64_t)v213 * 80;
                    v215 = *(uint128_t *)v214;
                    v216 = movemask8x16(v_eq8x16(v215, v_shuffle8x16(v211, v211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v216 != 0) {
                        v217 = (uint16_t)v216;
                        do {
                            v218 = ctz32(v217);
                            if (*(uint32_u *)(v214 + ((uint64_t)v218 << 2) + 16) != (uint32_t)v205) goto continue_143349e78;
                            v219 = (v213 << 4) | v218;
                            if (v219 == -1) {
                                sub_141616c90((uint32_t)v205, (uint32_t)v206);
                                v204 = *(ptr_u *)&local_168[40];
                                goto continue_b237;
                            }
                            v220 = v219 >> 4;
                            v221 = v220;
                            v222 = v218 & 0xf;
                            v223 = v208;
                            for (;;) {
                                v224 = v220;
                                v225 = v224 * 80;
                                v226 = v209 + v225;
                                v227 = *(uint128_t *)v226;
                                v228 = movemask8x16(v_select8x16(v227, v_neg8x16(v227), v227) & v_ne8x16(v227, 0));
                                v229 = v228 == 0 ? 16 : ctz32(v228);
                                if (v220 != v221) {
                                    if (v229 == 0) break;
                                    v230 = v223 + 0x1ffffff;
                                    v231 = 0;
                                    for (;;) {
                                        v232 = (uint64_t)v226 + (v231 << 2) + 16;
                                        v233 = (*(uint32_u *)v232 >> 7) & v230;
                                        if (v221 - v233 + (v221 < v233 ? (uint32_t)v223 : 0) <= (v220 < v233 ? (uint32_t)v223 : 0) + (v220 - v233)) break;
                                        v231 = v231 + 1;
                                        if (v229 == v231) {
                                            v234 = v229;
                                            goto L_b233;
                                        }
                                    }
                                    v235 = v222;
                                    v236 = v209 + (uint64_t)v221 * 80;
                                    *(uint8_t *)(v236 + v235) = *(uint8_t *)(v226 + v231);
                                    *(uint32_u *)(v236 + (v235 << 2) + 16) = *(uint32_u *)v232;
                                    v209 = *(ptr_u *)&local_188[8];
                                    v226 = v209 + v225;
                                    v237 = *(uint128_t *)v226;
                                    v238 = movemask8x16(v_select8x16(v237, v_neg8x16(v237), v237) & v_ne8x16(v237, 0));
                                    v234 = v238 == 0 ? 16 : ctz32(v238);
                                } else {
                                    v234 = v229;
                                    v231 = v222;
                                }
                                v239 = v234 - 1;
                                if (v239 != (uint32_t)v231) {
                                    v240 = (uint32_t)v231;
                                    *(uint8_t *)(v226 + v240) = *(uint8_t *)(v226 + v239);
                                    *(uint32_u *)(v226 + (v240 << 2) + 16) = *(uint32_u *)(v226 + ((uint64_t)v239 << 2) + 16);
                                    v209 = *(ptr_u *)&local_188[8];
                                    v221 = v224;
                                    v222 = v239;
                                } else {
                                    v221 = v224;
                                    v222 = v231;
                                }
                            L_b233:
                                if ((uint32_t)v234 != 16) break;
                                v241 = *(uint32_u *)local_188;
                                v220 = (v220 + 1) & (v241 - 1);
                                v223 = v241;
                            }
                            *(uint8_t *)(v209 + (uint64_t)v221 * 80 + v222) = 128;
                            *(uint32_u *)&local_188[4] = *(uint32_u *)&local_188[4] - 1;
                            v242 = *(uint32_u *)local_118;
                            v243 = *(uint32_u *)&local_118[4];
                            sub_141616c90(v242, v243);
                            v204 = *(ptr_u *)&local_168[40];
                            goto continue_b237;
                        continue_143349e78:
                            v244 = (v217 - 1) & v217;
                            v217 = v244;
                        } while (v217 != 0);
                    }
                    if (movemask8x16(v_select8x16(v215, v_neg8x16(v215), v215) & v_ne8x16(v215, 0)) != 0) break;
                    v212 = v213 + 1;
                }
                sub_141616c90((uint32_t)v205, (uint32_t)v206);
                v204 = *(ptr_u *)&local_168[40];
            }
        continue_b237:
            v203 = v203 + 8;
        } while (v203 != v204);
    }
    v245 = *(uint32_u *)local_188;
    v246 = *(ptr_u *)&local_188[8];
    v247 = v245 << 4;
    if (v247 == 0) {
        v248 = 0;
    } else {
        v248 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v246 + (uint64_t)(v248 >> 4) * 80 + (v248 & 0xf)))) break;
            v249 = v248 + 1;
            if (v247 == v249) {
                v248 = v247;
                break;
            }
            v248 = v249;
        }
    }
    *(uint64_u *)&local_168[56] = v245;
    v250 = (uint64_t)v247 * 5;
    v251 = (uint64_t)(v248 >> 4) * 80 + ((uint64_t)(v248 & 0xf) << 2);
    if (v251 != v250) {
        v252 = v250 + 16;
        v253 = v251 + 16;
        do {
            sub_1423d2350(*(uint32_u *)(v246 + v253));
            if (v248 == v247) {
                v254 = v247;
                goto continue_b254;
            }
            v254 = v248 + 1;
            for (;;) {
                v255 = v254 == v247;
                if (v254 >= v247) {
                    if (v255) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v246 + (uint64_t)(v254 >> 4) * 80 + (v254 & 0xf)))) goto continue_b254;
                v254 = v254 + 1;
            }
            v254 = v247;
        continue_b254:
            v253 = (uint64_t)(v254 >> 4) * 80 + ((uint64_t)(v254 & 0xf) << 2) + 16;
            v248 = v254;
        } while (v253 != v252);
    }
    v256 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 92);
    if (v256 != 0) {
        v257 = *(ptr_u *)(*(uint64_u *)&local_168[48] + 96);
        *(ptr_u *)&local_168[40] = (void *)v257 + (uint64_t)v256 * 52;
        *(uint8_t *)local_190 = *(uint8_t *)(local_198 + 20);
        do {
            v258 = v257->f0x0_32;
            v259 = v257->f0x4_32;
            v260 = v257->f0x8_32;
            v261 = v257->f0xc_32;
            v262 = v257->f0x10_8;
            *(uint32_u *)&local_168[31] = v257->f0x30_32;
            *(v256_u *)local_168 = *(v256_u *)((void *)v257 + 17);
            sub_144ebb7c0(local_118, v258, v259, 0);
            sub_144ebb7c0(&local_d8, v260, v261, 0);
            if (*(uint8_t *)local_190 != 0 || (v262 & 1) != 0) {
                sub_144ebb7c0(&local_c8, v258, v259, 0);
                v263 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_c8)), 0, 32);
                sub_144ebb7c0(&local_c8, v260, v261, 0);
                v264 = insert128(0x37422e45, as_u32(1.1574074e-5f * (float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(&local_c8)), 0, 32);
                sub_143cde680(v263, local_e4, &local_e8, &local_ec);
                sub_143cde680(v264, &local_f0, &local_f4, &local_f8);
                sub_144ebb7c0(&local_c8, *(uint32_u *)local_e4, local_e8, local_ec);
                v265 = local_f8;
                v266 = local_f4;
                v267 = local_f0;
                *(uint128_t *)local_118 = local_c8;
                sub_144ebb7c0(&local_c8, v267, v266, v265);
                local_d8 = local_c8;
            }
            if ((uint8_t)sub_1400580d0(local_118, &local_d8, 1) != 0) {
                v268 = local_19c;
                v269 = (struct s_14334a6f0_2 *)local_198;
                *(v256_u *)local_98 = *(v256_u *)&local_168[3];
                sub_14334a6f0(local_98, v268, v269);
                v270 = *(ptr_u *)&local_168[48];
                goto L_b264;
            }
            v257 = (void *)v257 + 52;
        } while ((uint64_t)v257 != *(uint64_u *)&local_168[40]);
    }
    v270 = *(ptr_u *)&local_168[48];
    v271 = local_19c;
    v272 = (struct s_14334a6f0_2 *)local_198;
    *(v256_u *)local_b8 = *(v256_u *)((void *)v270 + 52);
    sub_14334a6f0(local_b8, v271, v272);
L_b264:
    v273 = sub_141cd5210(v270->f0x20_32);
    v274 = sub_141cd5210(v270->f0x24_32);
    v275 = v270->f0x2c_32;
    if (v275 <= 14) {
        switch ((uint64_t)v275) {
        case 1:
            if (local_19c == 0) goto L_b297;
        case 0:
            if ((uint32_t)v273 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (v270->f0x30_8 != 1) {
                ((void (*)(FD_ANYARGS))sub_1423721a0)(0, 188);
                sub_142370c10((uint32_t)v273, 0);
                goto L_b297;
            }
            sub_142371e60((uint32_t)v273, 0);
            goto L_b297;
        case 2:
            v276 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v273 >= v276) goto L_b297;
            if ((uint32_t)v274 >= v276) {
                v277 = *(uint32_u *)&g_14ab46190;
                goto L_b294;
            }
            sub_142370c10((uint32_t)v274, 0);
            v278 = (uint32_t)v274;
            *(uint32_u *)(local_198 + 44) = v278;
            sub_142370db0(v278, (uint32_t)v273, 0.0f, 1);
            goto L_b297;
        case 3:
            if (local_19c == 0) goto L_b297;
            v279 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v274 >= v279 || (uint32_t)v273 >= v279) goto L_b297;
            sub_142370c10((uint32_t)v274, 0);
            *(uint32_u *)(local_198 + 44) = v274;
            v280 = (uint32_t)v274;
            sub_142370db0(v280, (uint32_t)v273, 0.0f, 1);
            goto L_b297;
        case 4:
            if ((uint32_t)v273 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (local_19c == 0) {
                v277 = *(uint32_u *)&g_14ab46190;
                goto L_b294;
            }
            sub_142370c10((uint32_t)v274, 0);
            v277 = (uint32_t)v274;
            goto L_b294;
        case 5:
            v281 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v273 >= v281) goto L_b297;
            if ((uint32_t)v274 < v281) {
                sub_142371e60((uint32_t)v274, 0);
            }
            break;
        case 6:
            v282 = *(uint32_u *)&g_14ab45e80;
            if ((uint32_t)v274 >= v282 || local_19c == 0 || (uint32_t)v273 >= v282) goto L_b297;
            sub_142371e60((uint32_t)v274, 0);
            sub_1423721a0(0);
            sub_142370e20(0);
            v283 = v270->f0x28_32;
            sub_142370eb0((uint32_t)v273, v283, 1);
            goto L_b297;
        case 7:
            if ((uint32_t)v273 >= *(uint32_u *)&g_14ab45e80) goto L_b297;
            if (local_19c != 0) {
                sub_142371e60((uint32_t)v274, 0);
            }
            break;
        case 8: case 9: case 10: case 14:
            goto L_b297;
        case 11:
            ((void (*)(FD_ANYARGS))sub_1423721a0)(v270->f0x30_8, 188);
            goto L_b297;
        case 12: case 13:
            goto L_b280;
        default:
            __unreachable();
        }
        sub_1423721a0(0);
        sub_142370e20(0);
        v284 = *(uint32_u *)(*(uint64_u *)&local_168[48] + 40);
        sub_142370eb0((uint32_t)v273, v284, 1);
        goto L_b297;
    L_b294:
        *(uint32_u *)(local_198 + 44) = v277;
        sub_142370db0(v277, (uint32_t)v273, 0.0f, 1);
        goto L_b297;
    }
L_b280:
    sub_1423721a0(0);
    ((void (*)(FD_ANYARGS))sub_142370e70)(0);
    sub_142372030();
L_b297:
    v285 = *(uint64_u *)&local_168[56];
    if (v285 != 0) {
        v286 = (v285 << 4) + (v285 << 6);
        v287 = 0;
        do {
            v288 = v246 + v287;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v288 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v288 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v288 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v288 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v288 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v288 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v288 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v288 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v288 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v288 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v288 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v288 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v288 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v288 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v288 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v287 = v287 + 80;
        } while (v286 != v287);
    }
    if (v246 != NULL) {
        sub_144d9c130(v246);
    }
    v304 = *(ptr_u *)&local_128[8];
    v305 = *(uint32_u *)local_128;
    if (v305 != 0) {
        v306 = ((uint64_t)v305 << 4) + ((uint64_t)v305 << 6);
        v307 = 0;
        do {
            v308 = v304 + v307;
            if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                *(uint8_t *)v308 = 128;
            }
            v309 = v308 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                *(uint8_t *)v309 = 128;
            }
            v310 = v308 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                *(uint8_t *)v310 = 128;
            }
            v311 = v308 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                *(uint8_t *)v311 = 128;
            }
            v312 = v308 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                *(uint8_t *)v312 = 128;
            }
            v313 = v308 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                *(uint8_t *)v313 = 128;
            }
            v314 = v308 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                *(uint8_t *)v314 = 128;
            }
            v315 = v308 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                *(uint8_t *)v315 = 128;
            }
            v316 = v308 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v308 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = v308 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = v308 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = v308 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v321 = v308 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = v308 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = v308 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v307 = v307 + 80;
        } while (v306 != v307);
    }
    if (v304 != NULL) {
        sub_144d9c130(v304);
    }
    return;
}

void sub_14334a6f0(struct s_14334a6f0_0 *a1, uint32_t a2, struct s_14334a6f0_2 *a3)
{
    uint128_t xmm0;
    int32_t v1, v24, v25, v30;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v22, v26, v28;
    uint64_t v13, v14, v21, v23, v27;
    struct s_140787a50_0 *v15;
    float v29;
    uint32_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_50[4];
    uint32_t local_4c;

    if (a3->f0x14_8 != 0 || a1->f0x10_8 == 1) {
        sub_144ebb7c0(local_68, a1->f0x0_32, a1->f0x4_32, 0);
        sub_143cde680(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_68) * 1.1574074e-5f), 0, 32), local_78, local_88, &local_98);
        a1->f0x0_32 = *(uint32_u *)local_78;
        a1->f0x4_32 = *(uint32_u *)local_88;
        v1 = a1->f0x8_32;
        if (v1 >= 0) {
            sub_144ebb7c0(local_68, (uint32_t)v1, a1->f0xc_32, 0);
            sub_143cde680(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144ebb890(local_68) * 1.1574074e-5f), 0, 32), local_68, &local_4c, local_50);
            a1->f0x8_32 = *(uint32_u *)local_68;
            a1->f0xc_32 = local_4c;
        }
    }
    sub_144ebb6e0(local_68);
    sub_144ebb6e0(local_78);
    sub_144ebb6e0(local_88);
    v2 = a1->f0x18_32;
    if (v2 > 14) {
        *(uint8_t *)&g_1492e0031 = 0;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            goto L_14334abbe;
        case 1:
            if (a2 != 0) goto L_14334abbe;
        case 11:
            *(uint8_t *)&g_1492e0031 = a1->f0x1c_8;
            return;
        case 2:
            v3 = a1->f0x8_32;
            if (v3 > 23) goto L_14334ad56;
            v4 = a1->f0xc_32;
            if (v4 > 59) goto L_14334ad56;
            v5 = v3;
            v6 = v4;
            goto L_b54;
        case 3:
            if (a2 == 0) {
                return;
            }
            v7 = a1->f0x8_32;
            if (v7 > 23) {
                return;
            }
            v8 = a1->f0xc_32;
            if (v8 > 59) {
                return;
            }
            *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
            sub_144ebb7c0(&local_98, v7, v8, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, local_68, local_88);
            sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, (void *)a3 + 28, local_88);
            a3->f0xc_32 = (uint32_t)sub_144ebb890(local_78);
            a3->f0x10_32 = 0;
            *(uint8_t *)&g_1492e0031 = 1;
            goto L_b40;
        case 4:
            if (a2 == 0) goto L_14334ad56;
            v9 = a1->f0x8_32;
            if (v9 > 23) {
                return;
            }
            v10 = a1->f0xc_32;
            if (v10 > 59) {
                return;
            }
            v5 = v9;
            v6 = v10;
            goto L_b54;
        case 5:
            v11 = a1->f0x8_32;
            if (v11 <= 23) {
                v12 = a1->f0xc_32;
                if (v12 < 60) {
                    *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
                    sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
                    sub_144ebb7c0(&local_98, v11, v12, 0);
                    *(uint128_t *)local_88 = local_98;
                    sub_14586cf00(local_78, local_68, local_88);
                    sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
                }
            }
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            v13 = a3->f0x1c_32;
            v14 = a3->f0x20_32;
            local_a8 = 0;
            v15 = (void *)a3 + 28;
            break;
        case 6:
            if (a2 == 0) {
                return;
            }
            v16 = a1->f0x8_32;
            if (v16 > 23) {
                return;
            }
            v17 = a1->f0xc_32;
            if (v17 > 59) {
                return;
            }
            *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
            sub_144ebb7c0(&local_98, v16, v17, 0);
            *(uint128_t *)local_88 = local_98;
            sub_14586cf00(local_78, local_68, local_88);
            sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            v13 = a3->f0x1c_32;
            v14 = a3->f0x20_32;
            local_a8 = 0;
            v15 = (void *)a3 + 28;
            break;
        case 7:
            if (a2 != 0) {
                v18 = a1->f0x8_32;
                if (v18 > 23) {
                    return;
                }
                v19 = a1->f0xc_32;
                if (v19 > 59) {
                    return;
                }
                *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
                sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
                sub_144ebb7c0(&local_98, v18, v19, 0);
                *(uint128_t *)local_88 = local_98;
                sub_14586cf00(local_78, local_68, local_88);
                sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
            }
            v20 = a1->f0x0_32;
            if (*(uint8_t *)&g_14856e490 != 1 || *(uint32_u *)&g_14856e4a4 != v20) {
                v21 = a1->f0x4_32;
                sub_143013a50(1, v20, v21);
            } else {
                v22 = a1->f0x4_32;
                if (*(uint32_u *)&g_14856e4a8 != v22) {
                    v23 = v22;
                    sub_143013a50(1, v20, v23);
                }
            }
            *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
            sub_144ebb720((void *)a3 + 28, a3->f0x1c_32, a3->f0x20_32, 0, 0);
            v15 = (void *)a3 + 28;
            goto L_b46;
        case 8: case 9: case 14:
            return;
        case 10:
            if (a2 != 0) {
                return;
            }
            v24 = a1->f0x0_32;
            if (v24 < 0) {
                return;
            }
            v25 = a1->f0x4_32;
            if (v25 < 0) {
                return;
            }
            sub_143013930((uint32_t)v24, (uint32_t)v25, 0);
            return;
        case 12:
            *(uint8_t *)&g_1492e0031 = 0;
            goto L_b40;
        case 13:
            *(uint8_t *)&g_1492e0031 = 0;
            goto L_b40;
        default:
            __unreachable();
        }
        sub_144ebb720(v15, v13, v14, 0, local_a8);
        v26 = a1->f0x0_32;
        if (*(uint8_t *)&g_14856e490 != 1 || *(uint32_u *)&g_14856e4a4 != v26) {
            v27 = a1->f0x4_32;
        } else {
            v28 = a1->f0x4_32;
            if (*(uint32_u *)&g_14856e4a8 == v28) goto L_b46;
            v27 = v28;
        }
        sub_143013a50(1, v26, v27);
        goto L_b46;
    L_b54:
        *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
        sub_144ebb7c0(&local_98, v5, v6, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, local_68, local_88);
        sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
        sub_144ebb7c0(&local_98, a1->f0x8_32, a1->f0xc_32, 0);
        *(uint128_u *)&a3->f0x1c_32 = local_98;
        goto L_b56;
    L_14334ad56:
        *(uint128_u *)&a3->f0x1c_32 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720((void *)a3 + 28, a3->f0x1c_32, a3->f0x20_32, 0, 0);
    L_b56:
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, (void *)a3 + 28, local_88);
        a3->f0xc_32 = (uint32_t)sub_144ebb890(local_78);
        a3->f0x10_32 = 0;
        *(uint8_t *)&g_1492e0031 = 1;
        goto L_b40;
    L_14334abbe:
        *(uint128_t *)local_68 = *(uint128_u *)&g_14ab5cdd0;
        sub_144ebb720(local_68, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], 0, 0);
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, local_68, local_88);
        sub_143013930(*(uint32_u *)local_78, *(uint32_u *)&local_78[4], *(uint32_u *)&local_78[8]);
        *(uint8_t *)&g_1492e0030 = 1;
        *(uint8_t *)&g_1492e0031 = a1->f0x1c_8;
    }
L_b40:
    sub_143013a50(0, 0, 0);
    sub_1430138d0(5000);
    sub_143013910(0);
    return;
L_b46:
    v29 = a1->f0x14_f32;
    if (v29 > 0.0f) {
        sub_144ebb7c0(&local_98, a1->f0x0_32, a1->f0x4_32, 0);
        *(uint128_t *)local_88 = local_98;
        sub_14586cf00(local_78, v15, local_88);
        v30 = (uint32_t)sub_140787a30(*(uint32_u *)local_78, *(uint32_u *)&local_78[4]);
        if (v30 != 0) {
            sub_1430138d0(f64_to_i32_trunc((double)v29 * 1000.0 / (double)v30));
            sub_143013910(1);
        }
    }
    *(uint8_t *)&g_1492e0031 = 0;
    return;
}
