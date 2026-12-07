#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/network/network_1416261e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423de9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423df480.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f43f20(void *a1)
{
    struct s_144f43f20_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x64_32;
    v3 = v1->f0x68_32 << 2;
    v4 = v1->f0x60_32 << 4;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_18 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_28 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_144f43f80(a1, &local_38, &local_28, &local_18);
    return;
}

void sub_144f43f80(void *a1, void *a2, void *a3, void *a4)
{
    struct s_144f43f80_32 *v1;
    void *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + 112;
    if (__builtin_expect(!!((uint64_t)v1 == 0x14aad3ff0 || (((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v2 ^ *(uint128_u *)&g_14aad4060)) == 0), 0)) {
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_t *)a2;
        sub_144f44030(a1, &local_68, &local_58, &local_48);
    } else {
        local_18 = *(uint128_t *)a4;
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        sub_1400bb160(a1, &local_38, &local_28, &local_18);
    }
    return;
}

void sub_144f44030(void *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v15;
    uint128_t v5, v6, v7, v13;
    void *v8, *v9, *v14;
    uint64_t v10, v11, v12, v16, v17, v18;
    uint64_t local_1ff8;
    uint64_t local_1ff0;
    uint64_t local_1fe8;
    uint8_t local_1fe0[16];
    uint8_t local_1f98[8000];

    __chkstk();
    v1 = *(uint16_u *)&g_1477aeb60;
    local_1fe8 = (uint64_t)a1;
    if (v1 == 0) {
        return;
    }
    local_1ff0 = (uint64_t)a2;
    local_1ff8 = (uint64_t)a3;
    v2 = 0;
    v3 = ((uint32_t)v1 + 3) >> 2;
    for (;;) {
        v4 = v3 < 250 ? v3 : 250;
        sub_144f441b0(local_1fe0, v2);
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)a3;
        v7 = *(uint128_t *)a4;
        v8 = *(ptr_u *)local_1fe0;
        v9 = *(ptr_u *)&local_1fe0[8];
        v10 = 0;
        v11 = (uint64_t)local_1f98;
        v12 = v4;
        do {
            v13 = *(uint128_t *)(v9 + v10);
            v14 = v8 + (v10 << 1);
            *(uint64_u *)v11 = *(uint64_u *)v14;
            v15 = movemask32x4(v_sgt32x4(v_smin32x4(v_smin32x4(v6 & v13, v13 & v5), v7 & v13), 0));
            v16 = v11 + ((uint64_t)(v15 & 1) << 3);
            *(uint64_u *)v16 = *(uint64_u *)(v14 + 8);
            v17 = v16 + ((uint64_t)(((uint8_t)v15 & 2) >> 1) << 3);
            v18 = v17 + ((uint64_t)(((uint8_t)v15 & 4) >> 2) << 3);
            *(uint64_u *)v17 = *(uint64_u *)(v14 + 16);
            *(uint64_u *)v18 = *(uint64_u *)(v14 + 24);
            v11 = (v15 & 0xfffffff8) + v18;
            v10 = v10 + 16;
            v12 = v12 - 1;
        } while (v12 != 0);
        v2 = v2 + v4;
        sub_144f44240(local_1fe8, local_1f98, (v11 - (uint64_t)local_1f98) >> 3);
        if (__builtin_expect(!!((int32_t)v3 > (int32_t)v4), 0)) {
            v3 = v3 - v4;
            a2 = (void *)local_1ff0;
            a3 = (void *)local_1ff8;
        } else {
            break;
        }
    }
    return;
}

void sub_144f441b0(struct s_144f441b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint32_t)(a2 << 2);
    a1->f0x0_64 = (v1 << 3) + *(uint64_u *)&g_1477aeb58;
    v2 = *(uint64_u *)&g_1477aeb68;
    v3 = (v1 << 5) + *(uint64_u *)&g_1477aeb78;
    v4 = (uint64_t)(uint32_t)a2 << 4;
    a1->f0x8_64 = v2 + v4;
    a1->f0x10_64 = v3;
    v5 = *(uint64_u *)&g_1477aeb98 + v4;
    a1->f0x18_64 = *(uint64_u *)&g_1477aeb88 + v4;
    v6 = *(uint64_u *)&g_1477aeba8;
    a1->f0x20_64 = v5;
    v7 = *(uint64_u *)&g_1477aebb8 + v4;
    a1->f0x28_64 = v6 + v4;
    v8 = *(uint64_u *)&g_1477aebc8;
    a1->f0x30_64 = v7;
    v9 = v4 + *(uint64_u *)&g_1477aebd8;
    a1->f0x38_64 = v8 + v4;
    a1->f0x40_64 = v9;
    return;
}

void sub_144f44240(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v9, v10;
    struct s_144f44240_32 *v2;
    uint8_t v3, v8;
    struct s_144f44240_33 *v4, *v6;
    uint32_t v7;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        v3 = v2->f0x30_8;
        if (__builtin_expect(!!(v3 != 2), 0)) {
            if (v3 != 1) {
                if (v3 != 0) goto continue_b4;
                v4 = *(ptr_u *)a1;
                if ((v4->f0x6c_8 & 2) == 0) {
                    v5 = 72;
                } else {
                    sub_144f44330(v4, v2->f0x40_64);
                    v6 = *(ptr_u *)a1;
                    v7 = v6->f0x6c_32;
                    if (((uint8_t)v7 & 0x20) != 0) {
                        v8 = v7;
                    } else {
                        sub_144f44330(v6, v2->f0x50_64);
                        sub_144f44330(*(uint64_u *)a1, v2->f0x58_64);
                        v6 = *(ptr_u *)a1;
                        v8 = v6->f0x6c_32;
                    }
                    if ((v8 & 0x40) != 0) {
                        v5 = 72;
                    } else {
                        sub_144f44330(v6, v2->f0x60_64);
                        v9 = 104;
                        v5 = 72;
                        sub_144f44330(*(uint64_u *)a1, *(uint64_u *)((void *)v2 + v9));
                    }
                }
            } else {
                v10 = 128;
                v5 = 136;
                sub_144f44330(*(uint64_u *)a1, *(uint64_u *)((void *)v2 + v10));
            }
        } else {
            v5 = 64;
        }
        sub_144f44330(*(uint64_u *)a1, *(uint64_u *)((void *)v2 + v5));
    continue_b4:
        v1 = v1 + 1;
    } while (a3 != v1);
    return;
}

void sub_144f44330(struct s_144f44330_0 *a1, struct s_144f44330_1 *a2)
{
    uint16_t v1;
    uint8_t local_18[20];

    v1 = a2->f0x4c_16;
    if (v1 != 0) {
        if ((a1->f0x60_32 & a2->f0x2c_16) != 0) {
            *(ptr_u *)local_18 = a1;
            *(ptr_u *)&local_18[8] = a2;
            *(uint32_u *)&local_18[16] = v1;
            sub_144f44370(local_18);
        }
    }
    return;
}

void sub_144f44370(struct s_144f44370_0 *a1)
{
    struct s_144f44370_32 *v1, *v6;
    struct s_144f44370_33 *v2;
    uint64_t v3, v4;
    uint32_t v5, v7, v8;
    void *v9;

    v1 = (struct s_144f44370_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x5c_32 != 8), 1)) {
        sub_144f44420(a1, v1); return;
    }
    if (v1->f0x58_32 == 0) {
        return;
    }
    v2 = (struct s_144f44370_33 *)v1->f0x90_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2->f0x4_32;
        sub_144f44420(a1, v1->f0x50_64 + v3);
        v6 = (struct s_144f44370_32 *)a1->f0x0_64;
        v2 = (struct s_144f44370_33 *)v6->f0x90_64;
        v7 = v2->f0x4_32;
        v8 = v7 - v5;
        if (v7 != v5) {
            v9 = (void *)v6->f0x98_64;
            *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            *(uint32_u *)(v6->f0xa0_64 + (v4 << 2)) = v8;
        }
        v4 = v4 + 1;
        v3 = v3 + 96;
    } while (v4 < v1->f0x58_32);
    return;
}

void sub_144f44420(struct s_144f44420_0 *a1, void *a2)
{
    uint128_t xmm15;
    struct s_144f44420_33 *v1;
    uint32_t v2, v3, v6, v11, v12, v15, v16, v21, v24, v25, v31, v33, v34, v46, v52, v53, v64, v71, v88,
        v103, v124, v133, v145, v151, v164, v171, v186, v195, v196, v200, v203, v204, v217, v223, v224,
        v225, v248, v249, v270, v274, v275, v276, v290, v293, v294;
    void *v4, *v7, *v17, *v18, *v29, *v36, *v37, *v38, *v39, *v55, *v56, *v57, *v58, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v105, *v106, *v107, *v108, *v109, *v110, *v135, *v136, *v137, *v153,
        *v154, *v155, *v156, *v173, *v174, *v175, *v176, *v177, *v178, *v197, *v198, *v230, *v254, *v267,
        *v299;
    bool v5;
    uint64_t v8, v19, v20, v22, v23, v30, v45, v48, v63, v66, v87, v90, v91, v123, v126, v144, v147, v163,
        v166, v185, v188, v199, v201, v202, v211, v212, v218, v219, v220, v221, v241, v243, v244, v245,
        v246, v271, v272, v281, v283, v288, v291;
    struct s_144f44420_34 *v9, *v32;
    int32_t v10, v28, v215, v216;
    float v13, v27, v112, v113, v114, v242, v266, v289, v298;
    struct s_144f44420_40 *v14;
    uint8_t v26, v205, v222, v226, v247, v250, v273, v277, v292, v295;
    struct s_144f44420_54 *v35;
    uint128_t v40, v41, v42, v43, v44, v47, v49, v50, v51, v59, v60, v61, v62, v65, v67, v68, v69, v70,
        v80, v81, v82, v83, v84, v85, v86, v89, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v111, v115, v116, v117, v118, v119, v120, v121, v122, v125, v127, v128, v129, v130, v131, v132,
        v138, v139, v140, v141, v142, v143, v146, v148, v149, v150, v157, v158, v159, v160, v161, v162,
        v165, v167, v168, v169, v170, v179, v180, v181, v182, v183, v184, v187, v189, v190, v191, v192,
        v193, v194, v207, v210, v214, v227, v228, v229, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v251, v252, v253, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v280, v282, v285, v286, v287, v296, v297;
    struct s_144f44420_46 *v54;
    struct s_144f44420_56 *v72;
    struct s_144f44420_48 *v104;
    struct s_144f44420_55 *v134;
    struct s_144f44420_49 *v152;
    struct s_144f44420_47 *v172;
    struct s_144f44420_51 *v206;
    struct s_144f44420_57 *v208;
    struct s_144f44420_58 *v209;
    struct s_144f44420_53 *v213;
    struct s_144f44420_39 *v268;
    struct s_144f44420_35 *v269;
    struct s_144f44420_61 *v278;
    struct s_144f44420_64 *v279;
    struct s_144f44420_63 *v284;
    uint8_t local_c78[96];
    uint8_t local_c14[44];
    uint8_t local_be8[136];
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint128_t local_b08;
    uint8_t local_af8[24];
    uint8_t local_ad8[32];
    uint128_t local_5d8;

    v1 = (struct s_144f44420_33 *)a1->f0x0_64;
    *(ptr_u *)&local_c78[72] = a2;
    v2 = v1->f0x68_32;
    v3 = v1->f0x60_32;
    v4 = (void *)v1 + 112;
    *(uint32_u *)&local_c78[52] = v1->f0x6c_32;
    *(uint32_u *)&local_c78[84] = v2;
    *(ptr_u *)&local_c14[12] = v1;
    *(uint32_u *)&local_c78[48] = v3;
    v5 = (uint64_t)v1 == 0x14aad3ff0;
    if (v5) {
        *(uint64_u *)&local_c78[64] = 0;
        v6 = v3;
    } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
        v7 = (void *)sub_144e3bfa0(a1->f0x8_64);
        v8 = sub_144e8f430(v7, *(uint32_u *)&g_147894bd4);
        v6 = *(uint32_u *)&local_c78[48];
        *(uint64_u *)&local_c78[64] = v8;
    } else {
        *(uint64_u *)&local_c78[64] = 0;
        v6 = v3;
    }
    v9 = (struct s_144f44420_34 *)a1->f0x8_64;
    *(ptr_u *)&local_c78[56] = a1;
    if (__builtin_expect(!!((v9->f0x28_8 & 1) != 0), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&local_c78[72] + 92) != 7), 0)) {
            v10 = a1->f0x10_32;
            if (__builtin_expect(!!(v10 < 1), 0)) {
                return;
            }
            if (__builtin_expect(!!((*(uint8_t *)&local_c78[52] & 1) != 0), 0)) {
                *(uint64_u *)&local_c78[88] = 0;
                v11 = 0;
                v12 = v10;
                v13 = 3.4028235e38f;
                for (;;) {
                    v14 = *(ptr_u *)&local_c78[56];
                    *(uint32_u *)local_c14 = 0;
                    sub_144f45f20(v14->f0x8_64 + 80, local_be8, v11);
                    v15 = v12 < 320 ? v12 : 320;
                    *(uint64_u *)&local_c14[20] = v15;
                    sub_1423de9e0(local_be8, (v15 + 3) >> 2, *(uint64_u *)&local_c78[72], local_ad8, &local_5d8, local_c14);
                    v16 = *(uint32_u *)local_c14;
                    if (v16 == 0) goto continue_b52;
                    v17 = *(ptr_u *)local_be8;
                    v18 = *(ptr_u *)&local_be8[32];
                    *(uint64_u *)&local_c14[28] = *(uint64_u *)&local_be8[48];
                    v19 = 0;
                    do {
                        v20 = (uint64_t)local_c78 + (v19 << 2);
                        v21 = *(uint32_u *)(v20 + 416);
                        v22 = *(uint64_u *)(v17 + ((uint64_t)v21 << 3));
                        if (v22 == 0) goto continue_b51;
                        v23 = (uint64_t)v21 << 2;
                        v24 = *(uint32_u *)(v18 + v23);
                        if (!((*(uint32_u *)&local_c78[48] >> ((v24 >> 16) & 0xf)) & 1) || (v25 = (v24 >> 20) & 7, (*(uint32_u *)&local_c78[84] & ((uint32_t)((v25 != 0) & (v25 != 5)) + 1)) == 0)) goto continue_b51;
                        v26 = ((*(uint8_t *)(*(uint64_u *)&local_c14[28] + v23) & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
                        if (v5 || v26 != 0) {
                            if (v26 != 0) goto continue_b51;
                        } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                            if (*(uint64_u *)&local_c78[64] == 0) goto continue_b51;
                            sub_1455ab410(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + ((uint64_t)(v21 + v11) << 3)), local_af8, v4);
                            if ((((uint128_t)*(uint64_u *)&local_af8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_af8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b51;
                        }
                        v27 = *(float_u *)(v20 + 1696);
                        if (v13 > v27) {
                            *(uint64_u *)&local_c78[88] = v22;
                            v13 = v27;
                        }
                    continue_b51:
                        v19 = v19 + 1;
                    } while (v16 != v19);
                continue_b52:
                    v28 = *(uint64_u *)&local_c14[20];
                    if ((int32_t)v12 > v28) {
                        v11 = v11 + v28;
                        v12 = v12 - v28;
                    } else {
                        break;
                    }
                }
                v29 = *(ptr_u *)&local_c78[56];
                if (*(uint64_u *)&local_c78[88] != 0) {
                    sub_144f45cb0(*(uint64_u *)(*(uint64_u *)v29 + 144), *(uint64_u *)&local_c78[88]);
                }
                return;
            }
            v30 = 0;
            v31 = v10;
            for (;;) {
                v32 = (struct s_144f44420_34 *)a1->f0x8_64;
                *(uint64_u *)&local_c14[20] = v30;
                sub_144f45f20((void *)v32 + 80, local_be8, v30);
                *(uint32_u *)&local_c78[88] = v31;
                *(uint64_u *)&local_c14[28] = v31 < 320 ? v31 : 320;
                v33 = *(uint32_u *)(*(uint64_u *)&local_c78[72] + 92);
                if (v33 > 6) goto continue_b74;
                v34 = ((uint32_t)*(uint64_u *)&local_c14[28] + 3) >> 2;
                switch ((uint64_t)v33) {
                case 0:
                    v35 = *(ptr_u *)&local_c78[72];
                    v36 = *(ptr_u *)&local_be8[48];
                    v37 = *(ptr_u *)&local_be8[56];
                    v38 = *(ptr_u *)&local_be8[64];
                    v39 = *(ptr_u *)&local_be8[72];
                    v40 = *(uint128_t *)&v35->f0x20_32;
                    v41 = v35->f0x28_32;
                    v42 = v35->f0x24_32;
                    v43 = v35->f0x20_32;
                    v44 = v_fmul32x4(v40, v40);
                    v45 = 0;
                    v46 = 0;
                    v47 = u128(0x300000002, 0x100000000);
                    v48 = v34;
                    do {
                        v49 = v_fsub32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(v37 + v45));
                        v50 = v_fsub32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v38 + v45));
                        v51 = v_fsub32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v39 + v45));
                        v52 = movemask32x4(v_shl32x4(*(uint128_t *)(v36 + v45), 27) & v_fcmp_olt32x4(v_fmuladd32x4(v51, v51, v_fmuladd32x4(v50, v50, v_fmul32x4(v49, v49))), v_shuffle32x4(v44, v44, 3, 3, 7, 7)));
                        v53 = popcnt32(v52) + v46;
                        *(uint128_u *)(local_c78 + ((uint64_t)v46 << 2) + 416) = pshufb(v47, *(uint128_u *)(g_1465f2250 + (v52 << 4)));
                        v45 = v45 + 16;
                        v46 = v53;
                        v47 = v_add32x4(v47, u128(0x400000004, 0x400000004));
                        v48 = v48 - 1;
                    } while (v48 != 0);
                    break;
                case 1:
                    v54 = *(ptr_u *)&local_c78[72];
                    v55 = *(ptr_u *)&local_be8[104];
                    v36 = *(ptr_u *)&local_be8[48];
                    v56 = *(ptr_u *)&local_be8[56];
                    v57 = *(ptr_u *)&local_be8[64];
                    v58 = *(ptr_u *)&local_be8[72];
                    v59 = v54->f0x2c_32;
                    v60 = v54->f0x28_32;
                    v61 = v54->f0x24_32;
                    v62 = v54->f0x20_32;
                    v63 = 0;
                    v64 = 0;
                    v65 = u128(0x300000002, 0x100000000);
                    v66 = v34;
                    do {
                        v67 = v_fsub32x4(*(uint128_t *)(v56 + v63), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
                        v68 = v_fsub32x4(*(uint128_t *)(v57 + v63), v_shuffle32x4(v61, v61, 0, 0, 0, 0));
                        v69 = v_fsub32x4(*(uint128_t *)(v58 + v63), v_shuffle32x4(v60, v60, 0, 0, 0, 0));
                        v70 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)(v55 + v63));
                        v71 = movemask32x4(v_shl32x4(*(uint128_t *)(v36 + v63), 27) & v_fcmp_olt32x4(v_fmuladd32x4(v69, v69, v_fmuladd32x4(v68, v68, v_fmul32x4(v67, v67))), v_fmul32x4(v70, v70)));
                        v53 = popcnt32(v71) + v64;
                        *(uint128_u *)(local_c78 + ((uint64_t)v64 << 2) + 416) = pshufb(v65, *(uint128_u *)(g_1465f2250 + (v71 << 4)));
                        v63 = v63 + 16;
                        v64 = v53;
                        v65 = v_add32x4(v65, u128(0x400000004, 0x400000004));
                        v66 = v66 - 1;
                    } while (v66 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                case 2:
                    v72 = *(ptr_u *)&local_c78[72];
                    v73 = *(ptr_u *)&local_be8[56];
                    v74 = *(ptr_u *)&local_be8[64];
                    v75 = *(ptr_u *)&local_be8[72];
                    v76 = *(ptr_u *)&local_be8[32];
                    v36 = *(ptr_u *)&local_be8[48];
                    v77 = *(ptr_u *)&local_be8[112];
                    v78 = *(ptr_u *)&local_be8[128];
                    v79 = *(ptr_u *)&local_be8[120];
                    v80 = v72->f0x2c_32;
                    v81 = v72->f0x28_32;
                    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                    v83 = v72->f0x24_32;
                    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                    v85 = v72->f0x20_32;
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    *(uint64_u *)&local_c14[4] = *(uint64_u *)&local_be8[104];
                    v87 = 0;
                    v88 = 0;
                    v89 = u128(0x300000002, 0x100000000);
                    v90 = v34;
                    do {
                        v91 = v87 << 2;
                        v92 = *(uint128_t *)(v73 + v91);
                        v93 = *(uint128_t *)(v74 + v91);
                        v94 = *(uint128_t *)(v75 + v91);
                        v95 = v_fsub32x4(v86, v92);
                        v96 = v_fsub32x4(v84, v93);
                        v97 = v_fsub32x4(v82, v94);
                        v98 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)&local_c14[4] + v91));
                        v99 = v_fsub32x4(v86, v_fadd32x4(v92, *(uint128_u *)(v77 + v91)));
                        v100 = v_fsub32x4(v84, v_fadd32x4(v93, *(uint128_u *)(v78 + v91)));
                        v101 = v_fsub32x4(v82, v_fadd32x4(v94, *(uint128_u *)(v79 + v91)));
                        v102 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v76 + ((int64_t)(int32_t)v87 << 2))), 0, 32), insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v76 + ((int64_t)(int32_t)((uint32_t)v87 + 1) << 2))), 0, 32), 0, 4, 2, 3), insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v76 + ((int64_t)(int32_t)((uint32_t)v87 + 2) << 2))), 0, 32), 0, 1, 4, 3), insert128(xmm15, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v76 + ((int64_t)(int32_t)((uint32_t)v87 + 3) << 2))), 0, 32), 0, 1, 2, 4), u128(0x41a0000041a00000, 0x41a0000041a00000));
                        v103 = movemask32x4(v_shl32x4(*(uint128_t *)(v36 + v91), 27) & v_fcmp_olt32x4(v_fmuladd32x4(v97, v97, v_fmuladd32x4(v96, v96, v_fmul32x4(v95, v95))), v_fmul32x4(v98, v98)) & v_fcmp_ole32x4(v_fmuladd32x4(v101, v101, v_fmuladd32x4(v100, v100, v_fmul32x4(v99, v99))), v_fmul32x4(v102, v102)));
                        v53 = popcnt32(v103) + v88;
                        *(uint128_u *)(local_c78 + ((uint64_t)v88 << 2) + 416) = pshufb(v89, *(uint128_u *)(g_1465f2250 + (v103 << 4)));
                        v87 = v87 + 4;
                        v88 = v53;
                        v89 = v_add32x4(v89, u128(0x400000004, 0x400000004));
                        v90 = v90 - 1;
                    } while (v90 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                case 3:
                    v104 = *(ptr_u *)&local_c78[72];
                    v36 = *(ptr_u *)&local_be8[48];
                    v105 = *(ptr_u *)&local_be8[56];
                    v106 = *(ptr_u *)&local_be8[64];
                    v107 = *(ptr_u *)&local_be8[72];
                    v108 = *(ptr_u *)&local_be8[80];
                    v109 = *(ptr_u *)&local_be8[88];
                    v110 = *(ptr_u *)&local_be8[96];
                    v111 = *(uint128_t *)&v104->f0x20_32;
                    v112 = v104->f0x2c_f32;
                    v113 = v104->f0x24_f32;
                    v114 = v104->f0x20_f32;
                    v115 = v_shuffle32x4(v111, v111, 0, 2, 4, 6);
                    v116 = v_shuffle32x4(v111, v111, 1, 3, 5, 7);
                    v117 = v_fsub32x4(v115, v116);
                    v118 = v_fadd32x4(v115, v116);
                    v119 = (uint128_t)as_u32(v114 - v112);
                    v120 = (uint128_t)as_u32(v113 - v112);
                    v121 = (uint128_t)as_u32(v114 + v112);
                    v122 = (uint128_t)as_u32(v113 + v112);
                    v123 = 0;
                    v124 = 0;
                    v125 = u128(0x300000002, 0x100000000);
                    v126 = v34;
                    do {
                        v127 = *(uint128_t *)(v105 + v123);
                        v128 = *(uint128_t *)(v108 + v123);
                        v129 = *(uint128_t *)(v106 + v123);
                        v130 = *(uint128_t *)(v110 + v123);
                        v131 = *(uint128_t *)(v109 + v123);
                        v132 = *(uint128_t *)(v107 + v123);
                        v133 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fsub32x4(v127, v128), v_shuffle32x4(v121, v121, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fadd32x4(v128, v127)) & (v_fcmp_ole32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fadd32x4(v131, v129)) & v_fcmp_ole32x4(v_fsub32x4(v129, v131), v_shuffle32x4(v122, v122, 0, 0, 0, 0))) & (v_fcmp_ole32x4(v_shuffle32x4(v117, v117, 1, 1, 3, 3), v_fadd32x4(v130, v132)) & v_fcmp_ole32x4(v_fsub32x4(v132, v130), v_shuffle32x4(v118, v118, 1, 1, 3, 3)) & v_lshr32x4(v_shl32x4(*(uint128_t *)(v36 + v123), 27), 31)), 31));
                        v53 = popcnt32(v133) + v124;
                        *(uint128_u *)(local_c78 + ((uint64_t)v124 << 2) + 416) = pshufb(v125, *(uint128_u *)(g_1465f2250 + (v133 << 4)));
                        v123 = v123 + 16;
                        v124 = v53;
                        v125 = v_add32x4(v125, u128(0x400000004, 0x400000004));
                        v126 = v126 - 1;
                    } while (v126 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                case 4:
                    v134 = *(ptr_u *)&local_c78[72];
                    v36 = *(ptr_u *)&local_be8[48];
                    v135 = *(ptr_u *)&local_be8[56];
                    v136 = *(ptr_u *)&local_be8[64];
                    v137 = *(ptr_u *)&local_be8[72];
                    v138 = v134->f0x8_32;
                    v139 = v134->f0x4_32;
                    v140 = v134->f0x0_32;
                    v141 = v134->f0x18_32;
                    v142 = v134->f0x14_32;
                    v143 = v134->f0x10_32;
                    v144 = 0;
                    v145 = 0;
                    v146 = u128(0x300000002, 0x100000000);
                    v147 = v34;
                    do {
                        v148 = *(uint128_t *)(v135 + v144);
                        v149 = *(uint128_t *)(v136 + v144);
                        v150 = *(uint128_t *)(v137 + v144);
                        v151 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v148, v_shuffle32x4(v143, v143, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v148) & (v_fcmp_ole32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v149) & v_fcmp_ole32x4(v149, v_shuffle32x4(v142, v142, 0, 0, 0, 0))) & (v_fcmp_ole32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v150) & v_fcmp_ole32x4(v150, v_shuffle32x4(v141, v141, 0, 0, 0, 0)) & v_lshr32x4(v_shl32x4(*(uint128_t *)(v36 + v144), 27), 31)), 31));
                        v53 = popcnt32(v151) + v145;
                        *(uint128_u *)(local_c78 + ((uint64_t)v145 << 2) + 416) = pshufb(v146, *(uint128_u *)(g_1465f2250 + (v151 << 4)));
                        v144 = v144 + 16;
                        v145 = v53;
                        v146 = v_add32x4(v146, u128(0x400000004, 0x400000004));
                        v147 = v147 - 1;
                    } while (v147 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                case 5:
                    v152 = *(ptr_u *)&local_c78[72];
                    v36 = *(ptr_u *)&local_be8[48];
                    v153 = *(ptr_u *)&local_be8[56];
                    v154 = *(ptr_u *)&local_be8[64];
                    v155 = *(ptr_u *)&local_be8[72];
                    v156 = *(ptr_u *)&local_be8[104];
                    v157 = v152->f0x8_32;
                    v158 = v152->f0x4_32;
                    v159 = v152->f0x0_32;
                    v160 = v152->f0x18_32;
                    v161 = v152->f0x14_32;
                    v162 = v152->f0x10_32;
                    v163 = 0;
                    v164 = 0;
                    v165 = u128(0x300000002, 0x100000000);
                    v166 = v34;
                    do {
                        v167 = *(uint128_t *)(v153 + v163);
                        v168 = *(uint128_t *)(v156 + v163);
                        v169 = *(uint128_t *)(v154 + v163);
                        v170 = *(uint128_t *)(v155 + v163);
                        v171 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fadd32x4(v168, v169)) & v_fcmp_ole32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fadd32x4(v168, v167)) & (v_fcmp_ole32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fadd32x4(v168, v170)) & v_fcmp_ole32x4(v_fsub32x4(v167, v168), v_shuffle32x4(v162, v162, 0, 0, 0, 0))) & (v_fcmp_ole32x4(v_fsub32x4(v169, v168), v_shuffle32x4(v161, v161, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_fsub32x4(v170, v168), v_shuffle32x4(v160, v160, 0, 0, 0, 0)) & v_lshr32x4(v_shl32x4(*(uint128_t *)(v36 + v163), 27), 31)), 31));
                        v53 = popcnt32(v171) + v164;
                        *(uint128_u *)(local_c78 + ((uint64_t)v164 << 2) + 416) = pshufb(v165, *(uint128_u *)(g_1465f2250 + (v171 << 4)));
                        v163 = v163 + 16;
                        v164 = v53;
                        v165 = v_add32x4(v165, u128(0x400000004, 0x400000004));
                        v166 = v166 - 1;
                    } while (v166 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                case 6:
                    v172 = *(ptr_u *)&local_c78[72];
                    v36 = *(ptr_u *)&local_be8[48];
                    v173 = *(ptr_u *)&local_be8[56];
                    v174 = *(ptr_u *)&local_be8[64];
                    v175 = *(ptr_u *)&local_be8[72];
                    v176 = *(ptr_u *)&local_be8[80];
                    v177 = *(ptr_u *)&local_be8[88];
                    v178 = *(ptr_u *)&local_be8[96];
                    v179 = v172->f0x8_32;
                    v180 = v172->f0x4_32;
                    v181 = v172->f0x0_32;
                    v182 = v172->f0x18_32;
                    v183 = v172->f0x14_32;
                    v184 = v172->f0x10_32;
                    v185 = 0;
                    v186 = 0;
                    v187 = u128(0x300000002, 0x100000000);
                    v188 = v34;
                    do {
                        v189 = *(uint128_t *)(v173 + v185);
                        v190 = *(uint128_t *)(v176 + v185);
                        v191 = *(uint128_t *)(v174 + v185);
                        v192 = *(uint128_t *)(v178 + v185);
                        v193 = *(uint128_t *)(v177 + v185);
                        v194 = *(uint128_t *)(v175 + v185);
                        v195 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fsub32x4(v189, v190), v_shuffle32x4(v184, v184, 0, 0, 0, 0)) & v_fcmp_ole32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fadd32x4(v190, v189)) & (v_fcmp_ole32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fadd32x4(v193, v191)) & v_fcmp_ole32x4(v_fsub32x4(v191, v193), v_shuffle32x4(v183, v183, 0, 0, 0, 0))) & (v_fcmp_ole32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fadd32x4(v192, v194)) & v_fcmp_ole32x4(v_fsub32x4(v194, v192), v_shuffle32x4(v182, v182, 0, 0, 0, 0)) & v_lshr32x4(v_shl32x4(*(uint128_t *)(v36 + v185), 27), 31)), 31));
                        v53 = popcnt32(v195) + v186;
                        *(uint128_u *)(local_c78 + ((uint64_t)v186 << 2) + 416) = pshufb(v187, *(uint128_u *)(g_1465f2250 + (v195 << 4)));
                        v185 = v185 + 16;
                        v186 = v53;
                        v187 = v_add32x4(v187, u128(0x400000004, 0x400000004));
                        v188 = v188 - 1;
                    } while (v188 != 0);
                    a1 = *(ptr_u *)&local_c78[56];
                    break;
                default:
                    __unreachable();
                }
                v196 = *(uint32_u *)&local_c78[48];
                if (v53 == 0) goto continue_b74;
                v197 = *(ptr_u *)local_be8;
                v198 = *(ptr_u *)&local_be8[32];
                v199 = 0;
                do {
                    v200 = *(uint32_u *)(local_c78 + (v199 << 2) + 416);
                    v201 = *(uint64_u *)(v197 + ((uint64_t)v200 << 3));
                    if (v201 == 0) goto continue_b94;
                    v202 = (uint64_t)v200 << 2;
                    v203 = *(uint32_u *)(v198 + v202);
                    if (!((v196 >> ((v203 >> 16) & 0xf)) & 1) || (v204 = (v203 >> 20) & 7, (*(uint32_u *)&local_c78[84] & ((uint32_t)((v204 != 0) & (v204 != 5)) + 1)) == 0)) goto continue_b94;
                    v205 = ((*(uint8_t *)(v36 + v202) & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
                    if (__builtin_expect(!!(v5 || v205 != 0), 0)) {
                        if (v205 != 0) goto continue_b94;
                    } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                        if (*(uint64_u *)&local_c78[64] == 0) goto continue_b94;
                        v206 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + ((uint64_t)(v200 + *(uint32_u *)&local_c14[20]) << 3));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(uint64_u *)&local_c14[4] = v201;
                            sub_1455db994();
                            v207 = *(uint128_t *)v206;
                            v208 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint64_u *)&local_c14[36] = v206->f0x10_64;
                            v209 = *(ptr_u *)&local_c14[12];
                            v210 = *(uint128_u *)((void *)v209 + 112);
                            v211 = v209->f0x80_64;
                            if (v208->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                            v212 = *(uint64_u *)&local_c14[36];
                            v201 = *(uint64_u *)&local_c14[4];
                            v196 = *(uint32_u *)&local_c78[48];
                        } else {
                            v213 = *(ptr_u *)&local_c14[12];
                            v210 = *(uint128_u *)((void *)v213 + 112);
                            v207 = *(uint128_t *)v206;
                            v211 = v213->f0x80_64;
                            v212 = v206->f0x10_64;
                        }
                        v214 = *(uint64_u *)&g_14aad4070;
                        local_5d8 = v210 & v207;
                        a1 = *(ptr_u *)&local_c78[56];
                        if ((((uint128_t)(v211 & v212) ^ v214) | (local_5d8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b94;
                    }
                    sub_144f45cb0(*(uint64_u *)(a1->f0x0_64 + 144), v201);
                    v196 = *(uint32_u *)&local_c78[48];
                continue_b94:
                    v199 = v199 + 1;
                } while (v53 != v199);
            continue_b74:
                v215 = *(uint32_u *)&local_c78[88];
                v216 = *(uint64_u *)&local_c14[28];
                if (v215 <= v216) {
                    return;
                }
                v30 = (uint32_t)*(uint64_u *)&local_c14[20] + v216;
                v31 = v215 - v216;
            }
        }
        v217 = a1->f0x10_32;
        if (__builtin_expect(!!((*(uint8_t *)&local_c78[52] & 1) == 0), 0)) {
            if (v217 == 0) {
                return;
            }
            v218 = 0;
            for (;;) {
                v219 = v218 << 3;
                v220 = *(uint64_u *)(v9->f0x50_64 + v219);
                if (v220 == 0) goto continue_b120;
                v221 = v218 << 2;
                v222 = *(uint32_u *)(v9->f0x80_64 + v221);
                if ((v222 & 0x10) == 0) goto continue_b120;
                v223 = *(uint32_u *)(v9->f0x70_64 + v221);
                if (__builtin_expect(!!((v6 >> ((v223 >> 16) & 0xf)) & 1), 1)) {
                    v224 = (v223 >> 20) & 7;
                    if (((v224 != 5) & (v224 != 0)) != 0) {
                        v225 = 2;
                    } else {
                        v225 = 1;
                    }
                    if ((*(uint32_u *)&local_c78[84] & v225) == 0) {
                        a1 = *(ptr_u *)&local_c78[56];
                        v6 = *(uint32_u *)&local_c78[48];
                    } else {
                        v226 = ((v222 & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
                        if (__builtin_expect(!!(v5 || v226 != 0), 1)) {
                            if (v226 != 0) goto continue_b120;
                        } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                            if (*(uint64_u *)&local_c78[64] == 0) {
                                a1 = *(ptr_u *)&local_c78[56];
                                v6 = *(uint32_u *)&local_c78[48];
                                goto continue_b120;
                            }
                            sub_1455ab410(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + v219), local_ad8, v4);
                            a1 = *(ptr_u *)&local_c78[56];
                            v6 = *(uint32_u *)&local_c78[48];
                            if ((((uint128_t)*(uint64_u *)&local_ad8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_ad8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b120;
                        }
                        v227 = *(uint32_u *)(v9->f0x88_64 + v221);
                        v228 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v227, (uint128_t)*(uint32_u *)(v9->f0x90_64 + v221), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v9->f0x98_64 + v221), 0, 1, 4, 3), v227, 0, 1, 2, 4);
                        v229 = *(uint32_u *)(v9->f0xa0_64 + v221);
                        v230 = *(ptr_u *)&local_c78[72];
                        v231 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v229, (uint128_t)*(uint32_u *)(v9->f0xa8_64 + v221), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v9->f0xb0_64 + v221), 0, 1, 4, 3), v229, 0, 1, 2, 4);
                        v232 = v_fsub32x4(v228, v231);
                        v233 = *(uint128_t *)(v230 + 48);
                        v234 = v_fmul32x4(v_fadd32x4(v231, v228), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v235 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v232, v234);
                        v236 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v230 + 64));
                        v237 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v233, v236);
                        v238 = v_fadd32x4(v_fmuladd32x4(v233, u128(0x3f0000003f000000, 0x3f0000003f000000), v236), v_fmuladd32x4(v_fneg32x4(v232), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v234)));
                        v239 = v237 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v240 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7), v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_shuffle32x4(v239, v239, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7)), v_shuffle32x4(v237, v237, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_shuffle32x4(v237, v237, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v235, v239), v238 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        if (v_shuffle32x4(v240, v240, 0, 1, 6, 6) != 0) goto continue_b120;
                        sub_144f45cb0(*(uint64_u *)(a1->f0x0_64 + 144), v220);
                        v6 = *(uint32_u *)&local_c78[48];
                    }
                } else {
                    a1 = *(ptr_u *)&local_c78[56];
                    v6 = *(uint32_u *)&local_c78[48];
                }
            continue_b120:
                v218 = v218 + 1;
                if (v218 >= a1->f0x10_32) {
                    return;
                }
            }
        }
        if (__builtin_expect(!!(v217 == 0), 1)) {
            return;
        }
        v241 = 0;
        v242 = 3.4028235e38f;
        v243 = 0;
        do {
            v244 = v241 << 3;
            v245 = *(uint64_u *)(v9->f0x50_64 + v244);
            if (v245 == 0) goto continue_b59;
            v246 = v241 << 2;
            v247 = *(uint32_u *)(v9->f0x80_64 + v246);
            if ((v247 & 0x10) == 0) goto continue_b59;
            v248 = *(uint32_u *)(v9->f0x70_64 + v246);
            if (!((*(uint32_u *)&local_c78[48] >> ((v248 >> 16) & 0xf)) & 1) || (v249 = (v248 >> 20) & 7, (*(uint32_u *)&local_c78[84] & ((uint32_t)((v249 != 0) & (v249 != 5)) + 1)) == 0)) goto continue_b59;
            v250 = ((v247 & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
            if (v5 || v250 != 0) {
                if (v250 != 0) goto continue_b59;
            } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                if (*(uint64_u *)&local_c78[64] == 0) goto continue_b59;
                sub_1455ab410(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + v244), local_ad8, v4);
                if ((((uint128_t)*(uint64_u *)&local_ad8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_ad8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b59;
            }
            v251 = *(uint32_u *)(v9->f0x88_64 + v246);
            v252 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v251, (uint128_t)*(uint32_u *)(v9->f0x90_64 + v246), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v9->f0x98_64 + v246), 0, 1, 4, 3), v251, 0, 1, 2, 4);
            v253 = *(uint32_u *)(v9->f0xa0_64 + v246);
            v254 = *(ptr_u *)&local_c78[72];
            v255 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v253, (uint128_t)*(uint32_u *)(v9->f0xa8_64 + v246), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v9->f0xb0_64 + v246), 0, 1, 4, 3), v253, 0, 1, 2, 4);
            v256 = *(uint128_t *)(v254 + 64);
            v257 = v_fsub32x4(v252, v255);
            v258 = *(uint128_t *)(v254 + 48);
            v259 = v_fmul32x4(v_fadd32x4(v255, v252), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v260 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v257, v259);
            v261 = v_fmul32x4(v256, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v262 = v_fmuladd32x4(v_fneg32x4(v258), u128(0x3f0000003f000000, 0x3f0000003f000000), v261);
            v263 = v_fadd32x4(v_fmuladd32x4(v258, u128(0x3f0000003f000000, 0x3f0000003f000000), v261), v_fmuladd32x4(v_fneg32x4(v257), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v259)));
            v264 = v262 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v265 = v_fcmp_olt32x4(v_fadd32x4(v264, v260), v263 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v260, v260, 2, 0, 5, 7), v_shuffle32x4(v264, v264, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v260, v260, 1, 2, 4, 7), v_shuffle32x4(v264, v264, 2, 0, 5, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v263, v263, 2, 0, 5, 7)), v_shuffle32x4(v262, v262, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v262, v262, 2, 0, 5, 7), v_shuffle32x4(v263, v263, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (v_shuffle32x4(v265, v265, 0, 1, 6, 6) == 0) {
                local_b18 = v256;
                local_b08 = v258;
                local_b28 = v252;
                v266 = as_f32((uint32_t)sub_145054730(&local_b08, &local_b18, &local_b28));
                v243 = v242 > v266 ? v245 : v243;
                v242 = f32_min_x86(v266, v242);
            }
        continue_b59:
            v241 = v241 + 1;
        } while (v241 < *(uint32_u *)(*(uint64_u *)&local_c78[56] + 16));
        v267 = *(ptr_u *)&local_c78[56];
        if (__builtin_expect(!!(v243 == 0), 1)) {
            return;
        }
        v268 = *(ptr_u *)v267;
    } else {
        v269 = (struct s_144f44420_35 *)v9->f0x8_64;
        v270 = a1->f0x10_32;
        if ((*(uint8_t *)&local_c78[52] & 1) == 0) {
            if (v270 == 0) {
                return;
            }
            v271 = 0;
            for (;;) {
                v272 = v269->f0x0_64;
                if (v272 == 0) goto continue_b139;
                v273 = v269->f0x4c_32;
                if ((v273 & 0x10) == 0) goto continue_b139;
                v274 = v269->f0x18_32;
                if (!((v6 >> ((v274 >> 16) & 0xf)) & 1)) goto continue_b139;
                v275 = (v274 >> 20) & 7;
                if (((v275 != 5) & (v275 != 0)) != 0) {
                    v276 = 2;
                } else {
                    v276 = 1;
                }
                if ((*(uint32_u *)&local_c78[84] & v276) == 0) goto continue_b139;
                v277 = ((v273 & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
                if (v5 || v277 != 0) {
                    if (v277 != 0) goto continue_b139;
                } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                    if (*(uint64_u *)&local_c78[64] == 0) goto continue_b139;
                    v278 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + (v271 << 3));
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v279 = *(ptr_u *)&local_c14[12];
                        v280 = *(uint128_t *)v278;
                        v281 = v278->f0x10_64;
                        v282 = *(uint128_u *)((void *)v279 + 112);
                        v283 = v279->f0x80_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v6 = *(uint32_u *)&local_c78[48];
                    } else {
                        v284 = *(ptr_u *)&local_c14[12];
                        v282 = *(uint128_u *)((void *)v284 + 112);
                        v280 = *(uint128_t *)v278;
                        v283 = v284->f0x80_64;
                        v281 = v278->f0x10_64;
                    }
                    v285 = *(uint64_u *)&g_14aad4070;
                    *(uint128_t *)local_ad8 = v282 & v280;
                    a1 = *(ptr_u *)&local_c78[56];
                    if ((((uint128_t)(v283 & v281) ^ v285) | (*(uint128_t *)local_ad8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto continue_b139;
                }
                v286 = *(uint128_t *)((void *)v269 + 32);
                v287 = *(uint128_t *)((void *)v269 + 48);
                local_b48 = v_fsub32x4(v286, v287);
                local_b38 = v_shuffle32x4(v286, v287, 0, 1, 2, 7);
                local_b58 = v_fadd32x4(v287, v286);
                if ((uint8_t)sub_144f45cd0(*(uint64_u *)&local_c78[72], &local_b38, &local_b48, &local_b58, v269) != 0) {
                    sub_144f45cb0(*(uint64_u *)(a1->f0x0_64 + 144), v272);
                    v6 = *(uint32_u *)&local_c78[48];
                } else {
                    v6 = *(uint32_u *)&local_c78[48];
                }
            continue_b139:
                v271 = v271 + 1;
                if (v271 >= a1->f0x10_32) {
                    return;
                }
                v269 = (void *)v269 + 80;
            }
        }
        if (v270 == 0) {
            return;
        }
        v288 = 0;
        v289 = 3.4028235e38f;
        v290 = v270;
        v243 = 0;
        do {
            v291 = v269->f0x0_64;
            if (v291 == 0) goto continue_b20;
            *(uint32_u *)local_be8 = 0x7f7fffff;
            v292 = v269->f0x4c_32;
            if (__builtin_expect(!!((v292 & 0x10) != 0), 1)) {
                v293 = v269->f0x18_32;
                if ((*(uint32_u *)&local_c78[48] >> ((v293 >> 16) & 0xf)) & 1 && (v294 = (v293 >> 20) & 7, (*(uint32_u *)&local_c78[84] & ((uint32_t)((v294 != 0) & (v294 != 5)) + 1)) != 0)) {
                    v295 = ((v292 & 2) == 0) & ((uint8_t)*(uint32_u *)&local_c78[52] >> 4);
                    if (v5 || v295 != 0) {
                        if (v295 != 0) goto L_b19;
                    } else if ((((uint128_t)v1->f0x80_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v4 ^ *(uint128_u *)&g_14aad4060)) != 0) {
                        if (*(uint64_u *)&local_c78[64] == 0) goto L_b19;
                        sub_1455ab410(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c78[64] + 48) + (v288 << 3)), local_ad8, v4);
                        if ((((uint128_t)*(uint64_u *)&local_ad8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_ad8 ^ *(uint128_u *)&g_14aad4060)) == 0) goto L_b19;
                    }
                    v296 = *(uint128_t *)((void *)v269 + 32);
                    v297 = *(uint128_t *)((void *)v269 + 48);
                    local_5d8 = v_shuffle32x4(v296, v297, 0, 1, 2, 7);
                    *(uint128_t *)local_ad8 = v_fsub32x4(v296, v297);
                    *(uint128_t *)&local_ad8[16] = v_fadd32x4(v297, v296);
                    if ((uint8_t)sub_1423df480(*(uint64_u *)&local_c78[72], &local_5d8, local_ad8, v269, local_be8) != 0) {
                        v298 = *(float_u *)local_be8;
                        if (v289 > v298) {
                            v289 = v298;
                            v243 = v291;
                        }
                    }
                }
            }
        L_b19:
            v290 = *(uint32_u *)(*(uint64_u *)&local_c78[56] + 16);
        continue_b20:
            v288 = v288 + 1;
            v269 = (void *)v269 + 80;
        } while (v288 < v290);
        v299 = *(ptr_u *)&local_c78[56];
        if (__builtin_expect(!!(v243 == 0), 1)) {
            return;
        }
        v268 = *(ptr_u *)v299;
    }
    sub_144f45cb0(v268->f0x90_64, v243); return;
}

void sub_144f45cb0(struct s_144f45cb0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
    }
    return;
}
