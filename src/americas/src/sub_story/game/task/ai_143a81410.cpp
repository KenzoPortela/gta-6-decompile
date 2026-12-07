#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a81410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/scene/scene_140761840.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_14082b540.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_141f8a200.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/task/ai_142072630.h"
#include "americas/src/sub_story/game/task/ai_142072a90.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_142579170.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f55270.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_14512b0e0.h"
#include "americas/src/sub_story/game/task/ai_145200f10.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/task/ai_1453b8850.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"
#include "americas/src/sub_story/game/task/ai_1453f0e70.h"
#include "americas/src/sub_story/game/task/ai_145587a60.h"
#include "americas/src/sub_story/game/task/ai_1455ae210.h"
#include "americas/src/sub_story/game/task/ai_1455ae390.h"
#include "americas/src/sub_story/game/task/ai_1455ae430.h"
#include "americas/src/sub_story/game/task/ai_1455ae490.h"
#include "americas/src/sub_story/game/task/ai_1455c4100.h"
#include "americas/src/sub_story/game/task/ai_1455c41a0.h"
#include "americas/src/sub_story/game/task/ai_1455c41e0.h"

int32_t sub_143a81410(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v5, v9, v11, v30, v37, v40, v55;
    uint64_t v2, v3, v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v39, v42, v48, v49, v50, v53, v56, v62, v63;
    uint128_t v6, v7, v8, v10, v44, v45, v46, v47, v58, v59, v60, v61;
    float v36, v51;
    struct s_142573740_0 *v38;
    void *v41, *v54;
    struct s_143a81410_35 *v43;
    struct s_14005df20_0 *v52;
    struct s_143a81410_34 *v57;
    uint8_t local_268[120];
    uint8_t local_1c8[32];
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

    v1 = a5;
    v2 = a10;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824) = v1;
    if (!((v1 >> 8) & 1)) {
        v6 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.707f), 0, 32);
        v7 = insert128(a4, as_u32(as_f32((uint32_t)a4) * -0.707f), 0, 32);
        v8 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_108 = *(uint64_u *)a2;
        v9 = (uint32_t)sub_145104670(&local_108);
        *(uint32_u *)&local_268[112] = v9;
        v10 = *(uint128_t *)a2;
        local_118 = v_fadd32x4(v_shuffle32x4(0, v8, 4, 1, 2, 3), v10);
        v11 = (uint32_t)sub_145104670(&local_118);
        if (v9 == v11) {
            v12 = 1;
        } else {
            *(uint32_u *)&local_268[116] = v11;
            v12 = 2;
        }
        local_128 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v10);
        v13 = sub_145104670(&local_128);
        v14 = (uint32_t)v12;
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v15 << 2) + 112) != (uint32_t)v13) goto continue_143a81587;
            if ((uint32_t)v12 != (uint32_t)v15) break;
            v12 = (uint32_t)v12 + 1;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v13;
            v14 = v12;
            break;
        continue_143a81587:
            v15 = v15 + 1;
            if (v14 == v15) {
                v12 = (uint32_t)v12 + 1;
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v13;
                v14 = v12;
                break;
            }
        }
        local_138 = v_fadd32x4(v_shuffle32x4(0, a4, 0, 4, 1, 5), v10);
        v16 = sub_145104670(&local_138);
        v17 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v17 << 2) + 112) != (uint32_t)v16) goto continue_143a815f9;
            if ((uint32_t)v12 != (uint32_t)v17) break;
            v12 = (uint32_t)v12 + 1;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v16;
            v14 = v12;
            break;
        continue_143a815f9:
            v17 = v17 + 1;
            if (v14 == v17) {
                v12 = (uint32_t)v12 + 1;
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v16;
                v14 = v12;
                break;
            }
        }
        local_148 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 4, -1, -1), v10);
        v18 = sub_145104670(&local_148);
        v19 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v19 << 2) + 112) != (uint32_t)v18) goto continue_143a8162f;
            if ((uint32_t)v12 != (uint32_t)v19) break;
            *(uint32_u *)(local_268 + (v14 << 2) + 112) = v18;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a8162f:
            v19 = v19 + 1;
            if (v14 == v19) {
                *(uint32_u *)(local_268 + (v14 << 2) + 112) = v18;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_158 = v_fadd32x4(v_shuffle32x4(0, a4, 4, 1, 2, 3), v10);
        v20 = sub_145104670(&local_158);
        v21 = (uint32_t)v12;
        v22 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v22 << 2) + 112) != (uint32_t)v20) goto continue_143a81665;
            if ((uint32_t)v12 != (uint32_t)v22) break;
            *(uint32_u *)(local_268 + (v21 << 2) + 112) = v20;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a81665:
            v22 = v22 + 1;
            if (v21 == v22) {
                *(uint32_u *)(local_268 + (v21 << 2) + 112) = v20;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_168 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 4, -1, -1), v10);
        v23 = sub_145104670(&local_168);
        if ((int32_t)v12 < 1) {
            return 0;
        }
        v24 = (uint32_t)v12;
        v25 = 0;
        for (;;) {
            if (*(uint32_u *)(local_268 + (v25 << 2) + 112) != (uint32_t)v23) goto continue_143a816a4;
            if ((uint32_t)v25 != (uint32_t)v12) break;
            *(uint32_u *)(local_268 + (v24 << 2) + 112) = v23;
            v12 = (uint32_t)v12 + 1;
            break;
        continue_143a816a4:
            v25 = v25 + 1;
            if (v24 == v25) {
                *(uint32_u *)(local_268 + (v24 << 2) + 112) = v23;
                v12 = (uint32_t)v12 + 1;
                break;
            }
        }
        local_178 = v_fadd32x4(v_shuffle32x4(0, v8, 0, 4, 1, 5), v10);
        v26 = sub_145104670(&local_178);
        v27 = (uint32_t)v12;
        if ((int32_t)v12 < 1) {
            v28 = 0;
        } else {
            v28 = 0;
            while (*(uint32_u *)(local_268 + (v28 << 2) + 112) != (uint32_t)v26) {
                v28 = v28 + 1;
                if (v27 == v28) {
                    *(uint32_u *)(local_268 + (v27 << 2) + 112) = v26;
                    v12 = (uint32_t)v12 + 1;
                    goto L_b38;
                }
            }
        }
        if ((uint32_t)v28 == (uint32_t)v12) {
            *(uint32_u *)(local_268 + (v27 << 2) + 112) = v26;
            v12 = (uint32_t)v12 + 1;
        }
    L_b38:
        local_188 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 4, -1, -1), v10);
        v29 = sub_145104670(&local_188);
        v30 = a5;
        v31 = (uint32_t)v12;
        if ((int32_t)v12 < 1) {
            v32 = 0;
        } else {
            v32 = 0;
            while (*(uint32_u *)(local_268 + (v32 << 2) + 112) != (uint32_t)v29) {
                v32 = v32 + 1;
                if (v31 == v32) {
                    *(uint32_u *)(local_268 + (v31 << 2) + 112) = v29;
                    v12 = (uint32_t)v12 + 1;
                    goto L_b43;
                }
            }
        }
        if ((uint32_t)v32 == (uint32_t)v12) {
            *(uint32_u *)(local_268 + (v31 << 2) + 112) = v29;
            v12 = (uint32_t)v12 + 1;
        }
    L_b43:
        v33 = (v30 & 0x1be65) != 0 ? (uint64_t)sub_143a88350 : 0;
        if ((int32_t)v12 < 1) {
            return 0;
        }
        v34 = (uint32_t)v12;
        *(ptr_u *)&local_1c8[24] = a3;
        if (__builtin_expect(!!(((uint8_t)v30 & 8) != 0), 0)) {
            v35 = 0;
            v36 = 3.4028235e38f;
            v37 = 0;
            do {
                v38 = (struct s_142573740_0 *)sub_144f0eb80(*(uint32_u *)(local_268 + (v35 << 2) + 112), a1);
                if (v38 == NULL) goto continue_b69;
                v39 = a10;
                v40 = a5;
                v41 = (void *)a9;
                v42 = a7;
                local_198 = *(uint128_t *)a2;
                v43 = (struct s_143a81410_35 *)sub_142573740(v38, ((struct s_14005d3e0_0 *)(&local_198)), a4, local_1c8, v33, v40, v5, v42, ((uint64_t)(v41)), v39);
                if (__builtin_expect(!!(v41 != NULL && *(uint8_t *)v41 == 1), 1)) {
                    return 0;
                }
                if (v43 != NULL) {
                    v44 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)a2);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    if (!(v36 > as_f32((uint32_t)v47))) goto continue_b69;
                    v48 = a8;
                    *(uint128_t *)*(uint64_u *)&local_1c8[24] = *(uint128_t *)local_1c8;
                    if (v48 != 0) {
                        v49 = ((uint64_t)(sub_144ea0c70(v43->f0x24_32)));
                        *(uint128_t *)a8 = *(uint128_t *)v49;
                    }
                    v37 = 2 - (uint32_t)((v43->f0x19_8 & 2) == 0);
                    if ((a5 >> 19) & 1) {
                        return v37;
                    }
                    v36 = as_f32((uint32_t)v47);
                }
            continue_b69:
                v35 = v35 + 1;
            } while (v34 != v35);
            return v37;
        }
        v50 = 0;
        v51 = 3.4028235e38f;
        v37 = 0;
        do {
            v52 = (struct s_14005df20_0 *)sub_144f0eb80(*(uint32_u *)(local_268 + (v50 << 2) + 112), a1);
            if (v52 == NULL) goto continue_b56;
            v53 = a10;
            v54 = (void *)a9;
            v55 = a5;
            v56 = a7;
            local_1a8 = *(uint128_t *)a2;
            *(uint128_u *)&local_268[72] = 0;
            v57 = (struct s_143a81410_34 *)sub_14005df20(v52, ((struct s_14005d3e0_0 *)(&local_1a8)), a4, ((struct s_14005d3e0_0 *)(local_1c8)), v33, 1, v55, v5, v56, *(uint64_u *)&local_268[72], __unset(stack_58), ((uint64_t)(v54)), v53);
            if (__builtin_expect(!!(v54 != NULL && *(uint8_t *)v54 != 0), 1)) {
                return 0;
            }
            if (v57 != NULL) {
                v58 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)a2);
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (!(v51 > as_f32((uint32_t)v61))) goto continue_b56;
                v62 = a8;
                *(uint128_t *)*(uint64_u *)&local_1c8[24] = *(uint128_t *)local_1c8;
                if (v62 != 0) {
                    v63 = ((uint64_t)(sub_144ea0c70(v57->f0x24_32)));
                    *(uint128_t *)a8 = *(uint128_t *)v63;
                }
                v37 = 2 - (uint32_t)((v57->f0x19_8 & 2) == 0);
                if ((a5 >> 19) & 1) {
                    return v37;
                }
                v51 = as_f32((uint32_t)v61);
            }
        continue_b56:
            v50 = v50 + 1;
        } while (v34 != v50);
        return v37;
    }
    local_f8 = *(uint128_t *)a2;
    v37 = (uint32_t)sub_143a87c20(((struct s_14005d3e0_0 *)(&local_f8)), ((uint64_t)(a3)), a4, v1, v5, v4, a1, v3, v2);
    return v37;
}

int32_t sub_143a81a70(struct s_143a81a70_0 *a1, uint64_t a2, void *a3)
{
    uint64_t r14;
    uint64_t r13;
    struct s_143a81a70_32 *v1, *v15, *v42, *v79, *v287, *v325, *v368, *v382, *v394, *v612, *v711, *v729;
    void *v2, *v3, *v11, *v12, *v13, *v14, *v40, *v52, *v53, *v55, *v57, *v58, *v61, *v62, *v63, *v65,
        *v66, *v67, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v84, *v85, *v87, *v88, *v98, *v99,
        *v104, *v105, *v107, *v112, *v127, *v128, *v130, *v136, *v148, *v150, *v158, *v221, *v223, *v230,
        *v247, *v259, *v269, *v273, *v275, *v277, *v279, *v281, *v282, *v288, *v369, *v389, *v449, *v455,
        *v457, *v503, *v511, *v529, *v536, *v594, *v652, *v677, *v679, *v689, *v704, *v706, *v716, *v730,
        *v732, *v759, *v766, *v767, *v769, *v770, *v771;
    struct s_143a81a70_33 *v4, *v16, *v19, *v34, *v41, *v49, *v82, *v86, *v100, *v101, *v121, *v125, *v126,
        *v132, *v144, *v149, *v172, *v194, *v199, *v240, *v294, *v305, *v326, *v375, *v379, *v383, *v393,
        *v401, *v406, *v425, *v433, *v465, *v512, *v532, *v568, *v570, *v575, *v610, *v658, *v702, *v705,
        *v707, *v762, *v773;
    uint128_t v5, v6, v7, v10, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v83, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v106, v108, v109, v110, v113, v114, v115, v116, v117,
        v118, v119, v120, v122, v123, v124, v135, v137, v138, v139, v141, v142, v152, v155, v162, v163,
        v164, v165, v166, v167, v179, v180, v182, v183, v184, v185, v186, v187, v188, v189, v190, v200,
        v201, v202, v204, v206, v207, v208, v213, v214, v222, v225, v226, v227, v228, v231, v232, v233,
        v238, v239, v241, v242, v243, v244, v248, v249, v250, v251, v252, v253, v276, v280, v283, v284,
        v285, v286, v321, v322, v323, v324, v339, v340, v341, v342, v343, v344, v345, v346, v349, v358,
        v363, v364, v366, v390, v403, v410, v414, v415, v416, v417, v418, v419, v420, v422, v423, v424,
        v427, v429, v436, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v464, v466,
        v467, v468, v481, v483, v489, v490, v491, v515, v516, v520, v521, v522, v552, v553, v555, v558,
        v559, v560, v561, v562, v563, v571, v572, v628, v630, v631, v633, v634, v638, v641, v642, v643,
        v644, v645, v646, v647, v649, v653, v654, v655, v659, v660, v661, v662, v663, v664, v665, v666,
        v667, v668, v669, v670, v671, v694, v743, v744, v746, v747, v774, v775;
    float v8, v9, v20, v22, v35, v43, v44, v45, v46, v64, v78, v102, v140, v176, v196, v203, v209, v211,
        v219, v224, v229, v234, v235, v236, v237, v245, v246, v315, v317, v320, v347, v351, v355, v357,
        v360, v362, v411, v432, v451, v452, v459, v460, v469, v470, v479, v480, v482, v492, v514, v519,
        v545, v550, v554, v573, v583, v584, v586, v589, v590, v591, v592, v593, v596, v597, v598, v602,
        v608, v648, v656, v657, v672, v674, v681, v682, v693, v776, v777;
    uint16_t v17, v51, v103, v220, v270, v272, v474, v703;
    uint32_t v18, v21, v23, v39, v48, v50, v54, v56, v59, v60, v68, v111, v133, v160, v161, v168, v169,
        v171, v174, v175, v191, v192, v193, v195, v216, v254, v255, v256, v258, v260, v261, v266, v267,
        v268, v271, v274, v278, v290, v296, v327, v330, v332, v333, v334, v353, v356, v365, v374, v376,
        v384, v385, v386, v391, v397, v399, v402, v407, v408, v409, v412, v413, v430, v431, v450, v454,
        v456, v458, v478, v484, v493, v494, v495, v497, v501, v502, v505, v507, v509, v510, v526, v534,
        v535, v544, v547, v556, v557, v564, v567, v576, v579, v580, v632, v636, v650, v673, v676, v678,
        v680, v685, v687, v692, v699, v701, v710, v715, v721, v726, v727, v728, v733, v736, v737, v738,
        v739, v752, v754, v755, v757, v761, v765;
    bool v47, v173, v316, v359, v361, v462, v488, v577, v587, v599, v609, v684;
    uint8_t v69, v131, v134, v156, v157, v170, v198, v215, v264, v328, v331, v377, v378, v381, v396, v405,
        v461, v463, v473, v476, v499, v525, v527, v533, v542, v581, v582, v651, v683, v720, v725, v735;
    uint64_t v80, v81, v129, v146, v151, v153, v154, v178, v218, v257, v263, v291, v292, v318, v319, v350,
        v367, v371, v372, v380, v387, v388, v392, v395, v398, v404, v421, v428, v435, v437, v471, v472,
        v504, v508, v517, v518, v524, v539, v540, v569, v574, v578, v585, v588, v600, v601, v603, v607,
        v611, v639, v640, v690, v691, v695, v713, v717, v718, v731, v741, v750, v751, v753, v756, v760,
        v763, v764, v768, v772;
    struct s_143a81a70_36 *v143;
    struct s_144e9fea0_0 *v145;
    int64_t v147;
    struct s_143a81a70_37 *v159, *v758;
    struct s_143a81a70_38 *v177, *v197, *v210, *v212, *v475, *v688, *v709, *v723;
    struct s_143a81a70_39 *v181, *v506, *v700;
    struct s_1453f1020_1 *v205;
    struct s_145200f60_0 *v217;
    struct s_143a81a70_42 *v262;
    struct s_143a81a70_44 *v265;
    int32_t v289, v335, v336, v337, v338, v348, v352, v370, v373, v434, v546, v740, v742, v745, v748,
        v749;
    struct s_143a81a70_47 *v293;
    struct s_143a81a70_48 *v295;
    struct s_143a81a70_49 *v297;
    struct s_143a81a70_50 *v298;
    int16_t v299, v300, v301, v302, v303, v304, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v329, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627;
    struct s_143a81a70_51 *v354;
    struct s_143a81a70_53 *v400;
    struct s_143a81a70_54 *v426;
    struct s_143a81a70_34 *v453, *v675;
    struct s_143a81a70_56 *v477;
    v256_t v485, v486, v487, v604, v696, v697, v698;
    struct s_143a81a70_57 *v496;
    struct s_143a81a70_58 *v498;
    struct s_143a81a70_59 *v500;
    struct s_143a81a70_72 *v513, *v548;
    struct s_143a81a70_60 *v523;
    struct s_143a81a70_63 *v528;
    struct s_143a81a70_64 *v530;
    struct s_144f0edb0_0 *v531;
    struct s_143a81a70_67 *v537;
    struct s_144e9fea0_0 *v538;
    struct s_143a81a70_68 *v541;
    struct s_143a81a70_70 *v543;
    struct s_143a81a70_73 *v549;
    struct s_143a81a70_74 *v551;
    struct s_144e9fea0_0 *v565;
    struct s_144e9fea0_1 *v566;
    struct s_143a81a70_83 *v595;
    struct s_14512b0e0_2 *v605;
    struct s_14512b0e0_3 *v606;
    struct s_143a81a70_87 *v613;
    struct s_143a81a70_85 *v614;
    struct s_143a81a70_86 *v615;
    struct s_145200f60_0 *v629;
    struct s_145200f60_0 *v635;
    struct s_145200f60_0 *v637;
    struct s_143a81a70_89 *v686;
    struct s_143a81a70_90 *v708;
    struct s_144f0ec80_0 *v712;
    struct s_143a81a70_91 *v714;
    struct s_143a81a70_93 *v719;
    struct s_143a81a70_94 *v722;
    struct s_143a81a70_95 *v724;
    struct s_143a81a70_96 *v734;
    uint8_t local_928[132];
    uint8_t local_8a4[36];
    uint8_t local_87c[104];
    uint32_t local_814;
    uint32_t local_810;
    uint8_t local_80c[32];
    uint8_t local_7ec[20];
    uint8_t local_7d8[84];
    uint32_t local_784;
    uint32_t local_780;
    uint8_t local_77c[20];
    uint8_t local_768[16];
    uint8_t local_758[64];
    uint64_t local_718;
    uint8_t local_70c[4];
    uint8_t local_708[128];
    uint8_t local_688[80];
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_48c[4];
    uint8_t local_488[4];
    uint8_t local_484[4];
    uint8_t local_480[4];
    uint8_t local_47c[4];
    uint8_t local_478[4];
    uint8_t local_474[4];
    uint8_t local_470[4];
    uint8_t local_46c[4];
    uint8_t local_468[4];
    uint8_t local_464[8];
    uint8_t local_45c[4];
    uint8_t local_458[4];
    uint8_t local_454[4];
    uint8_t local_450[4];
    uint8_t local_44c[164];
    uint8_t local_3a8[120];
    uint8_t local_328[128];
    uint8_t local_128[32];
    uint8_t local_108[32];

    local_718 = (uint64_t)a3;
    *(uint64_u *)local_768 = a2;
    v1 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(v256_u *)((uint64_t)v1 + 0x1df380) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df360) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df340) = v256(0, 0, 0, 0);
    v2 = (void *)((uint64_t)v1 + 0x1df320);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)((uint64_t)v1 + 0x1df300);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df2e0) = v256(0, 0, 0, 0);
    *(v256_u *)((uint64_t)v1 + 0x1df2c0) = v256(0, 0, 0, 0);
    *(uint128_t *)v3 = *(uint128_t *)(a1->f0x0_64 + 304);
    v4 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)&v4->f0x130_64);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    *(float_u *)((uint64_t)v1 + 0x1df310) = f32_max_x86(v4->f0x210_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)) + v4->f0x214_f32);
    if ((v4->f0xd1_8 & 1) != 0) {
        v10 = *(uint128_t *)(((char *)((void *)v4)) + 496);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
            v11 = ((char *)((void *)v4)) + 288;
            v12 = ((char *)((void *)v4)) + 304;
            v10 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)v12);
        }
    } else {
        v13 = ((char *)((void *)v4)) + 304;
        v14 = ((char *)((void *)v4)) + 288;
        v10 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)v14);
    }
    *(uint128_t *)v2 = v10;
    sub_14044a690(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))));
    v15 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(uint64_u *)((uint64_t)v15 + 0x1da6d0) = 0;
    *(uint32_u *)((uint64_t)v15 + 0x1da6d8) = 0;
    a1->f0x2094_32 = 0;
    v16 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v17 = v16->f0xd0_32;
    if ((v17 >> 9) & 1) {
        v18 = 0x447a0000;
    } else if ((v17 >> 8) & 1) {
        v18 = *(uint32_u *)(g_146176928 + ((uint64_t)((v16->f0xd7_8 & 8) == 0) << 2));
    } else {
        v18 = 0x42480000;
    }
    *(uint32_u *)((uint64_t)v1 + 0x1df0d4) = v18;
    *(uint64_u *)((uint64_t)v1 + 0x1df0d8) = 0x4220000043480000;
    *(uint64_u *)(((char *)((void *)((uint64_t)v1 + 0x1df0d8))) + 8) = 0x42c80000447a0000;
    *(uint32_u *)((uint64_t)v1 + 0x1df0ec) = 0x41000000;
    *(uint64_u *)((uint64_t)v1 + 0x1df13c) = 0x4220000043480000;
    *(uint64_u *)(((char *)((void *)((uint64_t)v1 + 0x1df13c))) + 8) = 0x42c80000447a0000;
    *(uint128_t *)local_758 = 0;
    *(uint128_t *)((uint64_t)v1 + 0x1dc7b0) = 0;
    *(v256_u *)((uint64_t)v1 + 0x1dc780) = v256(0, 0, 0, 0);
    v19 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v20 = v19->f0x214_f32;
    *(uint32_u *)((uint64_t)v1 + 0x1df128) = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v20), 0, 32), insert128(0x3f800000, as_u32(1.0f / v20), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v19->f0xd0_32;
    if ((v21 & 0x300) == 0) {
        v22 = v19->f0x1a0_f32;
        v23 = (r14 & 0xffffffffffffff00) | (uint8_t)(v22 * v22 > 0.0f);
    } else {
        v23 = 0;
    }
    v24 = *(uint128_t *)(((char *)((void *)v19)) + 0x5640);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 1.0f)), 0)) {
        v27 = 0;
    } else {
        v28 = (uint32_t)v24;
        v29 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v19)) + 0x5620), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v19)) + 0x5610), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 0x5600))));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v27 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    }
    *(uint128_t *)(((char *)((void *)v19)) + 0x6e00) = *(uint128_t *)&v19->f0x120_32;
    v34 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v35 = v34->f0x138_f32;
    v36 = v34->f0x1a0_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v34->f0x130_64;
    v39 = v34->f0x28_32;
    v40 = (void *)((uint64_t)v1 + 0x1df0b8);
    *(uint64_u *)v40 = 1;
    v41 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v42 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(uint32_u *)&local_928[124] = v39;
    v43 = f32_max_x86(v35 - as_f32((uint32_t)v37), -16383.0f);
    v44 = f32_min_x86(as_f32((uint32_t)v37) + v35, 16383.0f);
    v45 = f32_round_ceil(v43);
    v46 = f32_round_ceil(v44);
    v47 = v45 > v43;
    v48 = (r13 & 0xffffffffffffff00) | (uint8_t)(v44 > v46);
    sub_143a87260(v41, v42);
    v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v50 = v49->f0xd0_32;
    if ((v50 >> 13) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 4;
        v51 = v49->f0xd0_32;
    } else {
        v51 = v50;
    }
    if ((v51 >> 12) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 3;
        v51 = v49->f0xd0_32;
    }
    if ((v51 >> 11) & 1) {
        *(uint32_u *)((uint64_t)v1 + 0x1df0c0) = 2;
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (*(uint32_u *)((uint64_t)v1 + 0x1df0c0) != 5) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (v49->f0x6e8c_f32 > 0.0f) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    } else if (v49->f0x6e90_f32 > 0.0f) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x80;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if (v49->f0x6e94_f32 > 0.0f || v49->f0x6e98_f32 > 0.0f) {
        v52 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v52 = *(uint8_t *)v52 | 0x40;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd9_8 & 0x40) != 0 && (v49->f0x6e9c_f32 > 0.0f || v49->f0x6ea0_f32 > 0.0f)) {
        v53 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v53 = *(uint8_t *)v53 | 0x80;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v54 = v49->f0xd4_32;
    if ((v54 >> 29) & 1) {
        v55 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v55 = *(uint8_t *)v55 | 1;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v56 = v49->f0xd4_32;
    } else {
        v56 = v54;
    }
    if ((v56 >> 30) & 1) {
        *(uint64_u *)v40 = *(uint64_u *)v40 | 0x100000000;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xdd_8 & 8) != 0) {
        v57 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v57 = *(uint8_t *)v57 | 8;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((int32_t)v49->f0xd4_32 <= -1) {
        v58 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v58 = *(uint8_t *)v58 | 2;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v59 = v49->f0xd8_32;
    if (((uint8_t)v59 & 1) == 0) {
        v60 = v59;
    } else {
        v61 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v61 = *(uint8_t *)v61 | 4;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v60 = v49->f0xd8_32;
    }
    if (((uint8_t)v60 & 0xc) != 0) {
        v62 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v62 = *(uint8_t *)v62 | 0x10;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v60 = v49->f0xd8_32;
    }
    if ((v60 >> 20) & 1) {
        if (v49->f0x6ed0_f32 > 0.0f) {
            v63 = (void *)((uint64_t)v1 + 0x1df0ba);
            *(uint8_t *)v63 = *(uint8_t *)v63 | 2;
            v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        } else {
            v64 = v49->f0x6ed4_f32;
            if (f32_lessgreater(v64, 0.0f)) {
                v65 = (void *)((uint64_t)v1 + 0x1df0ba);
                *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
                v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
            } else if (f32_unordered(v64, 0.0f)) {
                v66 = (void *)((uint64_t)v1 + 0x1df0ba);
                *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
                v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
            }
        }
    }
    if (v49->f0x6ef8_f32 > 0.0f || v49->f0x6efc_f32 > 0.0f) {
        v67 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v67 = *(uint8_t *)v67 | 4;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd0_8 & 4) != 0) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 0x40;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v68 = v49->f0xd4_32;
    if (((uint8_t)v68 & 0x10) == 0) {
        v69 = v68;
    } else {
        v70 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v70 = *(uint8_t *)v70 | 2;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v69 = v49->f0xd4_32;
    }
    if ((v69 & 0x20) != 0) {
        v71 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v71 = *(uint8_t *)v71 | 4;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if (v49->f0xa80_32 != 0) {
        v72 = (void *)((uint64_t)v1 + 0x1df0b9);
        *(uint8_t *)v72 = *(uint8_t *)v72 | 8;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd5_8 & 2) != 0) {
        *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd9_8 & 0x10) != 0) {
        v73 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v73 = *(uint8_t *)v73 | 8;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xde_8 & 0x40) != 0) {
        v74 = (void *)((uint64_t)v1 + 0x1df0ba);
        *(uint8_t *)v74 = *(uint8_t *)v74 | 0x20;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd7_8 & 0x40) != 0) {
        *(uint64_u *)v40 = *(uint64_u *)v40 | 0x100000000;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xdd_8 & 8) != 0) {
        v75 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v75 = *(uint8_t *)v75 | 8;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((int32_t)v49->f0xd4_32 <= -1) {
        v76 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v76 = *(uint8_t *)v76 | 2;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    if ((v49->f0xd8_8 & 1) != 0) {
        v77 = (void *)((uint64_t)v1 + 0x1df0bc);
        *(uint8_t *)v77 = *(uint8_t *)v77 | 4;
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
    }
    v78 = v49->f0x1a4_f32;
    v79 = (struct s_143a81a70_32 *)a1->f0x8_64;
    *(ptr_u *)&local_8a4[4] = v1;
    *(float_u *)((uint64_t)v79 + 0x1e43b4) = v78 + -0.25f;
    if (v49->f0x1a8_32 != -1 && v49->f0x1ac_32 != 0xffff) {
        v80 = sub_141f8a200(((struct s_140026270_2 *)(((char *)((void *)v49)) + 424)), *(uint32_u *)&local_928[124]);
        v49 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if (v80 == 0) {
            v49->f0x1a8_64 = 0xffffffffffff;
            v49->f0x1b0_32 = 0;
        }
    }
    v81 = sub_14005c4d0(a1, local_768, ((char *)((void *)v49)) + 288, 0);
    v82 = (struct s_143a81a70_33 *)a1->f0x0_64;
    if ((uint32_t)v81 == 0) {
        v83 = *(uint128_t *)&v82->f0x120_32;
        v84 = *(ptr_u *)&local_8a4[4];
        *(uint32_u *)&local_80c[24] = v23;
        *(uint32_u *)&local_87c[64] = v21;
        v85 = (void *)((uint64_t)v84 + 0x1dc780);
        *(ptr_u *)&local_87c[52] = v85;
        *(uint128_t *)v85 = v83;
        v86 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint32_u *)((uint64_t)v84 + 0x1df118) = (uint32_t)as_u128(cosf(v86->f0x224_32));
        *(uint32_u *)((uint64_t)v84 + 0x1df11c) = (uint32_t)as_u128(cosf(v86->f0x228_32));
        *(uint32_u *)((uint64_t)v84 + 0x1df120) = (uint32_t)as_u128(cosf(v86->f0x22c_32));
        v87 = (void *)((uint64_t)v84 + 0x1dc7f0);
        *(uint32_u *)((uint64_t)v84 + 0x1df150) = v86->f0x6f0c_32;
        v88 = ((char *)((void *)v86)) + 512;
        v89 = *(uint128_t *)v88;
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > 1e-6f)) {
            v92 = 0;
        } else {
            *(uint128_t *)v87 = *(uint128_t *)v88;
            v93 = *(uint128_t *)v87;
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v92 = v_fcmp_olt32x4(0, v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
        }
        *(uint128_t *)v87 = v92;
        v98 = *(ptr_u *)&local_8a4[4];
        v99 = *(ptr_u *)&local_87c[52];
        v100 = (struct s_143a81a70_33 *)a1->f0x0_64;
        v101 = (struct s_143a81a70_33 *)((uint64_t)v98 + 0x1dc790);
        v102 = v100->f0x214_f32;
        v103 = v100->f0xd0_32;
        if ((v103 >> 9) & 1) {
            if (((uint8_t)v103 & 6) != 0 && (*(uint8_t *)(*(uint64_u *)((uint64_t)v98 + 0x1dc808) + 8) & 4) == 0) {
                *(uint32_u *)((uint64_t)v98 + 0x1df0d4) = 0x453b8000;
            }
            *(uint64_u *)((uint64_t)v98 + 0x1df0f8) = 0x4348000041700000;
            v104 = ((char *)((void *)v100)) + 496;
            v105 = (void *)((uint64_t)v98 + 0x1dc7d0);
            *(uint128_t *)v105 = *(uint128_t *)v104;
            *(uint128_t *)v101 = *(uint128_t *)v104;
            v101 = (struct s_143a81a70_33 *)a1->f0x0_64;
            v106 = v_fsub32x4(*(uint128_t *)&v101->f0x120_32, *(uint128_u *)(((char *)((void *)v101)) + 496));
            v107 = (void *)((uint64_t)v98 + 0x1dc7c0);
            *(uint128_t *)v107 = v106;
            v108 = *(uint128_t *)v105;
            v109 = v_shuffle32x4(v_fmul32x4(v108, v106), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = (uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)) ^ 0x80000000;
            *(uint32_u *)((uint64_t)v98 + 0x1df0f0) = v111;
            *(uint32_u *)((uint64_t)v98 + 0x1df0f4) = v111;
            v112 = (void *)((uint64_t)v98 + 0x1dc7e0);
            *(uint32_u *)v112 = (uint32_t)(v108 >> 32);
            *(uint32_u *)((uint64_t)v98 + 0x1dc7e4) = (uint32_t)v108 ^ 0x80000000;
            *(uint32_u *)((uint64_t)v98 + 0x1dc7e8) = 0;
            v113 = v_shuffle32x4(v_fmul32x4(v106, *(uint128_u *)v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            *(uint32_u *)((uint64_t)v98 + 0x1df114) = (uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)) ^ 0x80000000;
            *(uint128_t *)v99 = *(uint128_t *)v107;
            *(uint8_t *)((uint64_t)v98 + 0x1df0c9) = 1;
        } else {
            *(uint8_t *)((uint64_t)v98 + 0x1df0c9) = 0;
            if ((v100->f0xd1_8 & 1) != 0) {
                v115 = v_fsub32x4(*(uint128_t *)&v100->f0x120_32, *(uint128_u *)&v100->f0x130_64);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = rsqrtps(v118);
                v120 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
            } else {
                v120 = *(uint128_t *)(((char *)((void *)v100)) + 352);
            }
            *(uint128_t *)v101 = v120;
        }
        v121 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if ((v121->f0xd1_8 & 3) == 0) {
            v81 = sub_142072630(((struct s_14005c4d0_32 *)(v121)), ((void *)(a1->f0x8_64)), &local_718, ((char *)((void *)v121)) + 304);
            v82 = (struct s_143a81a70_33 *)a1->f0x0_64;
            if ((uint32_t)v81 != 0 && ((uint32_t)v81 != 7 || (v82->f0xd2_8 & 0x10) == 0)) goto L_b80;
            v122 = v_fsub32x4(*(uint128_t *)&v82->f0x130_64, *(uint128_u *)&v82->f0x120_32);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)))) {
                v82->f0xe4_32 = 2;
                *(uint128_t *)(((char *)((void *)v82)) + 608) = *(uint128_t *)&v82->f0x120_32;
                v125 = (struct s_143a81a70_33 *)a1->f0x0_64;
                *(uint128_t *)(((char *)((void *)v125)) + 624) = *(uint128_t *)&v125->f0x130_64;
                v126 = (struct s_143a81a70_33 *)a1->f0x0_64;
                v126->f0x670_32 = 0;
                v126->f0x674_16 = 0;
                v126->f0x678_32 = 0;
                v126->f0x67c_16 = 0;
                v126->f0x18_32 = 0;
                return 2;
            }
            v127 = *(ptr_u *)&local_8a4[4];
            v128 = (void *)((uint64_t)v127 + 0x1dc810);
            v129 = *(uint64_u *)v128;
            if (__builtin_expect(!!(v129 == 0), 0)) {
                v101 = NULL;
            } else {
                sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), v129, 0);
                v101 = ((struct s_14149b660_32 *)(*(ptr_u *)v128));
            }
            if (*(uint64_u *)((uint64_t)v127 + 0x1dc808) == (uint64_t)v101) {
                v101 = (struct s_143a81a70_33 *)a1->f0x0_64;
                v101->f0xd0_32 = v101->f0xd0_32 | 0x40000;
            }
        } else {
            v127 = *(ptr_u *)&local_8a4[4];
            *(uint64_u *)((uint64_t)v127 + 0x1dc810) = 0;
        }
        v130 = *(ptr_u *)((uint64_t)v127 + 0x1dc808);
        if (v130 == NULL) {
            v131 = 0;
        } else {
            v131 = *(uint8_t *)(((char *)(v130)) + 8) >> 7;
        }
        *(uint8_t *)((uint64_t)v127 + 0x1df0ce) = v131;
        *(uint8_t *)&local_87c[76] = v47;
        *(uint8_t *)((uint64_t)v127 + 0x1df0cf) = v131 ^ 1;
        v132 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint128_t *)local_758 = *(uint128_t *)&v132->f0x120_32;
        v133 = v132->f0xd0_32;
        if ((v133 >> 9) & 1) {
            if (__builtin_expect(!!((v133 >> 28) & 1 && (*(uint8_t *)(((char *)(v130)) + 8) & 4) == 0), 1)) {
                v134 = v48;
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v130)) + 26) & 0x70) != 0), 0)) {
                    v135 = 0;
                } else {
                    v136 = *(ptr_u *)&local_8a4[4];
                    v132->f0xd0_32 = v133 & 0xffffffef;
                    v130 = *(ptr_u *)((uint64_t)v136 + 0x1dc808);
                    v135 = 0;
                }
            } else {
                v135 = 0;
                v134 = v48;
            }
        } else {
            v137 = v_fsub32x4(*(uint128_t *)&v132->f0x120_32, *(uint128_u *)&v132->f0x130_64);
            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            if ((v133 >> 8) & 1) {
                if (!(as_f32((uint32_t)v135) > 0.0f)) {
                    v140 = as_f32((uint32_t)v135);
                } else {
                    ((float (*)(FD_ANYARGS))sub_144f55940)(v135,   &v141);
                    v140 = 1.0f / as_f32((uint32_t)v141);
                }
                v135 = (uint128_t)as_u32(f32_max_x86(v132->f0x210_f32 - v140, 0.0f));
                *(uint128_t *)(*(uint64_u *)&local_8a4[4] + 0x1dc7b0) = 0;
                v134 = v48;
            } else {
                v134 = v48;
                if (as_f32((uint32_t)v135) > 0.0f) {
                    ((float (*)(FD_ANYARGS))sub_144f55940)(v135,   &v142);
                    v135 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v142)), 0, 32);
                }
            }
        }
        v143 = (struct s_143a81a70_36 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v130)), 0);
        v144 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if (__builtin_expect(!!((int8_t)v144->f0xda_8 <= -1), 1)) {
            if ((int32_t)v144->f0x1690_32 >= 1) {
                v145 = ((struct s_14005c700_36 *)(*(ptr_u *)local_768));
                v146 = 5792;
                v147 = 0;
                do {
                    v148 = ((char *)((void *)v144)) + v146;
                    if (*(uint8_t *)(((char *)(v148)) + 308) != 1) goto continue_b120;
                    if ((uint8_t)sub_14082b540(((struct s_14082b540_0 *)(v148)), v145, ((struct s_1402a1900_1 *)(*(uint64_u *)(*(uint64_u *)&local_8a4[4] + 0x1dc808)))) != 0) {
                        v143->f0x10_8 = v143->f0x10_8 | 0x20;
                        v144 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        goto L_b125;
                    }
                    v144 = (struct s_143a81a70_33 *)a1->f0x0_64;
                continue_b120:
                    v147 = v147 + 1;
                    v146 = v146 + 336;
                } while (v147 < (int32_t)v144->f0x1690_32);
            }
        }
    L_b125:
        sub_142072a90(((struct s_142072a90_0 *)(v144)));
        v149 = (struct s_143a81a70_33 *)a1->f0x0_64;
        if ((v149->f0xd2_8 & 1) != 0 || a1->f0x2110_32 == 0) {
            v150 = *(ptr_u *)&local_8a4[4];
            v151 = v149->f0x124_64;
            v152 = *(uint32_u *)((uint64_t)v150 + 0x1dc790);
            v153 = *(uint64_u *)((uint64_t)v150 + 0x1dc794);
            v154 = *(uint64_u *)((uint64_t)v150 + 0x1dc808);
            *(uint128_t *)local_328 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v149->f0x120_32, v151, 64, 64), (uint128_t)v151, 0, 2, 5, 7), v152, 0, 1, 2, 4);
            v155 = v_shuffle32x4((uint128_t)v153, v152, 0, 1, 4, 3);
            *(uint128_t *)&local_328[16] = v_shuffle32x4(v155, v155, 0, 1, 6, 4);
            *(uint32_u *)&local_328[32] = (uint32_t)(v153 >> 32);
            *(uint64_u *)&local_328[96] = v154;
            *(ptr_u *)&local_328[104] = v143;
            *(uint32_u *)&local_328[120] = 0xffff0000;
            *(uint128_u *)&local_328[76] = 0;
            *(uint64_u *)&local_328[112] = 0;
            sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v135, local_328);
            v156 = *(uint32_u *)&local_87c[64];
            v157 = *(uint32_u *)&local_80c[24];
            *(uint32_u *)&local_80c[20] = 0;
        } else {
            sub_143a87430(a1, v149, v135);
            v150 = *(ptr_u *)&local_8a4[4];
            v156 = *(uint32_u *)&local_87c[64];
            v157 = *(uint32_u *)&local_80c[24];
            v158 = (void *)((uint64_t)v150 + 0x1dc808);
            v159 = ((struct s_14175ce30_32 *)(*(ptr_u *)v158));
            if (__builtin_expect(!!(v159 == NULL), 0)) {
                return 0;
            }
            v160 = v159->f0x0_32;
            v161 = *(uint32_u *)&local_928[124];
            *(float_u *)&local_80c[20] = as_f32((uint32_t)v135) + 0.01f;
            *(uint64_u *)local_768 = sub_144f0eb80(v160, v161);
            sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), *(uint64_u *)v158, 0);
        }
        *(uint64_u *)&local_7d8[32] = 0;
        v162 = v_fmax_x86_32x4(v_fsub32x4(v38, v37), u128(0xc67ffc00c67ffc00, 0xc67ffc00c67ffc00));
        *(uint32_u *)&local_7d8[80] = 0x7f7fffff;
        *(uint32_u *)&local_87c[96] = 0x7f7fffff;
        v163 = v_fmin_x86_32x4(v_fadd32x4(v38, v37), u128(0x467ffc00467ffc00, 0x467ffc00467ffc00));
        v164 = v_ftosi_rtz32x4(v_fround_rup32x4(v162));
        v165 = v_ftosi_rtz32x4(v_fround_rup32x4(v163));
        v166 = v_fcmp_olt32x4(v162, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v164))));
        v167 = v_fcmp_olt32x4(v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v165))), v163);
        v168 = movemask64x2(v_shuffle32x4(v166, v166, 0, 0, 5, 5));
        v169 = movemask64x2(v_shuffle32x4(v167, v167, 0, 0, 5, 5));
        *(uint32_u *)&local_7d8[72] = (uint32_t)v164 - (v168 & 1);
        v170 = *(uint8_t *)&local_87c[76];
        *(uint32_u *)&local_7d8[68] = (uint16_t)(v164 >> 32) - (uint32_t)((uint8_t)v168 >> 1);
        *(uint32_u *)&local_7d8[64] = f32_to_i32_trunc(v45) - v170;
        *(uint32_u *)&local_7d8[60] = (uint32_t)v165 + (v169 & 1);
        v171 = *(uint32_u *)&local_928[124];
        *(uint32_u *)&local_7d8[56] = (uint16_t)(v165 >> 32) + (uint32_t)((uint8_t)v169 >> 1);
        v172 = (struct s_143a81a70_33 *)a1->f0x0_64;
        *(uint32_u *)&local_7d8[52] = v134 + f32_to_i32_trunc(v46);
        *(uint64_u *)&local_77c[12] = (uint64_t)v150 + 0x1da6f0;
        *(uint64_u *)&local_758[24] = (uint64_t)v150 + 0x1df300;
        *(uint64_u *)&local_77c[4] = (uint64_t)v150 + 0x1df320;
        v172->f0x6550_32 = (v172->f0x6550_32 & 0xfffffffd) + ((uint64_t)((*(uint32_u *)(*(uint64_u *)((uint64_t)v150 + 0x1dc808) + 8) >> 2) & 1) << 1);
        v173 = (*(uint32_u *)(a1->f0x0_64 + 216) >> 22) & 1;
        *(ptr_u *)&local_80c[12] = ((char *)((void *)a1)) + 8240;
        *(uint64_u *)&local_758[56] = (uint64_t)v150 + 0x1da6fc;
        *(uint64_u *)&local_758[40] = (uint64_t)v150 + 0x1df340;
        *(uint64_u *)&local_758[32] = (uint64_t)v150 + 0x1df350;
        *(uint64_u *)&local_758[48] = (uint64_t)v150 + 0x1df2f0;
        v174 = *(uint32_u *)(g_146176950 + ((uint64_t)!v173 << 2));
        *(uint8_t *)&local_87c[43] = v156 | v157;
        v175 = movemask32x4(v_fcmp_oeq32x4(v27, 0));
        *(uint32_u *)&local_7d8[76] = 0;
        *(uint32_u *)&local_768[12] = ((uint64_t)v175 & 0xffffffffffffff00) | ((uint8_t)v175 & 7);
        v176 = v102 * v102;
        v177 = NULL;
        for (;;) {
            if ((uint8_t)sub_144f0f5c0(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), local_70c, local_3a8) != 0) {
                v178 = *(uint64_u *)&local_3a8[76];
                *(uint64_u *)((uint64_t)v150 + 0x1df130) = v178;
                v179 = *(uint128_u *)&local_3a8[4];
                v180 = *(uint32_u *)local_3a8;
                v177 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_3a8[96]));
                v181 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_3a8[104]));
                v182 = *(uint32_u *)&local_3a8[12];
                *(uint128_t *)((uint64_t)v150 + 0x1dc780) = v_shuffle32x4(v_shuffle32x4(insert128(v180, (uint64_t)v179, 64, 64), v179, 0, 2, 5, 7), v180, 0, 1, 2, 4);
                v183 = *(uint128_u *)&local_3a8[16];
                v184 = *(uint32_u *)&local_3a8[24];
                *(uint128_t *)((uint64_t)v150 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v182, v182, 0, 0, 0, 0), (uint64_t)v183, 64, 64), v183, 0, 2, 5, 7), v179, 0, 1, 2, 6);
                v185 = *(uint128_u *)&local_3a8[28];
                v186 = v_shuffle32x4(insert128(v_shuffle32x4(v184, v184, 0, 0, 0, 0), (uint64_t)v185, 64, 64), v185, 0, 2, 5, 7);
                v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v190 = rsqrtps(v189);
                *(uint128_t *)((uint64_t)v150 + 0x1dc7a0) = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v_shuffle32x4(v186, v183, 0, 1, 2, 6));
                if (v181 == NULL) continue;
                if ((v181->f0x11_8 & 4) != 0) continue;
                if ((int8_t)v177->f0x9_8 < 0) continue;
                v191 = *(uint32_u *)&local_3a8[84];
                v192 = *(uint32_u *)&local_3a8[88];
                v193 = a1->f0x2110_32;
                v194 = (struct s_143a81a70_33 *)a1->f0x0_64;
                *(uint64_u *)&local_7d8[40] = *(uint64_u *)&local_3a8[112];
                *(uint32_u *)&local_87c[100] = v191;
                *(uint32_u *)&local_80c[28] = v192;
                if (v193 != 0) {
                    v195 = v194->f0xd0_32;
                    if ((uint8_t)sub_144ea0c40(v177->f0x28_32, (uint8_t)((v195 >> 23) & 1), (uint8_t)((v195 >> 30) & 1)) == 0) continue;
                }
                v196 = v194->f0x234_f32;
                if (v196 > 0.0f && as_f32((uint32_t)v178) > v196) continue;
                if ((uint8_t)sub_145053980(((struct s_14005c4d0_32 *)(v194))) != 0) {
                    return 0;
                }
                v197 = (struct s_143a81a70_38 *)sub_144f0eb80(v177->f0x0_32, v171);
                v198 = v177->f0xa_8 & 1;
                *(ptr_u *)&local_87c[44] = v197;
                if (v198 != 0) {
                    *(uint32_u *)&local_87c[92] = 0;
                } else if ((v177->f0x19_8 & 8) != 0) {
                    *(uint32_u *)&local_87c[92] = 0;
                } else {
                    if ((v181->f0x11_8 & 4) != 0) continue;
                    v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    if ((v199->f0xd1_8 & 3) == 0) {
                        v197 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_87c[52]));
                        v200 = v_fsub32x4(*(uint128_t *)v197, *(uint128_u *)&v199->f0x130_64);
                        v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                        v203 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                        if (!(*(float_u *)&local_7d8[80] > v203)) goto L_b560;
                        v204 = *(uint128_t *)v197;
                        *(float_u *)&local_7d8[80] = v203;
                        *(uint128_t *)(((char *)((void *)v199)) + 0x6e00) = v204;
                        v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        if ((v199->f0xd1_8 & 3) == 0) goto L_b560;
                    }
                    v205 = (struct s_1453f1020_1 *)v181->f0x0_64;
                    if (v205 != NULL) {
                        v197 = (struct s_143a81a70_38 *)sub_1453f0e70(a1, v205, v177, 0, ((uint64_t)(v181)));
                        if ((uint8_t)(uint64_t)v197 == 0) {
                            v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        } else {
                            if (*(uint8_t *)((uint64_t)v150 + 0x1df0ce) == 1 && (int8_t)v177->f0x8_8 >= 0) {
                                *(uint8_t *)((uint64_t)v150 + 0x1df0cf) = 1;
                            }
                            v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v206 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_87c[52], *(uint128_u *)&v199->f0x120_32);
                            v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                            v209 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(v209 > v176), 0)) {
                                v210 = v177;
                                goto L_b593;
                            }
                            v211 = *(float_u *)&local_7d8[76];
                            v212 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[32]));
                            *(float_u *)&local_7d8[76] = f32_max_x86(v209, v211);
                            v197 = v209 > v211 ? v177 : v212;
                            *(ptr_u *)&local_7d8[32] = v197;
                        }
                    }
                L_b560:
                    if ((uint64_t)v177 == *(uint64_u *)((uint64_t)v150 + 0x1dc810)) {
                        if ((v199->f0xd4_8 & 0x20) != 0) {
                            v197 = (struct s_143a81a70_38 *)sub_144ea0c70(v177->f0x24_32);
                            v213 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)v197), 0, 0, 1, 2, 7);
                            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                            if (*(float_u *)((uint64_t)v150 + 0x1df118) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7)))) {
                                *(uint32_u *)&local_87c[92] = 0;
                                goto L_b571;
                            }
                        }
                        if ((uint64_t)v177 == *(uint64_u *)((uint64_t)v150 + 0x1dc808)) {
                            v215 = v181->f0x0_64 == 0;
                        } else {
                            v215 = 0;
                        }
                        if (a1->f0x2110_32 == 0) {
                            v210 = v177;
                            v177 = NULL;
                            goto L_b593;
                        }
                        if ((((v199->f0xd1_8 & 3) == 0) & v215) != 1) {
                            v210 = v177;
                            v177 = NULL;
                            goto L_b593;
                        }
                        v216 = v199->f0x248_32;
                        v217 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                        local_4a8 = *(uint128_t *)&v199->f0x130_64;
                        local_4b8 = *(uint128_t *)&v199->f0x120_32;
                        v218 = sub_145200f10(v217, &local_4b8, &local_4a8, v216);
                        if ((uint8_t)v218 != 0) {
                            v210 = v177;
                            v177 = NULL;
                            goto L_b593;
                        }
                        v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        *(uint32_u *)&local_87c[92] = (v218 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint32_u *)&local_87c[92] = 0;
                    }
                L_b571:
                    v219 = v199->f0x220_f32;
                    v220 = v199->f0xd0_32;
                    if (!(v219 > 0.0f)) {
                        if (__builtin_expect(!!((v220 >> 8) & 1), 1)) {
                            v221 = ((char *)((void *)v199)) + 496;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v221)) & 7) != 0) {
                                *(uint128_t *)local_328 = *(uint128_t *)v221;
                            } else {
                                local_598 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                sub_1455c4100(v199, local_328, &local_598);
                            }
                            v222 = *(uint128_t *)local_328;
                            v223 = *(ptr_u *)&local_77c[4];
                            *(uint128_t *)v223 = v222;
                        }
                    } else {
                        v224 = v219 * v219;
                        v225 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                        if ((v220 >> 8) & 1) {
                            v226 = v_fsub32x4(*(uint128_t *)&v199->f0x120_32, v225);
                            v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                            v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                            v229 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)));
                            if (v224 >= v229) goto L_b581;
                            v230 = ((char *)((void *)v199)) + 496;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v230)) & 7) != 0) {
                                *(uint128_t *)local_328 = *(uint128_t *)v230;
                            } else {
                                local_5a8 = v225;
                                sub_1455c4100(v199, local_328, &local_5a8);
                            }
                            *(uint128_t *)*(uint64_u *)&local_77c[4] = *(uint128_t *)local_328;
                            v199 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            *(uint32_u *)((uint64_t)v150 + 0x1df310) = v199->f0x214_32;
                        } else {
                            v231 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v199)) + 240), v225);
                            v232 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                            v229 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7)));
                            if (v224 >= v229) goto L_b581;
                        }
                        *(uint128_t *)*(uint64_u *)&local_758[24] = *(uint128_t *)&v199->f0x130_64;
                        *(uint32_u *)((uint64_t)v150 + 0x1df138) = 0;
                        goto L_b590;
                    L_b581:
                        v234 = f32_sqrt(v229) / v219;
                        v235 = v234 * v234;
                        v236 = 1.0f - v235;
                        *(float_u *)((uint64_t)v150 + 0x1df138) = v236;
                        v237 = v199->f0x21c_f32;
                        if ((v199->f0xd1_8 & 1) != 0) {
                            v238 = (uint128_t)as_u32(v237 * v236);
                            v239 = v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v199)) + 512));
                            *(uint128_t *)((uint64_t)v150 + 0x1df320) = v239;
                            v240 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v241 = v_fsub32x4(v_fadd32x4(v239, *(uint128_u *)&v240->f0x120_32), *(uint128_u *)&v240->f0x130_64);
                        } else {
                            v242 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v237), (uint128_t)as_u32(v237), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v199)) + 512), v225), v_shuffle32x4((uint128_t)as_u32(v236), (uint128_t)as_u32(v236), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0), *(uint128_u *)&v199->f0x130_64));
                            *(uint128_t *)((uint64_t)v150 + 0x1df300) = v242;
                            v240 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            v241 = v_fsub32x4(v242, *(uint128_u *)&v240->f0x130_64);
                        }
                        v243 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                        v245 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7)));
                        v246 = as_f32(rsqrtss(as_u32(v245)));
                        *(float_u *)((uint64_t)v150 + 0x1df310) = f32_max_x86(v240->f0x210_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v245) & as_u32(f32_fma(f32_fma(-0.5f, v246 * v246 * v245, 0.5f), v246, v246) * v245)) + v240->f0x214_f32);
                    L_b590:
                        v247 = *(ptr_u *)&local_77c[4];
                        v248 = *(uint128_t *)v247;
                        v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                        v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                        v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                        v252 = rsqrtps(v251);
                        v253 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v251) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v248);
                        *(uint128_t *)v247 = v253;
                    }
                }
                v254 = v177->f0x4_32;
                *(ptr_u *)&local_87c[20] = v181;
                if (__builtin_expect(!!(((uint8_t)v254 & 0xf) != 0), 1)) {
                    v255 = 0;
                    v256 = v254;
                    do {
                        v257 = v255;
                        *(uint64_u *)&local_87c[28] = v257;
                        *(uint32_u *)&local_80c[4] = v255 << 11;
                        v255 = v255 + 1;
                        for (;;) {
                            v258 = ((v256 >> 4) & 0xfffff) + (uint32_t)v257;
                            v259 = (void *)((uint64_t)(v258 % 1365) * 12 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_87c[44] + 136) + 16) + ((v258 / 1365) << 4)));
                            sub_144f0ed60(((struct s_140037f30_1 *)(v259)), ((struct s_140004ce0_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x168050))), local_8a4, local_87c);
                            v260 = *(uint32_u *)local_8a4;
                            if (v260 == -1) break;
                            v261 = *(uint32_u *)local_87c;
                            if (v261 == 0xffff) break;
                            v262 = (struct s_143a81a70_42 *)sub_144f0eb80(v260, v171);
                            if (v262 == NULL) break;
                            if (v261 >= v262->f0xc4_32) break;
                            v263 = (uint64_t)(v261 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v262->f0x98_64 + 16) + ((v261 / 372) << 4));
                            if (v263 == v181->f0x0_64 || v263 == (uint64_t)v177) break;
                            v264 = *(uint8_t *)(v263 + 10) & 1;
                            *(uint32_u *)&local_87c[76] = v255;
                            if (v264 != 0 || (*(uint8_t *)(v263 + 25) & 8) != 0) {
                                v265 = ((struct s_143a81a70_44 *)(*(ptr_u *)&local_87c[44]));
                                v266 = v177->f0x4_32;
                                v267 = (v266 >> 4) & 0xfffff;
                                v268 = (uint32_t)*(uint64_u *)&local_87c[28] + v267;
                                v269 = *(ptr_u *)(v265->f0x80_64 + 16);
                                v270 = *(uint16_u *)(*(uint64_u *)(((char *)(v269)) + (v268 >> 13 << 4)) + ((uint64_t)(v268 & 0x1fff) << 1));
                                v271 = *(uint32_u *)&local_87c[76] % (v266 & 0xf) + v267;
                                v272 = *(uint16_u *)(*(uint64_u *)(((char *)(v269)) + (v271 >> 13 << 4)) + ((uint64_t)(v271 & 0x1fff) << 1));
                                if (__builtin_expect(!!((v265->f0x10_8 & 1) != 0), 0)) {
                                    v273 = *(ptr_u *)(v265->f0x70_64 + 16);
                                    v274 = (((uint32_t)v270 >> 1) * 0xc00d) >> 26;
                                    v275 = *(ptr_u *)(((char *)(v273)) + (v274 << 4));
                                    if (v275 == NULL) {
                                        v276 = *(uint128_t *)(v265->f0x78_64 + ((uint32_t)v270 << 4));
                                    } else {
                                        v277 = ((char *)(v275)) + (uint64_t)(v270 + v274 * 0xfffff556) * 6;
                                        v276 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v277, *(uint16_u *)(((char *)(v277)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)v265)) + 96)), *(uint128_u *)v265->f0xe0_64);
                                    }
                                    v278 = (((uint32_t)v272 >> 1) * 0xc00d) >> 26;
                                    v279 = *(ptr_u *)(((char *)(v273)) + (v278 << 4));
                                    if (v279 == NULL) {
                                        v280 = *(uint128_t *)(v265->f0x78_64 + ((uint32_t)v272 << 4));
                                    } else {
                                        v281 = ((char *)(v279)) + (uint64_t)(v272 + v278 * 0xfffff556) * 6;
                                        v280 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v281, *(uint16_u *)(((char *)(v281)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)v265)) + 96)), *(uint128_u *)v265->f0xe0_64);
                                    }
                                } else {
                                    v282 = (void *)v265->f0x78_64;
                                    v280 = *(uint128_t *)(((char *)(v282)) + ((uint32_t)v272 << 4));
                                    v276 = *(uint128_t *)(((char *)(v282)) + ((uint32_t)v270 << 4));
                                }
                                v283 = v_fsub32x4(v280, v276);
                                v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                                v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                                v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v286) > 1e-6f)) {
                                    v255 = *(uint32_u *)&local_87c[76];
                                    v181 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    break;
                                }
                                *(uint32_u *)local_80c = 0;
                                v287 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                v288 = (void *)((uint64_t)v287 + 0x1ca060);
                                *(uint32_u *)v288 = *(uint32_u *)v288 + 1;
                                local_4c8 = v280;
                                local_4d8 = v276;
                                local_4e8 = v_fcmp_olt32x4(0, v286) & v_fmul32x4(rsqrtps(v286), v283);
                                sub_144f0edd0(v287, v177, local_328, local_688, ((uint64_t)(local_80c)), v263, ((uint64_t)(v259)), ((uint64_t)(v262)), ((uint64_t)(&local_4e8)), ((uint64_t)(&local_4d8)), ((uint64_t)(&local_4c8)), 0, v171);
                                v289 = *(uint32_u *)local_80c;
                                if (v289 < 1) {
                                    v255 = *(uint32_u *)&local_87c[76];
                                    v181 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    break;
                                }
                                v290 = v289;
                            } else {
                                *(uint32_u *)local_80c = 1;
                                *(uint64_u *)local_328 = v263;
                                *(uint8_t *)local_688 = (*(uint8_t *)(((char *)(v259)) + 8) >> 1) & 1;
                                v290 = 1;
                            }
                            v291 = v290 < 2 ? 1 : (uint64_t)v290;
                            v292 = 0;
                            for (;;) {
                                v293 = ((struct s_1402a1900_1 *)(*(ptr_u *)(local_928 + (v292 << 3) + 1536)));
                                if ((void *)v293 == v177) goto continue_b262;
                                v294 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                if ((v294->f0xd9_8 & 2) != 0 && (int8_t)v294->f0xd5_8 >= 0 && (v294->f0xd2_8 & 0x40) == 0 && (v177->f0x9_8 & 0x20) == 0 && (v293->f0x9_8 & 0x20) != 0) goto continue_b262;
                                v295 = (struct s_143a81a70_48 *)sub_144f0eb80(v293->f0x0_32, v171);
                                if (v295 == NULL || (int8_t)v293->f0x9_8 < 0) goto continue_b262;
                                if (a1->f0x2110_32 != 0) {
                                    v296 = *(uint32_u *)(a1->f0x0_64 + 208);
                                    if ((uint8_t)sub_144ea0c40(v293->f0x28_32, (uint8_t)((v296 >> 23) & 1), (uint8_t)((v296 >> 30) & 1)) == 0) goto continue_b262;
                                }
                                v297 = (struct s_143a81a70_49 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v293)), 0);
                                if (v297 == NULL) {
                                    *(uint32_u *)(a1->f0x0_64 + 24) = 17;
                                } else if (((uint32_t)v297->f0x10_16 & 0x402) == 0) {
                                    v298 = ((struct s_14005f8f0_1 *)(*(ptr_u *)&local_77c[12]));
                                    if (*(uint8_t *)((uint64_t)v150 + 0x1df0ce) == 1 && (*(uint8_t *)(a1->f0x0_64 + 209) & 4) != 0) {
                                        v298 = (struct s_143a81a70_50 *)(*(uint8_t *)((uint64_t)v150 + 0x1df0cf) != 0 ? (uint64_t)v298 : *(uint64_u *)&local_758[56]);
                                    }
                                    v299 = v293->f0xc_16;
                                    if (__builtin_expect(!!(v299 < (int16_t)v298->f0x2_16), 1)) {
                                        v300 = v293->f0x10_16;
                                        if (v300 < (int16_t)v298->f0x6_16) {
                                            v301 = v293->f0x14_16;
                                            if (v301 < (int16_t)v298->f0xa_16) {
                                                v302 = v293->f0xe_16;
                                                if ((int16_t)v298->f0x0_16 < v302) {
                                                    v303 = v293->f0x12_16;
                                                    if ((int16_t)v298->f0x4_16 < v303) {
                                                        v304 = v293->f0x16_16;
                                                        if ((int16_t)v298->f0x8_16 < v304) {
                                                            v305 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                            *(uint16_u *)&local_87c[4] = v304;
                                                            if (v305->f0x17c_f32 > 0.0f || v305->f0x19c_8 == 1) {
                                                                v306 = *(uint16_u *)((uint64_t)v150 + 0x1da732);
                                                                *(uint16_u *)&local_8a4[12] = v306;
                                                                if ((int16_t)v177->f0xc_16 < v306) {
                                                                    v307 = *(uint16_u *)((uint64_t)v150 + 0x1da736);
                                                                    if ((int16_t)v177->f0x10_16 < v307) {
                                                                        *(uint16_u *)&local_8a4[28] = v307;
                                                                        v308 = *(uint16_u *)((uint64_t)v150 + 0x1da73a);
                                                                        *(uint16_u *)&local_928[128] = v308;
                                                                        if (__builtin_expect(!!((int16_t)v177->f0x14_16 < v308), 1)) {
                                                                            v309 = *(uint16_u *)((uint64_t)v150 + 0x1da730);
                                                                            *(uint16_u *)&local_7ec[4] = v309;
                                                                            if (v309 < (int16_t)v177->f0xe_16) {
                                                                                v310 = *(uint16_u *)((uint64_t)v150 + 0x1da734);
                                                                                if (__builtin_expect(!!(v310 < (int16_t)v177->f0x12_16), 1)) {
                                                                                    *(uint16_u *)&local_87c[84] = v310;
                                                                                    v311 = *(uint16_u *)((uint64_t)v150 + 0x1da738);
                                                                                    v312 = v177->f0x16_16;
                                                                                    *(uint16_u *)&local_87c[68] = v311;
                                                                                    v313 = *(uint16_u *)&local_87c[84];
                                                                                    if (v311 < v312) {
                                                                                        if (v299 >= *(int16_u *)&local_8a4[12] || v300 >= *(int16_u *)&local_8a4[28]) goto L_b261;
                                                                                        v314 = *(uint16_u *)&local_87c[4];
                                                                                        if (v301 >= *(int16_u *)&local_928[128] || *(int16_u *)&local_7ec[4] >= v302 || v313 >= v303 || *(int16_u *)&local_87c[68] >= v314) goto L_b261;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if ((v177->f0x1b_8 & 0x40) == 0 && (v293->f0x1b_8 & 0x40) == 0) {
                                                                if ((v305->f0xd4_8 & 0x20) == 0) {
                                                                    v315 = v305->f0x228_f32;
                                                                    v316 = f32_unordered(v315, 0.0f);
                                                                    if (__builtin_expect(!!(!f32_lessgreater(v315, 0.0f) && !v316), 1)) {
                                                                        v317 = v305->f0x22c_f32;
                                                                        if (v317 == 0.0f) goto L_b221;
                                                                    }
                                                                }
                                                                if ((v177->f0x23_8 & 4) == 0 && (v293->f0x23_8 & 4) == 0) {
                                                                    v318 = ((uint64_t)(sub_144ea0c70(v177->f0x24_32)));
                                                                    *(uint128_t *)*(uint64_u *)&local_758[40] = *(uint128_t *)v318;
                                                                    v319 = ((uint64_t)(sub_144ea0c70(v293->f0x24_32)));
                                                                    *(uint128_t *)*(uint64_u *)&local_758[32] = *(uint128_t *)v319;
                                                                    if ((*(uint8_t *)(a1->f0x0_64 + 212) & 0x20) != 0) {
                                                                        v320 = *(float_u *)((uint64_t)v150 + 0x1df118);
                                                                        v321 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)((uint64_t)v150 + 0x1df340)), 0, 0, 1, 2, 7);
                                                                        v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
                                                                        *(uint8_t *)((uint64_t)v150 + 0x1df394) = v320 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7)));
                                                                        v323 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)((uint64_t)v150 + 0x1df350)), 0, 0, 1, 2, 7);
                                                                        v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                                                                        *(uint8_t *)((uint64_t)v150 + 0x1df395) = v320 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7)));
                                                                    }
                                                                }
                                                            }
                                                        L_b221:
                                                            if ((uint8_t)sub_1453f1020(a1, v177, v293, v295, *(uint64_u *)&local_87c[20], ((uint64_t)(v297))) != 0) {
                                                                *(uint8_t *)((uint64_t)v150 + 0x1df0c8) = 0;
                                                                v325 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                *(ptr_u *)&local_8a4[28] = ((char *)((void *)v293)) + 12;
                                                                *(uint16_u *)((uint64_t)v325 + 0x1ca070) = 0;
                                                                if (a1->f0x2110_32 != 0 && (v297->f0x10_8 & 8) != 0) {
                                                                    v326 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                    v327 = v326->f0xd8_32;
                                                                    *(uint32_u *)&local_7d8[8] = v293->f0x14_32;
                                                                    *(uint64_u *)local_7d8 = v293->f0xc_64;
                                                                    v328 = !((v327 >> 10) & 1);
                                                                    v329 = *(uint16_u *)&local_7d8[10];
                                                                    if (__builtin_expect(!!((v326->f0xd3_8 & 4) == 0), 0)) {
                                                                        v330 = (uint16_t)v329;
                                                                        v331 = v328;
                                                                    } else {
                                                                        *(uint8_t *)&local_928[128] = v328;
                                                                        *(ptr_u *)&local_87c[4] = v325;
                                                                        v332 = *(int16_u *)local_7d8;
                                                                        v333 = *(int16_u *)&local_7d8[2];
                                                                        *(ptr_u *)&local_8a4[12] = v326;
                                                                        v334 = *(int16_u *)&local_7d8[6];
                                                                        v335 = (int32_t)(v332 + v333) >> 1;
                                                                        v336 = (int32_t)(*(int16_u *)&local_7d8[4] + v334) >> 1;
                                                                        v337 = (*(int16_u *)&local_7d8[8] + (int32_t)v329) >> 1;
                                                                        v338 = v333 - v335;
                                                                        v326 = ((struct s_14149b660_32 *)(*(ptr_u *)&local_8a4[12]));
                                                                        v339 = (uint128_t)as_u32((float)v336);
                                                                        v340 = (uint128_t)as_u32((float)v337);
                                                                        v341 = (uint128_t)as_u32((float)v335);
                                                                        v342 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32((float)v338), 0, 32), *(uint128_u *)&local_688[64], 0, 1, 6, 7), insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v334 - v336)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm5, as_u32((float)(v329 - v337)), 0, 32), 0, 1, 4, 3);
                                                                        v343 = v_fmuladd32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v326)) + 0x55c0), *(uint128_u *)(((char *)((void *)v326)) + 0x55f0));
                                                                        *(uint128_t *)&local_688[64] = v342;
                                                                        v344 = v_fmuladd32x4(v_shuffle32x4(v340, v340, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v326)) + 0x55e0), v_fmuladd32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v326)) + 0x55d0), v343));
                                                                        v345 = v_fadd32x4(v344, v342);
                                                                        v346 = v_fsub32x4(v344, v342);
                                                                        v347 = as_f32((uint32_t)v_shuffle64x2(v346, v346, 1, 2));
                                                                        v348 = f32_to_i32_trunc(f32_round_ceil(v347));
                                                                        *(uint16_u *)&local_7d8[8] = v348;
                                                                        v349 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v346, v345, 0, 4, 1, 5)));
                                                                        v350 = v_truncsats32to16x4(v349);
                                                                        *(uint64_u *)local_7d8 = v350;
                                                                        if (as_f32((uint32_t)v_sitof32x4(v349)) > as_f32((uint32_t)v346)) {
                                                                            *(uint16_u *)local_7d8 = (uint32_t)v349 - 1;
                                                                        }
                                                                        if ((float)(int32_t)(int16_t)(uint16_t)(v350 >> 32) > as_f32((uint32_t)v_shuffle32x4(v346, v346, 1, 1, 3, 3))) {
                                                                            *(uint16_u *)&local_7d8[4] = (uint16_t)(v350 >> 32) - 1;
                                                                        }
                                                                        v331 = *(uint8_t *)&local_928[128];
                                                                        if ((float)(int32_t)(int16_t)v348 > v347) {
                                                                            *(uint16_u *)&local_7d8[8] = v348 - 1;
                                                                        }
                                                                        v325 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_87c[4]));
                                                                        if (as_f32((uint32_t)v345) > (float)(int32_t)(int16_t)(uint16_t)(v350 >> 16)) {
                                                                            *(uint16_u *)&local_7d8[2] = (uint16_t)(v350 >> 16) + 1;
                                                                        }
                                                                        if (as_f32((uint32_t)v_shuffle32x4(v345, v345, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v350 >> 48)) {
                                                                            *(uint16_u *)&local_7d8[6] = (uint16_t)(v350 >> 48) + 1;
                                                                        }
                                                                        v351 = as_f32((uint32_t)v_shuffle64x2(v345, v345, 1, 2));
                                                                        v352 = f32_to_i32_trunc(f32_round_ceil(v351));
                                                                        if (__builtin_expect(!!(!(v351 > (float)(int32_t)(int16_t)v352)), 0)) {
                                                                            v330 = v352;
                                                                        } else {
                                                                            v330 = v352 + 1;
                                                                        }
                                                                    }
                                                                    *(uint16_u *)&local_7d8[10] = v330 + 2;
                                                                    sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v325 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_7d8)), ((struct s_140040120_33 *)((uint64_t)v325 + 0x1ca068)), *(uint16_u *)((uint64_t)v325 + 0x1ca072), (uint32_t)(((v327 >> 9) & 4) + ((uint64_t)v331 << 1) + 1) ^ 4, v326->f0x6f04_32);
                                                                    v325 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    if (*(uint16_u *)((uint64_t)v325 + 0x1ca070) != 0) {
                                                                        v353 = 0;
                                                                        do {
                                                                            v354 = ((struct s_143a81a70_51 *)(*(ptr_u *)(*(uint64_u *)((uint64_t)v325 + 0x1ca068) + ((uint64_t)v353 << 3))));
                                                                            v355 = v354->f0x524_f32;
                                                                            v356 = v354->f0x680_64;
                                                                            if (((uint8_t)v356 & 0x20) == 0 || !(0.0f > v355)) {
                                                                                if (v355 >= 0.0f) {
                                                                                    v357 = v354->f0x280_f32;
                                                                                    *(uint32_u *)&local_87c[4] = v353;
                                                                                    sub_144e9fea0(v295, v293, ((struct s_14005d3e0_0 *)(local_708)));
                                                                                    v358 = v_fsub32x4((uint128_t)*(uint64_u *)local_708, (uint128_t)*(uint64_u *)*(uint64_u *)&local_87c[52]);
                                                                                    v359 = f32_unordered(as_f32((uint32_t)v358), 0.0f);
                                                                                    if (!f32_lessgreater(as_f32((uint32_t)v358), 0.0f) && !v359) {
                                                                                        v360 = as_f32((uint32_t)v_shuffle32x4(v358, v358, 1, 1, 3, 3));
                                                                                        v361 = f32_unordered(v360, 0.0f);
                                                                                        if (!f32_lessgreater(v360, 0.0f) && !v361) {
                                                                                            v353 = *(uint32_u *)&local_87c[4];
                                                                                            goto continue_b246;
                                                                                        }
                                                                                    }
                                                                                    v362 = v357 + v355;
                                                                                    v363 = cosf(v362);
                                                                                    v364 = v_fmul32x4(v358, v_shuffle32x4(as_u128(sinf(v362)), v363, 0, 4, 2, 3));
                                                                                    v353 = *(uint32_u *)&local_87c[4];
                                                                                    if (!(as_f32((uint32_t)v_shuffle32x4(v364, v364, 1, 1, 3, 3)) - as_f32((uint32_t)v364) >= 0.0f)) goto continue_b246;
                                                                                } else {
                                                                                    v365 = *(uint32_u *)(a1->f0x0_64 + 212);
                                                                                    if (!((v365 >> 13) & 1)) goto continue_b246;
                                                                                    if (((uint8_t)((v365 >> 14) & 1) | !((v356 >> 26) & 1)) != 0) goto continue_b246;
                                                                                    *(ptr_u *)&local_8a4[12] = v354;
                                                                                    *(uint32_u *)&local_87c[4] = v353;
                                                                                    sub_144e9fea0(v295, v293, ((struct s_14005d3e0_0 *)(local_708)));
                                                                                    v366 = *(uint64_u *)*(uint64_u *)&local_87c[52];
                                                                                    local_5c8 = *(uint64_u *)local_708;
                                                                                    local_5b8 = v366;
                                                                                    v367 = sub_140349380(((struct s_140349380_0 *)(*(uint64_u *)&local_8a4[12])), &local_5b8, &local_5c8);
                                                                                    v353 = *(uint32_u *)&local_87c[4];
                                                                                    if ((uint8_t)v367 == 0) goto continue_b246;
                                                                                }
                                                                            }
                                                                            v368 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v369 = (void *)((uint64_t)v368 + 0x1ca070);
                                                                            v370 = (uint32_t)*(uint16_u *)v369 - 1;
                                                                            if (v370 <= (uint16_t)v353) {
                                                                                *(uint16_u *)v369 = v370;
                                                                                v353 = v353 - 1;
                                                                            } else {
                                                                                v371 = (uint16_t)v353;
                                                                                do {
                                                                                    v372 = *(uint64_u *)((uint64_t)v368 + 0x1ca068) + (v371 << 3);
                                                                                    *(uint64_u *)v372 = *(uint64_u *)(v372 + 8);
                                                                                    v371 = v371 + 1;
                                                                                } while (v371 < (uint32_t)v370);
                                                                                *(uint16_u *)v369 = v370;
                                                                                v353 = v353 - 1;
                                                                            }
                                                                        continue_b246:
                                                                            v325 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v373 = v353 + 1;
                                                                            v353 = v373;
                                                                        } while ((int32_t)v353 < *(uint16_u *)((uint64_t)v325 + 0x1ca070));
                                                                    }
                                                                }
                                                                v374 = v295->f0xc8_32 + 6;
                                                                if (v374 > 4) {
                                                                    *(ptr_u *)&local_87c[4] = v325;
                                                                    v375 = (struct s_143a81a70_33 *)sub_1455ae490(v293, v297);
                                                                    if ((uint8_t)(uint64_t)v375 == 0) {
                                                                        v376 = 0;
                                                                    } else {
                                                                        v375 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v376 = ((uint64_t)v293 & 0xffffffffffffff00) | (uint8_t)((v375->f0xda_8 & 0x20) == 0);
                                                                    }
                                                                    v325 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_87c[4]));
                                                                } else {
                                                                    v375 = (struct s_143a81a70_33 *)(uint64_t)v374;
                                                                    v376 = 0;
                                                                }
                                                                v377 = *(uint32_u *)&local_928[124] == 0;
                                                                v378 = v377;
                                                                if (*(uint16_u *)((uint64_t)v325 + 0x1ca070) == 0) {
                                                                    v297->f0x10_8 = v297->f0x10_8 & 0xf7;
                                                                }
                                                                *(uint32_u *)local_77c = 0;
                                                                v379 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                if ((v379->f0xd9_8 & 0x10) != 0 && (v293->f0x1b_8 & 8) != 0 && (v297->f0x10_8 & 1) == 0) {
                                                                    *(uint32_u *)&local_8a4[12] = v376;
                                                                    *(uint8_t *)&local_87c[4] = v377;
                                                                    v380 = sub_145587a60(v293, v295, ((struct s_142072a90_0 *)(v379)), local_77c);
                                                                    v376 = *(uint32_u *)&local_8a4[12];
                                                                    v378 = *(uint8_t *)&local_87c[4];
                                                                    if ((uint8_t)v380 != 0) {
                                                                        v297->f0x10_8 = v297->f0x10_8 | 0x10;
                                                                    }
                                                                }
                                                                v381 = v378 & (uint8_t)v376;
                                                                *(uint16_u *)((uint64_t)v150 + 0x1df0ca) = 0;
                                                                *(uint8_t *)((uint64_t)v150 + 0x1df0cc) = 1;
                                                                *(uint8_t *)((uint64_t)v150 + 0x1df0d1) = 0;
                                                                *(uint8_t *)&local_87c[4] = v381;
                                                                local_780 = 0;
                                                                local_810 = 0;
                                                                *(uint32_u *)local_7ec = 0;
                                                                local_814 = 0;
                                                                if (v381 != 0) {
                                                                    v382 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    if (*(uint16_u *)((uint64_t)v382 + 0x1ca070) != 0 && a1->f0x2110_32 == 1) {
                                                                        v383 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v384 = (uint32_t)sub_1453b8850(((struct s_140068c00_35 *)((uint64_t)v382 + 0x168060)), ((struct s_140761840_1 *)(v295)), v293, 0, (uint64_t)v293 != *(uint64_u *)((uint64_t)v150 + 0x1dc810) ? 0 : (uint64_t)&v383->f0x130_64, ((uint64_t)(v382)), (uint64_t)v382 + 0x1ca068, v383->f0x248_32, ((uint64_t)(sub_1455c41a0)), (v383->f0xd0_32 >> 26) & 1 ? (uint64_t)v383 + 0x5600 : 0);
                                                                        if (v384 == 3) goto L_b261;
                                                                        if (v384 == 1) break;
                                                                    }
                                                                }
                                                                v385 = *(uint32_u *)(a1->f0x0_64 + 212);
                                                                if (((uint8_t)v385 & 0x20) != 0) {
                                                                    v386 = *(uint64_u *)&local_87c[28];
                                                                    if ((v177->f0x1b_8 & 0x40) != 0) {
                                                                        v387 = 0;
                                                                    } else {
                                                                        v387 = (~v293->f0x18_32 >> 29) & 2;
                                                                    }
                                                                } else {
                                                                    v387 = 0;
                                                                    v386 = *(uint64_u *)&local_87c[28];
                                                                }
                                                                v388 = *(uint64_u *)&local_87c[44];
                                                                *(uint128_t *)*(uint64_u *)&local_758[48] = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                *(uint64_u *)((uint64_t)v150 + 0x1df2c0) = v388;
                                                                *(ptr_u *)((uint64_t)v150 + 0x1df2c8) = v177;
                                                                *(ptr_u *)((uint64_t)v150 + 0x1df2d8) = v293;
                                                                *(ptr_u *)((uint64_t)v150 + 0x1df2d0) = v295;
                                                                *(uint32_u *)((uint64_t)v150 + 0x1df330) = v386;
                                                                if ((uint8_t)sub_144f55270(a1, (uint32_t)(v387 + ((uint64_t)((v385 >> 10) & 1) << 2)), ((uint64_t)(&local_780)), ((uint64_t)(local_758)), ((uint64_t)(&local_814)), ((uint64_t)(&local_810))) == 0) {
                                                                    *(uint16_u *)(a1->f0x8_64 + 0x1ca070) = 0;
                                                                } else {
                                                                    v389 = *(ptr_u *)&local_87c[52];
                                                                    *(uint32_u *)&local_928[128] = v174;
                                                                    v390 = *(uint128_t *)local_758;
                                                                    v391 = *(uint32_u *)&local_758[8];
                                                                    *(uint128_t *)local_7d8 = *(uint128_t *)v389;
                                                                    *(uint128_t *)&local_7d8[16] = v390;
                                                                    v392 = sub_1455c41e0(a1, ((struct s_1455c41e0_1 *)(local_48c)), local_7d8);
                                                                    v393 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                    *(uint8_t *)&local_8a4[24] = v392;
                                                                    v394 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                    *(ptr_u *)&local_87c[68] = v393;
                                                                    v395 = (uint8_t)v392 != 0 ? (uint64_t)local_48c : (uint64_t)v393 + 0x6e20;
                                                                    v396 = *(uint8_t *)&local_87c[4] | (a1->f0x2110_32 != 1);
                                                                    *(uint8_t *)&local_87c[4] = v396;
                                                                    if (__builtin_expect(!!(v396 == 0 && *(uint16_u *)((uint64_t)v394 + 0x1ca070) != 0 && *(int8_t *)(*(uint64_u *)&local_87c[68] + 216) >= 0), 1)) {
                                                                        *(uint64_u *)&local_87c[84] = v395;
                                                                        v397 = 0;
                                                                        v398 = 0;
                                                                        do {
                                                                            v399 = v397;
                                                                            v400 = ((struct s_143a81a70_53 *)(*(ptr_u *)(*(uint64_u *)((uint64_t)v394 + 0x1ca068) + (v398 << 3))));
                                                                            *(ptr_u *)local_708 = v400;
                                                                            v401 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                            if ((int8_t)v401->f0xdd_8 <= -1 && (v400->f0x684_8 & 0x20) != 0) {
                                                                                v402 = v401->f0x248_32;
                                                                                v403 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                                local_5e8 = v390;
                                                                                local_5d8 = v403;
                                                                                *(uint8_t *)&local_8a4[12] = v397;
                                                                                *(ptr_u *)&local_7ec[4] = v400;
                                                                                *(uint64_u *)&local_87c[4] = v398;
                                                                                v404 = sub_142070830(((struct s_142070830_0 *)(*(uint64_u *)&local_80c[12])), ((struct s_140005a50_0 *)(&local_5d8)), ((struct s_140005a50_0 *)(&local_5e8)), local_708, 1, v402, 0);
                                                                                v400 = ((struct s_143a81a70_53 *)(*(ptr_u *)&local_7ec[4]));
                                                                                v399 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_8a4[12];
                                                                                v398 = *(uint64_u *)&local_87c[4];
                                                                                if (__builtin_expect(!!((uint8_t)v404 == 0), 0)) {
                                                                                    v397 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                                    if (a1->f0x2044_8 != 0) goto continue_b301;
                                                                                    if (a1->f0x2045_8 == 1 && (*(uint8_t *)(a1->f0x0_64 + 222) & 1) != 0) goto continue_b301;
                                                                                }
                                                                            }
                                                                            v405 = v400->f0x680_64;
                                                                            if ((v405 & 4) != 0) {
                                                                                v406 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                                if ((v405 & 2) == 0 || (v406->f0xd9_8 & 4) != 0) {
                                                                                    v407 = v295->f0xc8_32;
                                                                                    *(uint8_t *)&local_8a4[12] = v399;
                                                                                    *(uint64_u *)&local_87c[4] = v398;
                                                                                    if (v407 + 6 < 5) {
                                                                                        v408 = 0x3d4ccccd;
                                                                                    } else {
                                                                                        v408 = 0;
                                                                                    }
                                                                                    v409 = v406->f0x248_32;
                                                                                    v410 = *(uint128_t *)*(uint64_u *)&local_87c[52];
                                                                                    local_608 = v390;
                                                                                    local_5f8 = v410;
                                                                                    if ((uint8_t)sub_142070830(((struct s_142070830_0 *)(*(uint64_u *)&local_80c[12])), ((struct s_140005a50_0 *)(&local_5f8)), ((struct s_140005a50_0 *)(&local_608)), local_708, 1, v409, v408) != 0) {
                                                                                        v398 = *(uint64_u *)&local_87c[4];
                                                                                        v397 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_8a4[12];
                                                                                        goto continue_b301;
                                                                                    }
                                                                                    *(uint16_u *)(a1->f0x8_64 + 0x1ca070) = 0;
                                                                                    v174 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b330;
                                                                                }
                                                                            }
                                                                            v397 = v399;
                                                                        continue_b301:
                                                                            v394 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                                                            v398 = v398 + 1;
                                                                        } while (v398 < *(uint16_u *)((uint64_t)v394 + 0x1ca070));
                                                                        if (((uint8_t)v397 & 1) == 0) {
                                                                            v395 = *(uint64_u *)&local_87c[84];
                                                                        } else {
                                                                            v411 = *(float_u *)(*(uint8_t *)&local_8a4[24] != 0 ? (uint64_t)local_488 : *(uint64_u *)&local_87c[68] + 0x6e24);
                                                                            v395 = *(uint64_u *)&local_87c[84];
                                                                            *(float_u *)local_7ec = f32_fma(*(float_u *)v395 - v411, 0.75f, v411);
                                                                        }
                                                                    }
                                                                    *(uint16_u *)((uint64_t)v394 + 0x1ca070) = 0;
                                                                    v412 = local_780;
                                                                    if ((v412 & 0xf000000) != 0) {
                                                                        *(uint32_u *)&local_8a4[12] = v391;
                                                                        v413 = *(uint32_u *)((uint64_t)v150 + 0x1df108);
                                                                        v414 = *(uint128_t *)((uint64_t)v150 + 0x1dc790);
                                                                        *(uint32_u *)&local_87c[68] = v412;
                                                                        *(uint64_u *)&local_87c[84] = v395;
                                                                        v415 = cosf(v413);
                                                                        v416 = as_u128(sinf(v413)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                                        v417 = v_shuffle32x4(v_shuffle32x4(v416, v415, 0, 4, -1, -1), v416, 0, 1, -1, 4);
                                                                        v418 = v_shuffle32x4(v_fmul32x4(v417, v417), 0, 0, 1, 2, 7);
                                                                        v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
                                                                        v420 = v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7));
                                                                        if (as_f32((uint32_t)v420) > 1e-6f) {
                                                                            v417 = v_fmul32x4(rsqrtps(v420), v417);
                                                                        }
                                                                        v421 = *(uint64_u *)&local_87c[84];
                                                                        *(uint128_t *)&local_87c[4] = v417;
                                                                        v422 = v_shuffle32x4(v_fmul32x4(v414, v414), 0, 0, 1, 2, 7);
                                                                        v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                                                                        v424 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                                                                        if (as_f32((uint32_t)v424) > 1e-6f) {
                                                                            v417 = v_fmul32x4(v414, rsqrtps(v424));
                                                                        }
                                                                        v425 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        *(uint128_t *)&local_7ec[4] = v417;
                                                                        if ((int32_t)v425->f0xd8_32 >= 0 && (int32_t)v293->f0x18_32 <= -1 && (v293->f0x23_8 & 4) == 0) {
                                                                            v426 = (struct s_143a81a70_54 *)sub_144ea0c70(v293->f0x24_32);
                                                                            v421 = *(uint64_u *)&local_87c[84];
                                                                            if (0.9f > v426->f0x8_f32 && (v427 = v_fmul32x4((uint128_t)v426->f0x0_64, *(uint128_u *)&local_87c[4]), 0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7))))) {
                                                                                v174 = *(uint32_u *)&local_928[128];
                                                                                goto L_b261;
                                                                            }
                                                                        }
                                                                        v428 = *(uint64_u *)&local_87c[20];
                                                                        v429 = *(uint128_t *)local_758;
                                                                        v430 = *(uint32_u *)local_77c;
                                                                        *(v256_u *)local_108 = *(v256_u *)local_7d8;
                                                                        v431 = *(uint32_u *)&local_87c[100];
                                                                        local_4f8 = v429;
                                                                        sub_14512b0e0(a1, v177, v293, v295, v421, ((uint64_t)(local_108)), v431, v430, ((uint64_t)(&local_4f8)), ((uint64_t)(local_7ec)), ((uint64_t)(&local_810)), ((uint64_t)(&local_784)), v428, ((uint64_t)(v297)));
                                                                        v432 = *(float_u *)local_7ec;
                                                                        if (v432 == 3.4028235e38f) {
                                                                            v174 = *(uint32_u *)&local_928[128];
                                                                            goto L_b261;
                                                                        }
                                                                        v433 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                        v434 = v433->f0x64b0_32;
                                                                        if (v434 >= 1) {
                                                                            v435 = (int64_t)v434 << 4;
                                                                            v436 = *(uint128_t *)&v433->f0x120_32;
                                                                            v437 = 0;
                                                                            for (;;) {
                                                                                v438 = *(uint128_t *)(((char *)((void *)v433)) + v437 + 0x6470);
                                                                                v439 = v_fsub32x4(v438, v436);
                                                                                v440 = v_shuffle32x4(v_fmul32x4(v439, v439), 0, 0, 1, 2, 7);
                                                                                v441 = v_shuffle32x4(v_fmul32x4(v439, v_fsub32x4(v390, v436)), 0, 0, 1, 2, 7);
                                                                                v442 = v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7));
                                                                                v443 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                                                                                v444 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                                                                                v445 = rcpps(v444);
                                                                                v446 = v_fsub32x4(v_fmuladd32x4(v439, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v444) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v444, v445, u128(0xbf800000bf800000, 0xbf800000bf800000))), v445, v445), v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v436), v390);
                                                                                v447 = v_shuffle32x4(v_fmul32x4(v446, v446), 0, 0, 1, 2, 7);
                                                                                v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                                                                                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7)))) {
                                                                                    local_810 = 0;
                                                                                    local_814 = as_u32(0.5f * as_f32(local_814));
                                                                                    v449 = (void *)((uint64_t)v150 + 0x1df104);
                                                                                    *(float_u *)v449 = 0.5f * *(float_u *)v449;
                                                                                    *(uint32_u *)&local_80c[28] = 0;
                                                                                    break;
                                                                                }
                                                                                v437 = v437 + 16;
                                                                                if (v435 == v437) break;
                                                                                v436 = v438;
                                                                            }
                                                                        }
                                                                        v450 = v297->f0x10_32;
                                                                        v451 = f32_fma(*(float_u *)&local_928[128] + as_f32(local_810), *(float_u *)((uint64_t)v150 + 0x1df104), v432 + *(float_u *)&local_80c[28]);
                                                                        v452 = f32_fma(as_f32(local_814), 4.25f, v451);
                                                                        if (((uint8_t)v450 & 1) != 0) {
                                                                            v453 = ((struct s_14000d780_1 *)(*(ptr_u *)(a1->f0x8_64 + 0x1ca058)));
                                                                            v454 = v453->f0x4_32;
                                                                            if (v454 == 0) {
                                                                                v174 = *(uint32_u *)&local_928[128];
                                                                                goto L_b261;
                                                                            }
                                                                            v455 = (void *)v453->f0x8_64;
                                                                            v456 = 1;
                                                                            for (;;) {
                                                                                v457 = ((char *)(v455)) + (uint64_t)v456 * 144;
                                                                                if (*(uint64_u *)(((char *)(v457)) + 112) == (uint64_t)v293) break;
                                                                                v458 = v456 + 1;
                                                                                if (v458 > v454) {
                                                                                    v174 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b261;
                                                                                }
                                                                                v456 = v458;
                                                                            }
                                                                            v459 = *(float_u *)v457;
                                                                            v460 = *(float_u *)&local_80c[20];
                                                                            v461 = !f32_unordered(v459, v460);
                                                                            v462 = !f32_lessgreater(v459, v460);
                                                                            if (v452 >= v459) {
                                                                                if ((v462 & v461 & ((uint8_t)v450 >> 2)) == 0) {
                                                                                    v174 = *(uint32_u *)&local_928[128];
                                                                                    goto L_b261;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            v297->f0x10_32 = v450 | 1;
                                                                            v457 = NULL;
                                                                        }
                                                                        v463 = *(uint8_t *)&local_87c[43] & 1;
                                                                        v297->f0x8_32 = *(uint32_u *)&local_87c[68];
                                                                        if (v463 == 0) {
                                                                            v464 = (uint128_t)as_u32(v452);
                                                                        } else {
                                                                            if ((*(uint8_t *)&local_87c[64] & 1) == 0) {
                                                                                if ((int16_t)*(uint32_u *)&local_7d8[72] >= (int16_t)v293->f0xe_16 || (int16_t)*(uint32_u *)&local_7d8[68] >= (int16_t)v293->f0x12_16 || (int16_t)*(uint32_u *)&local_7d8[64] >= (int16_t)v293->f0x16_16) {
                                                                                    v464 = (uint128_t)as_u32(v452);
                                                                                    goto L_b370;
                                                                                }
                                                                                if (*(int16_u *)*(uint64_u *)&local_8a4[28] >= (int16_t)*(uint32_u *)&local_7d8[60] || (int16_t)v293->f0x10_16 >= (int16_t)*(uint32_u *)&local_7d8[56]) {
                                                                                    v150 = *(ptr_u *)&local_8a4[4];
                                                                                    v464 = (uint128_t)as_u32(v452);
                                                                                    goto L_b370;
                                                                                }
                                                                                v150 = *(ptr_u *)&local_8a4[4];
                                                                                if ((int16_t)v293->f0x14_16 >= (int16_t)*(uint32_u *)&local_7d8[52]) {
                                                                                    v464 = (uint128_t)as_u32(v452);
                                                                                    goto L_b370;
                                                                                }
                                                                            }
                                                                            v465 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                                                            v466 = v_fsub32x4(v390, *(uint128_u *)&v465->f0x130_64);
                                                                            v467 = v_shuffle32x4(v_fmul32x4(v466, v466), 0, 0, 1, 2, 7);
                                                                            v468 = v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7));
                                                                            v469 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7)));
                                                                            if (!(*(float_u *)&local_87c[96] > v469)) {
                                                                                v464 = (uint128_t)as_u32(v452);
                                                                            } else {
                                                                                if ((*(uint8_t *)&local_87c[64] & 1) == 0) {
                                                                                    v470 = v465->f0x1a0_f32;
                                                                                    if (!(v470 * v470 > v469)) {
                                                                                        v464 = (uint128_t)as_u32(v452);
                                                                                        goto L_b370;
                                                                                    }
                                                                                }
                                                                                v471 = *(uint64_u *)&local_87c[20];
                                                                                *(float_u *)&local_8a4[28] = v452;
                                                                                v472 = sub_1453f0e70(a1, v177, v293, v471, ((uint64_t)(v297)));
                                                                                v464 = *(uint32_u *)&local_8a4[28];
                                                                                if ((uint8_t)v472 != 0) {
                                                                                    *(ptr_u *)&local_7d8[32] = v293;
                                                                                    *(float_u *)&local_87c[96] = v469;
                                                                                }
                                                                            }
                                                                        }
                                                                    L_b370:
                                                                        v297->f0x0_64 = (uint64_t)v177;
                                                                        v297->f0x10_32 = (v297->f0x10_32 & 0xffff07ff) | *(uint32_u *)&local_80c[4];
                                                                        if ((v177->f0xa_8 & 1) != 0) {
                                                                            *(float_u *)&local_8a4[28] = *(float_u *)&local_87c[100] + as_f32(local_784);
                                                                        } else {
                                                                            v473 = v177->f0x19_8 & 8;
                                                                            *(float_u *)&local_8a4[28] = *(float_u *)&local_87c[100] + as_f32(local_784);
                                                                            if (v473 == 0) {
                                                                                v474 = 0xffff;
                                                                                v475 = v177;
                                                                                goto L_b375;
                                                                            }
                                                                        }
                                                                        v476 = v177->f0x24_8;
                                                                        v477 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[44] + 152)));
                                                                        v474 = (uint32_t)(((uint64_t)v177 - *(uint64_u *)(v477->f0x10_64 + ((uint32_t)v476 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v477->f0x18_64 + ((uint64_t)v476 << 2));
                                                                        v475 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[40]));
                                                                    L_b375:
                                                                        v478 = *(uint32_u *)((uint64_t)v150 + 0x1dc7b8);
                                                                        v479 = *(float_u *)((uint64_t)v150 + 0x1df104);
                                                                        if ((int8_t)v293->f0x8_8 > -1) {
                                                                            v480 = 0.0f;
                                                                        } else {
                                                                            v480 = v479 + *(float_u *)((uint64_t)v150 + 0x1df134);
                                                                        }
                                                                        v481 = *(uint128_t *)&local_7ec[4];
                                                                        v482 = v479 + *(float_u *)((uint64_t)v150 + 0x1df130);
                                                                        *(uint64_u *)local_708 = v390;
                                                                        v483 = v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v481, v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)&local_87c[4]));
                                                                        *(uint32_u *)&local_708[8] = *(uint32_u *)&local_8a4[12];
                                                                        *(uint64_u *)&local_708[12] = *(uint64_u *)((uint64_t)v150 + 0x1dc7b0);
                                                                        *(uint32_u *)&local_708[20] = v478;
                                                                        v484 = *(uint32_u *)&local_8a4[28];
                                                                        *(uint64_u *)&local_708[24] = v483;
                                                                        *(uint32_u *)&local_708[32] = (uint32_t)(v483 >> 64);
                                                                        *(float_u *)&local_708[76] = v482;
                                                                        *(float_u *)&local_708[80] = v480;
                                                                        *(uint32_u *)&local_708[84] = v484;
                                                                        *(ptr_u *)&local_708[96] = v293;
                                                                        *(ptr_u *)&local_708[104] = v297;
                                                                        *(uint16_u *)&local_708[120] = 0;
                                                                        *(uint16_u *)&local_708[122] = v474;
                                                                        *(float_u *)&local_708[88] = v451;
                                                                        *(ptr_u *)&local_708[112] = v475;
                                                                        if (v457 == NULL || !(*(float_u *)v457 > as_f32((uint32_t)v464))) {
                                                                            if ((uint8_t)sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v464, local_708) != 0) {
                                                                                v171 = *(uint32_u *)&local_928[124];
                                                                                v174 = *(uint32_u *)&local_928[128];
                                                                                goto continue_b262;
                                                                            }
                                                                            goto L_b682;
                                                                        }
                                                                        v485 = *(v256_u *)local_708;
                                                                        v486 = *(v256_u *)&local_708[64];
                                                                        v487 = *(v256_u *)&local_708[96];
                                                                        *(v256_u *)(((char *)(v457)) + 48) = *(v256_u *)&local_708[32];
                                                                        *(v256_u *)(((char *)(v457)) + 112) = v487;
                                                                        *(v256_u *)(((char *)(v457)) + 80) = v486;
                                                                        *(v256_u *)(((char *)(v457)) + 16) = v485;
                                                                        sub_1455ae210(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v457, v464);
                                                                        v174 = *(uint32_u *)&local_928[128];
                                                                        goto L_b261;
                                                                    }
                                                                    v488 = (uint64_t)v293 == *(uint64_u *)((uint64_t)v150 + 0x1dc810);
                                                                    if ((*(uint8_t *)&local_87c[64] & 1) != 0 || (v488 & *(uint8_t *)&local_80c[24]) != 0) {
                                                                        v174 = *(uint32_u *)&local_928[128];
                                                                        if ((*(uint8_t *)&local_87c[64] & 1) != 0 || ((int16_t)*(uint32_u *)&local_7d8[72] < (int16_t)v293->f0xe_16 && (int16_t)*(uint32_u *)&local_7d8[68] < (int16_t)v293->f0x12_16 && (int16_t)*(uint32_u *)&local_7d8[64] < (int16_t)v293->f0x16_16 && *(int16_u *)*(uint64_u *)&local_8a4[28] < (int16_t)*(uint32_u *)&local_7d8[60] && (int16_t)v293->f0x10_16 < (int16_t)*(uint32_u *)&local_7d8[56] && (int16_t)v293->f0x14_16 < (int16_t)*(uint32_u *)&local_7d8[52])) {
                                                                            v489 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_87c[52], *(uint128_u *)(a1->f0x0_64 + 304));
                                                                            v490 = v_shuffle32x4(v_fmul32x4(v489, v489), 0, 0, 1, 2, 7);
                                                                            v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
                                                                            v492 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v491, v491, 0, 2, 4, 6), v_shuffle32x4(v491, v491, 1, 3, 5, 7)));
                                                                            if (*(float_u *)&local_87c[96] > v492) {
                                                                                if ((uint8_t)sub_1453f0e70(a1, v177, v293, *(uint64_u *)&local_87c[20], ((uint64_t)(v297))) != 0) {
                                                                                    *(ptr_u *)&local_7d8[32] = v177;
                                                                                    *(float_u *)&local_87c[96] = v492;
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        v174 = *(uint32_u *)&local_928[128];
                                                                    }
                                                                L_b330:;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b261:
                                v171 = *(uint32_u *)&local_928[124];
                            continue_b262:
                                v292 = v292 + 1;
                                if (v292 == v291) {
                                    v255 = *(uint32_u *)&local_87c[76];
                                    v181 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                                    goto break_b386;
                                }
                            }
                            v256 = v177->f0x4_32;
                            v257 = *(uint64_u *)&local_87c[28];
                            v171 = *(uint32_u *)&local_928[124];
                            v181 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                            v255 = *(uint32_u *)&local_87c[76];
                        }
                    break_b386:
                        v493 = v177->f0x4_32;
                        v256 = v493;
                    } while (v255 < (v256 & 0xf));
                }
                v494 = v177->f0x20_32;
                if (((uint8_t)v494 & 0x3f) == 0) {
                    v495 = v181->f0x10_32;
                    v181->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v495 & 0xfffffffe : (v495 & 0xfffffffc) | 2;
                    continue;
                }
                v496 = ((struct s_143a81a70_57 *)(*(ptr_u *)&local_87c[44]));
                if (v496->f0xc8_32 + 6 > 4) {
                    *(ptr_u *)&local_87c[76] = v177;
                    v497 = v494;
                } else {
                    v498 = (struct s_143a81a70_58 *)v496->f0x98_64;
                    v499 = v177->f0x24_8;
                    v500 = (struct s_143a81a70_59 *)sub_1453e3640(((void *)(*(uint64_u *)(a1->f0x8_64 + 0x168068))), (uint32_t)(((uint64_t)v177 - *(uint64_u *)(v498->f0x10_64 + ((uint32_t)v499 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v498->f0x18_64 + ((uint64_t)v499 << 2)));
                    v496 = (struct s_143a81a70_57 *)sub_144f0eb80(v500->f0x0_32, v171);
                    v501 = v500->f0x4_16;
                    v502 = ((v501 >> 2) * 0x5817) >> 21;
                    v503 = *(ptr_u *)(*(uint64_u *)(v496->f0x98_64 + 16) + (v502 << 4));
                    v504 = (uint64_t)(v502 * 0xfffffe8c + v501) * 44;
                    *(ptr_u *)&local_87c[76] = v503;
                    v505 = *(uint32_u *)(((char *)(v503)) + v504 + 32);
                    if (((uint8_t)v505 & 0x3f) == 0) {
                        v506 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                        v171 = *(uint32_u *)&local_928[124];
                        v507 = v506->f0x10_32;
                        v506->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v507 & 0xfffffffe : (v507 & 0xfffffffc) | 2;
                        continue;
                    }
                    *(uint64_u *)&local_87c[76] = *(uint64_u *)&local_87c[76] + v504;
                    v497 = v505;
                }
                v508 = (v497 >> 6) & 0x1ffff;
                v509 = 0;
                do {
                    v510 = *(uint16_u *)(v496->f0xb0_64 + (v508 << 1));
                    if (v496->f0xd4_32 <= v510) goto continue_b440;
                    v511 = (void *)(v496->f0xa8_64 + (v510 << 5));
                    if ((*(uint8_t *)(((char *)(v511)) + 27) & 4) != 0 && (v496->f0x10_8 & 4) != 0) {
                        v512 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        if ((v512->f0xd1_8 & 1) == 0 || (v512->f0xdd_8 & 2) == 0) goto continue_b440;
                        v513 = (struct s_143a81a70_72 *)v496->f0xa0_64;
                        v514 = f32_fma(v496->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v511)) + 4) * 1.5259022e-5f, v513->f0x8_f32);
                        *(uint64_u *)local_688 = v_fmuladd32x4((uint128_t)v496->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v511)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v513->f0x0_64);
                        *(float_u *)&local_688[8] = v514;
                        v515 = *(uint128_t *)local_688;
                        v516 = *(uint128_t *)(((char *)((void *)v512)) + 384);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v515, u128(0xbf000000bf000000, 0xbf000000bf000000)), v516) & v_fcmp_ole32x4(v516, v_fadd32x4(v515, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) != 0) {
                            local_618 = v515;
                            if ((uint8_t)sub_1455ae390(((struct s_1455ae390_0 *)(v512)), &local_618) != 0 || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v516)) & 7) != 7) goto continue_b440;
                            v517 = *(uint64_u *)&g_146df5b88;
                            v518 = (uint64_t)(uint32_t)v517 * 0x5cdcfaa7 + (v517 >> 32);
                            *(uint64_u *)&g_146df5b88 = v518;
                            if ((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v518 & 0x7fff) * 0.0030517578f) >= 25) goto continue_b440;
                        }
                        if (*(uint8_t *)&local_768[12] != 7) {
                            v519 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v511)) + 28) * 0.024639944f;
                            v520 = cosf(v519);
                            v521 = v_shuffle32x4(v_fmul32x4(v27, v_shuffle32x4(as_u128(sinf(v519)) ^ u128(0x8000000080000000, 0x8000000080000000), v520, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
                            v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                            if (!(0.1f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7))))) goto continue_b440;
                        }
                        *(ptr_u *)((uint64_t)v150 + 0x1df0a0) = v511;
                        v210 = v177;
                        goto L_b593;
                    }
                    v523 = (struct s_143a81a70_60 *)sub_144f0f480(((void *)(a1->f0x8_64)), ((struct s_140006c10_32 *)(v511)));
                    if (v523 == NULL) goto continue_b440;
                    v524 = *(uint32_u *)(a1->f0x8_64 + 0x168060);
                    v525 = v523->f0x0_32;
                    if ((v525 & 1) != 0) {
                        v526 = v524;
                    } else {
                        v526 = *(uint32_u *)(((char *)(v511)) + 16);
                    }
                    if (v526 != *(uint32_u *)(*(uint64_u *)&local_87c[44] + 200)) goto continue_b440;
                    v527 = v177->f0x24_8;
                    v528 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[44] + 152)));
                    v150 = *(ptr_u *)&local_8a4[4];
                    if ((uint32_t)(((uint64_t)v177 - *(uint64_u *)(v528->f0x10_64 + ((uint32_t)v527 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v528->f0x18_64 + ((uint64_t)v527 << 2)) != v523->f0x4_16) goto continue_b440;
                    v529 = ((char *)(v511)) + 24;
                    if ((*(uint8_t *)v529 & 4) != 0) goto continue_b440;
                    if ((v525 & 2) == 0) {
                        v524 = *(uint32_u *)(((char *)(v511)) + 20);
                    }
                    v530 = (struct s_143a81a70_64 *)sub_144f0eb80(v524, *(uint32_u *)&local_928[124]);
                    if (v530 == NULL) goto continue_b440;
                    if (*(uint32_u *)(*(uint64_u *)&local_87c[44] + 200) + 6 > 4) {
                        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_87c[44] + 224) + 20) != *(uint32_u *)(v530->f0xe0_64 + 20)) goto continue_b440;
                        v531 = ((struct s_14026c2d0_33 *)(*(ptr_u *)&local_87c[44]));
                        *(ptr_u *)&local_87c[28] = v530;
                        if ((uint8_t)sub_144f0edb0(v531, ((struct s_14026c2d0_33 *)(v530))) == 0) goto continue_b440;
                        v530 = ((struct s_143a81a70_64 *)(*(ptr_u *)&local_87c[28]));
                    }
                    v532 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v533 = v532->f0xd0_32;
                    if ((v533 & 0x40) != 0) {
                        if (((*(uint32_u *)v529 >> 20) & 0xf) - 1 < 2) goto continue_b440;
                    }
                    if ((v533 & 8) != 0) {
                        if (((*(uint32_u *)v529 >> 20) & 0xf) - 3 < 2) goto continue_b440;
                    }
                    if ((v532->f0xde_8 & 8) != 0) {
                        if ((*(uint32_u *)v529 & 0xf00000) == 0x600000) goto continue_b440;
                    }
                    if ((v533 & 0x10) != 0) {
                        if ((*(uint32_u *)v529 & 0xf00000) == 0x500000) goto continue_b440;
                    }
                    v534 = v523->f0x6_16;
                    if (v530->f0xc4_32 <= v534) goto continue_b440;
                    *(ptr_u *)&local_87c[28] = v530;
                    v535 = ((v534 >> 2) * 0x5817) >> 21;
                    v536 = (void *)((uint64_t)(v535 * 0xfffffe8c + v534) * 44 + *(uint64_u *)(*(uint64_u *)(v530->f0x98_64 + 16) + (v535 << 4)));
                    v537 = (struct s_143a81a70_67 *)sub_144e9fbf0(((struct s_1407e9e30_0 *)(a1->f0x8_64)), ((uint64_t)(v536)), 0);
                    if (v537 == NULL) {
                        *(uint32_u *)(a1->f0x0_64 + 24) = 17;
                    } else {
                        v538 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        if (v536 == v177 || (uint64_t)v536 == *(uint64_u *)*(uint64_u *)&local_87c[20] || *(int8_t *)(((char *)(v536)) + 9) < 0 || (a1->f0x2110_32 != 0 && (*(uint8_t *)(((char *)(v536)) + 40) & 0x3e) != 0) || ((uint32_t)v537->f0x10_16 & 0x402) != 0) goto continue_b440;
                        v539 = *(uint64_u *)&local_87c[20];
                        *(ptr_u *)&local_80c[4] = v537;
                        v540 = sub_1453f1020(a1, v177, ((struct s_1402a1900_1 *)(v536)), v538, v539, ((uint64_t)(v537)));
                        v541 = ((struct s_1401d36d0_35 *)(*(ptr_u *)&local_87c[28]));
                        if ((uint8_t)v540 == 0 || (*(int32_u *)(a1->f0x0_64 + 216) >= 0 && *(int32_u *)(((char *)(v536)) + 24) < 0)) goto continue_b440;
                        *(uint8_t *)((uint64_t)v150 + 0x1df0c8) = 0;
                        if (v541->f0xc8_32 + 6 <= 4) {
                            v542 = *(uint8_t *)(((char *)(v536)) + 36);
                            v543 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)&local_87c[28] + 152)));
                            v544 = *(uint32_u *)sub_1453e3640(((void *)(*(uint64_u *)(a1->f0x8_64 + 0x168068))), (uint32_t)(((uint64_t)v536 - *(uint64_u *)(v543->f0x10_64 + ((uint32_t)v542 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v543->f0x18_64 + ((uint64_t)v542 << 2)));
                            v541 = (struct s_143a81a70_68 *)sub_144f0eb80(v544, *(uint32_u *)&local_928[124]);
                        }
                        *(ptr_u *)&local_87c[4] = v541;
                        if ((uint8_t)sub_144f0edb0(((struct s_14026c2d0_33 *)(v496)), ((struct s_14026c2d0_33 *)(v541))) == 0) goto continue_b440;
                        if (*(uint32_u *)(*(uint64_u *)&local_87c[4] + 196) <= *(uint16_u *)(((char *)(v511)) + 14)) goto continue_b440;
                        v545 = v496->f0x68_f32;
                        v546 = *(uint16_u *)(((char *)(v511)) + 4);
                        v547 = *(uint32_u *)v511;
                        v548 = (struct s_143a81a70_72 *)v496->f0xa0_64;
                        v549 = ((struct s_143a81a70_73 *)(*(ptr_u *)&local_87c[4]));
                        *(ptr_u *)&local_8a4[12] = v536;
                        *(uint128_t *)&local_7ec[4] = v27;
                        *(uint32_u *)&local_928[128] = v174;
                        *(float_u *)&local_8a4[28] = v176;
                        v550 = f32_fma(v545, (float)v546 * 1.5259022e-5f, v548->f0x8_f32);
                        *(uint64_u *)local_688 = v_fmuladd32x4((uint128_t)v496->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v547)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v548->f0x0_64);
                        *(float_u *)&local_688[8] = v550;
                        v551 = (struct s_143a81a70_74 *)v549->f0xa0_64;
                        v552 = v549->f0x60_64;
                        v553 = v551->f0x0_64;
                        v554 = f32_fma(v549->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v511)) + 10) * 1.5259022e-5f, v551->f0x8_f32);
                        v555 = v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v511)) + 6));
                        *(uint128_t *)&local_87c[4] = *(uint128_t *)local_688;
                        *(uint64_u *)local_7d8 = v_fmuladd32x4(v552, v_fmul32x4(v_sitof32x4(v555), u128(0x3780008037800080, 0x3780008037800080)), v553);
                        *(float_u *)&local_7d8[8] = v554;
                        v556 = *(uint32_u *)v529;
                        v557 = (v556 >> 20) & 0xf;
                        if (v496->f0xc8_32 == 0x23cce) {
                            if (v557 == 3) {
                                v558 = *(uint128_t *)&local_87c[4];
                                v559 = v_fcmp_ole32x4(u128(0xc5c74ccd4169999a, 0x45703e66c5c74ccd), v558);
                                v560 = v_fcmp_ole32x4(v558, u128(0xc5c72ccd4194cccd, 0x45707e66c5c72ccd));
                            } else {
                                if (v557 != 4) goto L_143a85034;
                                v561 = *(uint128_t *)&local_87c[4];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc5c74ccd4169999a, 0x45703e66c5c74ccd), v561) & v_fcmp_ole32x4(v561, u128(0xc5c72ccd4194cccd, 0x45707e66c5c72ccd))) & 7) == 0) {
                                    *(uint32_u *)v529 = v556 | 4;
                                    goto L_b504;
                                }
                                v562 = *(uint128_t *)&local_87c[4];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc5c73d9a4169999a, 0x45702000c5c73d9a), v562) & v_fcmp_ole32x4(v562, u128(0xc5c71d9a4194cccd, 0x45706000c5c71d9a))) & 7) == 0) {
                                    *(uint32_u *)v529 = v556 | 4;
                                    goto L_b504;
                                }
                                v563 = *(uint128_t *)&local_87c[4];
                                v559 = v_fcmp_ole32x4(u128(0xc5c7259a4169999a, 0x45700e66c5c7259a), v563);
                                v560 = v_fcmp_ole32x4(v563, u128(0xc5c7059a4194cccd, 0x45704e66c5c7059a));
                            }
                            if ((~(uint8_t)movemask32x4(v559 & v560) & 7) != 0) goto L_143a850e4;
                            *(uint32_u *)v529 = v556 | 4;
                            goto L_b504;
                        }
                    L_143a85034:
                        v564 = v557 - 3;
                        if (v564 >= 2) {
                            v176 = *(float_u *)&local_8a4[28];
                            v174 = *(uint32_u *)&local_928[128];
                            v27 = *(uint128_t *)&local_7ec[4];
                            v565 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                            v150 = *(ptr_u *)&local_8a4[4];
                            v566 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                            *(uint32_u *)&local_87c[84] = 0;
                            if (v564 < 4) goto L_b457;
                            v567 = v557;
                            goto L_b458;
                        }
                    L_143a850e4:
                        v568 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        local_628 = *(uint128_t *)&local_87c[4];
                        v569 = sub_1455ae390(((struct s_1455ae390_0 *)(v568)), &local_628);
                        v176 = *(float_u *)&local_8a4[28];
                        v174 = *(uint32_u *)&local_928[128];
                        v27 = *(uint128_t *)&local_7ec[4];
                        v150 = *(ptr_u *)&local_8a4[4];
                        if ((uint8_t)v569 != 0) goto continue_b440;
                        v565 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        v566 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                    L_b457:
                        sub_144e9fea0(v565, v566, ((struct s_14005d3e0_0 *)(local_7d8)));
                        *(uint32_u *)&local_87c[84] = 0x1000000;
                        v567 = (*(uint32_u *)v529 >> 20) & 0xf;
                    L_b458:
                        if (v567 - 1 <= 1) {
                            v570 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            if ((v570->f0xd2_8 & 0x40) == 0 && (v570->f0xd4_32 & 0x2008000) == 0 && ((uint32_t)v570->f0xda_16 & 0x4020) == 0) {
                                local_638 = *(uint128_t *)(*(float_u *)&local_7d8[8] > v550 ? (uint64_t)local_688 : (uint64_t)local_7d8);
                                if ((uint8_t)sub_143a87850(&local_638) != 0) goto continue_b440;
                            }
                        }
                        v571 = *(uint128_t *)&local_87c[4];
                        v572 = *(uint128_t *)local_7d8;
                        v573 = *(float_u *)&local_7d8[8];
                        *(uint32_u *)local_8a4 = 0;
                        *(uint32_u *)local_87c = 0;
                        *(uint128_t *)local_708 = v571;
                        *(uint128_t *)&local_708[16] = v572;
                        v574 = sub_1455c41e0(a1, ((struct s_1455c41e0_1 *)(local_48c)), local_708);
                        v575 = (struct s_143a81a70_33 *)a1->f0x0_64;
                        v576 = *(uint32_u *)v529;
                        v577 = (uint8_t)v574 != 0;
                        v578 = v577 ? (uint64_t)local_48c : (uint64_t)v575 + 0x6e20;
                        v579 = (v576 >> 20) & 0xf;
                        v580 = v579 - 3;
                        if (v580 > 3) {
                            if (v579 == 2 || v579 == 1) {
                                *(uint32_u *)&local_87c[68] = 0;
                                *(uint32_u *)&local_8a4[24] = 0;
                                *(uint32_u *)local_8a4 = *(uint32_u *)(v577 ? (uint64_t)local_450 : (uint64_t)v575 + 0x6e5c);
                                *(uint32_u *)local_87c = *(uint32_u *)(v577 ? (uint64_t)local_44c : (uint64_t)v575 + 0x6e60);
                                v581 = 1;
                                v582 = 1;
                            } else {
                                *(uint32_u *)&local_8a4[24] = 0;
                                *(uint32_u *)&local_87c[68] = (v574 & 0xffffffffffffff00) | 1;
                                v581 = 0;
                                v582 = 0;
                            }
                        } else {
                            v583 = (float)(int32_t)((v576 >> 3) & 0x3f) * 0.0625f;
                            v584 = (float)(int32_t)((v576 >> 9) & 0x3f) * 0.25f;
                            v585 = v577 ? (uint64_t)local_470 : (uint64_t)v575 + 0x6e3c;
                            if (v579 == 5) {
                                v584 = f32_max_x86(v584, 0.25f);
                            }
                            v586 = *(float_u *)v585;
                            v587 = (int8_t)*(uint32_u *)(*(uint64_u *)&local_8a4[12] + 8) > -1;
                            if (!v587 && (*(uint8_t *)(*(uint64_u *)&local_8a4[12] + 26) & 8) != 0) {
                                v584 = f32_max_x86(v584, v550 - v573);
                                v586 = f32_max_x86(v586, *(float_u *)(v577 ? (uint64_t)local_46c : (uint64_t)v575 + 0x6e40));
                            }
                            if ((int8_t)v177->f0x8_8 < 0) {
                                v588 = (v177->f0x1a_8 & 8) == 0 ? (v577 ? (uint64_t)local_468 : (uint64_t)v575 + 0x6e44) : (v577 ? (uint64_t)local_464 : (uint64_t)v575 + 0x6e48);
                            } else {
                                v588 = v577 ? (uint64_t)local_468 : (uint64_t)v575 + 0x6e44;
                            }
                            v589 = *(float_u *)v588;
                            if ((v584 > v586 && (*(uint8_t *)(*(uint64_u *)&local_87c[44] + 16) & 4) == 0) || (v583 > v589 && (*(uint8_t *)(*(uint64_u *)&local_87c[44] + 16) & 4) == 0)) goto L_b504;
                            if (v580 > 1) {
                                v590 = 0.0f;
                            } else {
                                v591 = *(float_u *)(v577 ? (uint64_t)local_45c : (uint64_t)v575 + 0x6e50);
                                if (!(v591 > v583)) {
                                    v592 = *(float_u *)(v577 ? (uint64_t)local_488 : (uint64_t)v575 + 0x6e24);
                                    v590 = (*(float_u *)v578 - v592) * (v583 - v591) / (v589 - v591) + v592;
                                } else {
                                    v590 = *(float_u *)(v577 ? (uint64_t)local_484 : (uint64_t)v575 + 0x6e28);
                                }
                                *(float_u *)local_8a4 = v590;
                            }
                            v593 = v584 - v583;
                            if ((v575->f0xdc_8 & 0x40) != 0) {
                                v594 = *(ptr_u *)&local_8a4[4];
                                *(uint32_u *)&local_8a4[24] = 0;
                                if (*(uint8_t *)((uint64_t)v594 + 0x1df0d0) == 0 && v593 > 0.0f) {
                                    v595 = ((struct s_1400b87a0_0 *)(*(ptr_u *)&local_8a4[12]));
                                    *(uint32_u *)&local_8a4[24] = ((uint64_t)v595 & 0xffffffffffffff00) | (uint8_t)((v595->f0x19_8 & 4) == 0);
                                }
                            } else {
                                *(uint32_u *)&local_8a4[24] = 0;
                            }
                            if (v593 > 0.0f) {
                                v596 = *(float_u *)(v577 ? (uint64_t)local_458 : (uint64_t)v575 + 0x6e54);
                                if (!(v596 > v593) && (v587 || (*(uint8_t *)(*(uint64_u *)&local_8a4[12] + 26) & 8) == 0)) {
                                    v597 = *(float_u *)(v577 ? (uint64_t)local_47c : (uint64_t)v575 + 0x6e30);
                                    v590 = v590 + v597 + (*(float_u *)(v577 ? (uint64_t)local_478 : (uint64_t)v575 + 0x6e34) - v597) * (v593 - v596) / (16.0f - v596);
                                    *(float_u *)local_8a4 = v590;
                                    *(float_u *)local_87c = f32_max_x86(v593 - *(float_u *)(v577 ? (uint64_t)local_454 : (uint64_t)v575 + 0x6e58), 0.0f) * *(float_u *)(v577 ? (uint64_t)local_474 : (uint64_t)v575 + 0x6e38);
                                } else {
                                    v598 = *(float_u *)(v577 ? (uint64_t)local_45c : (uint64_t)v575 + 0x6e50);
                                    if (!(v598 > v593)) {
                                        v599 = (uint8_t)v574 == 0;
                                        v600 = (uint64_t)v575 + 0x6e30;
                                        v601 = (uint64_t)local_47c;
                                        v602 = v593 / v596;
                                    } else {
                                        v599 = (uint8_t)v574 == 0;
                                        v600 = (uint64_t)v575 + 0x6e28;
                                        v601 = (uint64_t)local_484;
                                        v602 = v593 / v598;
                                    }
                                    v590 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v602 < 0.0f) & as_u32(f32_min_x86(1.0f, v602))), *(float_u *)(v599 ? v600 : v601), v590);
                                    *(float_u *)local_8a4 = v590;
                                }
                            }
                            v582 = 1;
                            if (v579 == 6) {
                                *(float_u *)local_8a4 = v590 + *(float_u *)(v577 ? (uint64_t)local_480 : (uint64_t)v575 + 0x6e2c);
                            }
                            *(uint32_u *)&local_87c[68] = 0;
                            v581 = 0;
                        }
                        v603 = *(uint64_u *)&local_80c[4];
                        v604 = *(v256_u *)local_708;
                        v605 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_8a4[12]));
                        v606 = ((struct s_14005c700_36 *)(*(ptr_u *)&local_87c[28]));
                        v607 = *(uint64_u *)&local_87c[20];
                        local_508 = *(uint128_t *)local_758;
                        *(v256_u *)local_128 = v604;
                        sub_14512b0e0(a1, v177, v605, v606, v578, ((uint64_t)(local_128)), 0, 0x3f800000, ((uint64_t)(&local_508)), ((uint64_t)(local_8a4)), ((uint64_t)(local_87c)), ((uint64_t)(local_80c)), v607, v603);
                        v608 = *(float_u *)local_8a4;
                        v609 = f32_unordered(v608, 3.4028235e38f);
                        if (f32_lessgreater(v608, 3.4028235e38f) || v609) {
                            v610 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            if (*(uint8_t *)&local_87c[68] == 0 && (v610->f0xd2_8 & 1) == 0) {
                                v611 = *(uint64_u *)&local_7d8[40];
                                v612 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                *(uint16_u *)((uint64_t)v612 + 0x1ca070) = 0;
                                if (v611 == 0) {
                                    v613 = ((struct s_1409f6430_1 *)(*(ptr_u *)&local_8a4[12]));
                                    *(uint32_u *)&local_328[8] = v613->f0x14_32;
                                    *(uint64_u *)local_328 = v613->f0xc_64;
                                } else {
                                    v614 = ((struct s_143a81a70_85 *)(*(ptr_u *)&local_7d8[40]));
                                    v615 = ((struct s_143a81a70_85 *)(*(ptr_u *)&local_8a4[12]));
                                    v616 = v614->f0xc_16;
                                    v617 = v615->f0xc_16;
                                    *(uint16_u *)local_328 = v616 < v617 ? (uint32_t)(uint16_t)v616 : (uint32_t)(uint16_t)v617;
                                    v618 = v614->f0x10_16;
                                    v619 = v615->f0x10_16;
                                    *(uint16_u *)&local_328[4] = v618 < v619 ? (uint32_t)(uint16_t)v618 : (uint32_t)(uint16_t)v619;
                                    v620 = v614->f0x14_16;
                                    v621 = v615->f0x14_16;
                                    *(uint16_u *)&local_328[8] = v620 < v621 ? (uint32_t)(uint16_t)v620 : (uint32_t)(uint16_t)v621;
                                    v622 = v614->f0xe_16;
                                    v623 = v615->f0xe_16;
                                    *(uint16_u *)&local_328[2] = v622 > v623 ? (uint32_t)(uint16_t)v622 : (uint32_t)(uint16_t)v623;
                                    v624 = v614->f0x12_16;
                                    v625 = v615->f0x12_16;
                                    *(uint16_u *)&local_328[6] = v624 > v625 ? (uint32_t)(uint16_t)v624 : (uint32_t)(uint16_t)v625;
                                    v626 = v614->f0x16_16;
                                    v627 = v615->f0x16_16;
                                    *(uint16_u *)&local_328[10] = v626 > v627 ? (uint32_t)(uint16_t)v626 : (uint32_t)(uint16_t)v627;
                                }
                                sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v612 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_328)), ((struct s_140040120_33 *)((uint64_t)v612 + 0x1ca068)), *(uint16_u *)((uint64_t)v612 + 0x1ca072), 0, v610->f0x6f04_32);
                                if (v581 == 0) {
                                    v628 = *(uint128_t *)&local_87c[4];
                                    v629 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v630 = v_shuffle64x2(v628, v628, 1, 2);
                                    v631 = insert128(v630, as_u32(f32_fma((float)(int32_t)((*(uint32_u *)v529 >> 3) & 0x3f), 0.0625f, as_f32((uint32_t)v630))), 0, 32);
                                    v632 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    v633 = v_fadd32x4(v_shuffle32x4(v628, v631, 0, 1, 4, 3), u128(0x3f800000, 0x0));
                                    local_538 = v633;
                                    local_548 = v_fadd32x4(v628, u128(0x3f800000, 0x0));
                                    if ((uint8_t)sub_145200f10(v629, &local_548, &local_538, v632) == 0) goto L_b504;
                                    v634 = v_fadd32x4(v_shuffle32x4(v572, v631, 0, 1, 4, 3), u128(0x3f800000, 0x0));
                                    v635 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v636 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    local_568 = v633;
                                    local_558 = v634;
                                    if ((uint8_t)sub_145200f10(v635, &local_568, &local_558, v636) == 0) goto L_b504;
                                    v637 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v638 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    local_588 = v634;
                                    local_578 = v_fadd32x4(v572, u128(0x3f800000, 0x0));
                                    v639 = (uint64_t)&local_588;
                                    v640 = (uint64_t)&local_578;
                                } else {
                                    v637 = ((struct s_142070830_0 *)(*(ptr_u *)&local_80c[12]));
                                    v638 = *(uint32_u *)(a1->f0x0_64 + 584);
                                    v641 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_87c[4]);
                                    local_518 = v_fadd32x4(v572, u128(0x3f800000, 0x0));
                                    local_528 = v641;
                                    v639 = (uint64_t)&local_528;
                                    v640 = (uint64_t)&local_518;
                                }
                                if ((uint8_t)sub_145200f10(v637, ((void *)(v639)), ((void *)(v640)), v638) == 0) goto L_b504;
                                v610 = (struct s_143a81a70_33 *)a1->f0x0_64;
                            }
                            v642 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_758[24], v572);
                            v643 = v_shuffle32x4(v_fmul32x4(v642, v642), 0, 0, 1, 2, 7);
                            v644 = v_fadd32x4(v_shuffle32x4(v643, v643, 0, 2, 4, 6), v_shuffle32x4(v643, v643, 1, 3, 5, 7));
                            v645 = v_fadd32x4(v_shuffle32x4(v644, v644, 0, 2, 4, 6), v_shuffle32x4(v644, v644, 1, 3, 5, 7));
                            if ((v610->f0xd1_8 & 1) != 0) {
                                if (!(as_f32((uint32_t)v645) > 0.0f)) {
                                    v646 = 0;
                                } else {
                                    ((float (*)(FD_ANYARGS))sub_144f55940)(v645,   &v647);
                                    v646 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v647)), 0, 32);
                                }
                                v648 = f32_max_x86(*(float_u *)(*(uint64_u *)&local_8a4[4] + 0x1df310) - as_f32((uint32_t)v646), 0.0f);
                            } else if (!(as_f32((uint32_t)v645) > 0.0f)) {
                                v646 = 0;
                                v648 = 0.0f;
                            } else {
                                ((float (*)(FD_ANYARGS))sub_144f55940)(v645,   &v649);
                                v646 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v649)), 0, 32);
                                v648 = as_f32((uint32_t)v646);
                            }
                            v650 = (*(uint32_u *)v529 >> 20) & 0xf;
                            if (v650 - 3 < 4) {
                                v651 = 0;
                            } else {
                                if (v650 - 1 > 1) {
                                    v651 = 0;
                                    goto L_b527;
                                }
                                *(uint32_u *)&local_87c[84] = 0x1000000;
                                v651 = 1;
                            }
                            v652 = *(ptr_u *)&local_8a4[4];
                            v653 = v_fsub32x4(v572, *(uint128_u *)((uint64_t)v652 + 0x1dc780));
                            *(uint128_t *)((uint64_t)v652 + 0x1dc7b0) = v653;
                            v654 = v_shuffle32x4(v_fmul32x4(v653, v653), 0, 0, 1, 2, 7);
                            v655 = v_fadd32x4(v_shuffle32x4(v654, v654, 0, 2, 4, 6), v_shuffle32x4(v654, v654, 1, 3, 5, 7));
                            v656 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v655, v655, 0, 2, 4, 6), v_shuffle32x4(v655, v655, 1, 3, 5, 7)));
                            v657 = as_f32(rsqrtss(as_u32(v656)));
                            *(uint32_u *)((uint64_t)v652 + 0x1df104) = (uint32_t)-(int32_t)(1.1754944e-38f <= v656) & as_u32(f32_fma(f32_fma(-0.5f, v657 * v657 * v656, 0.5f), v657, v657) * v656);
                        L_b527:
                            if (v582 != 0) {
                                v658 = (struct s_143a81a70_33 *)a1->f0x0_64;
                                if ((v658->f0xd1_8 & 1) != 0) {
                                    if (v651 != 0 && (v659 = *(uint128_t *)*(uint64_u *)&local_87c[52], v660 = v_shuffle32x4(v_fsub32x4(v572, v659), 0, 0, 1, 6, 3), v661 = v_shuffle32x4(v_fmul32x4(v660, v660), 0, 0, 1, 2, 7), v662 = v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7)), v663 = v_fadd32x4(v_shuffle32x4(v662, v662, 0, 2, 4, 6), v_shuffle32x4(v662, v662, 1, 3, 5, 7)), v664 = rsqrtps(v663), v665 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&v658->f0x130_64, v659), 0, 0, 1, 6, 3), v666 = v_shuffle32x4(v_fmul32x4(v665, v665), 0, 0, 1, 2, 7), v667 = v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7)), v668 = v_fadd32x4(v_shuffle32x4(v667, v667, 0, 2, 4, 6), v_shuffle32x4(v667, v667, 1, 3, 5, 7)), v669 = rsqrtps(v668), v670 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v668) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v669, v669), v668), u128(0x3f0000003f000000, 0x3f0000003f000000)), v669, v669), v665), v_fcmp_olt32x4(0, v663) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v664, v664), v663), u128(0x3f0000003f000000, 0x3f0000003f000000)), v664, v664), v660)), 0, 0, 1, 2, 7), v671 = v_fadd32x4(v_shuffle32x4(v670, v670, 0, 2, 4, 6), v_shuffle32x4(v670, v670, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v671, v671, 0, 2, 4, 6), v_shuffle32x4(v671, v671, 1, 3, 5, 7))) > 0.0f)) {
                                        v608 = v608 + 150.0f;
                                        *(float_u *)local_8a4 = v608;
                                    }
                                    if (*(uint8_t *)&local_8a4[24] == 0) {
                                        *(uint32_u *)local_328 = 0;
                                        sub_144f56050(a1, v646, local_87c, local_328, (*(uint32_u *)v529 >> 20) & 0xf);
                                        v608 = v608 + *(float_u *)local_328;
                                    } else {
                                        *(uint8_t *)(*(uint64_u *)&local_8a4[4] + 0x1df0d0) = 1;
                                    }
                                } else if (*(uint8_t *)&local_8a4[24] != 0) {
                                    *(uint8_t *)(*(uint64_u *)&local_8a4[4] + 0x1df0d0) = 1;
                                }
                                v672 = f32_fma(*(float_u *)&local_928[128] + *(float_u *)local_87c, *(float_u *)(*(uint64_u *)&local_8a4[4] + 0x1df104), v608 + *(float_u *)&local_80c[28]);
                                v673 = *(uint32_u *)(*(uint64_u *)&local_80c[4] + 16);
                                v674 = f32_fma(v648, 4.25f, v672);
                                if (((uint8_t)v673 & 1) != 0) {
                                    v675 = ((struct s_14000d780_1 *)(*(ptr_u *)(a1->f0x8_64 + 0x1ca058)));
                                    v676 = v675->f0x4_32;
                                    if (v676 == 0) goto L_b504;
                                    v677 = (void *)v675->f0x8_64;
                                    v678 = 1;
                                    for (;;) {
                                        v679 = ((char *)(v677)) + (uint64_t)v678 * 144;
                                        if (*(uint64_u *)(((char *)(v679)) + 112) == *(uint64_u *)&local_8a4[12]) break;
                                        v680 = v678 + 1;
                                        if (v680 > v676) goto L_b504;
                                        v678 = v680;
                                    }
                                    v681 = *(float_u *)v679;
                                    v682 = *(float_u *)&local_80c[20];
                                    v683 = !f32_unordered(v681, v682);
                                    v684 = !f32_lessgreater(v681, v682);
                                    if (!(v674 >= v681)) {
                                        v685 = v673;
                                    } else {
                                        if ((v684 & v683 & ((uint8_t)v673 >> 2)) == 0) goto L_b504;
                                        v685 = v673;
                                    }
                                } else {
                                    v685 = v673 | 1;
                                    v679 = NULL;
                                }
                                v686 = ((struct s_143a81a70_89 *)(*(ptr_u *)&local_80c[4]));
                                v687 = v685 | 0xf800;
                                v686->f0x8_32 = *(uint32_u *)&local_87c[84];
                                v686->f0x0_64 = (uint64_t)v177;
                                v686->f0x10_32 = v687;
                                v686->f0x10_32 = (v687 & 0xfffffc7f) | ((*(uint32_u *)v529 >> 13) & 0x380);
                                if ((v177->f0xa_8 & 1) != 0) {
                                    v688 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[40]));
                                } else {
                                    v688 = (struct s_143a81a70_38 *)((v177->f0x19_8 & 8) == 0 ? (uint64_t)v177 : *(uint64_u *)&local_7d8[40]);
                                }
                                v689 = *(ptr_u *)&local_8a4[4];
                                v690 = *(uint64_u *)&local_80c[4];
                                v691 = *(uint64_u *)((uint64_t)v689 + 0x1dc7b4);
                                v692 = *(uint32_u *)((uint64_t)v689 + 0x1df134);
                                v693 = *(float_u *)((uint64_t)v689 + 0x1df130) + *(float_u *)((uint64_t)v689 + 0x1df104);
                                v694 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)((uint64_t)v689 + 0x1dc7b0), v691, 64, 64), (uint128_t)v691, 0, 2, 5, 7), (uint128_t)*(uint32_u *)((uint64_t)v689 + 0x1dc7a0), 0, 1, 2, 4);
                                *(uint64_u *)local_328 = v572;
                                *(uint32_u *)&local_328[8] = (uint32_t)(v572 >> 64);
                                *(uint128_u *)&local_328[12] = v694;
                                v695 = *(uint64_u *)&local_8a4[12];
                                *(uint64_u *)&local_328[28] = *(uint64_u *)((uint64_t)v689 + 0x1dc7a4);
                                *(float_u *)&local_328[76] = v693;
                                *(uint32_u *)&local_328[80] = v692;
                                *(uint32_u *)&local_328[84] = *(uint32_u *)&local_87c[100];
                                *(uint64_u *)&local_328[96] = v695;
                                *(uint64_u *)&local_328[104] = v690;
                                *(uint32_u *)&local_328[120] = 0xffff0000;
                                *(float_u *)&local_328[88] = v672;
                                *(ptr_u *)&local_328[112] = v688;
                                if (v679 == NULL || !(*(float_u *)v679 > v674)) {
                                    if ((uint8_t)sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v674, local_328) == 0) goto L_b682;
                                } else {
                                    v696 = *(v256_u *)local_328;
                                    v697 = *(v256_u *)&local_328[32];
                                    v698 = *(v256_u *)&local_328[96];
                                    *(v256_u *)(((char *)(v679)) + 80) = *(v256_u *)&local_328[64];
                                    *(v256_u *)(((char *)(v679)) + 112) = v698;
                                    *(v256_u *)(((char *)(v679)) + 48) = v697;
                                    *(v256_u *)(((char *)(v679)) + 16) = v696;
                                    sub_1455ae210(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), v679, v674);
                                }
                            }
                        }
                    L_b504:
                        v27 = *(uint128_t *)&local_7ec[4];
                        v150 = *(ptr_u *)&local_8a4[4];
                        v174 = *(uint32_u *)&local_928[128];
                        v176 = *(float_u *)&local_8a4[28];
                    }
                continue_b440:
                    v699 = v509 + 1;
                    v508 = v508 + 1;
                    v509 = v699;
                } while (v509 < (*(uint32_u *)(*(uint64_u *)&local_87c[76] + 32) & 0x3f));
                v700 = ((struct s_143a81a70_39 *)(*(ptr_u *)&local_87c[20]));
                v171 = *(uint32_u *)&local_928[124];
                v701 = v700->f0x10_32;
                v700->f0x10_32 = *(uint8_t *)&local_87c[92] != 0 ? v701 & 0xfffffffe : (v701 & 0xfffffffc) | 2;
                continue;
            }
            v210 = v177;
            v177 = NULL;
        L_b593:
            v702 = (struct s_143a81a70_33 *)a1->f0x0_64;
            v703 = v702->f0xd0_32;
            if ((v703 >> 9) & 1) {
                if (v177 != NULL) {
                    *(ptr_u *)((uint64_t)v150 + 0x1dc810) = v177;
                    v210 = v177;
                }
            } else if (((uint8_t)(v703 >> 8) & (v177 != NULL)) != 0) {
                *(ptr_u *)((uint64_t)v150 + 0x1dc810) = v177;
                v210 = v177;
            } else {
                v704 = (void *)((uint64_t)v150 + 0x1dc810);
                if ((uint64_t)v210 != *(uint64_u *)v704 && *(uint64_u *)&local_7d8[32] != 0) {
                    v210 = ((struct s_1402a1900_1 *)(*(ptr_u *)&local_7d8[32]));
                    *(ptr_u *)v704 = v210;
                    v702->f0x6550_8 = v702->f0x6550_8 | 4;
                    v705 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    if ((v705->f0xd1_8 & 1) != 0) {
                        v705->f0x6551_8 = v705->f0x6551_8 | 1;
                    }
                }
            }
            v706 = (void *)((uint64_t)v150 + 0x1df0c4);
            *(uint32_u *)v706 = 0;
            if (v210 == NULL || (uint64_t)v210 != *(uint64_u *)((uint64_t)v150 + 0x1dc810)) {
                v707 = (struct s_143a81a70_33 *)a1->f0x0_64;
            } else {
                v708 = (struct s_143a81a70_90 *)sub_144f0ec80(((struct s_142575f20_0 *)(*(uint64_u *)(a1->f0x8_64 + 0xf0010))), ((uint64_t)(v210)));
                if (v708 == NULL || (v708->f0x11_8 & 4) == 0) {
                    v709 = v210;
                    v710 = 0;
                    for (;;) {
                        v711 = (struct s_143a81a70_32 *)a1->f0x8_64;
                        for (;;) {
                            if ((v709->f0xa_8 & 1) == 0 && (v709->f0x19_8 & 8) == 0) {
                                v712 = (struct s_144f0ec80_0 *)v711->f0xf0010_64;
                                break;
                            }
                            v712 = (struct s_144f0ec80_0 *)v711->f0xf0010_64;
                            v713 = ((uint64_t)(sub_144f0ec80(v712, ((uint64_t)(v709)))));
                            if (v713 == 0) break;
                            v709 = ((struct s_1402a1900_1 *)(*(ptr_u *)v713));
                            if (v709 == NULL) goto L_b676;
                        }
                        v714 = (struct s_143a81a70_91 *)sub_144f0ec80(v712, ((uint64_t)(v709)));
                        v715 = *(uint32_u *)&local_928[124];
                        if (v714 == NULL) {
                            if (v710 > 511) break;
                            v714 = NULL;
                        } else {
                            v716 = ((char *)(v150)) + ((uint64_t)v710 << 3);
                            *(ptr_u *)((uint64_t)v716 + 0x1dd060) = v709;
                            *(uint32_u *)((uint64_t)v716 + 0x1de080) = 0;
                            *(uint16_u *)((uint64_t)v716 + 0x1de084) = 0;
                            if ((int8_t)v709->f0x8_8 <= -1) {
                                v717 = a1->f0x0_64 + 0x6550;
                                *(uint32_u *)v717 = *(uint32_u *)v717 | 0x10;
                            }
                            if (((uint32_t)v714->f0x10_16 & 0x380) == 0) {
                                v718 = *(int32_u *)v706;
                                *(uint32_u *)((uint64_t)v150 + (v718 << 3) + 0x1de080) = 0;
                            } else if (v714->f0x0_64 == 0) {
                                v718 = *(int32_u *)v706;
                                *(uint32_u *)((uint64_t)v150 + (v718 << 3) + 0x1de080) = 0;
                            } else {
                                v719 = ((struct s_14005c700_37 *)(*(ptr_u *)(sub_144f0eb80(v709->f0x0_32, v715) + 152)));
                                *(uint32_u *)&local_87c[28] = v709->f0x0_32;
                                v720 = v709->f0x24_8;
                                v721 = *(uint32_u *)v714->f0x0_64;
                                *(uint32_u *)&local_77c[12] = (uint32_t)(((uint64_t)v709 - *(uint64_u *)(v719->f0x10_64 + ((uint32_t)v720 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v719->f0x18_64 + ((uint64_t)v720 << 2));
                                v722 = (struct s_143a81a70_94 *)sub_144f0eb80(v721, v715);
                                v723 = (struct s_143a81a70_38 *)v714->f0x0_64;
                                v724 = (struct s_143a81a70_95 *)v722->f0x98_64;
                                *(ptr_u *)&local_87c[20] = v714;
                                v725 = v723->f0x24_8;
                                v726 = v722->f0xc8_32 + 6;
                                *(uint32_u *)&local_80c[4] = (uint32_t)(((uint64_t)v723 - *(uint64_u *)(v724->f0x10_64 + ((uint32_t)v725 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v724->f0x18_64 + ((uint64_t)v725 << 2));
                                *(uint32_u *)&local_87c[44] = v723->f0x0_32;
                                if (v726 <= 4) {
                                    v727 = *(uint32_u *)sub_1402a1900(((struct s_1400262f0_0 *)(a1->f0x8_64 + 0x168060)), v723);
                                    v722 = (struct s_143a81a70_94 *)sub_144f0eb80(v727, v715);
                                }
                                v728 = v722->f0xd4_32;
                                if (v728 != 0) {
                                    v729 = (struct s_143a81a70_32 *)a1->f0x8_64;
                                    v730 = (void *)v722->f0xa8_64;
                                    *(uint32_u *)&local_87c[76] = *(uint32_u *)((uint64_t)v729 + 0x168060);
                                    v731 = v728;
                                    do {
                                        v732 = ((char *)(v730)) + 24;
                                        v733 = *(uint32_u *)v732;
                                        if (((uint8_t)v733 & 4) != 0) goto continue_b633;
                                        v734 = (struct s_143a81a70_96 *)sub_1455ae430(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v729 + 0x108030))), ((uint64_t)(v730)));
                                        if (v734 == NULL) goto continue_b633;
                                        v735 = v734->f0x0_32;
                                        if ((v735 & 1) != 0) {
                                            v736 = *(uint32_u *)&local_87c[76];
                                        } else {
                                            v736 = *(uint32_u *)(((char *)(v730)) + 16);
                                        }
                                        if (v736 != *(uint32_u *)&local_87c[44]) goto continue_b633;
                                        if ((v735 & 2) != 0) {
                                            v737 = *(uint32_u *)&local_87c[76];
                                        } else {
                                            v737 = *(uint32_u *)(((char *)(v730)) + 20);
                                        }
                                        if (v737 != *(uint32_u *)&local_87c[28] || *(uint32_u *)&local_80c[4] != v734->f0x4_16 || *(uint32_u *)&local_77c[12] != v734->f0x6_16) goto continue_b633;
                                        v738 = (v733 >> 20) & 0xf;
                                        if (v738 != ((*(uint32_u *)(*(uint64_u *)&local_87c[20] + 16) >> 7) & 7)) goto continue_b633;
                                        v739 = v738 - 1;
                                        if (v739 > 5) {
                                            v740 = *(uint32_u *)v706;
                                            *(uint32_u *)((uint64_t)v150 + ((int64_t)v740 << 3) + 0x1de080) = 0;
                                            v741 = v740;
                                            v718 = (uint32_t)v740;
                                        } else {
                                            switch ((uint64_t)v739) {
                                            case 0: case 1:
                                                v742 = *(uint32_u *)v706;
                                                v743 = v_sitof32x4(v_sext16to32x4((uint64_t)v709->f0x14_32));
                                                v744 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_87c[20] + 20)));
                                                *(uint32_u *)((uint64_t)v150 + ((int64_t)v742 << 3) + 0x1de080) = ((uint32_t)!(0.5f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v743, v743, 0, 2, 4, 6), v_shuffle32x4(v743, v743, 1, 3, 5, 7))) > 0.5f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v744, v744, 0, 2, 4, 6), v_shuffle32x4(v744, v744, 1, 3, 5, 7)))) << 5) + 32;
                                                v741 = v742;
                                                v718 = (uint32_t)v742;
                                                break;
                                            case 2: case 3:
                                                v745 = *(uint32_u *)v706;
                                                v746 = v_sitof32x4(v_sext16to32x4((uint64_t)v709->f0x14_32));
                                                v747 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_87c[20] + 20)));
                                                if (!(0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v746, v746, 0, 2, 4, 6), v_shuffle32x4(v746, v746, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v747, v747, 0, 2, 4, 6), v_shuffle32x4(v747, v747, 1, 3, 5, 7)))) > 2.0f)) {
                                                    *(uint32_u *)((uint64_t)v150 + ((int64_t)v745 << 3) + 0x1de080) = 4;
                                                    v741 = v745;
                                                    v718 = (uint32_t)v745;
                                                } else {
                                                    *(uint32_u *)((uint64_t)v150 + ((int64_t)v745 << 3) + 0x1de080) = 1;
                                                    v741 = v745;
                                                    v718 = (uint32_t)v745;
                                                }
                                                break;
                                            case 4:
                                                v748 = *(uint32_u *)v706;
                                                *(uint32_u *)((uint64_t)v150 + ((int64_t)v748 << 3) + 0x1de080) = 2;
                                                v741 = v748;
                                                v718 = (uint32_t)v748;
                                                break;
                                            case 5:
                                                v749 = *(uint32_u *)v706;
                                                *(uint32_u *)((uint64_t)v150 + ((int64_t)v749 << 3) + 0x1de080) = 8;
                                                v741 = v749;
                                                v718 = (uint32_t)v749;
                                                break;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                        v714 = ((struct s_143a81a70_91 *)(*(ptr_u *)&local_87c[20]));
                                        *(uint8_t *)((uint64_t)v150 + (v741 << 3) + 0x1de085) = (uint8_t)(*(uint32_u *)v732 >> 3) & 0x3f;
                                        goto L_b636;
                                    continue_b633:
                                        v730 = ((char *)(v730)) + 32;
                                        v731 = v731 - 1;
                                    } while (v731 != 0);
                                }
                                v714 = ((struct s_143a81a70_91 *)(*(ptr_u *)&local_87c[20]));
                                v714->f0x10_32 = v714->f0x10_32 & 0xfffffc7f;
                                v718 = *(int32_u *)v706;
                                *(uint32_u *)((uint64_t)v150 + (v718 << 3) + 0x1de080) = 0;
                            }
                        L_b636:
                            v750 = (int32_t)v718;
                            if ((v709->f0x19_8 & 2) != 0) {
                                v751 = (uint64_t)v150 + (v750 << 3) + 0x1de081;
                                *(uint8_t *)v751 = *(uint8_t *)v751 | 1;
                            }
                            if ((int8_t)v709->f0x8_8 > -1) {
                                v752 = v709->f0x18_32;
                            } else {
                                v753 = (uint64_t)v150 + (v750 << 3) + 0x1de080;
                                v754 = *(uint32_u *)v753;
                                *(uint32_u *)v753 = v754 | 0x200;
                                v755 = v709->f0x18_32;
                                if ((((v755 & 0xe0000) > 0x5ffff) & (v709->f0x8_8 >> 7)) != 1) {
                                    v752 = v755;
                                } else {
                                    *(uint32_u *)v753 = v754 | 0x4200;
                                    v752 = v709->f0x18_32;
                                }
                            }
                            if ((v752 >> 25) & 1) {
                                v756 = (uint64_t)v150 + (v750 << 3) + 0x1de081;
                                *(uint8_t *)v756 = *(uint8_t *)v756 | 0x20;
                            }
                            v757 = (uint32_t)v718 + 1;
                            *(uint32_u *)v706 = v757;
                            v709 = (struct s_143a81a70_38 *)v714->f0x0_64;
                            if (v709 != NULL && v709 != v210) goto continue_143a8678a;
                            if (v757 >= 512) break;
                            v710 = v757;
                        }
                        if ((v714->f0x10_8 & 4) == 0) goto L_b676;
                        v758 = ((struct s_14175ce30_32 *)(*(ptr_u *)((uint64_t)v150 + 0x1dc808)));
                        v759 = ((char *)(v150)) + ((uint64_t)v710 << 3);
                        *(ptr_u *)((uint64_t)v759 + 0x1dd060) = v758;
                        *(uint32_u *)((uint64_t)v759 + 0x1de080) = 0;
                        *(uint16_u *)((uint64_t)v759 + 0x1de084) = 0;
                        if ((int8_t)v758->f0x8_8 <= -1) {
                            v760 = a1->f0x0_64 + 0x6550;
                            *(uint32_u *)v760 = *(uint32_u *)v760 | 0x10;
                            v710 = *(uint32_u *)v706;
                        }
                        v761 = v710 + 1;
                        *(uint32_u *)v706 = v761;
                        v710 = v761;
                        goto L_b676;
                    continue_143a8678a:
                        if (v757 >= 512) break;
                        v710 = v757;
                    }
                    v707 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v707->f0x18_32 = 3;
                } else {
                    v707 = (struct s_143a81a70_33 *)a1->f0x0_64;
                    v707->f0x18_32 = 14;
                }
            }
            v707->f0xe4_32 = 0;
            return 0;
        }
    }
L_b80:
    v82->f0xe4_32 = 0;
    v82->f0x18_32 = v81;
    return 0;
L_b682:
    v762 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v762->f0xe4_32 = 0;
    v762->f0x18_32 = 16;
    return 0;
L_b676:
    if (v710 >= 2) {
        v763 = v710 >> 1;
        v764 = 0;
        v765 = 0xffffffff;
        do {
            v766 = ((char *)(v150)) + (v764 << 3);
            v767 = (void *)((uint64_t)v766 + 0x1dd060);
            v768 = *(uint64_u *)v767;
            v769 = ((char *)(v150)) + ((int64_t)(int32_t)(*(uint32_u *)v706 + v765) << 3);
            v770 = (void *)((uint64_t)v769 + 0x1dd060);
            *(uint64_u *)v767 = *(uint64_u *)v770;
            *(uint64_u *)v770 = v768;
            v771 = (void *)((uint64_t)v766 + 0x1de080);
            v772 = *(uint64_u *)v771;
            *(uint64_u *)v771 = *(uint64_u *)((uint64_t)v769 + 0x1de080);
            v764 = v764 + 1;
            *(uint64_u *)((uint64_t)v150 + ((int64_t)(int32_t)(*(uint32_u *)v706 + v765) << 3) + 0x1de080) = v772;
            v765 = v765 - 1;
        } while (v763 != v764);
    }
    v773 = (struct s_143a81a70_33 *)a1->f0x0_64;
    v774 = v_fsub32x4(*(uint128_t *)&v773->f0x120_32, v_shuffle32x4(*(uint128_t *)(((char *)((void *)v773)) + 256), (uint128_t)as_u32(v773->f0x108_f32 - v773->f0x240_f32), 0, 1, 4, 3));
    v775 = v_fmul32x4(v774, v774);
    v776 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v775, v775, 0, 2, 4, 6), v_shuffle32x4(v775, v775, 1, 3, 5, 7)));
    v777 = as_f32(rsqrtss(as_u32(v776)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v776) & as_u32(f32_fma(f32_fma(v777 * v777 * v776, -0.5f, 0.5f), v777, v777) * v776)) > 0.25f)) {
        return 1;
    }
    if (!(as_f32((uint32_t)v_shuffle64x2(v774, v774, 1, 2)) > 0.4f)) {
        return 1;
    }
    v773->f0x6551_8 = v773->f0x6551_8 | 2;
    return 1;
}

void sub_143a86b20(struct s_143a86b20_0 *a1)
{
    struct s_143a86b20_32 *v1;
    uint32_t v2, v16;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v12, v14;
    uint32_t v6, v11;
    float v13;
    uint64_t v15, v17;

    v1 = (struct s_143a86b20_32 *)a1->f0x0_64;
    v2 = v1->f0xe4_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + ((int64_t)v2 << 4) + 592);
    v4 = v_fsub32x4(v3, *(uint128_u *)(a1->f0x8_64 + 0x1dc770));
    v5 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)v1)) + 304));
    v6 = v1->f0xd0_32;
    v7 = v_fmul32x4(v4, v4);
    v8 = v_fmul32x4(v5, v5);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(!((v6 >> 9) & 1)), 0)) {
        if ((!(as_f32((uint32_t)v9) > 0.25f) | (uint8_t)((v6 >> 8) & 1)) == 0) {
            if (v2 > 63 || !(0.25f > as_f32((uint32_t)v10))) {
                v11 = v1->f0x6550_32;
                if (((uint8_t)v11 & 4) == 0 || (v12 = v_shuffle32x4(v8, 0, 0, 1, 2, 7), v13 = v1->f0x1a0_f32, v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13)) {
                    v1->f0x6550_32 = v11 & 0xfffffffe;
                    v1 = (struct s_143a86b20_32 *)a1->f0x0_64;
                }
            } else {
                v15 = (uint64_t)v1 + ((int64_t)v2 << 3) + 1640;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x80;
            }
        }
    }
    if ((v1->f0xd1_8 & 3) == 0 && (as_f32((uint32_t)v9) > 0.01f || as_f32((uint32_t)v10) > 0.0001f)) {
        v16 = v1->f0xe4_32;
        if ((((v16 < 64) | v1->f0x6550_8) & 1) != 0) {
            v17 = (uint64_t)v1 + ((int64_t)v16 << 3) + 1640;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        }
    }
    return;
}

struct class_1465261f0 *class_1465261f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465261f0_vtbl *)((void *)&g_1465261f0));
    this->f0x90_64 = 65;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void *class_1465261f0::vf2(uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 224;
    v3 = (void *)memmove(((char *)(v1)) + 160, v2, ((uint64_t)(((char *)((void *)this)) + ((uint64_t)this->f0x94_32 << 6) + 160 - (uint64_t)v2)));
    this->f0x94_32 = this->f0x94_32 - 1;
    return v3;
}

uint64_t class_1465261f0::vf4(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 6;
    *(uint64_u *)(((char *)((void *)this)) + v1 + 192) = a3;
    return v1;
}

uint64_t class_1465261f0::vf8(uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 6;
    *(uint128_t *)(((char *)((void *)this)) + v1 + 176) = *(uint128_t *)a3;
    return v1;
}

uint64_t class_1465261f0::vf14(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 6;
    *(uint64_u *)(((char *)((void *)this)) + v1 + 208) = a3;
    return v1;
}

float class_1465261f0::vf17()
{
    return as_f32(this->f0x10e0_32);
}

int8_t sub_143a86d10(struct s_143a86d10_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    int64_t rax;
    int32_t v1;
    void *v2, *v5, *v7, *v44;
    int64_t v3, v9;
    uint64_t v4, v12, v16, v17, v20, v22, v23;
    float v6;
    struct s_143a86d10_32 *v8;
    uint8_t v10, v19, v21, v26, v32;
    uint32_t v11, v14, v15, v18, v24, v25, v27, v28, v29, v30, v31, v37, v38, v39, v40, v41, v42, v43;
    struct s_143a86d10_33 *v13;
    struct s_143a86d10_34 *v33, *v45;
    uint128_t v34, v35, v36, v47;
    struct s_142572410_0 *v46;
    uint8_t local_125;
    uint32_t local_124;
    uint8_t local_120[40];
    uint8_t local_f8[8];

    v1 = a1->f0x2010_32;
    local_125 = a3;
    *(uint32_u *)&local_120[8] = a2;
    if (v1 < 2) {
        a1->f0x2010_32 = 0;
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_120[24] = a1;
    *(ptr_u *)&local_120[16] = v2;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = ((char *)(v2)) + (v3 << 5);
        v6 = *(float_u *)(((char *)(v5)) + 28);
        if (0.0f >= v6 || v6 > a4) {
            v3 = v3 + 1;
        } else {
            *(uint64_u *)&local_120[32] = v4;
            v7 = ((char *)(v5)) + 16;
            v8 = ((struct s_143a86d10_32 *)(*(ptr_u *)v7));
            v9 = v3 + 1;
            v10 = (v3 == 0) & local_125;
            v11 = (v4 & 0xffffffffffffff00) | v10;
            v12 = v9 << 5;
            v13 = ((struct s_143a86d10_33 *)(*(ptr_u *)(((char *)(v2)) + v12 + 16)));
            v14 = v8->f0x18_32;
            if ((v14 >> 29) & 1) {
                if (!(v10 == 0)) {
                    v15 = (v12 & 0xffffffffffffff00) | 1;
                    local_124 = v15;
                    if (!((v14 >> 30) & 1)) {
                        v17 = (v12 & 0xffffffffffffff00) | v13->f0x1b_8;
                        v15 = (v17 & 0xffffffffffffff00) | (((uint8_t)v17 & 0x40) >> 6);
                    }
                } else {
                    if ((v14 >> 30) & 1) {
                        local_124 = 0;
                        v15 = 0;
                    } else {
                        v16 = (v12 & 0xffffffffffffff00) | v13->f0x1b_8;
                        local_124 = 0;
                        v15 = (v16 & 0xffffffffffffff00) | (((uint8_t)v16 & 0x40) >> 6);
                    }
                }
            } else {
                v18 = v13->f0x18_32;
                local_124 = (v18 >> 29) & 1;
                if ((v14 >> 30) & 1) {
                    v15 = v11;
                } else {
                    v15 = (v18 >> 30) & 1;
                }
            }
            v19 = v8->f0x26_8 & 2;
            *(uint32_u *)&local_120[12] = v15;
            if (v19 != 0) {
                r9 = v11;
                if ((int8_t)v8->f0x8_8 < 0) {
                    v20 = (rsi & 0xffffffffffffff00) | 1;
                    v21 = 0;
                    r10 = v11;
                } else {
                    v20 = 0;
                    v21 = 1;
                    r10 = (r10 & 0xffffffffffffff00) | (v13->f0x8_8 >> 7);
                }
            } else {
                r9 = (r9 & 0xffffffffffffff00) | ((v13->f0x26_8 & 2) >> 1);
                if ((int8_t)v8->f0x8_8 > -1) {
                    v20 = 0;
                    v21 = 1;
                    r10 = (r10 & 0xffffffffffffff00) | (v13->f0x8_8 >> 7);
                } else {
                    v20 = (rsi & 0xffffffffffffff00) | 1;
                    v21 = 0;
                    r10 = v11;
                }
            }
            if ((v14 >> 9) & 1) {
                if (v10 == 0) {
                    if (__builtin_expect(!!((v14 >> 25) & 1), 1)) {
                        rbx = 0;
                        rdi = 0;
                    } else {
                        v22 = (rbx & 0xffffffffffffff00) | v13->f0x1b_8;
                        rdi = 0;
                        rbx = (v22 & 0xffffffffffffff00) | (((uint8_t)v22 & 2) >> 1);
                    }
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if ((v14 >> 25) & 1) {
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                    } else {
                        v23 = (rbx & 0xffffffffffffff00) | v13->f0x1b_8;
                        rbx = (v23 & 0xffffffffffffff00) | (((uint8_t)v23 & 2) >> 1);
                    }
                }
            } else {
                v24 = v13->f0x18_32;
                rdi = (v24 >> 9) & 1;
                if ((v14 >> 25) & 1) {
                    rbx = v11;
                } else {
                    rbx = (v24 >> 25) & 1;
                }
            }
            if (!((((v14 & 0xe0000) > 0x5ffff) & (uint8_t)v20) == 0)) {
                v26 = v11;
                if ((v8->f0x2a_8 & 0x20) == 0) {
                    v11 = (v4 & 0xffffffffffffff00) | ((v13->f0x2a_8 & 0x20) >> 5);
                }
            } else {
                v25 = v13->f0x18_32 & 0xe0000;
                v26 = (v25 > 0x5ffff) & (v13->f0x8_8 >> 7);
                if ((v8->f0x2a_8 & 0x20) == 0) {
                    v11 = (v4 & 0xffffffffffffff00) | ((v13->f0x2a_8 & 0x20) >> 5);
                }
            }
            if (v21 != 0) {
                v27 = 0;
            } else {
                v28 = (v14 >> 17) & 7;
                v27 = v28 > 3 ? 4 : v28;
            }
            if ((int8_t)v13->f0x8_8 > -1) {
                v29 = 0;
            } else {
                v30 = (v13->f0x18_32 >> 17) & 7;
                v29 = v30 > 3 ? 4 : v30;
            }
            a1 = ((struct s_14005c4d0_0 *)(*(ptr_u *)&local_120[24]));
            v31 = *(uint32_u *)&local_120[12];
            if (((uint8_t)v20 & ((int32_t)(v27 - v29) > 1)) != 1) {
                v32 = local_124;
                rsi = 0;
            } else {
                v33 = (struct s_143a86d10_34 *)a1->f0x0_64;
                v32 = local_124;
                if ((v33->f0xd0_8 & 8) != 0) {
                    rsi = 0;
                } else if (!(v33->f0x6e44_f32 > 0.0f)) {
                    rsi = 0;
                } else {
                    v34 = v_fadd32x4(u128(0xc0400000c337b0a4, 0x446de47bc0cf0a3d), *(uint128_u *)v5);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    rsi = (v20 & 0xffffffffffffff00) | (uint8_t)!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
                }
            }
            if ((((uint8_t)r9 | (uint8_t)rbx | (uint8_t)v11 | (v32 | (uint8_t)v31 | (uint8_t)r10 | (uint8_t)rdi | v26)) & 1) != 0 || (uint8_t)rsi != 0) {
                *(uint32_u *)local_120 = 0;
                *(uint16_u *)&local_120[4] = 0;
                if ((((uint8_t)rbx | (uint8_t)v11 | ((uint8_t)v31 | (uint8_t)r10 | (v32 | (uint8_t)r9) | (uint8_t)rdi | v26)) & 1) != 0) {
                    v37 = v32 != 0 ? (uint32_t)4112 : 0;
                    v38 = (uint8_t)r9 == 0 ? v37 : v37 + 2048;
                    v39 = (uint8_t)v31 == 0 ? v38 : v38 + 1024;
                    v40 = (uint8_t)r10 == 0 ? v39 : v39 + 512;
                    v41 = v26 == 0 ? v40 : v40 | 0x4000;
                    v42 = (uint8_t)rdi == 0 ? v41 : v41 | 0x100;
                    v43 = (uint8_t)rbx == 0 ? v42 : v42 | 0x2000;
                    *(uint32_u *)local_120 = (uint8_t)v11 == 0 ? v43 : v43 | 0x20000;
                }
                v44 = ((char *)(v5)) + 24;
                v45 = (struct s_143a86d10_34 *)a1->f0x0_64;
                if (*(uint32_u *)v44 != -1) {
                    v46 = (struct s_142572410_0 *)sub_144f0eb80(v8->f0x0_32, v45->f0x28_32);
                    v8 = ((struct s_143a86d10_32 *)(*(ptr_u *)v7));
                    sub_142572410(v46, local_f8, v8->f0x4_32, *(uint32_u *)v44);
                    v47 = atan2f((uint128_t)*(uint32_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_f8[4]);
                    if ((uint8_t)rsi != 0) {
                        *(uint8_t *)local_120 = *(uint8_t *)local_120 | 4;
                        v47 = insert128(0x40490fdb, as_u32(3.1415927f + as_f32((uint32_t)v47)), 0, 32);
                    }
                    *(uint8_t *)&local_120[4] = f32_to_i32_trunc(f32_fma(40.584507f, as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v47)), v47, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v47)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v47)), 0, 32))), 127.5f));
                    v45 = (struct s_143a86d10_34 *)a1->f0x0_64;
                }
                sub_142579170(v45, v5, v8, local_120);
                if (*(int32_u *)(a1->f0x0_64 + 228) >= *(int32_u *)&local_120[8]) {
                    return 0;
                }
                v4 = a1->f0x2010_32;
                v3 = v9;
                v2 = *(ptr_u *)&local_120[16];
                r9 = (uint64_t)local_120;
                rbp = v31;
                r10 = __clobbered_r10;
            } else {
                v4 = *(uint64_u *)&local_120[32];
                v3 = v9;
                v2 = *(ptr_u *)&local_120[16];
                rbp = v31;
            }
        }
        rax = (int32_t)(v4 - 1);
    } while (v3 < rax);
    a1->f0x2010_32 = 0;
    return 1;
}

void sub_143a87260(struct s_143a87260_0 *a1, void *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    bool v15;

    v1 = (void *)((uint64_t)a2 + 0x1df0c0);
    *(uint32_u *)v1 = 0;
    v2 = *(float_u *)&g_146bf4728;
    if ((a1->f0xd1_8 & 1) == 0) {
        v3 = 0.0f;
    } else {
        v3 = v2 * 0.0f;
    }
    v4 = a1->f0x6e64_f32;
    if (v4 != 0.0f && v4 >= v3) {
        return;
    }
    v5 = a1->f0x6e78_f32;
    if (v5 != 0.0f && v5 >= v3) {
        return;
    }
    *(uint32_u *)v1 = 1;
    if ((a1->f0xd1_8 & 1) == 0) {
        v6 = 4.0f;
    } else {
        v6 = v2 * 4.0f;
    }
    v7 = a1->f0x6e68_f32;
    if (v7 != 0.0f && v7 >= v6) {
        return;
    }
    v8 = a1->f0x6e7c_f32;
    if (v8 != 0.0f && v8 >= v6) {
        return;
    }
    *(uint32_u *)v1 = 2;
    if ((a1->f0xd1_8 & 1) == 0) {
        v9 = 16.0f;
    } else {
        v9 = v2 * 16.0f;
    }
    v10 = a1->f0x6e6c_f32;
    if (v10 != 0.0f && v10 >= v9) {
        return;
    }
    v11 = a1->f0x6e80_f32;
    if (v11 != 0.0f && v11 >= v9) {
        return;
    }
    *(uint32_u *)v1 = 3;
    if ((a1->f0xd1_8 & 1) == 0) {
        v12 = 64.0f;
    } else {
        v12 = v2 * 64.0f;
    }
    v13 = a1->f0x6e70_f32;
    if (v13 != 0.0f && v13 >= v12) {
        return;
    }
    v14 = a1->f0x6e84_f32;
    if (v14 != 0.0f && v14 >= v12) {
        return;
    }
    *(uint32_u *)v1 = 4;
    v15 = (a1->f0xd0_32 >> 8) & 1;
    if (v15) {
        v16 = v2 * 1000.0f;
    } else {
        v16 = 1000.0f;
    }
    v17 = a1->f0x6e74_f32;
    if (v17 != 0.0f && v17 >= v16) {
        return;
    }
    if (v15) {
        v18 = v2 * 100.0f;
    } else {
        v18 = 100.0f;
    }
    v19 = a1->f0x6e88_f32;
    if (v19 == 0.0f || !(v19 >= v18)) {
        *(uint32_u *)v1 = 5;
    }
    return;
}

void sub_143a87430(struct s_143a87430_0 *a1, struct s_143a87430_1 *a2, uint128_t a3)
{
    uint128_t xmm1;
    uint128_t xmm5;
    struct s_144e9fbf0_0 *v1, *v25, *v38;
    void *v2, *v26, *v30;
    struct s_143a87430_33 *v3, *v37;
    uint32_t v4, v5, v6, v7, v8, v28, v29;
    uint32_t v9, v10, v11, v21, v22, v31, v35;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v23, v41, v44;
    float v19, v20;
    uint64_t v24, v32, v33, v39, v40, v42, v43;
    uint16_t v27, v34;
    struct s_140761840_1 *v36;
    uint8_t local_f8[12];
    uint8_t local_e8[124];

    v1 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
    *(uint16_u *)((uint64_t)v1 + 0x1ca070) = 0;
    v2 = (void *)((uint64_t)v1 + 0x1dc808);
    v3 = ((struct s_1402a1900_1 *)(*(ptr_u *)v2));
    v4 = *(uint32_u *)(a1->f0x0_64 + 216);
    *(uint32_u *)&local_f8[8] = v3->f0x14_32;
    v5 = (uint32_t)(((v4 >> 9) & 4) + ((uint64_t)!((v4 >> 10) & 1) << 1) + 1) ^ 0x24;
    *(uint64_u *)local_f8 = v3->f0xc_64;
    if ((a2->f0xd3_8 & 4) != 0) {
        v6 = *(int16_u *)&local_f8[2];
        v7 = *(int16_u *)&local_f8[6];
        v8 = *(int16_u *)&local_f8[10];
        v9 = (int32_t)(*(int16_u *)local_f8 + v6) >> 1;
        v10 = (int32_t)(*(int16_u *)&local_f8[4] + v7) >> 1;
        v11 = (int32_t)(*(int16_u *)&local_f8[8] + v8) >> 1;
        v12 = (uint128_t)as_u32((float)v9);
        v13 = (uint128_t)as_u32((float)v10);
        v14 = (uint128_t)as_u32((float)v11);
        v15 = v_shuffle32x4(v_shuffle32x4(insert128(xmm1, as_u32((float)(int32_t)(v6 - v9)), 0, 32), insert128(xmm1, as_u32((float)(int32_t)(v7 - v10)), 0, 32), 0, 4, 2, 3), insert128(xmm5, as_u32((float)(int32_t)(v8 - v11)), 0, 32), 0, 1, 4, 3);
        v16 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 0x55e0), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 0x55d0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a2)) + 0x55c0), *(uint128_u *)(((char *)((void *)a2)) + 0x55f0))));
        v17 = v_fadd32x4(v16, v15);
        v18 = v_fsub32x4(v16, v15);
        v19 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        v20 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v21 = f32_to_i32_trunc(f32_round_ceil(v19));
        v22 = f32_to_i32_trunc(f32_round_ceil(v20));
        *(uint16_u *)&local_f8[8] = v21;
        v23 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v18, v17, 0, 4, 1, 5)));
        v24 = v_truncsats32to16x4(v23);
        *(uint64_u *)local_f8 = v24;
        *(uint16_u *)&local_f8[10] = v22;
        if (as_f32((uint32_t)v_sitof32x4(v23)) > as_f32((uint32_t)v18)) {
            *(uint16_u *)local_f8 = (uint32_t)v23 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v24 >> 32) > as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))) {
            *(uint16_u *)&local_f8[4] = (uint16_t)(v24 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v21 > v19) {
            *(uint16_u *)&local_f8[8] = v21 - 1;
        }
        if (as_f32((uint32_t)v17) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 16)) {
            *(uint16_u *)&local_f8[2] = (uint16_t)(v24 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 48)) {
            *(uint16_u *)&local_f8[6] = (uint16_t)(v24 >> 48) + 1;
        }
        if (v20 > (float)(int32_t)(int16_t)v22) {
            *(uint16_u *)&local_f8[10] = v22 + 1;
        }
    }
    sub_145053c40(((struct s_140004ce0_1 *)(*(uint64_u *)((uint64_t)v1 + 0x1ca040))), ((struct s_14005f8f0_1 *)(local_f8)), ((struct s_140040120_33 *)((uint64_t)v1 + 0x1ca068)), *(uint16_u *)((uint64_t)v1 + 0x1ca072), v5, a2->f0x6f04_32);
    v25 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
    v26 = (void *)((uint64_t)v25 + 0x1ca070);
    v27 = *(uint16_u *)v26;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = (void *)((uint64_t)v25 + 0x1ca068);
            if ((uint8_t)sub_1455c41a0(((struct s_14037d350_32 *)(*(uint64_u *)(*(uint64_u *)v30 + ((uint64_t)v28 << 3)))), v25) == 0) goto continue_b21;
            v31 = v29 - 1;
            if (v31 > (uint16_t)v28) {
                v32 = (uint16_t)v28;
                do {
                    v33 = *(uint64_u *)v30 + (v32 << 3);
                    *(uint64_u *)v33 = *(uint64_u *)(v33 + 8);
                    v32 = v32 + 1;
                } while (v32 < (uint32_t)v31);
                v25 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
            }
            *(uint16_u *)v26 = v31;
            v28 = v28 - 1;
        continue_b21:
            v26 = (void *)((uint64_t)v25 + 0x1ca070);
            v34 = *(uint16_u *)v26;
            v35 = v28 + 1;
            v28 = v35;
            v29 = v34;
        } while ((int32_t)v28 < v34);
        if (v34 != 0) {
            v36 = (struct s_140761840_1 *)sub_144f0eb80(*(uint32_u *)*(uint64_u *)v2, 0);
            v37 = ((struct s_1402a1900_1 *)(*(ptr_u *)v2));
            v38 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
            sub_1453b8850(((struct s_140068c00_35 *)((uint64_t)v38 + 0x168060)), v36, v37, ((char *)((void *)a2)) + 288, (uint64_t)v37 != *(uint64_u *)((uint64_t)v1 + 0x1dc810) ? 0 : (uint64_t)a2 + 304, ((uint64_t)(v38)), (uint64_t)v38 + 0x1ca068, a2->f0x248_32, 0, (a2->f0xd0_32 >> 26) & 1 ? (uint64_t)a2 + 0x5600 : 0);
            v25 = (struct s_144e9fbf0_0 *)a1->f0x8_64;
        }
    }
    v39 = ((uint64_t)(sub_144e9fbf0(v25, *(uint64_u *)v2, 0)));
    *(uint64_u *)v39 = 0;
    v40 = a2->f0x124_64;
    v41 = *(uint32_u *)((uint64_t)v1 + 0x1dc790);
    v42 = *(uint64_u *)((uint64_t)v1 + 0x1dc794);
    v43 = *(uint64_u *)v2;
    *(uint128_t *)local_e8 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)a2->f0x120_32, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
    v44 = v_shuffle32x4((uint128_t)v42, v41, 0, 1, 4, 3);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v44, v44, 0, 1, 6, 4);
    *(uint32_u *)&local_e8[32] = (uint32_t)(v42 >> 32);
    *(uint64_u *)&local_e8[96] = v43;
    *(uint64_u *)&local_e8[104] = v39;
    *(uint32_u *)&local_e8[120] = 0xffff0000;
    *(uint128_u *)&local_e8[76] = 0;
    *(uint64_u *)&local_e8[112] = 0;
    sub_144f0e390(((struct s_14000d780_1 *)(*(uint64_u *)(a1->f0x8_64 + 0x1ca058))), a3, local_e8);
    return;
}

int8_t sub_143a87850(void *a1)
{
    uint128_t v1, v4, v7, v9, v11, v13, v15, v17, v18;
    uint32_t v2;
    int32_t v3, v6, v8, v10, v12, v14, v16;
    uint8_t v5;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v2 - *(uint32_u *)&g_149249524;
    if (v3 < 5000) {
        v4 = *(uint128_t *)&g_149249510;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v6 = v2 - *(uint32_u *)&g_149249544;
    if (v6 < 5000) {
        v7 = *(uint128_t *)&g_149249530;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v8 = v2 - *(uint32_u *)&g_149249564;
    if (v8 < 5000) {
        v9 = *(uint128_t *)&g_149249550;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v10 = v2 - *(uint32_u *)&g_149249584;
    if (v10 < 5000) {
        v11 = *(uint128_t *)&g_149249570;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v12 = v2 - *(uint32_u *)&g_1492495a4;
    if (v12 < 5000) {
        v13 = *(uint128_t *)&g_149249590;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v14 = v2 - *(uint32_u *)&g_1492495c4;
    if (v14 < 5000) {
        v15 = *(uint128_t *)&g_1492495b0;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    v16 = v2 - *(uint32_u *)&g_1492495e4;
    if (v16 < 5000) {
        v17 = *(uint128_t *)&g_1492495d0;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    } else {
        v5 = v16;
    }
    if ((int32_t)(v2 - *(uint32_u *)&g_149249604) < 5000) {
        v18 = *(uint128_t *)&g_1492495f0;
        v5 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return v5;
        }
    }
    return 0;
}

uint64_t sub_143a87b30(float a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7;
    int32_t v8;
    uint32_t v9;

    v1 = a1 - a3;
    v2 = as_f32((uint32_t)a2) - a4;
    v3 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), insert128(a2, as_u32(v2), 0, 32)));
    v4 = atan2f(v1 / v3, 1.0f);
    if (!(v1 > 0.0f)) {
        if (!(v3 > 0.0f)) {
            v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v6 = 0xc0490fdb;
            v5 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v4)), 0, 32);
        }
    } else if (!(v3 > 0.0f)) {
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = 0x40490fdb;
        v5 = insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v4)), 0, 32);
    }
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32), v5)) * 1.2732395f);
    v9 = (uint32_t)v8 + ((uint64_t)(v8 < 7) << 3);
    return ((uint32_t)1 << ((uint8_t)(((uint32_t)-(int32_t)(v8 > 0) | 7) + v8) & 0x1f)) | ((uint32_t)1 << ((uint32_t)v8 & 0x1f)) | ((uint32_t)1 << ((uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 - 7)) & 0x1f));
}

int32_t sub_143a87c20(struct s_143a87c20_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v3, v4, v26, v27, v29, v35, v36, v37, v38, v39, v61, v62, v63;
    uint32_t v5, v6, v16, v17, v19, v22, v23, v25, v42, v49, v51, v55;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v28, v40, v44, v45, v46, v47, v52, v53, v57;
    struct s_143a87c20_33 *v18;
    void *v20, *v21, *v50;
    struct s_143a87c20_39 *v24;
    float v30, v31, v32, v54, v64;
    int32_t v33, v34, v41, v43;
    uint8_t v48, v60;
    struct s_143a87c20_36 *v56;
    struct s_143a87c20_37 *v58;
    struct s_143a87c20_38 *v59;
    bool v65;
    uint8_t local_1a8[144];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), 128.0f)), 0, 32);
    *(uint32_u *)&local_1a8[108] = a4;
    *(uint8_t *)&g_149247fb8 = (uint8_t)a4 & 1;
    *(uint8_t *)&g_149247fb9 = ((uint8_t)a4 >> 2) & 1;
    *(uint8_t *)&g_149247fba = ((uint8_t)a4 >> 5) & 1;
    v2 = v_shuffle32x4(v1, v1, -1, 4, -1, -1);
    v3 = v_shuffle32x4(v1, v1, 0, -1, -1, 4);
    *(uint8_t *)&g_149247fbb = (uint8_t)(a4 >> 10) & 1;
    *(uint8_t *)&g_149247fbc = ((uint8_t)a4 >> 6) & 1;
    *(uint8_t *)&g_149247fbd = ((uint8_t)a4 >> 1) & 1;
    *(uint8_t *)&g_149247fbe = (uint8_t)(a4 >> 11) & 1;
    *(uint8_t *)&g_149247fbf = (uint8_t)(a4 >> 12) & 1;
    *(uint8_t *)&g_149247fc0 = (uint8_t)(a4 >> 15) & 1;
    *(uint8_t *)&g_149247fc1 = (uint8_t)(a4 >> 16) & 1;
    v4 = *(uint128_t *)a1;
    local_a8 = v4;
    v5 = (uint32_t)sub_145104670(&local_a8);
    *(uint32_u *)&local_1a8[112] = v5;
    local_b8 = v_fsub32x4(v4, v3);
    v6 = (uint32_t)sub_145104670(&local_b8);
    if (v5 == v6) {
        v7 = 1;
    } else {
        *(uint32_u *)&local_1a8[116] = v6;
        v7 = 2;
    }
    local_c8 = v_fadd32x4(v3, v4);
    v8 = sub_145104670(&local_c8);
    v9 = (uint32_t)v7;
    v10 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v10 << 2) + 112) != (uint32_t)v8) goto continue_143a87d75;
        if ((uint32_t)v7 != (uint32_t)v10) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v8;
        v9 = v7;
        break;
    continue_143a87d75:
        v10 = v10 + 1;
        if (v9 == v10) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v8;
            v9 = v7;
            break;
        }
    }
    local_d8 = v_fsub32x4(v4, v2);
    v11 = sub_145104670(&local_d8);
    v12 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v12 << 2) + 112) != (uint32_t)v11) goto continue_143a87da5;
        if ((uint32_t)v7 != (uint32_t)v12) break;
        v7 = (uint32_t)v7 + 1;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v11;
        v9 = v7;
        break;
    continue_143a87da5:
        v12 = v12 + 1;
        if (v9 == v12) {
            v7 = (uint32_t)v7 + 1;
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v11;
            v9 = v7;
            break;
        }
    }
    local_e8 = v_fadd32x4(v2, v4);
    v13 = sub_145104670(&local_e8);
    *(uint64_u *)&local_1a8[136] = a2;
    v14 = 0;
    for (;;) {
        if (*(uint32_u *)(local_1a8 + (v14 << 2) + 112) != (uint32_t)v13) goto continue_143a87ddd;
        if ((uint32_t)v7 != (uint32_t)v14) break;
        *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v13;
        v9 = (uint32_t)v7 + 1;
        break;
    continue_143a87ddd:
        v14 = v14 + 1;
        if (v9 == v14) {
            *(uint32_u *)(local_1a8 + (v9 << 2) + 112) = v13;
            v9 = (uint32_t)v7 + 1;
            break;
        }
    }
    v15 = 0;
    v16 = 0xffff;
    for (;;) {
        v17 = *(uint32_u *)(local_1a8 + (v15 << 2) + 112);
        v18 = (struct s_143a87c20_33 *)sub_144f0eb80(v17, a7);
        if (v18 == NULL) goto continue_b41;
        local_f8 = *(uint128_t *)a1;
        v19 = (uint32_t)sub_144e9b6c0(v18, ((struct s_14005d3e0_0 *)(&local_f8)), ((uint64_t)(&local_118)), 4.0f);
        if (__builtin_expect(!!(v19 == 0xffff), 0)) {
            v16 = 0xffff;
            goto continue_b41;
        }
        v20 = *(ptr_u *)(*(uint64_u *)(v18->f0x98_64 + 16) + ((v19 / 372) << 4));
        if (v20 == NULL) {
            v16 = v19;
            goto continue_b41;
        }
        v21 = ((char *)(v20)) + (uint64_t)(v19 % 372) * 44;
        if (__builtin_expect(!!((*(uint8_t *)&g_149247fb8 == 1 && (*(uint8_t *)(((char *)(v21)) + 27) & 8) == 0) || (*(uint8_t *)&g_149247fb9 == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 4) != 0) || (*(uint8_t *)&g_149247fba == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 2) != 0) || (*(uint8_t *)&g_149247fbb == 1 && (*(uint8_t *)(((char *)(v21)) + 25) & 2) == 0) || (*(uint8_t *)&g_149247fbc == 1 && *(int8_t *)(((char *)(v21)) + 8) < 0) || (*(uint8_t *)&g_149247fbe == 1 && (*(uint8_t *)(((char *)(v21)) + 8) & 8) != 0) || (*(uint8_t *)&g_149247fbf == 1 && (*(uint8_t *)(((char *)(v21)) + 8) & 8) == 0) || (*(uint8_t *)&g_149247fc0 == 1 && (*(uint8_t *)(((char *)(v21)) + 27) & 1) != 0)), 0)) {
            v16 = 0xffff;
            goto continue_b41;
        }
        if (*(uint8_t *)&g_149247fc1 != 1) {
            v22 = v17;
            v23 = v19;
        } else {
            if ((*(uint8_t *)(((char *)(v21)) + 38) & 0x10) != 0) {
                v16 = 0xffff;
                goto continue_b41;
            }
            v22 = v17;
            v23 = v19;
        }
    L_b51:
        v24 = (struct s_143a87c20_39 *)sub_144f0eb80(v22, a7);
        if (v24 == NULL) {
            v25 = 0;
            break;
        }
        v26 = (uint32_t)a3;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint64_t)(v23 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v24->f0x98_64 + 16) + ((v23 / 372) << 4));
        *(uint64_u *)&g_149247fb0 = 0;
        v29 = *(uint128_t *)a1;
        *(uint32_u *)&g_149247fc4 = a5;
        *(uint64_u *)&g_149247fc8 = a6;
        *(uint128_t *)&g_149247f70 = v29;
        *(float_u *)&g_149247f80 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
        v30 = a1->f0x8_f32;
        v31 = v30 + as_f32((uint32_t)a3);
        v32 = v30 - as_f32((uint32_t)a3);
        v33 = f32_to_i32_trunc(f32_round_ceil(v32));
        v34 = f32_to_i32_trunc(f32_round_ceil(v31));
        *(uint16_u *)&g_149247fd8 = v33;
        v35 = a1->f0x0_64;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 5, 5);
        v37 = v_fsub32x4(v36, v27);
        v38 = v_fadd32x4(v36, v27);
        v39 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v37, v38, 0, 5, 2, 7)));
        v40 = v_truncsats32to16x4(v39);
        *(uint64_u *)&g_149247fd0 = v40;
        *(uint16_u *)&g_149247fda = v34;
        if (as_f32((uint32_t)v_sitof32x4(v39)) > as_f32((uint32_t)v37)) {
            *(uint16_u *)&g_149247fd0 = (uint32_t)v39 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v40 >> 32) > as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))) {
            *(uint16_u *)&g_149247fd4 = (uint16_t)(v40 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v33 > v32) {
            *(uint16_u *)&g_149247fd8 = v33 - 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v40 >> 16)) {
            *(uint16_u *)&g_149247fd2 = (uint16_t)(v40 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v40 >> 48)) {
            *(uint16_u *)&g_149247fd6 = (uint16_t)(v40 >> 48) + 1;
        }
        if (v31 > (float)(int32_t)(int16_t)v34) {
            *(uint16_u *)&g_149247fda = v34 + 1;
        }
        *(uint32_u *)&g_149247f84 = 0x7f7fffff;
        *(uint32_u *)&g_149247f88 = 0xffff;
        *(uint8_t *)(v28 + 31) = 1;
        *(ptr_u *)&g_149248510 = v24;
        *(uint64_u *)&g_149248518 = v28;
        *(uint32_u *)&g_149248500 = 1;
        v41 = *(uint32_u *)&g_1491d0fd0;
        *(uint64_u *)(g_1491ccfd0 + ((int64_t)v41 << 3)) = v28;
        v42 = a7;
        *(uint32_u *)&g_1491d0fd0 = v41 + 1;
        sub_143a88410(v42);
        v43 = *(uint32_u *)&g_1491d0fd0;
        if (v43 >= 1) {
            v44 = (int64_t)v43 << 3;
            v45 = 0;
            do {
                v46 = v45 + 8;
                v47 = *(uint64_u *)(g_1491ccfd0 + v45) + 31;
                v48 = atomic_and8(v47, 254);
                v45 = v46;
            } while (v44 != v45);
        }
        *(uint32_u *)&g_1491d0fd0 = 0;
        v49 = *(uint32_u *)&g_149247f88;
        if (v49 == 0xffff) {
            v25 = 0;
            break;
        }
        *(uint128_t *)*(uint64_u *)&local_1a8[136] = *(uint128_t *)&g_149247f90;
        v50 = (void *)a8;
        if (v50 != NULL) {
            *(uint128_t *)v50 = *(uint128_t *)&g_149247fa0;
        }
        return 2 - (uint32_t)((*(uint8_t *)(*(uint64_u *)&g_149247fb0 + 25) & 2) == 0);
    continue_b41:
        v15 = v15 + 1;
        if (v9 == v15) {
            if (v16 != 0xffff) {
                v22 = v17;
                v23 = v16;
                goto L_b51;
            }
            v51 = *(uint32_u *)&local_1a8[108];
            v52 = (v51 & 0x1be65) == 0 ? 0 : (uint64_t)sub_143a88350;
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824) = v51;
            v53 = 0;
            v54 = 3.4028235e38f;
            v23 = 0xffff;
            v22 = v17;
            do {
                v55 = *(uint32_u *)(local_1a8 + (v53 << 2) + 112);
                v56 = (struct s_143a87c20_36 *)sub_144f0eb80(v55, a7);
                if (v56 == NULL) goto continue_b47;
                v57 = a9;
                local_108 = *(uint128_t *)a1;
                *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                v58 = (struct s_143a87c20_37 *)sub_14005df20(v56, ((struct s_14005d3e0_0 *)(&local_108)), a3, ((struct s_14005d3e0_0 *)(&local_118)), v52, 0, *(uint32_u *)&local_1a8[108], 0, __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), v57);
                if (v58 != NULL) {
                    v60 = v58->f0x24_8;
                    v59 = (struct s_143a87c20_38 *)v56->f0x98_64;
                    v61 = v_fsub32x4(local_118, *(uint128_u *)a1);
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                    v65 = v54 > v64;
                    v54 = f32_min_x86(v64, v54);
                    v23 = v65 ? (uint32_t)(((uint64_t)v58 - *(uint64_u *)(v59->f0x10_64 + ((uint32_t)v60 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v59->f0x18_64 + ((uint64_t)v60 << 2)) : v23;
                    v22 = v65 ? v55 : v22;
                }
            continue_b47:
                v53 = v53 + 1;
            } while (v9 != v53);
            if (v23 != 0xffff) goto L_b51;
            v25 = 0;
            break;
        }
    }
    return v25;
}

int8_t sub_143a88350(uint64_t a1, void *a2, void *a3)
{
    struct s_145053980_0 *v1;
    uint32_t v2;

    if (a3 != NULL) {
        v1 = ((struct s_14005c4d0_32 *)(*(ptr_u *)((uint64_t)a3 + 0x1da6e8)));
        if (v1 != NULL) {
            if ((uint8_t)sub_145053980(v1) != 0) {
                return 0;
            }
        }
    }
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2824);
    if (((uint8_t)v2 & 1) != 0 && (*(uint8_t *)(((char *)(a2)) + 27) & 8) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((((uint8_t)v2 & 4) == 0 || (*(uint8_t *)(((char *)(a2)) + 25) & 4) == 0) && (((uint8_t)v2 & 0x20) == 0 || (*(uint8_t *)(((char *)(a2)) + 25) & 2) == 0) && (!((v2 >> 10) & 1) || (*(uint8_t *)(((char *)(a2)) + 25) & 2) != 0) && (((uint8_t)v2 & 0x40) == 0 || *(int8_t *)(((char *)(a2)) + 8) >= 0) && (!((v2 >> 9) & 1) || (*(uint8_t *)(((char *)(a2)) + 25) & 0x10) != 0) && (!((v2 >> 11) & 1) || (*(uint8_t *)(((char *)(a2)) + 8) & 8) == 0) && (!((v2 >> 12) & 1) || (*(uint8_t *)(((char *)(a2)) + 8) & 8) != 0) && (!((v2 >> 13) & 1) || (*(uint8_t *)(((char *)(a2)) + 26) & 0x70) != 0) && ((int16_t)v2 > -1 || (*(uint8_t *)(((char *)(a2)) + 27) & 1) == 0) && (!((v2 >> 16) & 1) || (*(uint8_t *)(((char *)(a2)) + 38) & 0x10) == 0)), 0)) {
        return 1;
    }
    return 0;
}

void sub_143a88410(uint32_t a1)
{
    int32_t v1, v2, v32, v56, v57, v61;
    uint32_t v3, v10, v12, v42, v43, v44, v45, v47, v48, v50, v52, v53, v59, v60;
    uint64_t v4, v7, v8, v17, v20, v29, v30, v31, v33, v46, v49, v54, v58;
    struct s_143a88410_32 *v5;
    struct s_143a88410_33 *v6;
    void *v9, *v13, *v14, *v34, *v55;
    uint16_t v11;
    uint128_t v15, v16, v18, v21, v22, v23, v24, v26, v27, v28, v35, v36, v37, v38, v39, v40;
    float v19, v25;
    struct s_143a88410_36 *v41;
    struct s_143a88410_38 *v51;
    uint8_t local_e8[12];

    v1 = *(uint32_u *)&g_149248500;
    if (v1 < 1) {
        return;
    }
    if (*(int32_u *)&g_1491d0fd0 > 255) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = (uint64_t)v3 << 4;
        *(uint32_u *)&g_149248500 = v3;
        v5 = ((struct s_143a88410_32 *)(*(ptr_u *)(g_149248510 + v4)));
        v6 = ((struct s_143a729a0_32 *)(*(ptr_u *)(g_149248518 + v4)));
        if (__builtin_expect(!!((*(uint8_t *)&g_149247fb8 != 1 || (v6->f0x8_8 & 4) != 0) && (*(uint8_t *)&g_149247fb9 != 1 || (v6->f0x19_8 & 4) == 0) && (*(uint8_t *)&g_149247fba != 1 || (v6->f0x19_8 & 2) == 0) && (*(uint8_t *)&g_149247fbc != 1 || (int8_t)v6->f0x8_8 >= 0) && (*(uint8_t *)&g_149247fbe != 1 || (v6->f0x8_8 & 8) == 0) && (*(uint8_t *)&g_149247fbf != 1 || (v6->f0x8_8 & 8) != 0)), 1)) {
            v7 = (uint64_t)v6->f0x4_32 & 0xf;
            v8 = 0;
            v9 = (void *)&g_149247fe0;
            while (v7 != v8) {
                v10 = ((v6->f0x4_32 >> 4) & 0xfffff) + (uint32_t)v8;
                v11 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x80_64 + 16) + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
                if ((v5->f0x10_8 & 1) != 0) {
                    v12 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
                    v13 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v12 << 4));
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + (uint64_t)(v11 + v12 * 0xfffff556) * 6;
                        v15 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(((char *)(v14)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                        *(uint128_t *)v9 = v15;
                        v16 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v5)) + 96));
                        *(uint128_t *)v9 = v16;
                        *(uint128_t *)v9 = v_fadd32x4(v16, *(uint128_u *)v5->f0xe0_64);
                        goto continue_b21;
                    }
                }
                *(uint128_t *)v9 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v11 << 4));
            continue_b21:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 16;
            }
            sub_145053f30(v6, &g_149247fe0, 1, ((struct s_140001550_33 *)(&g_1492480e0)));
            if (*(uint32_u *)&g_1492480e4 != 0) {
                v17 = 0;
                v18 = *(uint128_t *)&g_149247f70;
                v19 = *(float_u *)&g_149247f80;
                do {
                    v20 = (v17 << 4) + (uint64_t)g_1492480f0;
                    v21 = *(uint128_t *)v20;
                    v22 = v_fsub32x4(v21, v18);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    if (v25 > v19) goto continue_b50;
                    if (*(uint8_t *)&g_149247fbd == 1) {
                        v26 = v_fadd32x4(u128(0x3e800000be800000, 0x3e800000be800000), v_shuffle32x4(v21, v21, 0, 0, 5, 5));
                        v27 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), 0x3fc00000bfc00000);
                        v28 = v_ftosi_rtz32x4(v_fround_rup32x4(v26));
                        v29 = v_truncsats32to16x4(v28);
                        *(uint64_u *)local_e8 = v29;
                        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rup32x4(v27)));
                        *(uint32_u *)&local_e8[8] = v30;
                        if (as_f32((uint32_t)v_sitof32x4(v28)) > as_f32((uint32_t)v26)) {
                            *(uint16_u *)local_e8 = (uint32_t)v28 - 1;
                        }
                        if ((float)(int32_t)(int16_t)(uint16_t)(v29 >> 32) > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) {
                            *(uint16_u *)&local_e8[4] = (uint16_t)(v29 >> 32) - 1;
                        }
                        if ((float)(int32_t)(int16_t)v30 > as_f32((uint32_t)v27)) {
                            *(uint16_u *)&local_e8[8] = (uint32_t)v30 - 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v29 >> 16)) {
                            *(uint16_u *)&local_e8[2] = (uint16_t)(v29 >> 16) + 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v29 >> 48)) {
                            *(uint16_u *)&local_e8[6] = (uint16_t)(v29 >> 48) + 1;
                        }
                        if (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v30 >> 16)) {
                            *(uint16_u *)&local_e8[10] = (uint16_t)(v30 >> 16) + 1;
                        }
                        v31 = sub_143a88ae0(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)), ((struct s_14005f8f0_1 *)(local_e8)));
                        v18 = *(uint128_t *)&g_149247f70;
                        v19 = *(float_u *)&g_149247f80;
                        if ((uint8_t)v31 != 0) goto continue_b50;
                        v21 = *(uint128_t *)v20;
                    }
                    v32 = *(uint32_u *)&g_149247fc4;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = *(ptr_u *)&g_149247fc8;
                        v33 = 0;
                        for (;;) {
                            v35 = *(uint128_t *)v34;
                            v36 = v_fsub32x4(v35, v21);
                            v37 = v_fmul32x4(v35, v35);
                            v38 = v_fmul32x4(v36, v36);
                            v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v40 = v_fsub32x4(v21, v35);
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4040000040400000, 0x4040000040400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            }
                            v33 = v33 + 1;
                            if ((uint64_t)v32 == v33) {
                                v33 = (uint32_t)v32;
                                break;
                            }
                            v34 = ((char *)(v34)) + 16;
                        }
                    }
                    if ((uint32_t)v33 != (uint32_t)v32) goto continue_b50;
                    if (*(float_u *)&g_149247f84 > v25) {
                        *(ptr_u *)&g_149247fb0 = v6;
                        *(float_u *)&g_149247f84 = v25;
                        v41 = (struct s_143a88410_36 *)v5->f0x98_64;
                        v42 = v6->f0x24_32;
                        v43 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)(v41->f0x10_64 + ((uint32_t)(uint8_t)v42 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v41->f0x18_64 + ((uint64_t)(uint8_t)v42 << 2));
                        *(uint128_t *)&g_149247f90 = *(uint128_t *)v20;
                        *(uint32_u *)&g_149247f88 = v43;
                        *(uint128_t *)&g_149247fa0 = *(uint128_t *)sub_144ea0c70(v42);
                    }
                continue_b50:
                    v17 = v17 + 1;
                } while (v17 < *(uint32_u *)&g_1492480e4);
            }
        }
        v44 = v6->f0x4_32;
        if (((uint8_t)v44 & 0xf) == 0) goto continue_b70;
        v45 = v44;
        v46 = 0;
        do {
            v47 = (v45 >> 4) & 0xfffff;
            v48 = (uint32_t)(v46 + v47) / 1365;
            v49 = *(uint64_u *)(*(uint64_u *)(v5->f0x88_64 + 16) + (v48 << 4)) + (uint64_t)(v47 - v48 * 1365 + (uint32_t)v46) * 12;
            v50 = *(uint32_u *)v49;
            if (v50 == -1) goto continue_b69;
            v51 = (struct s_143a88410_38 *)sub_144f0eb80(v50, a1);
            if (v51 == NULL) goto continue_b69;
            v52 = *(uint16_u *)(v49 + 4);
            v53 = ((v52 >> 2) * 0x5817) >> 21;
            v54 = *(uint64_u *)(*(uint64_u *)(v51->f0x98_64 + 16) + (v53 << 4)) + (uint64_t)(v53 * 0xfffffe8c + v52) * 44;
            v55 = (void *)(v54 + 31);
            if (*(uint8_t *)v55 == 1 || (*(uint8_t *)&g_149247fba == 1 && (*(uint8_t *)(v54 + 25) & 2) != 0) || (*(uint8_t *)&g_149247fbc == 1 && *(int8_t *)(v54 + 8) < 0) || *(int16_u *)(v54 + 12) >= *(int16_u *)&g_149247fd2 || *(int16_u *)(v54 + 16) >= *(int16_u *)&g_149247fd6 || *(int16_u *)(v54 + 20) >= *(int16_u *)&g_149247fda || *(int16_u *)&g_149247fd0 >= *(int16_u *)(v54 + 14) || *(int16_u *)&g_149247fd4 >= *(int16_u *)(v54 + 18) || *(int16_u *)&g_149247fd8 >= *(int16_u *)(v54 + 22)) goto continue_b69;
            v56 = *(uint32_u *)&g_149248500;
            if (v56 > 255) break;
            v57 = *(uint32_u *)&g_1491d0fd0;
            if (v57 > 255) break;
            *(uint8_t *)v55 = 1;
            *(uint64_u *)(g_1491ccfd0 + ((int64_t)v57 << 3)) = v54;
            v58 = (int64_t)v56 << 4;
            *(uint32_u *)&g_1491d0fd0 = v57 + 1;
            *(ptr_u *)(g_149248510 + v58) = v51;
            *(uint64_u *)(g_149248518 + v58) = v54;
            *(uint32_u *)&g_149248500 = v56 + 1;
        continue_b69:
            v59 = v6->f0x4_32;
            v60 = (uint32_t)v46 + 1;
            v45 = v59;
            v46 = v60;
        } while (v60 < (v45 & 0xf));
    continue_b70:
        v61 = *(uint32_u *)&g_149248500;
        v2 = v61;
    } while (v2 >= 1 && *(int32_u *)&g_1491d0fd0 < 256);
    return;
}

int32_t sub_143a88ae0(struct class_1465261c0 *a1, struct s_143a88ae0_1 *a2)
{
    struct s_143a88ae0_32 *v1;
    uint32_t v2;
    int16_t v3, v4, v5, v6, v7, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491f9470)));
    v1 = (struct s_143a88ae0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
        return v2;
    }
    v3 = a2->f0x0_16;
    v4 = a2->f0x2_16;
    v5 = a2->f0x4_16;
    v6 = a2->f0x8_16;
    v7 = a2->f0x6_16;
    v8 = a2->f0xa_16;
    while (v1->f0x690_8 != 0 || (v1->f0x680_64 & 0x180000000) != 0x100000000 || v3 >= (int16_t)v1->f0x672_16 || v5 >= (int16_t)v1->f0x676_16 || v6 >= (int16_t)v1->f0x67a_16 || (int16_t)v1->f0x670_16 >= v4 || (int16_t)v1->f0x674_16 >= v7 || (int16_t)v1->f0x678_16 >= v8) {
        v1 = (struct s_143a88ae0_32 *)v1->f0x528_64;
        if (v1 == NULL) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
            return v2;
        }
    }
    v2 = 0x80000001;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470)));
    return v2;
}
