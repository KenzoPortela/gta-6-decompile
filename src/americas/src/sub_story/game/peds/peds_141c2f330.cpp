#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c2f330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/animation/animation_14062ee10.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/peds/peds_14170f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/audio/audio_141a43610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca010.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdedd0.h"
#include "americas/src/sub_story/game/peds/peds_1448fab30.h"
#include "americas/src/sub_story/game/peds/peds_1448fab80.h"
#include "americas/src/sub_story/game/peds/peds_1448fac60.h"
#include "americas/src/sub_story/game/peds/peds_1448facd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"

void sub_141c2f330(struct class_146698410 *a1, uint32_t a2, struct s_141c2fc40_1 *a3)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint8_t v3, v9;
    uint64_t v4, v8, v10, v14;
    uint32_t v5, v11;
    struct s_141c2f330_38 *v6;
    uint128_t v7, v13;
    struct s_141c2f330_43 *v12;
    uint8_t local_3ba8[32];
    uint64_t local_3b88;
    uint8_t local_3b78[15144];

    __chkstk();
    if (__builtin_expect(!!(a2 > 6), 1)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v3, 0);
        *(ptr_u *)local_3ba8 = (void *)&g_14669b000;
        v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
        v5 = *(uint32_u *)(v4 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ba8, 1))(local_3ba8)   << 2) + 108);
        v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
            v7 = 0;
        } else {
            v8 = VCALL(v6, 30)(v6, v5);
            VCALL(v6, 33)(v6, (uint32_t)v8, local_3ba8);
            v7 = *(uint128_t *)&local_3ba8[16];
        }
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v7;
        v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v9, 1);
        *(ptr_u *)local_3ba8 = (void *)&g_14669b000;
        v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
        v11 = *(uint32_u *)(v10 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ba8, 1))(local_3ba8)   << 2) + 108);
        v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
        if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
            v13 = 0;
        } else {
            v14 = VCALL(v12, 30)(v12, v11);
            VCALL(v12, 33)(v12, (uint32_t)v14, local_3ba8);
            v13 = *(uint128_t *)&local_3ba8[16];
        }
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v13;
        local_3b88 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b78);
        break;
    case 1: case 3: case 5:
        break;
    case 2:
        sub_141c2f6d0(a1);
        sub_141c2f5c0(a1); return;
    case 4:
        sub_141c2fc40(a1, a3); return;
    case 6:
        sub_1448fab30(((struct s_14036ec40_0 *)(a1)));
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_141c2f5c0(struct class_146698410 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5, v6, v7, v8;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40;
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)v2)), 1);
    if (v3 == 0) {
        return v3;
    }
    v4 = (void *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)v2)));
    v5 = a1->f0xfc_32;
    if (__builtin_expect(!!((uint8_t)sub_14170f340(v5, 0) == 0), 0)) {
        v6 = v5;
        v7 = a1->f0xf8_32 & 0xfffffffd;
    } else {
        VCALL(v4, 11)(v4, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 2, 0.1f);
        v6 = a1->f0xfc_32;
        v7 = a1->f0xf8_32 | 2;
    }
    a1->f0xf8_32 = v7;
    v3 = sub_14170f340(v6, 1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v8 = v7 & 0xfffffffb;
    } else {
        v3 = VCALL(v4, 11)(v4, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 3, 0.1f);
        v8 = a1->f0xf8_32 | 4;
    }
    a1->f0xf8_32 = v8;
    return v3;
}

void sub_141c2f6d0(struct class_146698410 *a1)
{
    struct s_141c2f6d0_35 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v4;
    uint8_t v5, v8;
    struct class_1465e2ae0 *v6;
    struct class_1465e3520 *v7;
    struct class_1465e2ae0 *v9;
    struct class_1465e3520 *v10;
    uint64_t local_3bd8;
    uint8_t local_3bb8[40];
    uint64_t local_3b88;
    uint8_t local_3b78[15144];

    __chkstk();
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0) {
        sub_1448fab30(((struct s_14036ec40_0 *)(a1))); return;
    }
    if (a1->f0xfc_32 == -1 || a1->f0x100_32 == 0) {
        sub_1448fab30(((struct s_14036ec40_0 *)(a1))); return;
    }
    v1 = (struct s_141c2f6d0_35 *)a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = ((char *)((void *)v1)) + 64;
    if (__builtin_expect(!!((uint8_t)sub_14170f340(a1->f0xfc_32, 0) == 0), 0)) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    } else {
        v5 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8), 0)   + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_3bd8))->ctor_2(&local_3b88, v5, 0);
        local_3bd8 = (uint64_t)&g_14669b000;
        if (((uint64_t (*)(FD_ANYARGS))sub_1415fd060)(a1, 0, 0, 0)   == 0) {
            v6 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
            *(ptr_u *)local_3bb8 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_3bb8[32] = v1->f0x50_64;
            *(uint128_t *)&local_3bb8[16] = *(uint128_t *)v4;
            sub_1415fd0e0(v6, ((struct class_14669edf0 *)(&local_3bd8)), ((uint64_t)(local_3bb8)), 1.0f);
            v6->f0x28_32 = v1->f0x60_32;
            v6->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v6)));
            v6->f0x2c_32 = v1->f0x64_32;
            v6->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v6)));
        }
        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0) == 0) {
            if (__builtin_expect(!!(*(int32_u *)&g_149fed0f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149fed0f0);
                if (*(uint32_u *)&g_149fed0f0 == -1) {
                    *(ptr_u *)&g_149fed0b0 = (void *)&g_14669b968;
                    *(uint64_u *)&g_149fed0c0 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)&g_149fed0c0)) + 8) = 0x3f8000003f800000;
                    *(uint64_u *)&g_149fed0d0 = 0x3f0000003f000000;
                    *(uint64_u *)(((char *)((void *)&g_149fed0d0)) + 8) = 0x3f0000003f000000;
                    *(uint64_u *)&g_149fed0e0 = 0x3f800000;
                    *(uint32_u *)&g_149fed0e8 = 0x3f800000;
                    sub_1455db934(&g_149fed0f0);
                }
            }
            v7 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
            sub_141489c90(v7, ((struct s_140fea4a0_35 *)(&local_3bd8)), 0x4d7a5337, &g_149fed0b0, 0x3f800000, 0x3f800000);
            v7->f0x28_32 = v1->f0x60_32;
            v7->f0x30_32 = (uint32_t)sub_1407f4f10(v7);
            v7->f0x28_32 = v1->f0x64_32;
            v7->f0x30_32 = (uint32_t)sub_1407f4f10(v7);
        }
    }
    if ((uint8_t)sub_14170f340(a1->f0xfc_32, 1) == 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    } else {
        v8 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8), 1)   + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_3bd8))->ctor_2(&local_3b88, v8, 1);
        local_3bd8 = (uint64_t)&g_14669b000;
        if (((uint64_t (*)(FD_ANYARGS))sub_1415fd060)(a1, 1, 0, 1)   == 0) {
            v9 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
            *(ptr_u *)local_3bb8 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_3bb8[32] = v1->f0x50_64;
            *(uint128_t *)&local_3bb8[16] = *(uint128_t *)v4;
            sub_1415fd0e0(v9, ((struct class_14669edf0 *)(&local_3bd8)), ((uint64_t)(local_3bb8)), 1.0f);
            v9->f0x28_32 = v1->f0x60_32;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v9)));
            v9->f0x2c_32 = v1->f0x64_32;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v9)));
        }
        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0) == 0) {
            if (__builtin_expect(!!(*(int32_u *)&g_149fed0f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149fed0f0);
                if (*(uint32_u *)&g_149fed0f0 == -1) {
                    *(ptr_u *)&g_149fed0b0 = (void *)&g_14669b968;
                    *(uint64_u *)&g_149fed0c0 = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)&g_149fed0c0)) + 8) = 0x3f8000003f800000;
                    *(uint64_u *)&g_149fed0d0 = 0x3f0000003f000000;
                    *(uint64_u *)(((char *)((void *)&g_149fed0d0)) + 8) = 0x3f0000003f000000;
                    *(uint64_u *)&g_149fed0e0 = 0x3f800000;
                    *(uint32_u *)&g_149fed0e8 = 0x3f800000;
                    sub_1455db934(&g_149fed0f0);
                }
            }
            v10 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
            sub_141489c90(v10, ((struct s_140fea4a0_35 *)(&local_3bd8)), 0x4d7a5337, &g_149fed0b0, 0x3f800000, 0x3f800000);
            v10->f0x28_32 = v1->f0x60_32;
            v10->f0x30_32 = (uint32_t)sub_1407f4f10(v10);
            v10->f0x28_32 = v1->f0x64_32;
            v10->f0x30_32 = (uint32_t)sub_1407f4f10(v10);
        }
    }
    local_3b88 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b78);
    return;
}

uint64_t sub_141c2fc40(struct class_146698410 *a1, struct s_141c2fc40_1 *a2)
{
    struct s_141c2fc40_32 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v4, *v30, *v40, *v105, *v207, *v212, *v217, *v222;
    uint32_t v5, v6, v9, v13, v14, v17, v21, v31, v41, v45, v71, v94, v97, v102, v111, v146, v157, v206;
    uint8_t v7, v15, v44, v66, v67, v201, v223;
    uint64_t v8, v12, v16, v20, v43, v48, v64, v65, v68, v69, v73, v104, v106, v145, v148, v151, v196,
        v197, v200, v205, v208, v210, v211, v213, v215, v216, v218, v220, v221, v224, v225;
    struct s_141c2fc40_39 *v10;
    uint128_t v11, v19, v22, v23, v24, v32, v33, v34, v42, v47, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v99, v100, v101, v107, v108, v109, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v147, v149,
        v150, v152, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v202, v204;
    struct s_141c2fc40_44 *v18;
    float v25, v26, v27, v28, v29, v35, v36, v37, v38, v39, v203;
    struct s_141c2fc40_57 *v46;
    struct class_146696f80 *v70;
    struct class_146696f80 *v96;
    struct s_141c2fc40_71 *v98;
    struct s_144e05fa0_0 *v103;
    struct s_141c2fc40_72 *v110;
    struct s_144e05fa0_0 *v112;
    struct class_1465e27c0 *v195;
    v256_t v198, v199;
    struct s_141c2fc40_65 *v209;
    struct s_141c2fc40_67 *v214;
    struct s_141c2fc40_69 *v219;
    uint64_t local_7c60;
    uint8_t local_7c58[48];
    uint8_t local_7c20[8];
    uint8_t local_7c18[32];
    uint8_t local_7bf8[72];
    uint8_t local_7bb0[56];
    uint8_t local_7b78[80];
    uint128_t local_7b28;
    uint128_t local_7b18;
    uint8_t local_7b00[20];
    uint8_t local_7ae8[80];
    uint8_t local_7a98[416];
    uint128_t local_78f8;
    uint128_t local_78e8;
    uint128_t local_78d8;
    uint128_t local_78c8;
    uint128_t local_78b8;
    uint128_t local_78a8;
    uint128_t local_7898;
    uint128_t local_7888;
    uint128_t local_7878;
    uint128_t local_7868;
    uint128_t local_7858;
    uint128_t local_7848;
    uint128_t local_7838;
    uint128_t local_7828;
    uint128_t local_7818;
    uint128_t local_7808;
    uint128_t local_77f8;
    uint128_t local_77e8;
    uint128_t local_77d8;
    uint128_t local_77c8;
    uint128_t local_77b8;
    uint128_t local_77a8;
    uint128_t local_7798;
    uint8_t local_7788[16];
    uint8_t local_7778[15144];
    uint64_t local_3c38;
    uint8_t local_3c28[15168];

    __chkstk();
    v1 = (struct s_141c2fc40_32 *)a1->f0x28_64;
    local_7c60 = a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(v1->f0x38_64 + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x8_64)));
    if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
        if (*(uint8_t *)(a1->f0x20_64 + 104) == 1) {
            sub_1408c8140(((struct class_146696f80 *)(local_7788)), &local_3c38, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    v5 = a1->f0xf8_32;
    if (((uint8_t)v5 & 8) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14170f340(a1->f0xfc_32, 0) != 0), 0)) {
            v6 = v5;
            goto L_b8;
        }
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_32 = v5 & 0xffffffef;
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_7bf8))->ctor_2(local_7788, v7, 0);
    *(ptr_u *)local_7bf8 = (void *)&g_14669b000;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7bf8[8] + 0x3b30) + 8))));
    v9 = *(uint32_u *)(v8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7bf8, 1))(local_7bf8)   << 2) + 108);
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7bf8[8]));
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v11 = 0;
    } else {
        v12 = VCALL(v10, 30)(v10, v9);
        VCALL(v10, 33)(v10, (uint32_t)v12, local_7ae8);
        v11 = *(uint128_t *)&local_7ae8[16];
    }
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v11;
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    v6 = a1->f0xf8_32;
L_b8:
    if (((uint8_t)v6 & 8) == 0) {
        v13 = a1->f0xfc_32;
        if ((uint8_t)sub_14170f340(v13, 1) != 0) {
            v14 = v13;
            goto L_b13;
        }
    }
    a1->f0xf4_32 = 0;
    a1->f0xf8_32 = v6 & 0xffffffdf;
    v15 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_7bf8))->ctor_2(local_7788, v15, 1);
    *(ptr_u *)local_7bf8 = (void *)&g_14669b000;
    v16 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7bf8[8] + 0x3b30) + 8))));
    v17 = *(uint32_u *)(v16 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7bf8, 1))(local_7bf8)   << 2) + 108);
    v18 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_7bf8[8]));
    if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v19 = 0;
    } else {
        v20 = VCALL(v18, 30)(v18, v17);
        VCALL(v18, 33)(v18, (uint32_t)v20, local_7ae8);
        v19 = *(uint128_t *)&local_7ae8[16];
    }
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v19;
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    v14 = a1->f0xfc_32;
L_b13:
    if (v14 != -1) {
        if (a1->f0x100_32 != 0) {
            if ((uint8_t)sub_14170f340(v14, 0) != 0) {
                sub_141bdedd0(a1, local_7ae8, ((struct class_1466998a0 *)(&local_3c38)), 0, 1);
                v21 = a1->f0xf8_32;
                v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), *(uint128_u *)local_7ae8);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                v26 = as_f32(rsqrtss(as_u32(v25)));
                v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32)));
                if (((uint8_t)v21 & 0x10) == 0) {
                    v28 = *(float_u *)(local_7c60 + 32);
                    if (v28 > 0.0f && v28 > v27) {
                        a1->f0xf8_32 = v21 | 0x10;
                    }
                }
                if (a1->f0xfc_32 == 2) {
                    if (a1->f0x10c_32 == 2) {
                        v29 = *(float_u *)(local_7c60 + 36);
                        if (v29 > 0.0f && v29 > v27) {
                            v30 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 48);
                            if (*(uint8_t *)(((char *)(v30)) + 220) != 0 && *(uint8_t *)(((char *)(v30)) + 221) == 0) {
                                a1->f0x10c_32 = 0;
                            }
                        }
                    }
                }
                v14 = a1->f0xfc_32;
            }
            if ((uint8_t)sub_14170f340(v14, 1) != 0) {
                sub_141bdedd0(a1, local_7ae8, ((struct class_1466998a0 *)(&local_3c38)), 1, 1);
                v31 = a1->f0xf8_32;
                v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 192), *(uint128_u *)local_7ae8);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                v36 = as_f32(rsqrtss(as_u32(v35)));
                v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32)));
                if (((uint8_t)v31 & 0x20) == 0) {
                    v38 = *(float_u *)(local_7c60 + 32);
                    if (v38 > 0.0f && v38 > v37) {
                        a1->f0xf8_32 = v31 | 0x20;
                    }
                }
                if (a1->f0xfc_32 == 2) {
                    if (a1->f0x10c_32 == 2) {
                        v39 = *(float_u *)(local_7c60 + 36);
                        if (v39 > 0.0f && v39 > v37) {
                            v40 = *(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 48);
                            if (*(uint8_t *)(((char *)(v40)) + 220) == 0 && *(uint8_t *)(((char *)(v40)) + 221) == 0) {
                                a1->f0x10c_32 = 1;
                            }
                        }
                    }
                }
            }
            v41 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 56);
            if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7788[8])))) {
                v42 = 0;
            } else {
                v43 = VCALL(local_7788, 30)(local_7788, v41);
                VCALL(local_7788, 33)(local_7788, (uint32_t)v43, local_7ae8);
                v42 = *(uint128_t *)&local_7ae8[16];
            }
            v44 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 141);
            *(ptr_u *)&local_7bf8[8] = local_7788;
            *(uint8_t *)&local_7bf8[16] = v44;
            *(ptr_u *)local_7bf8 = (void *)&g_14669b1c0;
            sub_14505efe0(((struct class_14669edf0 *)(local_7bf8)), ((struct s_144dfbe50_1 *)(local_7c58)), 0);
            v45 = *(uint32_u *)&local_7c58[8];
            v46 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7c58));
            if (v45 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v46->f0x8_64)))) {
                v47 = 0;
            } else {
                v48 = VCALL(v46, 30)(v46, v45);
                VCALL(v46, 33)(v46, (uint32_t)v48, local_7ae8);
                v47 = *(uint128_t *)&local_7ae8[16];
            }
            *(ptr_u *)&local_7bf8[64] = ((char *)((void *)a1)) + 176;
            v49 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v47, v42), v_fneg32x4(v42));
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
            ((struct class_146698b60 *)((struct class_146698b60 *)local_7788))->vf60(&local_7b18);
            v55 = local_7b18;
            v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v57 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v56, v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
            v59 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v58, v58, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v57));
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            local_7b18 = v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63));
            v64 = 0;
            v65 = 0;
            v66 = 1;
            for (;;) {
                v67 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + v64 + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_7c58))->ctor_2(local_7788, v67, (uint32_t)v64);
                *(ptr_u *)local_7c58 = (void *)&g_14669b000;
                v68 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7c58[8] + 0x3b30) + 8))));
                v69 = VCALL(local_7c58, 1)(local_7c58);
                v70 = ((struct class_146696f80 *)(*(ptr_u *)&local_7c58[8]));
                v71 = *(uint32_u *)(v68 + ((int64_t)(int32_t)v69 << 2) + 108);
                if ((uint8_t)sub_14170f340(a1->f0xfc_32, (uint32_t)v64) == 0) goto continue_b70;
                sub_141bdedd0(a1, &local_7b28, ((struct class_1466998a0 *)(&local_3c38)), (uint32_t)v64, 1);
                sub_141aca010(a1, &local_7798, ((struct class_1466998a0 *)(&local_3c38)), (uint32_t)v64);
                sub_1451e9330(v70, v71, ((struct s_14031f560_33 *)(local_7ae8)), 0);
                sub_1451e9320(*(uint64_u *)&local_7ae8[8], local_7c20);
                if (__builtin_expect(!!(((uint8_t)(a1->f0xf8_32 >> ((uint8_t)v64 & 0x1f)) & 0x10) == 0), 1)) {
                    local_7858 = *(uint128_u *)(local_7c60 + 28);
                    if ((uint32_t)sub_1448fab80(a1, &local_7858, (uint32_t)v64) == 0) {
                        if (v71 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v70->f0x8_64)))) {
                            v72 = 0;
                        } else {
                            v73 = v70->vt->vf30(v70, v71);
                            v70->vt->vf33(v70, (uint32_t)v73, local_7ae8);
                            v72 = *(uint128_t *)&local_7ae8[16];
                        }
                        v74 = local_7b18;
                        local_77a8 = v72;
                        local_77b8 = v54;
                        local_77d8 = v47;
                        local_77e8 = v42;
                        local_77c8 = v74;
                        sub_141a43610(((struct s_140025f40_2 *)(local_7bf8)), &local_77e8, &local_77d8, &local_77c8, ((uint64_t)(&local_77b8)), ((uint64_t)(&local_77a8)));
                        v75 = local_7b28;
                        v76 = local_7b18;
                        local_7808 = v54;
                        local_7828 = v47;
                        local_7838 = v42;
                        local_77f8 = v75;
                        local_7818 = v76;
                        sub_141a43610(((struct s_140025f40_2 *)(local_7c18)), &local_7838, &local_7828, &local_7818, ((uint64_t)(&local_7808)), ((uint64_t)(&local_77f8)));
                        sub_1448fac60(((struct s_140905220_2 *)(local_7b00)), ((struct s_140905220_2 *)(local_7bf8)), ((struct s_140905220_2 *)(local_7c18)), *(uint32_u *)(((char *)((void *)a1)) + (v64 << 2) + 240));
                        v77 = local_7b18;
                        local_78d8 = v47;
                        local_78c8 = v42;
                        local_78e8 = v77;
                        local_78f8 = v54;
                        sub_1448facd0(((struct s_1403bc1c0_2 *)(local_7b00)), local_7ae8, &local_78c8, &local_78d8, ((uint64_t)(&local_78e8)), ((uint64_t)(&local_78f8)));
                        v78 = *(uint128_t *)local_7ae8;
                        goto L_b60;
                    }
                    v79 = local_7b28;
                } else {
                    v79 = local_7b28;
                    v80 = *(uint128_t *)(*(uint64_u *)&local_7bf8[64] + (v64 << 4));
                    v81 = v_fsub32x4(v79, v80);
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
                    v87 = (uint128_t)as_u32(*(float_u *)(local_7c60 + 24) * a1->f0x40_f32);
                    v78 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v80);
                    v88 = v_fsub32x4(v79, v78);
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v86, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v93) & v_fcmp_ole32x4(v93, v_fadd32x4(v86, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) goto L_b60;
                }
                if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0 && *(uint8_t *)(local_7c60 + 40) == 1 && *(uint32_u *)local_7c20 != 0) {
                    sub_141aca360(a1->f0x100_64, a1->f0x10c_32, ((struct s_14001b020_1 *)(local_7b78)), ((struct class_1466998a0 *)(local_7788)), (uint32_t)v64);
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7b78)), *(uint32_u *)&local_7b78[8], ((struct s_14031f560_33 *)(local_7ae8)), 0);
                    sub_1451e9320(*(uint64_u *)&local_7ae8[8], local_7bb0);
                    if (*(uint32_u *)local_7bb0 != 0) {
                        v94 = (uint32_t)v64 | 4;
                        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v94, 0) == 0) {
                            *(uint32_u *)&local_7c18[28] = v94;
                            sub_1451e9330(v70, v71, ((struct s_14031f560_33 *)(local_7bf8)), 0);
                            sub_141342d00(((void *)(*(uint64_u *)local_7bf8)), *(uint64_u *)&local_7bf8[8], local_7ae8);
                            v95 = *(uint128_t *)local_7ae8;
                            *(uint64_u *)&local_7bf8[48] = 0x8000000080000000;
                            *(uint64_u *)&local_7bf8[56] = 0x8000000080000000;
                            if (__builtin_expect(!!(((uint8_t)v65 & 1) != 0), 0)) {
                                v95 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            *(uint128_t *)&local_7bb0[8] = v95;
                            sub_141bdedd0(a1, &local_7848, ((struct class_1466998a0 *)(&local_3c38)), (uint32_t)v64, 0);
                            v96 = ((struct class_146696f80 *)(*(ptr_u *)local_7b78));
                            v97 = *(uint32_u *)&local_7b78[8];
                            *(v256_u *)local_7bf8 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_7bf8[16] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_7bf8 = 0x3f800000;
                            *(uint32_u *)&local_7bf8[20] = 0x3f800000;
                            *(uint32_u *)&local_7bf8[40] = 0x3f800000;
                            sub_1451e9330(v96, v97, ((struct s_14031f560_33 *)(local_7c18)), 0);
                            sub_1451e9330(v70, v71, ((struct s_14031f560_33 *)(local_7b00)), 0);
                            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_7b00)), *(uint64_u *)&local_7b00[8], ((struct s_14029a420_1 *)(local_7ae8)));
                            v98 = ((struct s_1400247d0_1 *)(*(ptr_u *)local_7b00));
                            v100 = *(uint128_t *)&local_7ae8[16];
                            v99 = *(uint128_t *)local_7ae8;
                            v101 = *(uint128_t *)&local_7ae8[32];
                            v102 = *(uint32_u *)&local_7b00[16];
                            v103 = (struct s_144e05fa0_0 *)v98->f0x8_64;
                            *(ptr_u *)&local_7c58[32] = v98;
                            *(uint128_t *)&local_7b78[48] = v99;
                            *(uint128_t *)&local_7b78[64] = v100;
                            *(uint128_t *)&local_7bb0[40] = v101;
                            v104 = sub_144e05fa0(v103);
                            *(uint64_u *)&local_7bb0[24] = 0;
                            *(uint64_u *)&local_7bb0[32] = 0x3f80000000000000;
                            if (__builtin_expect(!!(v102 != (uint32_t)v104), 0)) {
                                v105 = *(ptr_u *)&local_7c58[32];
                                v106 = VCALL(v105, 30)(v105, v102, v100);
                                VCALL(v105, 33)(v105, (uint32_t)v106, local_7ae8);
                                *(uint128_t *)&local_7bb0[24] = *(uint128_t *)local_7ae8;
                            }
                            v107 = *(uint128_t *)&local_7b78[64];
                            v108 = *(uint128_t *)&local_7b78[48];
                            v109 = *(uint128_t *)&local_7bb0[40];
                            v110 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_7c18));
                            v111 = *(uint32_u *)&local_7c18[16];
                            v112 = (struct s_144e05fa0_0 *)v110->f0x8_64;
                            v113 = v_shuffle32x4(v109, v_shuffle32x4(v108, v107, 0, 5, 2, 3), 4, 5, 2, 3);
                            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 6), v_shuffle32x4(v113, v113, 1, 2, 4, 5));
                            *(uint128_t *)&local_7a98[384] = v114;
                            v115 = v_fadd32x4(v114, v_shuffle32x4(v113, v113, 0, 1, 6, 4));
                            v116 = v_shuffle32x4(v_shuffle32x4(v107, v109, 4, 5, 2, 3), v108, 2, 0, 5, 4);
                            v117 = v_fsub32x4(v113, *(uint128_u *)&local_7a98[384]);
                            v118 = v_shuffle32x4(v_shuffle32x4(v108, v107, 4, 5, 2, 3), v109, 0, 5, 2, 3);
                            *(uint128_t *)&local_7b78[32] = v116;
                            *(uint128_t *)&local_7b78[64] = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
                            v119 = v_shuffle32x4(v118, v118, 1, 2, 4, 4);
                            *(uint128_t *)&local_7a98[400] = v115;
                            *(uint128_t *)&local_7b78[16] = v119;
                            v120 = v_fadd32x4(*(uint128_t *)&local_7b78[16], *(uint128_u *)&local_7b78[32]);
                            *(uint128_t *)&local_7c58[32] = v_fsub32x4(v116, v119);
                            v121 = v_fadd32x4(v_shuffle32x4(v117, v115, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v122 = rsqrtps(v121);
                            *(uint128_t *)&local_7b78[16] = v120;
                            v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122));
                            v124 = *(uint128_t *)&local_7c58[32];
                            v125 = (uint32_t)v108;
                            *(uint128_t *)&local_7b78[48] = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
                            v126 = v_shuffle32x4(v120, v124, 0, 5, 2, 3);
                            v127 = v_shuffle32x4(v120, v124, 4, 1, 2, 3);
                            v128 = *(uint128_t *)&local_7b78[48];
                            v129 = *(uint128_t *)&local_7b78[64];
                            v130 = (uint32_t)v123;
                            v131 = *(uint128_t *)&local_7c58[32];
                            *(uint32_u *)&local_7c58[32] = v111;
                            *(uint128_t *)&local_7b78[32] = v_select32x4(v_fcmp_olt32x4(v128, v129), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v121, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 4), v121, 4, 1, 2, 3)));
                            v132 = *(uint128_u *)&local_7bb0[40];
                            v133 = v_shuffle32x4(v132, v132, 2, 2, 2, 2);
                            v134 = *(uint128_t *)&local_7bb0[24];
                            v135 = (uint32_t)v134;
                            v136 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_7a98[400]);
                            v137 = v_select32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 3, 3, 7, 7), v_shuffle32x4(v131, v121, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v133) & v_fcmp_olt32x4(v128, v133), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_7b78[16], v131, 1, 0, 6, 6), v121, 0, 1, 6, 3)), *(uint128_t *)&local_7b78[32]));
                            v138 = v137 ^ *(uint128_u *)&local_7bf8[48];
                            v139 = v_shuffle32x4(v138, v137, 0, 5, 2, 7);
                            v140 = v_shuffle32x4(v138, v137, 4, 1, 2, 7);
                            v141 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
                            v142 = *(uint128_t *)&local_7bb0[8];
                            v143 = v_fmuladd32x4(v141, v_shuffle64x2(v137, v138, 1, 2), v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v139, v139, 3, 2, 5, 4), v_fmul32x4(v137, v_shuffle32x4(v134, v134, 3, 3, 7, 7))));
                            v144 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_shuffle32x4(v140, v140, 1, 0, 7, 6), v143);
                            *(uint128_t *)&local_7bb0[40] = v_shuffle32x4(v142, v142, 0, -1, -1, 4);
                            v145 = sub_144e05fa0(v112);
                            v146 = *(uint32_u *)&local_7c58[32];
                            if (v146 == (uint32_t)v145) {
                                v147 = u128(0x3f80000000000000, 0x0);
                            } else {
                                v148 = VCALL(v110, 30)(v110, v146, v141, v143);
                                VCALL(v110, 33)(v110, (uint32_t)v148, local_7ae8);
                                v147 = *(uint128_t *)local_7ae8;
                                v110 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_7c18));
                            }
                            v149 = v144 ^ *(uint128_u *)&local_7bf8[48];
                            v150 = (uint32_t)v147;
                            v151 = *(uint64_u *)&local_7c18[8];
                            v152 = v_shuffle32x4(v149, v144, 0, 5, 2, 7);
                            v153 = v_shuffle32x4(v149, v144, 4, 1, 2, 7);
                            *(uint128_t *)&local_7c58[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6)), v_shuffle32x4(v153, v153, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle64x2(v144, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v144, v_shuffle32x4(v147, v147, 3, 3, 7, 7)))))));
                            sub_14536b740(v110, v151, ((struct s_14029a420_1 *)(local_7ae8)));
                            v154 = *(uint128_t *)local_7ae8;
                            v155 = *(uint128_t *)&local_7ae8[16];
                            v156 = *(uint128_t *)&local_7ae8[32];
                            v157 = *(uint32_u *)&local_7c18[28];
                            v158 = v_shuffle32x4(v156, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3);
                            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 6), v_shuffle32x4(v158, v158, 1, 2, 4, 5));
                            v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 1, 6, 4), v159);
                            *(uint128_t *)&local_7bb0[24] = v160;
                            v161 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v158, v159), v160, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v162 = rsqrtps(v161);
                            v163 = v_shuffle32x4(v_shuffle32x4(v155, v156, 4, 5, 2, 3), v154, 2, 0, 5, 4);
                            v164 = v_shuffle32x4(v_shuffle32x4(v154, v155, 4, 5, 2, 3), v156, 0, 5, 2, 3);
                            v165 = v_shuffle32x4(v164, v164, 1, 2, 4, 4);
                            v166 = v_fadd32x4(v163, v165);
                            v167 = v_fsub32x4(v163, v165);
                            v168 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162));
                            v169 = v_shuffle32x4(v166, v167, 4, 1, 2, 3);
                            v170 = v_shuffle32x4(v166, v167, 0, 5, 2, 3);
                            v171 = (uint32_t)v168;
                            v172 = *(uint32_u *)local_7ae8;
                            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                            v174 = *(uint32_u *)&local_7ae8[20];
                            v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                            v176 = *(uint32_u *)&local_7ae8[40];
                            v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                            *(uint128_t *)&local_7bb0[8] = v_fmul32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v166, v167, 1, 0, 6, 6), v161, 0, 1, 6, 3));
                            v178 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_7bb0[24]);
                            v179 = v_select32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), v_shuffle32x4(v167, v161, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v173, v177) & v_fcmp_olt32x4(v175, v177), *(uint128_u *)&local_7bb0[8], v_select32x4(v_fcmp_olt32x4(v173, v175), v_fmul32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v170, v170, 1, 2), v161, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v169, v169, 0, 2, 5, 4), v161, 4, 1, 2, 3)))));
                            v180 = *(uint128_t *)&local_7c58[32];
                            v181 = v180 ^ *(uint128_u *)&local_7bf8[48];
                            v182 = (uint32_t)v179;
                            v183 = v_shuffle32x4(v181, v180, 0, 5, 2, 7);
                            v184 = v_shuffle32x4(v181, v180, 4, 1, 2, 7);
                            v185 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v179, v179, 2, 2, 6, 6)), v_shuffle32x4(v184, v184, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_shuffle64x2(v180, v181, 1, 2), v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v183, v183, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v180, v_shuffle32x4(v179, v179, 3, 3, 7, 7)))))));
                            v186 = v_fadd32x4(v185, v185);
                            v187 = v_shuffle32x4(v185, v185, 3, 3, 7, 7);
                            v188 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
                            v189 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
                            *(uint128_t *)&local_7bf8[48] = v187;
                            v190 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                            v191 = v_fmuladd32x4(v189, v186, v_fmul32x4(v190, v187));
                            v192 = v_fneg32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7));
                            v193 = v_fmuladd32x4(v192, *(uint128_u *)&local_7bf8[48], v_fmul32x4(v188, v186));
                            v194 = v_fmuladd32x4(v192, v189, v_fneg32x4(v_fmuladd32x4(v188, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)local_7ae8 = v_shuffle32x4(v193, v_shuffle32x4(v194, v191, 0, 5, 2, 3), 4, 5, 2, 3);
                            *(uint128_t *)&local_7ae8[16] = v_shuffle32x4(v191, v_shuffle32x4(v193, v194, 0, 5, 2, 3), 4, 5, 2, 3);
                            *(uint128_t *)&local_7ae8[32] = v_shuffle32x4(v194, v_shuffle32x4(v191, v193, 0, 5, 2, 3), 4, 5, 2, 3);
                            v195 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(a1)), v157);
                            v196 = *(uint64_u *)local_7bb0;
                            v197 = *(uint64_u *)local_7c20;
                            local_7878 = local_7848;
                            local_7868 = *(uint128_t *)&local_7bb0[40];
                            local_7888 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                            local_7898 = u128(0x41a0000041a00000, 0x41a0000041a00000);
                            local_78a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                            local_78b8 = u128(0x41a0000041a00000, 0x41a0000041a00000);
                            sub_145a8b7a0(((struct class_1465e25e0 *)(v195)), v197, ((void *)(v196)), &local_7868, ((uint64_t)(&local_7878)), ((uint64_t)(local_7bf8)), ((uint64_t)(local_7ae8)), ((uint64_t)(&local_7888)), ((uint64_t)(&local_7898)), ((uint64_t)(&local_78a8)), ((uint64_t)(&local_78b8)));
                        }
                    }
                }
                v78 = v79;
            L_b60:
                v198 = *(v256_t *)&g_14617bf80;
                v199 = *(v256_t *)&g_14617bfa0;
                *(uint128_t *)&local_7a98[80] = 0;
                *(uint64_u *)&local_7a98[96] = 0;
                *(uint128_t *)&local_7a98[112] = 0;
                *(uint32_u *)&local_7a98[128] = 0;
                *(v256_u *)&local_7a98[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_7a98[176] = v256(0, 0, 0, 0);
                *(v256_u *)&local_7a98[144] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_7a98[240] = 0;
                *(uint64_u *)&local_7a98[248] = 0xbf800000;
                *(uint64_u *)&local_7a98[256] = 0;
                *(uint64_u *)&local_7a98[264] = 0x3f80000000000000;
                *(uint128_t *)&local_7a98[272] = 0;
                *(v256_u *)&local_7a98[320] = v199;
                *(v256_u *)&local_7a98[288] = v198;
                *(uint64_u *)&local_7a98[352] = 0x3e4ccccd3f4ccccd;
                *(uint32_u *)&local_7a98[360] = 0x40000000;
                *(uint32_u *)&local_7a98[364] = 0;
                *(uint8_t *)&local_7a98[368] = 0;
                *(uint8_t *)&local_7a98[369] = 144;
                v200 = sub_14062f270(0);
                *(uint64_u *)&local_7ae8[32] = 0xffffffffffffffff;
                *(v256_u *)local_7ae8 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                if ((uint8_t)v200 == 0) {
                    *(v256_u *)&local_7ae8[40] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_7ae8[72] = 0;
                    v201 = 144;
                } else {
                    sub_14062f280(((struct s_14062f280_0 *)(&local_7ae8[40])));
                    v201 = *(uint8_t *)&local_7a98[369];
                }
                *(uint64_u *)&local_7a98[288] = 0x3d4ccccd3f733333;
                *(uint8_t *)&local_7a98[369] = v201 & 0xfb;
                *(uint32_u *)&local_7a98[296] = 0;
                if (a1->f0x108_8 == 1) {
                    v202 = local_7798;
                    *(uint8_t *)&local_7a98[365] = 3;
                    *(uint128_t *)&local_7a98[208] = v202;
                }
                if (__builtin_expect(!!(*(uint32_u *)local_7c20 != 0), 1)) {
                    sub_1451e9330(v70, v71, ((struct s_14031f560_33 *)(local_7c18)), 0);
                    sub_141342d00(((void *)(*(uint64_u *)local_7c18)), *(uint64_u *)&local_7c18[8], local_7bf8);
                    v203 = as_f32((uint32_t)*(uint128_t *)local_7bf8);
                    if (((uint8_t)v65 & 1) != 0) {
                        v203 = as_f32(as_u32(v203) ^ 0x80000000);
                    }
                    v204 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)&local_7bf8[4]), 0, 32);
                    *(uint128_t *)&local_7a98[160] = insert128(v_shuffle32x4(0, v204, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f * v203), 0, 32), v204, 0, 4, -1, -1), 64, 64);
                    *(uint8_t *)&local_7a98[369] = *(uint8_t *)&local_7a98[369] | 1;
                }
                *(uint128_t *)(*(uint64_u *)&local_7bf8[64] + (v64 << 4)) = v78;
                v205 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_7c58[8] + 0x3b30) + 8))));
                v206 = *(uint32_u *)(v205 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_7c58, 1))(local_7c58)   << 2) + 84);
                *(uint64_u *)local_7c18 = *(uint64_u *)&local_7c58[8];
                *(uint32_u *)&local_7c18[8] = v206;
                sub_14505ef20(((struct s_14001cf40_32 *)(local_7c18)), ((struct s_14001cf40_32 *)(local_7bf8)));
                v207 = *(ptr_u *)local_7bf8;
                v208 = VCALL(v207, 30)(v207, *(uint32_u *)&local_7bf8[8]);
                v209 = ((struct s_141c2fc40_65 *)(*(ptr_u *)&local_7c58[8]));
                *(uint32_u *)local_7ae8 = v208;
                v210 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v209->f0x3b30_64 + 8))));
                v211 = VCALL(local_7c58, 1)(local_7c58);
                v212 = *(ptr_u *)&local_7c58[8];
                v213 = VCALL(v212, 30)(v212, *(uint32_u *)(v210 + ((int64_t)(int32_t)v211 << 2) + 84));
                v214 = ((struct s_141c2fc40_67 *)(*(ptr_u *)&local_7c58[8]));
                *(uint32_u *)&local_7ae8[4] = v213;
                v215 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v214->f0x3b30_64 + 8))));
                v216 = VCALL(local_7c58, 1)(local_7c58);
                v217 = *(ptr_u *)&local_7c58[8];
                v218 = VCALL(v217, 30)(v217, *(uint32_u *)(v215 + ((int64_t)(int32_t)v216 << 2) + 92));
                v219 = ((struct s_141c2fc40_69 *)(*(ptr_u *)&local_7c58[8]));
                *(uint32_u *)&local_7ae8[8] = v218;
                v220 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v219->f0x3b30_64 + 8))));
                v221 = VCALL(local_7c58, 1)(local_7c58);
                v222 = *(ptr_u *)&local_7c58[8];
                *(uint32_u *)&local_7ae8[12] = ((uint32_t (*)(FD_ANYARGS))VCALL(v222, 30))(v222, *(uint32_u *)(v220 + ((int64_t)(int32_t)v221 << 2) + 100));
                *(uint32_u *)&local_7ae8[16] = ((uint32_t (*)(FD_ANYARGS))v70->vt->vf30)(v70, v71);
                v223 = (uint8_t)v65 & 1;
                v65 = (v65 & 0xffffffffffffff00) | v223;
                *(uint8_t *)&local_7a98[369] = (*(uint8_t *)&local_7a98[369] & 0xfd) | (uint8_t)(v65 << 1);
                *(uint128_t *)&local_7a98[144] = v78;
                *(uint64_u *)&local_7a98[256] = 0;
                *(uint64_u *)&local_7a98[264] = 0x3f80000000000000;
                v224 = ((uint64_t)(sub_140b23a20(v223)));
                *(uint64_u *)&local_7ae8[40] = v224;
                *(v256_u *)&local_7ae8[48] = v_add64x4(v_shuffle64x4(zext256_64(v224), zext256_64(v224), 0, 0, 0, 0), *(v256_u *)&g_146181d60);
                sub_140b22f60();
                *(ptr_u *)&local_7a98[272] = (void *)&g_149e457d0;
                *(uint32_u *)&local_7a98[332] = 0x3f800000;
                *(uint32_u *)&local_7a98[304] = 0x3f800000;
                sub_144e0caa0(((struct class_146696f80 *)(local_7778)), ((struct s_14001e250_32 *)(local_7ae8)));
                v225 = *(uint64_u *)&local_7a98[96];
                if (v225 != 0) {
                    ((fn_t)v225)(local_7a98);
                }
            continue_b70:
                if (__builtin_expect(!!((v66 & 1) != 0), 1)) {
                    v64 = 1;
                    v65 = (v65 & 0xffffffffffffff00) | 1;
                    v66 = 0;
                } else {
                    break;
                }
            }
            a1->f0xf8_8 = a1->f0xf8_8 & 0xf7;
        }
    }
    *(ptr_u *)local_7788 = (void *)&g_146696f80;
    sub_144e2aa90(local_7778);
    local_3c38 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3c28);
}
