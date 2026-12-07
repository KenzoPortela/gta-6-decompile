#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc750.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416aa1d0.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbc90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/audio/audio_141cd5320.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142032dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142033110.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329a0c0.h"
#include "americas/src/sub_story/game/camera/camera_14338de10.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dcc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/renderer/renderer_14544fcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f80a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee850.h"

int32_t sub_1435b8e30(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1466c82f8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1435b8e50(void)
{
    uint64_t r14;
    uint16_t v1, v2, v13, v14, v24, v34, v44, v54, v58, v63, v72, v73, v82, v83, v92, v93, v102, v103,
        v179, v183, v185;
    uint8_t v3, v49, v64, v74, v84, v94, v104, v114, v118, v119, v134, v135, v148, v149, v161, v162, v174,
        v208;
    uint32_t v4, v5, v8, v9, v10, v15, v18, v19, v20, v21, v25, v28, v29, v30, v31, v35, v38, v39, v40,
        v41, v45, v48, v50, v51, v55, v59, v60, v65, v68, v69, v75, v78, v79, v85, v88, v89, v95, v98,
        v99, v105, v108, v109, v126, v129, v130, v141, v144, v145, v155, v158, v159, v168, v171, v172,
        v175, v192, v196, v197, v201, v209, v215, v225, v228, v229;
    uint64_t v6, v11, v16, v22, v26, v32, v36, v42, v46, v52, v56, v61, v66, v70, v76, v80, v86, v90,
        v96, v100, v106, v110, v112, v113, v117, v125, v127, v131, v140, v142, v146, v147, v154, v156,
        v160, v167, v169, v173, v176, v177, v178, v180, v182, v188, v189, v194, v199, v200, v202, v203,
        v204, v205, v206, v207, v211, v212, v213, v218, v220, v221, v222, v223, v226, v232;
    void *v7, *v12, *v17, *v23, *v27, *v33, *v37, *v43, *v47, *v53, *v57, *v62, *v67, *v71, *v77, *v81,
        *v87, *v91, *v97, *v101, *v107, *v111, *v115, *v120, *v128, *v132, *v133, *v143, *v157, *v170,
        *v187, *v190, *v191, *v193, *v195, *v198, *v217, *v219, *v224, *v227, *v230, *v231;
    struct s_1435b8e50_32 *v116;
    struct s_1435b8e50_42 *v121;
    struct s_1435b8e50_43 *v122;
    struct s_1435b8e50_44 *v123;
    struct s_1435b8e50_45 *v124;
    struct s_1435b8e50_46 *v136;
    struct s_1435b8e50_47 *v137, *v151, *v164;
    struct s_1435b8e50_48 *v138;
    struct s_1435b8e50_49 *v139;
    struct s_1435b8e50_50 *v150;
    struct s_1435b8e50_51 *v152;
    struct s_1435b8e50_52 *v153;
    struct s_1435b8e50_53 *v163;
    struct s_1435b8e50_54 *v165;
    struct s_1435b8e50_55 *v166;
    struct s_1435b8e50_34 *v181;
    struct s_1435b8e50_35 *v184;
    struct s_1435b8e50_36 *v186;
    struct s_1435b8e50_39 *v210;
    struct s_1435b8e50_40 *v214;
    struct s_1435b8e50_41 *v216;
    uint8_t local_f8[16];
    uint8_t local_e8[112];
    uint8_t local_78[16];

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_149dd6f40;
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = (r14 & 0xffffffffffffff00) | v3;
    v5 = *(uint32_u *)&g_149588b7c;
    if (v5 != *(uint32_u *)&g_149588b78) {
        v6 = v5;
        v7 = *(ptr_u *)g_149588b80;
        v8 = v4;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(2, ((uint64_t)v9 << 1) + ((uint64_t)v9 << 2));
        v10 = *(uint32_u *)&g_149588b7c;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v7, *(uint64_u *)g_149588b80, ((uint64_t)v10 << 1) + ((uint64_t)v10 << 2));
        }
        v11 = *(uint64_u *)g_149588b80;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)g_149588b80 = v7;
        *(uint32_u *)&g_149588b78 = v9;
        v8 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v6 = *(uint32_u *)&g_149588b7c;
    }
    *(uint32_u *)&g_149588b7c = v6 + 1;
    v12 = v7 + (uint64_t)(uint32_t)v6 * 6;
    *(uint16_u *)v12 = v1;
    *(uint16_u *)(v12 + 2) = v2;
    *(uint8_t *)(v12 + 4) = v3;
    *(uint8_t *)(v12 + 5) = 0;
    v13 = *(uint16_u *)&g_1490a2e7a;
    v14 = *(uint16_u *)&g_149dd6f40;
    v15 = *(uint32_u *)&g_149588b7c;
    if (v15 != *(uint32_u *)&g_149588b78) {
        v16 = v15;
        v17 = *(ptr_u *)g_149588b80;
        v18 = v8;
        v19 = v13;
    } else {
        v20 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(2, ((uint64_t)v20 << 1) + ((uint64_t)v20 << 2));
        v21 = *(uint32_u *)&g_149588b7c;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            memcpy(v17, *(uint64_u *)g_149588b80, ((uint64_t)v21 << 1) + ((uint64_t)v21 << 2));
        }
        v22 = *(uint64_u *)g_149588b80;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            sub_144d9c130(v22);
        }
        *(ptr_u *)g_149588b80 = v17;
        *(uint32_u *)&g_149588b78 = v20;
        v18 = ((uint64_t)v20 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v16 = *(uint32_u *)&g_149588b7c;
        v19 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b7c = v16 + 1;
    v23 = v17 + (uint64_t)(uint32_t)v16 * 6;
    *(uint16_u *)v23 = v13;
    *(uint16_u *)(v23 + 2) = v14;
    *(uint8_t *)(v23 + 4) = v8;
    *(uint8_t *)(v23 + 5) = 0;
    v24 = *(uint16_u *)&g_149dd6f40;
    v25 = *(uint32_u *)&g_149588b8c;
    if (v25 != *(uint32_u *)&g_149588b88) {
        v26 = v25;
        v27 = *(ptr_u *)&g_149588b90;
        v28 = v18;
        v29 = v19;
    } else {
        v30 = (v25 > 1 ? v25 >> 1 : 1) + v25;
        v27 = (void *)sub_144d9c140(2, ((uint64_t)v30 << 1) + ((uint64_t)v30 << 2));
        v31 = *(uint32_u *)&g_149588b8c;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            memcpy(v27, *(uint64_u *)&g_149588b90, ((uint64_t)v31 << 1) + ((uint64_t)v31 << 2));
        }
        v32 = *(uint64_u *)&g_149588b90;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)&g_149588b90 = v27;
        *(uint32_u *)&g_149588b88 = v30;
        v28 = ((uint64_t)v30 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v26 = *(uint32_u *)&g_149588b8c;
        v29 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b8c = v26 + 1;
    v33 = v27 + (uint64_t)(uint32_t)v26 * 6;
    *(uint16_u *)v33 = v19;
    *(uint16_u *)(v33 + 2) = v24;
    *(uint8_t *)(v33 + 4) = v18;
    *(uint8_t *)(v33 + 5) = 0;
    v34 = *(uint16_u *)&g_149dd6f40;
    v35 = *(uint32_u *)&g_149588b9c;
    if (v35 != *(uint32_u *)&g_149588b98) {
        v36 = v35;
        v37 = *(ptr_u *)&g_149588ba0;
        v38 = v28;
        v39 = v29;
    } else {
        v40 = (v35 > 1 ? v35 >> 1 : 1) + v35;
        v37 = (void *)sub_144d9c140(2, ((uint64_t)v40 << 1) + ((uint64_t)v40 << 2));
        v41 = *(uint32_u *)&g_149588b9c;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            memcpy(v37, *(uint64_u *)&g_149588ba0, ((uint64_t)v41 << 1) + ((uint64_t)v41 << 2));
        }
        v42 = *(uint64_u *)&g_149588ba0;
        if (__builtin_expect(!!(v42 != 0), 0)) {
            sub_144d9c130(v42);
        }
        *(ptr_u *)&g_149588ba0 = v37;
        *(uint32_u *)&g_149588b98 = v40;
        v38 = ((uint64_t)v40 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9583d8;
        v36 = *(uint32_u *)&g_149588b9c;
        v39 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588b9c = v36 + 1;
    v43 = v37 + (uint64_t)(uint32_t)v36 * 6;
    *(uint16_u *)v43 = v29;
    *(uint16_u *)(v43 + 2) = v34;
    *(uint8_t *)(v43 + 4) = v28;
    *(uint8_t *)(v43 + 5) = 0;
    v44 = *(uint16_u *)&g_149dd6f40;
    v45 = *(uint32_u *)&g_149588bac;
    if (v45 != *(uint32_u *)&g_149588ba8) {
        v46 = v45;
        v47 = *(ptr_u *)&g_149588bb0;
        v48 = v39;
        v49 = v38;
    } else {
        v50 = (v45 > 1 ? v45 >> 1 : 1) + v45;
        v47 = (void *)sub_144d9c140(2, ((uint64_t)v50 << 1) + ((uint64_t)v50 << 2));
        v51 = *(uint32_u *)&g_149588bac;
        if (__builtin_expect(!!(v51 != 0), 0)) {
            memcpy(v47, *(uint64_u *)&g_149588bb0, ((uint64_t)v51 << 1) + ((uint64_t)v51 << 2));
        }
        v52 = *(uint64_u *)&g_149588bb0;
        if (__builtin_expect(!!(v52 != 0), 0)) {
            sub_144d9c130(v52);
        }
        *(ptr_u *)&g_149588bb0 = v47;
        *(uint32_u *)&g_149588ba8 = v50;
        v46 = *(uint32_u *)&g_149588bac;
        v49 = *(uint8_t *)&g_14a9583d8;
        v48 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588bac = v46 + 1;
    v53 = v47 + (uint64_t)(uint32_t)v46 * 6;
    *(uint16_u *)v53 = v39;
    *(uint16_u *)(v53 + 2) = v44;
    *(uint8_t *)(v53 + 4) = v38;
    *(uint8_t *)(v53 + 5) = 0;
    v54 = *(uint16_u *)&g_149dd6f40;
    v55 = *(uint32_u *)&g_149588bbc;
    if (v55 != *(uint32_u *)&g_149588bb8) {
        v56 = v55;
        v57 = *(ptr_u *)&g_149588bc0;
        v58 = v48;
    } else {
        v59 = (v55 > 1 ? v55 >> 1 : 1) + v55;
        v57 = (void *)sub_144d9c140(2, ((uint64_t)v59 << 1) + ((uint64_t)v59 << 2));
        v60 = *(uint32_u *)&g_149588bbc;
        if (__builtin_expect(!!(v60 != 0), 0)) {
            memcpy(v57, *(uint64_u *)&g_149588bc0, ((uint64_t)v60 << 1) + ((uint64_t)v60 << 2));
        }
        v61 = *(uint64_u *)&g_149588bc0;
        if (__builtin_expect(!!(v61 != 0), 0)) {
            sub_144d9c130(v61);
        }
        *(ptr_u *)&g_149588bc0 = v57;
        *(uint32_u *)&g_149588bb8 = v59;
        v56 = *(uint32_u *)&g_149588bbc;
        v58 = *(uint16_u *)&g_1490a2e7a;
    }
    *(uint32_u *)&g_149588bbc = v56 + 1;
    v62 = v57 + (uint64_t)(uint32_t)v56 * 6;
    *(uint16_u *)v62 = v48;
    *(uint16_u *)(v62 + 2) = v54;
    *(uint8_t *)(v62 + 4) = v49;
    *(uint8_t *)(v62 + 5) = 0;
    v63 = *(uint16_u *)&g_149dd6f40;
    v64 = *(uint8_t *)&g_14958916a;
    v65 = *(uint32_u *)&g_149588bcc;
    if (v65 != *(uint32_u *)&g_149588bc8) {
        v66 = v65;
        v67 = *(ptr_u *)&g_149588bd0;
    } else {
        v68 = (v65 > 1 ? v65 >> 1 : 1) + v65;
        v67 = (void *)sub_144d9c140(2, ((uint64_t)v68 << 1) + ((uint64_t)v68 << 2));
        v69 = *(uint32_u *)&g_149588bcc;
        if (__builtin_expect(!!(v69 != 0), 0)) {
            memcpy(v67, *(uint64_u *)&g_149588bd0, ((uint64_t)v69 << 1) + ((uint64_t)v69 << 2));
        }
        v70 = *(uint64_u *)&g_149588bd0;
        if (__builtin_expect(!!(v70 != 0), 0)) {
            sub_144d9c130(v70);
        }
        *(ptr_u *)&g_149588bd0 = v67;
        *(uint32_u *)&g_149588bc8 = v68;
        v66 = *(uint32_u *)&g_149588bcc;
    }
    *(uint32_u *)&g_149588bcc = v66 + 1;
    v71 = v67 + (uint64_t)(uint32_t)v66 * 6;
    *(uint16_u *)v71 = v58;
    *(uint16_u *)(v71 + 2) = v63;
    *(uint8_t *)(v71 + 4) = v64;
    *(uint8_t *)(v71 + 5) = 0;
    v72 = *(uint16_u *)&g_149c3d7e8;
    v73 = *(uint16_u *)&g_149dd6f40;
    v74 = *(uint8_t *)&g_14958916a;
    v75 = *(uint32_u *)&g_149588bdc;
    if (v75 != *(uint32_u *)&g_149588bd8) {
        v76 = v75;
        v77 = *(ptr_u *)&g_149588be0;
    } else {
        v78 = (v75 > 1 ? v75 >> 1 : 1) + v75;
        v77 = (void *)sub_144d9c140(2, ((uint64_t)v78 << 1) + ((uint64_t)v78 << 2));
        v79 = *(uint32_u *)&g_149588bdc;
        if (__builtin_expect(!!(v79 != 0), 0)) {
            memcpy(v77, *(uint64_u *)&g_149588be0, ((uint64_t)v79 << 1) + ((uint64_t)v79 << 2));
        }
        v80 = *(uint64_u *)&g_149588be0;
        if (__builtin_expect(!!(v80 != 0), 0)) {
            sub_144d9c130(v80);
        }
        *(ptr_u *)&g_149588be0 = v77;
        *(uint32_u *)&g_149588bd8 = v78;
        v76 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v76 + 1;
    v81 = v77 + (uint64_t)(uint32_t)v76 * 6;
    *(uint16_u *)v81 = v72;
    *(uint16_u *)(v81 + 2) = v73;
    *(uint8_t *)(v81 + 4) = v74;
    *(uint8_t *)(v81 + 5) = 0;
    v82 = *(uint16_u *)&g_1490a2e7a;
    v83 = *(uint16_u *)&g_149dd6f40;
    v84 = *(uint8_t *)&g_14a9583d8;
    v85 = *(uint32_u *)&g_149588bdc;
    if (v85 != *(uint32_u *)&g_149588bd8) {
        v86 = v85;
        v87 = *(ptr_u *)&g_149588be0;
    } else {
        v88 = (v85 > 1 ? v85 >> 1 : 1) + v85;
        v87 = (void *)sub_144d9c140(2, ((uint64_t)v88 << 1) + ((uint64_t)v88 << 2));
        v89 = *(uint32_u *)&g_149588bdc;
        if (__builtin_expect(!!(v89 != 0), 0)) {
            memcpy(v87, *(uint64_u *)&g_149588be0, ((uint64_t)v89 << 1) + ((uint64_t)v89 << 2));
        }
        v90 = *(uint64_u *)&g_149588be0;
        if (__builtin_expect(!!(v90 != 0), 0)) {
            sub_144d9c130(v90);
        }
        *(ptr_u *)&g_149588be0 = v87;
        *(uint32_u *)&g_149588bd8 = v88;
        v86 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v86 + 1;
    v91 = v87 + (uint64_t)(uint32_t)v86 * 6;
    *(uint16_u *)v91 = v82;
    *(uint16_u *)(v91 + 2) = v83;
    *(uint8_t *)(v91 + 4) = v84;
    *(uint8_t *)(v91 + 5) = 0;
    v92 = *(uint16_u *)&g_149c3d7e8;
    v93 = *(uint16_u *)&g_149dd6f40;
    v94 = *(uint8_t *)&g_14958916a;
    v95 = *(uint32_u *)&g_149588bdc;
    if (v95 != *(uint32_u *)&g_149588bd8) {
        v96 = v95;
        v97 = *(ptr_u *)&g_149588be0;
    } else {
        v98 = (v95 > 1 ? v95 >> 1 : 1) + v95;
        v97 = (void *)sub_144d9c140(2, ((uint64_t)v98 << 1) + ((uint64_t)v98 << 2));
        v99 = *(uint32_u *)&g_149588bdc;
        if (__builtin_expect(!!(v99 != 0), 0)) {
            memcpy(v97, *(uint64_u *)&g_149588be0, ((uint64_t)v99 << 1) + ((uint64_t)v99 << 2));
        }
        v100 = *(uint64_u *)&g_149588be0;
        if (__builtin_expect(!!(v100 != 0), 0)) {
            sub_144d9c130(v100);
        }
        *(ptr_u *)&g_149588be0 = v97;
        *(uint32_u *)&g_149588bd8 = v98;
        v96 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v96 + 1;
    v101 = v97 + (uint64_t)(uint32_t)v96 * 6;
    *(uint16_u *)v101 = v92;
    *(uint16_u *)(v101 + 2) = v93;
    *(uint8_t *)(v101 + 4) = v94;
    *(uint8_t *)(v101 + 5) = 0;
    v102 = *(uint16_u *)&g_1490a2e7a;
    v103 = *(uint16_u *)&g_149dd6f40;
    v104 = *(uint8_t *)&g_14958916a;
    v105 = *(uint32_u *)&g_149588bdc;
    if (v105 != *(uint32_u *)&g_149588bd8) {
        v106 = v105;
        v107 = *(ptr_u *)&g_149588be0;
    } else {
        v108 = (v105 > 1 ? v105 >> 1 : 1) + v105;
        v107 = (void *)sub_144d9c140(2, ((uint64_t)v108 << 1) + ((uint64_t)v108 << 2));
        v109 = *(uint32_u *)&g_149588bdc;
        if (v109 != 0) {
            memcpy(v107, *(uint64_u *)&g_149588be0, ((uint64_t)v109 << 1) + ((uint64_t)v109 << 2));
        }
        v110 = *(uint64_u *)&g_149588be0;
        if (v110 != 0) {
            sub_144d9c130(v110);
        }
        *(ptr_u *)&g_149588be0 = v107;
        *(uint32_u *)&g_149588bd8 = v108;
        v106 = *(uint32_u *)&g_149588bdc;
    }
    *(uint32_u *)&g_149588bdc = v106 + 1;
    v111 = v107 + (uint64_t)(uint32_t)v106 * 6;
    *(uint16_u *)v111 = v102;
    *(uint16_u *)(v111 + 2) = v103;
    *(uint8_t *)(v111 + 4) = v104;
    *(uint8_t *)(v111 + 5) = 0;
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&g_1487a0150;
    ((void (*)(FD_ANYARGS))sub_145bee850)(__noarg);
    v112 = 0;
    do {
        v113 = v112 + (uint64_t)g_149588c14;
        v114 = *(uint8_t *)v113;
        if (v114 == 255) goto continue_b124;
        v115 = *(ptr_u *)&g_149588bf0;
        v116 = *(ptr_u *)&local_e8[40];
        v117 = v112 << 4;
        *(uint64_u *)&local_e8[64] = v117;
        sub_141cd5320(v115 + v117, *(uint8_t *)(v116->f0xc68_64 + ((uint64_t)v114 << 2) + 3));
        sub_14140f340(local_e8);
        sub_14140f340(local_78);
        if (__builtin_expect(!!((uint32_t)v112 > 5), 0)) {
            sub_1457058c0(local_f8, *(uint64_u *)&g_149589050);
            v118 = *(uint8_t *)&local_f8[8];
            v120 = *(ptr_u *)&local_e8[64];
            v119 = *(uint8_t *)&local_f8[9];
            *(uint8_t *)&local_e8[31] = v118;
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v119 & 0x7f);
            v121 = *(ptr_u *)(g_149588b80 + (uint64_t)v120);
            v122 = *(ptr_u *)&local_e8[40];
            *(uint16_u *)&local_e8[18] = v121->f0x2_16;
            *(uint8_t *)&local_e8[20] = v121->f0x4_8;
            v123 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v121->f0x0_16;
            v124 = (struct s_1435b8e50_45 *)v123->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v122->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v122->f0xc68_64 + ((uint64_t)*(uint8_t *)v113 << 2)) >> 15) & 0x1ff) << 3));
            v125 = sub_140b5a490(local_e8);
            v126 = v124->f0x4_32;
            if (v126 != v124->f0x0_32) {
                v127 = v126;
                v128 = (void *)v124->f0x8_64;
            } else {
                v129 = (v126 < 2 ? 1 : v126 >> 1) + v126;
                v128 = (void *)sub_144d9c140(8, (uint64_t)v129 << 3);
                v130 = v124->f0x4_32;
                if (__builtin_expect(!!(v130 != 0), 0)) {
                    memcpy(v128, v124->f0x8_64, (uint64_t)v130 << 3);
                }
                v131 = v124->f0x8_64;
                if (v131 != 0) {
                    sub_144d9c130(v131);
                }
                v124->f0x8_64 = (uint64_t)v128;
                v124->f0x0_32 = v129;
                v127 = v124->f0x4_32;
            }
            v132 = *(ptr_u *)&local_e8[64];
            v124->f0x4_32 = v127 + 1;
            *(uint64_u *)(v128 + ((uint64_t)(uint32_t)v127 << 3)) = v125;
            v133 = (void *)g_149588b80 + (uint64_t)v132;
            ((struct s_1457058c0_0 * (*)(FD_ANYARGS))sub_1457058c0)(local_f8, *(uint64_u *)&g_149589078, __noarg);
            v135 = *(uint8_t *)&local_f8[9];
            v134 = *(uint8_t *)&local_f8[8];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            v136 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[31] = v134;
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v135 & 0x7f);
            v137 = *(ptr_u *)v133;
            *(uint16_u *)&local_e8[18] = v137->f0x8_16;
            *(uint8_t *)&local_e8[20] = v137->f0xa_8;
            v138 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v137->f0x6_16;
            v139 = (struct s_1435b8e50_49 *)v138->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v136->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v136->f0xc68_64 + ((uint64_t)*(uint8_t *)v113 << 2)) >> 15) & 0x1ff) << 3) + 8);
            v140 = sub_140b5a490(local_e8);
            v141 = v139->f0x14_32;
            if (v141 != v139->f0x10_32) {
                v142 = v141;
                v143 = (void *)v139->f0x18_64;
            } else {
                v144 = (v141 < 2 ? 1 : v141 >> 1) + v141;
                v143 = (void *)sub_144d9c140(8, (uint64_t)v144 << 3);
                v145 = v139->f0x14_32;
                if (v145 != 0) {
                    memcpy(v143, v139->f0x18_64, (uint64_t)v145 << 3);
                }
                v146 = v139->f0x18_64;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                v139->f0x18_64 = (uint64_t)v143;
                v139->f0x10_32 = v144;
                v142 = v139->f0x14_32;
            }
            v139->f0x14_32 = v142 + 1;
            *(uint64_u *)(v143 + ((uint64_t)(uint32_t)v142 << 3)) = v140;
            *(uint64_u *)&local_e8[8] = *(uint64_u *)&g_149dd6f38;
            v147 = *(uint64_u *)&g_149589050;
            sub_1457058c0(local_f8, v147);
            v149 = *(uint8_t *)&local_f8[9];
            v148 = *(uint8_t *)&local_f8[8];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            v150 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[31] = v148;
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v149 & 0x7f);
            v151 = *(ptr_u *)v133;
            *(uint16_u *)&local_e8[18] = v151->f0xe_16;
            *(uint8_t *)&local_e8[20] = v151->f0x10_8;
            v152 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v151->f0xc_16;
            v153 = (struct s_1435b8e50_52 *)v152->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v150->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v150->f0xc68_64 + ((uint64_t)*(uint8_t *)v113 << 2)) >> 15) & 0x1ff) << 3) + 16);
            v154 = sub_140b5a490(local_e8);
            v155 = v153->f0x24_32;
            if (v155 != v153->f0x20_32) {
                v156 = v155;
                v157 = (void *)v153->f0x28_64;
            } else {
                v158 = (v155 < 2 ? 1 : v155 >> 1) + v155;
                v157 = (void *)sub_144d9c140(8, (uint64_t)v158 << 3);
                v159 = v153->f0x24_32;
                if (v159 != 0) {
                    memcpy(v157, v153->f0x28_64, (uint64_t)v159 << 3);
                }
                v160 = v153->f0x28_64;
                if (v160 != 0) {
                    sub_144d9c130(v160);
                }
                v153->f0x28_64 = (uint64_t)v157;
                v153->f0x20_32 = v158;
                v156 = v153->f0x24_32;
            }
            v153->f0x24_32 = v156 + 1;
            *(uint64_u *)(v157 + ((uint64_t)(uint32_t)v156 << 3)) = v154;
            sub_1457058c0(local_f8, *(uint64_u *)&g_149589078);
            v162 = *(uint8_t *)&local_f8[9];
            v161 = *(uint8_t *)&local_f8[8];
            *(uint64_u *)&local_e8[23] = *(uint64_u *)local_f8;
            v163 = *(ptr_u *)&local_e8[40];
            *(uint8_t *)&local_e8[31] = v161;
            *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | (v162 & 0x7f);
            v164 = *(ptr_u *)v133;
            *(uint16_u *)&local_e8[18] = v164->f0x14_16;
            *(uint8_t *)&local_e8[20] = v164->f0x16_8;
            v165 = *(ptr_u *)&g_149588bf0;
            *(uint16_u *)&local_e8[16] = v164->f0x12_16;
            v166 = (struct s_1435b8e50_55 *)v165->f0x68_64;
            *(uint64_u *)local_e8 = *(uint64_u *)(v163->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v163->f0xc68_64 + ((uint64_t)*(uint8_t *)v113 << 2)) >> 15) & 0x1ff) << 3) + 24);
            v167 = sub_140b5a490(local_e8);
            v168 = v166->f0x34_32;
            if (v168 != v166->f0x30_32) {
                v169 = v168;
                v170 = (void *)v166->f0x38_64;
            } else {
                v171 = (v168 < 2 ? 1 : v168 >> 1) + v168;
                v170 = (void *)sub_144d9c140(8, (uint64_t)v171 << 3);
                v172 = v166->f0x34_32;
                if (v172 != 0) {
                    memcpy(v170, v166->f0x38_64, (uint64_t)v172 << 3);
                }
                v173 = v166->f0x38_64;
                if (v173 != 0) {
                    sub_144d9c130(v173);
                }
                v166->f0x38_64 = (uint64_t)v170;
                v166->f0x30_32 = v171;
                v169 = v166->f0x34_32;
            }
            v166->f0x34_32 = v169 + 1;
            *(uint64_u *)(v170 + ((uint64_t)(uint32_t)v169 << 3)) = v167;
        } else {
            switch ((uint64_t)(uint32_t)v112) {
            case 0:
                *(uint64_u *)&local_e8[8] = *(uint64_u *)&g_149dd6f38;
                v174 = *(uint8_t *)v113;
                if (v174 == 255) goto continue_b124;
                v175 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[40] + 3176) + ((uint64_t)v174 << 2));
                if (v175 < 0x1000000) goto continue_b124;
                v176 = v175 >> 24;
                v177 = 0;
                v178 = 0;
                v179 = 0;
                v180 = 8;
                do {
                    if ((uint32_t)v177 <= 3) {
                        switch ((uint64_t)(uint32_t)v177) {
                        case 0:
                            v181 = *(ptr_u *)g_149588b80;
                            v182 = *(uint64_u *)&g_1495890a8;
                            *(uint16_u *)&local_e8[18] = v181->f0x2_16;
                            *(uint8_t *)&local_e8[20] = v181->f0x4_8;
                            v183 = v181->f0x0_16;
                            goto L_b69;
                        case 1:
                            v184 = *(ptr_u *)g_149588b80;
                            v185 = v184->f0x8_16;
                            v182 = *(uint64_u *)&g_149588b50;
                            break;
                        case 2:
                            v184 = *(ptr_u *)g_149588b80;
                            v185 = v184->f0x8_16;
                            v182 = *(uint64_u *)&g_149588b60;
                            break;
                        case 3:
                            v184 = *(ptr_u *)g_149588b80;
                            v185 = v184->f0x8_16;
                            v182 = *(uint64_u *)&g_149588b58;
                            break;
                        default:
                            __unreachable();
                        }
                        *(uint16_u *)&local_e8[18] = v185;
                        *(uint8_t *)&local_e8[20] = v184->f0xa_8;
                        v183 = v184->f0x6_16;
                    L_b69:
                        *(uint16_u *)&local_e8[16] = v183;
                        sub_1457058c0(local_f8, v182);
                        v178 = *(uint64_u *)local_f8;
                        v179 = *(uint64_u *)&local_f8[8];
                    }
                    *(uint64_u *)&local_e8[23] = v178;
                    *(uint8_t *)&local_e8[31] = v179;
                    v186 = *(ptr_u *)&local_e8[40];
                    *(uint8_t *)&local_e8[21] = (*(uint8_t *)&local_e8[21] & 0x80) | ((uint8_t)(v179 >> 8) & 0x7f);
                    v187 = *(ptr_u *)(*(uint64_u *)&g_149588bf0 + 8);
                    v188 = *(uint64_u *)(v186->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v186->f0xc68_64 + ((uint64_t)*(uint8_t *)(g_149588c14 + v112) << 2)) >> 15) & 0x1ff) + (uint32_t)v177) << 3));
                    *(uint64_u *)local_e8 = v188;
                    v189 = sub_140b5a490(local_e8);
                    v190 = v187 + v180;
                    v191 = v190 - 4;
                    v192 = *(uint32_u *)v191;
                    v193 = v190 - 8;
                    if (v192 != *(uint32_u *)v193) {
                        v194 = v192;
                        v195 = *(ptr_u *)v190;
                    } else {
                        v196 = (v192 < 2 ? 1 : v192 >> 1) + v192;
                        v195 = (void *)sub_144d9c140(8, (uint64_t)v196 << 3);
                        v197 = *(uint32_u *)v191;
                        if (v197 != 0) {
                            v198 = *(ptr_u *)v190;
                            *(uint64_u *)&local_e8[56] = v112;
                            memcpy(v195, v198, (uint64_t)v197 << 3);
                            v112 = *(uint64_u *)&local_e8[56];
                        }
                        v199 = *(uint64_u *)v190;
                        if (v199 != 0) {
                            *(uint64_u *)&local_e8[56] = v112;
                            sub_144d9c130(v199);
                            v112 = *(uint64_u *)&local_e8[56];
                        }
                        *(ptr_u *)v190 = v195;
                        *(uint32_u *)v193 = v196;
                        v194 = *(uint32_u *)v191;
                    }
                    v177 = v177 + 1;
                    *(uint32_u *)v191 = v194 + 1;
                    *(uint64_u *)(v195 + ((uint64_t)(uint32_t)v194 << 3)) = v189;
                    v180 = v180 + 16;
                } while (v176 != v177);
                goto continue_b124;
            case 1:
                v200 = *(uint64_u *)&g_149588b50;
                break;
            case 2:
                v200 = *(uint64_u *)&g_149588b60;
                break;
            case 3:
                sub_1457058c0(local_f8, *(uint64_u *)&g_149588b50);
                v201 = *(uint64_u *)&local_f8[8];
                *(uint64_u *)&local_e8[48] = *(uint64_u *)local_f8;
                v202 = *(uint64_u *)&g_1491ac970;
                goto L_b84;
            case 4:
                v200 = *(uint64_u *)&g_149588b58;
                break;
            case 5:
                sub_1457058c0(local_f8, *(uint64_u *)&g_149588b50);
                v201 = *(uint64_u *)&local_f8[8];
                v203 = *(uint64_u *)local_f8;
                v204 = *(uint64_u *)&g_1491ac970;
                v205 = *(uint64_u *)&g_149588b10;
                *(uint32_u *)&local_e8[36] = 12;
                *(uint64_u *)&local_e8[48] = v203;
                *(uint64_u *)&local_e8[8] = v204;
                *(uint64_u *)&local_78[8] = v205;
                goto L_b85;
            default:
                __unreachable();
            }
            sub_1457058c0(local_f8, v200);
            v201 = *(uint64_u *)&local_f8[8];
            *(uint64_u *)&local_e8[48] = *(uint64_u *)local_f8;
            v202 = *(uint64_u *)&g_149dd6f38;
        L_b84:
            *(uint64_u *)&local_e8[8] = v202;
            *(uint32_u *)&local_e8[36] = 0;
        L_b85:
            v206 = *(uint64_u *)&local_e8[64];
            *(uint32_u *)&local_e8[80] = v201;
            *(uint64_u *)&local_e8[56] = v112;
            *(uint32_u *)&local_e8[84] = (uint8_t)(v201 >> 8) & 0x7f;
            *(ptr_u *)&local_e8[88] = (void *)&g_149588b78 + v206;
            v207 = 0;
            for (;;) {
                v208 = *(uint8_t *)(g_149588c14 + v112);
                if (v208 == 255) {
                    v209 = 0;
                } else {
                    v209 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_e8[40] + 3176) + ((uint64_t)v208 << 2) + 3);
                }
                if (v207 >= v209) break;
                v211 = (((uint32_t)1 << ((uint8_t)v207 & 0x1f)) & *(uint32_u *)&local_e8[36]) == 0 ? (uint64_t)local_e8 : (uint64_t)local_78;
                v210 = *(ptr_u *)&local_e8[40];
                v212 = *(uint64_u *)&local_e8[48];
                *(uint64_u *)&local_e8[104] = v211;
                *(uint64_u *)(v211 + 23) = v212;
                *(uint8_t *)(v211 + 31) = *(uint32_u *)&local_e8[80];
                v213 = v211 + 21;
                *(uint8_t *)v213 = (*(uint8_t *)v213 & 0x80) + *(uint8_t *)&local_e8[84];
                v214 = *(ptr_u *)&local_e8[88];
                *(uint64_u *)v211 = *(uint64_u *)((v207 << 3) + v210->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v210->f0xc68_64 + ((uint64_t)v208 << 2)) >> 15) & 0x1ff) << 3));
                v215 = v214->f0x4_32;
                if (v215 == 0) goto continue_b101;
                v216 = *(ptr_u *)&local_e8[88];
                *(uint64_u *)&local_e8[96] = ((uint64_t)v215 << 1) + ((uint64_t)v215 << 2);
                v217 = (void *)v216->f0x8_64;
                v218 = 0;
                do {
                    v219 = v217 + v218;
                    v220 = *(uint64_u *)&g_149588bf0;
                    v221 = *(uint64_u *)&local_e8[64];
                    *(uint16_u *)(v211 + 18) = *(uint16_u *)(v219 + 2);
                    *(uint8_t *)(v211 + 20) = *(uint8_t *)(v219 + 4);
                    *(uint16_u *)(v211 + 16) = *(uint16_u *)v219;
                    v222 = *(uint64_u *)(v220 + v221 + 8) + (v207 << 4);
                    v223 = sub_140b5a490(*(uint64_u *)&local_e8[104]);
                    v224 = (void *)(v222 + 4);
                    v225 = *(uint32_u *)v224;
                    if (v225 != *(uint32_u *)v222) {
                        v226 = v225;
                        v227 = *(ptr_u *)(v222 + 8);
                    } else {
                        v228 = (v225 < 2 ? 1 : v225 >> 1) + v225;
                        v227 = (void *)sub_144d9c140(8, (uint64_t)v228 << 3);
                        v229 = *(uint32_u *)v224;
                        if (v229 != 0) {
                            v230 = *(ptr_u *)(v222 + 8);
                            *(ptr_u *)&local_e8[72] = v227;
                            memcpy(v227, v230, (uint64_t)v229 << 3);
                            v227 = *(ptr_u *)&local_e8[72];
                        }
                        v231 = (void *)(v222 + 8);
                        v232 = *(uint64_u *)v231;
                        if (v232 != 0) {
                            *(ptr_u *)&local_e8[72] = v227;
                            sub_144d9c130(v232);
                            v227 = *(ptr_u *)&local_e8[72];
                        }
                        *(ptr_u *)v231 = v227;
                        *(uint32_u *)v222 = v228;
                        v226 = *(uint32_u *)v224;
                    }
                    v218 = v218 + 6;
                    *(uint32_u *)v224 = v226 + 1;
                    *(uint64_u *)(v227 + ((uint64_t)(uint32_t)v226 << 3)) = v223;
                } while (*(uint64_u *)&local_e8[96] != v218);
            continue_b101:
                v112 = *(uint64_u *)&local_e8[56];
                v207 = v207 + 1;
            }
        }
    continue_b124:
        v112 = v112 + 1;
    } while (v112 != 7);
    return;
}

int32_t sub_1435ba200(struct s_1435ba200_0 *a1, struct s_1435ba200_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10, v11;
    struct s_1435ba200_32 *v6, *v9;
    struct s_140ea5ec0_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b14;
            v2 = v5;
        }
        v6 = (struct s_1435ba200_32 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (struct s_140ea5ec0_0 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                sub_140ea5ec0(v8, v9);
            }
            v9 = (void *)v9 + 16;
            v8 = (void *)v8 + 16;
        } while ((uint64_t)v9 != v7);
        do {
            v6->f0x4_32 = 0;
            v10 = v6->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v6 = (void *)v6 + 16;
        } while ((uint64_t)v6 != v7);
    }
L_b14:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1435ba330(int32_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_1435ba330_32 *v7, *v8;

    v1 = (uint32_t)a1;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a1 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = *(uint32_u *)&g_149588c28;
    v5 = *(ptr_u *)&g_149588c20;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            while (v7 != NULL) {
                v8 = (struct s_1435ba330_32 *)v7->f0x8_64;
                v9 = v3 + ((v7->f0x0_8 % v1) << 3);
                *(ptr_u *)v9 = v7;
                v7->f0x8_64 = *(uint64_u *)v9;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    *(uint32_u *)&g_149588c28 = a1;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_149588c20 = v3;
    return;
}

void sub_1435ba3d0(void)
{
    struct s_144fb0030_0 *v1;
    struct s_1406b9a20_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_1406b9a20_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_1406b9a20_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_1406b9a20_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_1406b9a20_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_1406b9a20_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_1406b9a20_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_1406b9a20_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_1406b9a20_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_1406b9a20_0 *v20;
    struct s_141b78860_0 *v21;
    struct s_1406b9a20_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_1406b9a20_0 *v24;
    struct s_141b78860_0 *v25;
    struct s_1406b9a20_0 *v26;
    struct s_141b78860_0 *v27;
    struct s_1406b9a20_0 *v28;
    struct s_141b78860_0 *v29;
    struct s_1406b9a20_0 *v30;
    struct s_141b78860_0 *v31;
    uint64_t v32, v33, v35, v37, v39;
    struct s_141b78860_0 *v34;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v38;
    struct class_146197d60 *v40;
    struct s_141b78860_0 *v41;
    struct class_146197d60 *v42;
    struct class_146197d60 *v43;
    struct class_146197d60 *v44;
    struct class_146197d60 *v45;
    struct s_1406b9a20_0 *v46;
    struct s_141b78860_0 *v47;
    struct class_146197d60 *v48;
    struct s_1406b9a20_0 *v49;
    struct s_141b78860_0 *v50;
    struct class_146197d60 *v51;
    struct class_146197d60 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct class_146197d60 *v55;
    struct class_146197d60 *v56;
    struct s_142493ee0_0 *v57;
    struct s_142493ee0_0 *v58;
    struct s_142493ee0_0 *v59;
    struct s_142493ee0_0 *v60;
    struct s_142493ee0_0 *v61;
    struct s_142493ee0_0 *v62;
    struct s_141b78860_0 *v63;
    struct s_141b78860_0 *v64;
    struct s_141b78860_0 *v65;
    struct s_1406b9a20_0 *v66;
    struct s_1406b9a20_0 *v67;
    void *v68, *v69, *v70;

    v1 = *(ptr_u *)&g_149589118;
    if (v1 != NULL) {
        sub_144fb0030(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_149589118 = 0;
    }
    v2 = *(ptr_u *)&g_149588cf8;
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_149588cf8 = 0;
    }
    v3 = *(ptr_u *)&g_149588e78;
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_149588e78 = 0;
    }
    v4 = *(ptr_u *)&g_149588d00;
    if (v4 != NULL) {
        sub_1406b9a20(v4);
        *(uint64_u *)&g_149588d00 = 0;
    }
    v5 = *(ptr_u *)&g_149588e80;
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_149588e80 = 0;
    }
    v6 = *(ptr_u *)&g_149588d08;
    if (v6 != NULL) {
        sub_1406b9a20(v6);
        *(uint64_u *)&g_149588d08 = 0;
    }
    v7 = *(ptr_u *)&g_149588e88;
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_149588e88 = 0;
    }
    v8 = *(ptr_u *)&g_149588d10;
    if (v8 != NULL) {
        sub_1406b9a20(v8);
        *(uint64_u *)&g_149588d10 = 0;
    }
    v9 = *(ptr_u *)&g_149588e90;
    if (v9 != NULL) {
        sub_141b78860(v9);
        *(uint64_u *)&g_149588e90 = 0;
    }
    v10 = *(ptr_u *)&g_149588c38;
    if (v10 != NULL) {
        sub_1406b9a20(v10);
        *(uint64_u *)&g_149588c38 = 0;
    }
    v11 = *(ptr_u *)&g_149588db8;
    if (v11 != NULL) {
        sub_141b78860(v11);
        *(uint64_u *)&g_149588db8 = 0;
    }
    v12 = *(ptr_u *)&g_149588c40;
    if (v12 != NULL) {
        sub_1406b9a20(v12);
        *(uint64_u *)&g_149588c40 = 0;
    }
    v13 = *(ptr_u *)&g_149588dc0;
    if (v13 != NULL) {
        sub_141b78860(v13);
        *(uint64_u *)&g_149588dc0 = 0;
    }
    v14 = *(ptr_u *)&g_149588c48;
    if (v14 != NULL) {
        sub_1406b9a20(v14);
        *(uint64_u *)&g_149588c48 = 0;
    }
    v15 = *(ptr_u *)&g_149588dc8;
    if (v15 != NULL) {
        sub_141b78860(v15);
        *(uint64_u *)&g_149588dc8 = 0;
    }
    v16 = *(ptr_u *)&g_149588c50;
    if (v16 != NULL) {
        sub_1406b9a20(v16);
        *(uint64_u *)&g_149588c50 = 0;
    }
    v17 = *(ptr_u *)&g_149588dd0;
    if (v17 != NULL) {
        sub_141b78860(v17);
        *(uint64_u *)&g_149588dd0 = 0;
    }
    v18 = *(ptr_u *)&g_149588c58;
    if (v18 != NULL) {
        sub_1406b9a20(v18);
        *(uint64_u *)&g_149588c58 = 0;
    }
    v19 = *(ptr_u *)&g_149588dd8;
    if (v19 != NULL) {
        sub_141b78860(v19);
        *(uint64_u *)&g_149588dd8 = 0;
    }
    v20 = *(ptr_u *)&g_149588c60;
    if (v20 != NULL) {
        sub_1406b9a20(v20);
        *(uint64_u *)&g_149588c60 = 0;
    }
    v21 = *(ptr_u *)&g_149588de0;
    if (v21 != NULL) {
        sub_141b78860(v21);
        *(uint64_u *)&g_149588de0 = 0;
    }
    v22 = *(ptr_u *)&g_149588c68;
    if (v22 != NULL) {
        sub_1406b9a20(v22);
        *(uint64_u *)&g_149588c68 = 0;
    }
    v23 = *(ptr_u *)&g_149588de8;
    if (v23 != NULL) {
        sub_141b78860(v23);
        *(uint64_u *)&g_149588de8 = 0;
    }
    v24 = *(ptr_u *)&g_149588c70;
    if (v24 != NULL) {
        sub_1406b9a20(v24);
        *(uint64_u *)&g_149588c70 = 0;
    }
    v25 = *(ptr_u *)&g_149588df0;
    if (v25 != NULL) {
        sub_141b78860(v25);
        *(uint64_u *)&g_149588df0 = 0;
    }
    v26 = *(ptr_u *)&g_149588c78;
    if (v26 != NULL) {
        sub_1406b9a20(v26);
        *(uint64_u *)&g_149588c78 = 0;
    }
    v27 = *(ptr_u *)&g_149588df8;
    if (v27 != NULL) {
        sub_141b78860(v27);
        *(uint64_u *)&g_149588df8 = 0;
    }
    v28 = *(ptr_u *)&g_149588cb8;
    if (v28 != NULL) {
        sub_1406b9a20(v28);
        *(uint64_u *)&g_149588cb8 = 0;
    }
    v29 = *(ptr_u *)&g_149588e38;
    if (v29 != NULL) {
        sub_141b78860(v29);
        *(uint64_u *)&g_149588e38 = 0;
    }
    v30 = *(ptr_u *)&g_149588d78;
    if (v30 != NULL) {
        sub_1406b9a20(v30);
        *(uint64_u *)&g_149588d78 = 0;
    }
    v31 = *(ptr_u *)&g_149588ef8;
    if (v31 != NULL) {
        sub_141b78860(v31);
        *(uint64_u *)&g_149588ef8 = 0;
    }
    v32 = 0xffffffffffffffa0;
    do {
        v33 = v32 + (uint64_t)g_149589048;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            sub_141b78860(v34);
            *(uint64_u *)v33 = 0;
        }
        v35 = v32 + (uint64_t)g_149588fe8;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            sub_14529c130(v36);
            *(uint64_u *)v35 = 0;
        }
        v37 = v32 + (uint64_t)g_149589050;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            sub_141b78860(v38);
            *(uint64_u *)v37 = 0;
        }
        v39 = v32 + (uint64_t)g_149588ff0;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            sub_14529c130(v40);
            *(uint64_u *)v39 = 0;
        }
        v41 = *(ptr_u *)&g_1495890a0;
        if (v41 != NULL) {
            sub_141b78860(v41);
            *(uint64_u *)&g_1495890a0 = 0;
        }
        v42 = *(ptr_u *)&g_149589070;
        if (v42 != NULL) {
            sub_14529c130(v42);
            *(uint64_u *)&g_149589070 = 0;
        }
        v32 = v32 + 16;
    } while (v32 != 0);
    v43 = *(ptr_u *)g_149589048;
    if (v43 != NULL) {
        sub_14529c130(v43);
        *(uint64_u *)g_149589048 = 0;
    }
    v44 = *(ptr_u *)g_149589050;
    if (v44 != NULL) {
        sub_14529c130(v44);
        *(uint64_u *)g_149589050 = 0;
    }
    v45 = *(ptr_u *)&g_149589060;
    if (v45 != NULL) {
        sub_14529c130(v45);
        *(uint64_u *)&g_149589060 = 0;
    }
    v46 = *(ptr_u *)&g_149589080;
    if (v46 != NULL) {
        sub_1406b9a20(v46);
        *(uint64_u *)&g_149589080 = 0;
    }
    v47 = *(ptr_u *)&g_149589088;
    if (v47 != NULL) {
        sub_141b78860(v47);
        *(uint64_u *)&g_149589088 = 0;
    }
    v48 = *(ptr_u *)&g_149589068;
    if (v48 != NULL) {
        sub_14529c130(v48);
        *(uint64_u *)&g_149589068 = 0;
    }
    v49 = *(ptr_u *)&g_149589090;
    if (v49 != NULL) {
        sub_1406b9a20(v49);
        *(uint64_u *)&g_149589090 = 0;
    }
    v50 = *(ptr_u *)&g_149589098;
    if (v50 != NULL) {
        sub_141b78860(v50);
        *(uint64_u *)&g_149589098 = 0;
    }
    v51 = *(ptr_u *)&g_149589078;
    if (v51 != NULL) {
        sub_14529c130(v51);
        *(uint64_u *)&g_149589078 = 0;
    }
    v52 = *(ptr_u *)&g_149589058;
    if (v52 != NULL) {
        sub_14529c130(v52);
        *(uint64_u *)&g_149589058 = 0;
    }
    v53 = *(ptr_u *)&g_1495890a0;
    if (v53 != NULL) {
        sub_141b78860(v53);
        *(uint64_u *)&g_1495890a0 = 0;
    }
    v54 = *(ptr_u *)&g_149589070;
    if (v54 != NULL) {
        sub_14529c130(v54);
        *(uint64_u *)&g_149589070 = 0;
    }
    v55 = *(ptr_u *)&g_1495890a8;
    if (v55 != NULL) {
        sub_14529c130(v55);
        *(uint64_u *)&g_1495890a8 = 0;
    }
    sub_145bca290(&g_1495890b8);
    v56 = *(ptr_u *)&g_1495890b0;
    if (v56 != NULL) {
        sub_14529c130(v56);
        *(uint64_u *)&g_1495890b0 = 0;
    }
    sub_145bca290(&g_1495890d8);
    v57 = *(ptr_u *)&g_149588b48;
    if (v57 != NULL) {
        sub_142493ee0(v57);
        *(uint64_u *)&g_149588b48 = 0;
    }
    v58 = *(ptr_u *)&g_149588b50;
    if (v58 != NULL) {
        sub_142493ee0(v58);
        *(uint64_u *)&g_149588b50 = 0;
    }
    v59 = *(ptr_u *)&g_149588b58;
    if (v59 != NULL) {
        sub_142493ee0(v59);
        *(uint64_u *)&g_149588b58 = 0;
    }
    v60 = *(ptr_u *)&g_149588b60;
    if (v60 != NULL) {
        sub_142493ee0(v60);
        *(uint64_u *)&g_149588b60 = 0;
    }
    v61 = *(ptr_u *)&g_149588b68;
    if (v61 != NULL) {
        sub_142493ee0(v61);
        *(uint64_u *)&g_149588b68 = 0;
    }
    v62 = *(ptr_u *)&g_149588b70;
    if (v62 != NULL) {
        sub_142493ee0(v62);
        *(uint64_u *)&g_149588b70 = 0;
    }
    v63 = *(ptr_u *)&g_149588f50;
    *(uint8_t *)&g_14877e498 = 0;
    if (v63 != NULL) {
        sub_141b78860(v63);
        *(uint64_u *)&g_149588f50 = 0;
    }
    v64 = *(ptr_u *)&g_149588f58;
    if (v64 != NULL) {
        sub_141b78860(v64);
        *(uint64_u *)&g_149588f58 = 0;
    }
    v65 = *(ptr_u *)&g_149588f60;
    if (v65 != NULL) {
        sub_141b78860(v65);
        *(uint64_u *)&g_149588f60 = 0;
    }
    v66 = *(ptr_u *)&g_149588f68;
    if (v66 != NULL) {
        sub_1406b9a20(v66);
        *(uint64_u *)&g_149588f68 = 0;
    }
    v67 = *(ptr_u *)&g_149588f70;
    if (v67 != NULL) {
        sub_1406b9a20(v67);
        *(uint64_u *)&g_149588f70 = 0;
    }
    v68 = *(ptr_u *)&g_149588f38;
    if (v68 != NULL) {
        VCALL(v68, 0)(v68, 1);
        *(uint64_u *)&g_149588f38 = 0;
    }
    v69 = *(ptr_u *)&g_149588f40;
    if (v69 != NULL) {
        VCALL(v69, 0)(v69, 1);
        *(uint64_u *)&g_149588f40 = 0;
    }
    v70 = *(ptr_u *)&g_149588f48;
    if (v70 != NULL) {
        VCALL(v70, 0)(v70, 1);
        *(uint64_u *)&g_149588f48 = 0;
    }
    return;
}

void sub_1435bab60(uint8_t a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1435bab60_35 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1236c_8 != a1) {
        v2->f0x1236c_8 = a1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != a1) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x1236e_16 != a2) {
        v2->f0x1236e_16 = a2;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != a2) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12378_16 != a3) {
        v2->f0x12378_16 = a3;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return;
}

void sub_1435bac80(float a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    void *v1, *v32;
    uint32_t v2, v3, v4, v5, v6, v12, v16, v19, v22, v25, v28;
    uint64_t v7, v8, v10, v11, v14, v17, v20, v23, v26, v29, v31;
    struct s_1435bac80_35 *v9, *v13;
    struct s_1435bac80_37 *v15;
    struct s_1435bac80_39 *v18;
    struct s_1435bac80_41 *v21;
    struct s_1435bac80_43 *v24;
    struct s_1435bac80_45 *v27;
    struct s_1435bac80_47 *v30;

    v1 = (void *)a10;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_149dd6f38;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v9 = *(ptr_u *)v8;
    if (v9->f0x12320_64 != v7) {
        v9->f0x12320_64 = v7;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x80;
    }
    if (v9->f0x1237d_8 != 4) {
        v9->f0x1237d_8 = 4;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123fd_8 != 4) << 18) | (v9->f0x12520_64 & 0xfffffffffffbffff);
    }
    v10 = v9->f0x12190_32;
    v11 = v10 << 2;
    *(uint32_u *)(g_149ab3b80 + v11) = 1;
    *(uint32_u *)(g_149ab3be0 + v11) = 6;
    v9->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v10 << 3)) = sub_14517a290(v9, 6, 24, g_149ab3bb0 + v11);
    v12 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v8;
    v14 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v15 = *(ptr_u *)v14;
    *(ptr_u *)v14 = (void *)v15 + 24;
    v15->f0x0_32 = as_u32(a1);
    v15->f0x4_32 = as_u32(a2);
    v15->f0x8_32 = v6;
    v15->f0xc_32 = v12;
    v15->f0x10_64 = 0;
    v16 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v17 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v18 = *(ptr_u *)v17;
    *(ptr_u *)v17 = (void *)v18 + 24;
    v18->f0x0_32 = v2;
    v18->f0x4_32 = v3;
    v18->f0x8_32 = v6;
    v18->f0xc_32 = v16;
    v18->f0x10_64 = 0x3f80000000000000;
    v19 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v20 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v21 = *(ptr_u *)v20;
    *(ptr_u *)v20 = (void *)v21 + 24;
    v21->f0x0_32 = a3;
    v21->f0x4_32 = a4;
    v21->f0x8_32 = v6;
    v21->f0xc_32 = v19;
    v21->f0x10_64 = 0x3f800000;
    v22 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v23 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v24 = *(ptr_u *)v23;
    *(ptr_u *)v23 = (void *)v24 + 24;
    v24->f0x0_32 = v2;
    v24->f0x4_32 = v3;
    v24->f0x8_32 = v6;
    v24->f0xc_32 = v22;
    v24->f0x10_64 = 0x3f80000000000000;
    v25 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v26 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v27 = *(ptr_u *)v26;
    *(ptr_u *)v26 = (void *)v27 + 24;
    v27->f0x0_32 = v4;
    v27->f0x4_32 = v5;
    v27->f0x8_32 = v6;
    v27->f0xc_32 = v25;
    v27->f0x10_64 = 0x3f8000003f800000;
    v28 = *(uint32_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v29 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v30 = *(ptr_u *)v29;
    *(ptr_u *)v29 = (void *)v30 + 24;
    v30->f0x0_32 = a3;
    v30->f0x4_32 = a4;
    v30->f0x8_32 = v6;
    v30->f0xc_32 = v28;
    v30->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v8;
    }
    v31 = (uint64_t)v13->f0x12190_32 << 2;
    sub_144f54050(v13, *(uint32_u *)(g_149ab3be0 + v31), *(uint32_u *)(g_149ab3b80 + v31), *(uint32_u *)(g_149ab3bb0 + v31));
    if (__builtin_expect(!!((*(uint32_u *)v13->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_14517a220(v13); return;
    }
    if ((uint8_t)sub_144e88f60(v13) == 0) {
        sub_14517a220(v13); return;
    }
    v32 = (void *)v13->f0x12198_64;
    while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
        sub_140037a50(v32, 0, 1);
    }
    sub_140056cb0(v13, __noarg, __noarg);
    sub_14517a220(v13); return;
}

int8_t sub_1435bb0e0(void)
{
    return *(uint8_t *)&g_14877dee5;
}

void sub_1435bb0f0(struct s_1435bb0f0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v24, *v27;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23, v25, v26, v28,
        v29;
    uint64_t v13, v14, v19, v20, v31;
    uint8_t v30;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    sub_145380940(&local_148, a2);
    sub_145457460(&local_138);
    sub_1413f5ff0(&local_128);
    if ((uint8_t)sub_1435bb440() != 0) {
        local_128 = local_138;
    }
    v1 = (void *)a1 + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 32;
    *(uint128_t *)v3 = v2;
    v4 = (void *)a1 + 16;
    *(uint128_t *)v4 = v2;
    a1->f0x50_64 = 0;
    v5 = local_128;
    v6 = local_138;
    v7 = v_fsub32x4(v6, v5);
    if (a3 == 0) {
        local_158 = 0;
    } else {
        local_118 = v7;
        sub_14022ee70(&local_158, &local_118);
    }
    if (!(0.0f > as_f32((uint32_t)v7))) {
        if (!(as_f32((uint32_t)v7) > 0.0f)) {
            v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            if (!(0.0f > as_f32((uint32_t)v8))) {
                if (!(as_f32((uint32_t)v8) > 0.0f)) goto L_1435bb317;
                a1->f0x44_32 = 0x3f800000;
                v9 = local_148;
                v10 = local_158;
                v11 = v_fadd32x4(v9, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
                local_c8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v9, v6), 4, 1, 2, 3), v_fsub32x4(v11, v8), 0, 4, 1, 5), v10);
                v12 = v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v6, v9), 4, 1, 2, 3), v11, 0, 4, 1, 5);
                v13 = (uint64_t)local_d8;
                v14 = (uint64_t)&local_c8;
                goto L_b7;
            }
            a1->f0x44_32 = 0xbf800000;
            v15 = local_148;
            local_a8 = v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v15, v6), 4, 1, 2, 3), v_fsub32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), v15), 0, 4, 1, 5);
            v16 = v_shuffle32x4(0, v_fsub32x4(v6, v15), 4, 1, 2, 3);
            v17 = v_fsub32x4(v_shuffle32x4(v5, v5, 1, 1, 3, 3), v15);
            v18 = local_158;
            v19 = (uint64_t)local_b8;
            v20 = (uint64_t)&local_a8;
        } else {
            a1->f0x40_32 = 0x3f800000;
            v21 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            v22 = local_148;
            v18 = local_158;
            v23 = v_fadd32x4(v22, v6);
            local_88 = v_shuffle32x4(v_shuffle32x4(0, v23, 4, 1, 2, 3), v_fsub32x4(v21, v22), 0, 4, 1, 5);
            v16 = v_shuffle32x4(0, v_fsub32x4(v23, v7), 4, 1, 2, 3);
            v17 = v_fadd32x4(v22, v21);
            v19 = (uint64_t)local_98;
            v20 = (uint64_t)&local_88;
        }
        *(uint128_t *)v19 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v18);
        sub_1404dc750(a1, v19, v20);
        v24 = v4;
        *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)v24, v18);
        goto L_1435bb317;
    }
    a1->f0x40_32 = 0xbf800000;
    v25 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v26 = local_148;
    v10 = local_158;
    local_68 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v5, v26), 4, 1, 2, 3), v_fsub32x4(v25, v26), 0, 4, 1, 5), v10);
    v12 = v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v6, v26), 4, 1, 2, 3), v_fadd32x4(v26, v25), 0, 4, 1, 5);
    v13 = (uint64_t)local_78;
    v14 = (uint64_t)&local_68;
L_b7:
    *(uint128_t *)v13 = v12;
    sub_1404dc750(a1, v13, v14);
    v27 = v3;
    *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)v27, v10);
L_1435bb317:
    v28 = *(uint128_t *)v4;
    v29 = *(uint128_t *)v3;
    if (f32_lessgreater(as_f32((uint32_t)v28), as_f32((uint32_t)v29)) || f32_unordered(as_f32((uint32_t)v28), as_f32((uint32_t)v29))) {
        a1->f0x0_8 = 1;
    } else {
        v30 = (uint8_t)(v_fcmp_une32x4(v28, v29) >> 32) & 1;
        a1->f0x0_8 = v30;
        if (v30 == 0) {
            return;
        }
    }
    local_e8 = local_138;
    local_f8 = *(uint128_t *)v3;
    local_108 = *(uint128_t *)v4;
    ((void (*)(FD_ANYARGS))sub_1404dc790)(a2, &local_108, &local_f8, &local_e8, (void *)a1 + 72, (void *)a1 + 76, (void *)a1 + 80, (void *)a1 + 84,   &v31);
    a1->f0x0_8 = v31;
    return;
}

int8_t sub_1435bb440(void)
{
    return *(uint8_t *)&g_1497df841;
}

int8_t sub_1435bb450(void)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    sub_145380940(local_68, 0);
    v1 = *(float_u *)local_68;
    sub_145457460(&local_78);
    v2 = local_78;
    v3 = (uint128_t)as_u32(v1 + 0.1f);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x42480000, 0, 1, 4, 3);
    v5 = v_fsub32x4(v2, v4);
    v6 = v_fadd32x4(v4, v2);
    if (__builtin_expect(!!(*(uint8_t *)&g_1497df730 == 1), 1)) {
        if ((uint8_t)sub_1435bb670() == 0) {
            v7 = *(uint32_u *)&g_1497df754;
            v8 = *(uint32_u *)&g_1497df744;
            v9 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_1497df750, v6, 0, 6, -1, -1), v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 4, 1, 5), u128(0x3dcccccd00000000, 0x3dcccccd3dcccccd));
            *(uint128_t *)local_68 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_1497df740, v5, 0, 6, -1, -1), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 4, 1, 5), u128(0xbdcccccd80000000, 0xbdcccccdbdcccccd));
            *(uint128_t *)&local_68[16] = v9;
            sub_1435bb680();
            local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_98 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            sub_1454f80a0(local_68, &local_78, &local_88, &local_98);
            *(v256_u *)&g_1497df650 = *(v256_u *)&g_1497df750;
            *(v256_u *)&g_1497df668 = *(v256_u *)&g_1497df768;
            *(v256_u *)&g_1497df630 = *(v256_u *)&g_1497df730;
            *(v256_u *)&g_1497df690 = *(v256_u *)&g_1497df790;
            goto L_1435bb5d7;
        }
    }
    *(uint128_t *)local_68 = v5;
    *(uint128_t *)&local_68[16] = v6;
    sub_1435bb680();
    local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_98 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    sub_1454f80a0(local_68, &local_78, &local_88, &local_98);
    sub_1413f5ed0();
L_1435bb5d7:
    v10 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), local_88);
    v11 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_98);
    local_88 = v10;
    local_98 = v11;
    local_48 = v11;
    local_38 = v10;
    sub_1404dc640(&local_38, &local_48);
    *(uint8_t *)&g_1497df630 = *(uint8_t *)&g_1497df630 & (*(uint16_u *)&g_1497df888 != 0);
    v12 = atomic_add32((uint64_t)&g_14877e510, 0xffffffff);
    if (v12 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14877e518);
    }
    return 1;
}

int8_t sub_1435bb670(void)
{
    return *(uint8_t *)&g_1497df844;
}

void sub_1435bb680(void)
{
    *(uint16_u *)&g_1497df888 = 0;
    *(uint32_u *)&g_14877dea0 = 0;
    *(uint32_u *)&g_14877deb0 = 0;
    *(uint32_u *)&g_14877dec0 = 0;
    return;
}

void sub_1435bb6a0(uint64_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    sub_140a74560(0, a2, a3, a4);
    sub_140a74a40(); return;
}

uint32_t sub_1435bb6c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 > 2) {
        return 15;
    }
    v1 = a1 & *(uint32_u *)*(uint64_u *)(g_1464723f0 + ((uint64_t)a2 << 3));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 15;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else if (((uint8_t)v1 & 8) != 0) {
        v2 = 3;
    } else if (((uint8_t)v1 & 0x10) != 0) {
        v2 = 4;
    } else if (((uint8_t)v1 & 0x20) != 0) {
        v2 = 5;
    } else if (((uint8_t)v1 & 0x40) != 0) {
        v2 = 6;
    } else if ((int8_t)v1 < 0) {
        v2 = 7;
    } else if ((v1 >> 8) & 1) {
        v2 = 8;
    } else if ((v1 >> 9) & 1) {
        v2 = 9;
    } else if ((v1 >> 10) & 1) {
        v2 = 10;
    } else if ((v1 >> 11) & 1) {
        v2 = 11;
    } else if ((v1 >> 12) & 1) {
        v2 = 12;
    } else if ((v1 >> 13) & 1) {
        v2 = 13;
    } else if ((v1 >> 14) & 1) {
        v2 = 14;
    } else {
        v2 = (uint32_t)((int16_t)v1 > -1) + 15;
    }
    return v2 < 15 ? v2 : 15;
}

void sub_1435bb7b0(struct s_1435bb7b0_0 *a1, struct s_1435bb7b0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1435bb7b0_33 *v1;
    uint8_t v2;
    void *v3, *v25, *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v63, *v80, *v107, *v109, *v110, *v111,
        *v112, *v113, *v114, *v116, *v118;
    uint32_t v4, v5, v62, v117;
    uint64_t v6, v28, v31, v32, v35, v36, v39, v40, v43, v44, v46, v48, v51, v53, v60, v83, v86, v87,
        v90, v91, v94, v95, v98, v99, v101, v103, v106, v108, v115;
    struct s_1435bb7b0_36 *v7;
    struct s_1435bb7b0_37 *v8, *v12, *v16, *v20, *v27, *v30, *v34, *v38, *v42, *v47, *v66, *v69, *v73,
        *v77, *v82, *v85, *v89, *v93, *v97, *v102;
    struct s_1435bb7b0_38 *v9;
    uint16_t v10, v14, v18, v23, v26, v29, v33, v37, v41, v67, v71, v75, v79, v81, v84, v88, v92, v96;
    struct s_1435bb7b0_40 *v11;
    struct s_1435bb7b0_41 *v13;
    struct s_1435bb7b0_43 *v15;
    struct s_1435bb7b0_44 *v17;
    struct s_1435bb7b0_46 *v19;
    int32_t v21;
    struct s_1435bb7b0_47 *v22;
    float v24;
    struct s_1435bb7b0_53 *v45;
    struct s_1435bb7b0_55 *v49, *v50, *v104, *v105;
    struct s_1435bb7b0_57 *v64;
    struct s_1435bb7b0_59 *v65;
    struct s_1435bb7b0_61 *v68;
    struct s_1435bb7b0_62 *v70;
    struct s_1435bb7b0_64 *v72;
    struct s_1435bb7b0_65 *v74;
    struct s_1435bb7b0_67 *v76;
    struct s_1435bb7b0_68 *v78;
    struct s_1435bb7b0_74 *v100;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c0[56];
    uint8_t local_88[48];

    v1 = (struct s_1435bb7b0_33 *)a1->f0x8_64;
    v2 = a1->f0x12_8;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_c0[48] = a3;
    v4 = (uint32_t)v1->f0x38_16 >> ((v2 >> 1) & 0xf);
    v5 = v4 + (v4 == 0);
    v6 = *(uint64_u *)v3 + 4776;
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_1435bb7b0_36 *)a2->f0x0_64;
    v8 = *(ptr_u *)v6;
    v9 = (struct s_1435bb7b0_38 *)v7->f0x8_64;
    *(uint16_u *)&local_c0[4] = v7->f0x16_16;
    *(uint32_u *)local_c0 = v7->f0x12_32;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8->f0x121a4_8 = 1;
        v10 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v10;
        sub_144dbce00(v8, 1, v9, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_1435bb7b0_40 *)a2->f0x8_64;
    v12 = *(ptr_u *)v6;
    v13 = (struct s_1435bb7b0_41 *)v11->f0x8_64;
    *(uint16_u *)&local_c0[4] = v11->f0x16_16;
    *(uint32_u *)local_c0 = v11->f0x12_32;
    if (v13 != NULL && (uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12->f0x121a4_8 = 1;
        v14 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v14;
        sub_144dbce00(v12, 1, v13, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1435bb7b0_43 *)a2->f0x10_64;
    v16 = *(ptr_u *)v6;
    v17 = (struct s_1435bb7b0_44 *)v15->f0x8_64;
    *(uint16_u *)&local_c0[4] = v15->f0x16_16;
    *(uint32_u *)local_c0 = v15->f0x12_32;
    if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16->f0x121a4_8 = 1;
        v18 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v18;
        sub_144dbce00(v16, 1, v17, local_88, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1435bb7b0_46 *)a2->f0x18_64;
    v20 = *(ptr_u *)v6;
    v21 = v5 >> 1;
    v22 = (struct s_1435bb7b0_47 *)v19->f0x8_64;
    *(uint16_u *)&local_c0[4] = v19->f0x16_16;
    *(uint32_u *)local_c0 = v19->f0x12_32;
    if (v22 != NULL && (uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v20->f0x121a4_8 = 1;
        v23 = *(uint16_u *)&local_c0[4];
        *(uint32_u *)local_88 = *(uint32_u *)local_c0;
        *(uint16_u *)&local_88[4] = v23;
        sub_144dbce00(v20, 1, v22, local_88, 261);
    }
    v24 = (float)v21;
    v25 = *(ptr_u *)&local_c0[48];
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    *(float_u *)local_88 = 1.0f / v24;
    *(uint64_u *)&local_88[24] = *(uint64_u *)v25;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint16_u *)&g_1487a016e;
    if (v26 != 0) {
        v27 = *(ptr_u *)v6;
        v28 = (uint32_t)v26 >> 2;
        sub_144da8e20(v27, v26, sub_144e3d460(v27, v26, local_88, 48));
        *(uint16_u *)((void *)v27 + (v28 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_1487a017e;
    if (v29 != 0) {
        v30 = *(ptr_u *)v6;
        v31 = a2->f0x0_64;
        v32 = (uint64_t)v30 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_1487a0180;
    if (v33 != 0) {
        v34 = *(ptr_u *)v6;
        v35 = a2->f0x8_64;
        v36 = (uint64_t)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_1487a0182;
    if (v37 != 0) {
        v38 = *(ptr_u *)v6;
        v39 = a2->f0x10_64;
        v40 = (uint64_t)v38 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_1487a0184;
    if (v41 != 0) {
        v42 = *(ptr_u *)v6;
        v43 = a2->f0x18_64;
        v44 = (uint64_t)v42 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v45 = *(ptr_u *)&g_1487a0160;
    v46 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = *(ptr_u *)v6;
    v48 = v45->f0xc70_64 + (uint64_t)((*(uint32_u *)(v45->f0xc68_64 + (v46 << 2)) >> 15) & 0x1ff) * 24;
    v47->f0x12298_64 = v48 + 96;
    v49 = *(ptr_u *)(v45->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 101) << 3));
    v50 = (struct s_1435bb7b0_55 *)v47->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        v47->f0x10_64 = (uint64_t)v49;
        v47->f0x20_64 = v47->f0x20_64 | v51;
    }
    v62 = v5 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v47 = *(ptr_u *)v6;
    }
    v47->f0x121a4_8 = 1;
    sub_140056a20(v47, v62, v62, 1);
    if (__builtin_expect(!!((*(uint32_u *)v47->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v47) != 0) {
            v63 = (void *)v47->f0x12198_64;
            while ((*(uint32_u *)v63 & 0xe000000) != 0x2000000) {
                sub_140037a50(v63, 0, 1);
            }
            sub_140056cb0(v47, __noarg, __noarg);
        }
    }
    if (a4 == 0) {
        return;
    }
    v64 = (struct s_1435bb7b0_57 *)a2->f0x20_64;
    if (v64 == NULL) {
        return;
    }
    if (*(uint8_t *)(a1->f0x8_64 + 66) < 8) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (struct s_1435bb7b0_57 *)a2->f0x20_64;
    }
    v65 = (struct s_1435bb7b0_59 *)v64->f0x8_64;
    v66 = *(ptr_u *)v6;
    local_c8 = v64->f0x12_32;
    local_c4 = v64->f0x16_16;
    if (v65 != NULL && (uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v66->f0x121a4_8 = 1;
        v67 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v67;
        sub_144dbce00(v66, 1, v65, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = (struct s_1435bb7b0_61 *)a2->f0x28_64;
    v69 = *(ptr_u *)v6;
    v70 = (struct s_1435bb7b0_62 *)v68->f0x8_64;
    local_c8 = v68->f0x12_32;
    local_c4 = v68->f0x16_16;
    if (v70 != NULL && (uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v69->f0x121a4_8 = 1;
        v71 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v71;
        sub_144dbce00(v69, 1, v70, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = (struct s_1435bb7b0_64 *)a2->f0x30_64;
    v73 = *(ptr_u *)v6;
    v74 = (struct s_1435bb7b0_65 *)v72->f0x8_64;
    local_c8 = v72->f0x12_32;
    local_c4 = v72->f0x16_16;
    if (v74 != NULL && (uint16_t)(v74->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v73->f0x121a4_8 = 1;
        v75 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v75;
        sub_144dbce00(v73, 1, v74, local_c0, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = (struct s_1435bb7b0_67 *)a2->f0x38_64;
    v77 = *(ptr_u *)v6;
    v78 = (struct s_1435bb7b0_68 *)v76->f0x8_64;
    local_c8 = v76->f0x12_32;
    local_c4 = v76->f0x16_16;
    if (v78 != NULL && (uint16_t)(v78->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v77->f0x121a4_8 = 1;
        v79 = local_c4;
        *(uint32_u *)local_c0 = local_c8;
        *(uint16_u *)&local_c0[4] = v79;
        sub_144dbce00(v77, 1, v78, local_c0, 261);
    }
    v80 = *(ptr_u *)&local_c0[48];
    *(v256_u *)&local_c0[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c0[4] = v256(0, 0, 0, 0);
    *(float_u *)local_c0 = 16.0f / v24;
    *(uint64_u *)&local_c0[24] = *(uint64_u *)v80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = *(uint16_u *)&g_1487a016e;
    if (v81 != 0) {
        v82 = *(ptr_u *)v6;
        v83 = (uint32_t)v81 >> 2;
        sub_144da8e20(v82, v81, sub_144e3d460(v82, v81, local_c0, 48));
        *(uint16_u *)((void *)v82 + (v83 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint16_u *)&g_1487a017e;
    if (v84 != 0) {
        v85 = *(ptr_u *)v6;
        v86 = a2->f0x20_64;
        v87 = (uint64_t)v85 + ((uint64_t)((uint32_t)v84 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v87 != v86) {
            *(uint64_u *)v87 = v86;
            v85->f0x20_64 = v85->f0x20_64 | ((uint64_t)16 << ((uint8_t)v84 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = *(uint16_u *)&g_1487a0180;
    if (v88 != 0) {
        v89 = *(ptr_u *)v6;
        v90 = a2->f0x28_64;
        v91 = (uint64_t)v89 + ((uint64_t)((uint32_t)v88 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v91 != v90) {
            *(uint64_u *)v91 = v90;
            v89->f0x20_64 = v89->f0x20_64 | ((uint64_t)16 << ((uint8_t)v88 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = *(uint16_u *)&g_1487a0182;
    if (v92 != 0) {
        v93 = *(ptr_u *)v6;
        v94 = a2->f0x30_64;
        v95 = (uint64_t)v93 + ((uint64_t)((uint32_t)v92 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v95 != v94) {
            *(uint64_u *)v95 = v94;
            v93->f0x20_64 = v93->f0x20_64 | ((uint64_t)16 << ((uint8_t)v92 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v96 = *(uint16_u *)&g_1487a0184;
    if (v96 != 0) {
        v97 = *(ptr_u *)v6;
        v98 = a2->f0x38_64;
        v99 = (uint64_t)v97 + ((uint64_t)((uint32_t)v96 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v99 != v98) {
            *(uint64_u *)v99 = v98;
            v97->f0x20_64 = v97->f0x20_64 | ((uint64_t)16 << ((uint8_t)v96 & 3));
        }
    }
    v100 = *(ptr_u *)&g_1487a0160;
    v101 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v102 = *(ptr_u *)v6;
    v103 = v100->f0xc70_64 + (uint64_t)((*(uint32_u *)(v100->f0xc68_64 + (v101 << 2)) >> 15) & 0x1ff) * 24;
    v102->f0x12298_64 = v103 + 96;
    v104 = *(ptr_u *)(v100->f0xc60_64 + ((uint64_t)*(uint8_t *)(v103 + 101) << 3));
    v105 = (struct s_1435bb7b0_55 *)v102->f0x10_64;
    if (v105 != v104) {
        if (v104 == NULL || v105 == NULL) {
            v106 = 0x700002f0ff;
        } else {
            v107 = (void *)v105->f0xe8_64;
            if (v107 == NULL) {
                v108 = 4113;
            } else {
                v109 = (void *)v104->f0xe8_64;
                if (v109 == NULL) {
                    v108 = 4113;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                    v108 = 4113;
                } else if (v104->f0x108_8 != v105->f0x108_8) {
                    v108 = 4113;
                } else {
                    v108 = 0;
                }
            }
            v110 = (void *)v105->f0xf0_64;
            if (v110 == NULL) {
                v108 = v108 | 0x2022;
            } else {
                v111 = (void *)v104->f0xf0_64;
                if (v111 == NULL) {
                    v108 = v108 | 0x2022;
                } else if (*(uint64_u *)v110 != *(uint64_u *)v111) {
                    v108 = v108 | 0x2022;
                } else if (v104->f0x109_8 != v105->f0x109_8) {
                    v108 = v108 | 0x2022;
                }
            }
            v112 = (void *)v105->f0xf8_64;
            if (v112 == NULL) {
                v108 = v108 | 0x4044;
            } else {
                v113 = (void *)v104->f0xf8_64;
                if (v113 == NULL) {
                    v108 = v108 | 0x4044;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                    v108 = v108 | 0x4044;
                } else if (v104->f0x10a_8 != v105->f0x10a_8) {
                    v108 = v108 | 0x4044;
                }
            }
            v114 = (void *)v105->f0x100_64;
            if (v114 == NULL) {
                v115 = v108 | 0x8088;
                v106 = v115 | 0x20000;
            } else {
                v116 = (void *)v104->f0x100_64;
                if (v116 == NULL) {
                    v108 = v108 | 0x8088;
                } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                    v108 = v108 | 0x8088;
                } else if (v104->f0x10b_8 != v105->f0x10b_8) {
                    v108 = v108 | 0x8088;
                }
                v106 = v108 | 0x20000;
            }
        }
        v102->f0x10_64 = (uint64_t)v104;
        v102->f0x20_64 = v102->f0x20_64 | v106;
    }
    v117 = v5 >> 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v102 = *(ptr_u *)v6;
    }
    v102->f0x121a4_8 = 1;
    sub_140056a20(v102, v117, v117, 1);
    if (__builtin_expect(!!((*(uint32_u *)v102->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v102) == 0) {
        return;
    }
    v118 = (void *)v102->f0x12198_64;
    while ((*(uint32_u *)v118 & 0xe000000) != 0x2000000) {
        sub_140037a50(v118, 0, 1);
    }
    sub_140056cb0(v102, __noarg, __noarg);
    return;
}

void sub_1435bc4c0(int32_t a1)
{
    struct s_1435bc4c0_33 *v1;
    struct s_1435bc4c0_34 *v2;
    uint32_t v3, v5, v6;
    uint8_t v4;
    float v7;
    uint64_t v8, v12, v14, v15, v18, v20, v21, v25, v26, v27, v28, v35, v36, v47, v48, v51, v53, v60,
        v68, v71, v73, v80, v88, v91, v94, v96, v103, v110, v113, v114, v115, v123, v124, v127, v130,
        v132, v139, v145, v146;
    struct s_1435bc4c0_37 *v9, *v13, *v19, *v24, *v29, *v34, *v38, *v42, *v46, *v65, *v67, *v84, *v86,
        *v90, *v108, *v112, *v118, *v122, *v126, *v144;
    uint16_t v10, v16, v22, v32, v33, v40, v44, v111, v120, v121, v143;
    struct s_1435bc4c0_40 *v11;
    struct s_1435bc4c0_43 *v17;
    int32_t v23;
    struct s_1435bc4c0_47 *v30;
    struct s_1435bc4c0_48 *v31;
    struct s_1435bc4c0_51 *v37;
    struct s_1435bc4c0_52 *v39;
    struct s_1435bc4c0_54 *v41;
    struct s_1435bc4c0_55 *v43;
    struct s_1435bc4c0_56 *v45;
    struct s_1435bc4c0_58 *v49, *v50, *v69, *v70, *v92, *v93, *v128, *v129;
    void *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v62, *v72, *v74, *v75, *v76, *v77, *v78, *v79,
        *v81, *v82, *v95, *v97, *v98, *v99, *v100, *v101, *v102, *v104, *v106, *v131, *v133, *v134, *v135,
        *v136, *v137, *v138, *v140, *v142;
    struct s_1435bc4c0_61 *v63;
    struct s_1435bc4c0_62 *v64;
    struct s_1435bc4c0_63 *v66;
    struct s_1435bc4c0_67 *v83;
    struct s_1435bc4c0_69 *v85;
    struct s_1435bc4c0_70 *v87;
    struct s_1435bc4c0_71 *v89;
    struct s_14248ca90_1 *v105;
    struct s_1435bc4c0_75 *v107;
    struct s_1435bc4c0_76 *v109;
    struct s_142032dc0_1 *v116;
    struct s_1435bc4c0_79 *v117;
    struct s_1435bc4c0_80 *v119;
    struct s_1435bc4c0_82 *v125;
    struct s_14248ca90_1 *v141;
    uint32_t local_80;
    uint16_t local_7c;
    uint8_t local_78[6];
    uint8_t local_70[48];

    v1 = *(ptr_u *)&g_149588b50;
    v2 = (struct s_1435bc4c0_34 *)v1->f0x8_64;
    v3 = v2->f0x38_16;
    v4 = v1->f0x12_8 >> 1;
    *(v256_u *)&local_70[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    v5 = v3 >> (v4 & 0xf);
    v6 = v5 + (v5 == 0);
    v7 = 1.0f / (float)(int32_t)v6;
    *(float_u *)&local_70[12] = v7 * 64.0f;
    *(float_u *)local_70 = v7;
    *(uint32_u *)&local_70[40] = v6 >> 9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1435bc4c0_34 *)v1->f0x8_64;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = *(ptr_u *)v8;
        *(uint16_u *)&local_78[4] = v1->f0x1c_16;
        *(uint32_u *)local_78 = v1->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v2, local_78, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_1487a0168;
    v11 = *(ptr_u *)(*(uint64_u *)v1->f0x88_64 + 8);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x28_64;
    }
    if (v10 != 0) {
        v13 = *(ptr_u *)v8;
        v14 = (uint32_t)v10 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v13, v10, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_1487a0174;
    v17 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x28_64;
    }
    if (v16 != 0) {
        v19 = *(ptr_u *)v8;
        v20 = (uint32_t)v16 >> 2;
        v21 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v19, v16, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_1487a016e;
    v23 = 1 - a1;
    if (v22 != 0) {
        v24 = *(ptr_u *)v8;
        v25 = (uint32_t)v22 >> 2;
        sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_70, 48));
        *(uint16_u *)((void *)v24 + (v25 << 1) + 0x70c0) = 0;
    }
    v26 = (int64_t)v23 << 3;
    v27 = v26 + (uint64_t)g_149588f98;
    sub_142032dc0(*(uint64_u *)(g_149589008 + v26), *(uint64_u *)(g_149588f88 + v26), *(uint64_u *)v27, 1, 1);
    v28 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v8;
    v30 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b58 + 72);
    local_80 = v30->f0x12_32;
    local_7c = v30->f0x16_16;
    v31 = (struct s_1435bc4c0_48 *)v30->f0x8_64;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v29->f0x121a4_8 = 1;
        v32 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v32;
        sub_144dbce00(v29, 1, v31, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_1487a017e;
    if (v33 != 0) {
        v34 = *(ptr_u *)v8;
        v35 = *(uint64_u *)&g_149588e38;
        v36 = (uint64_t)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)&g_149588f50;
    v38 = *(ptr_u *)v8;
    local_80 = v37->f0x12_32;
    local_7c = v37->f0x16_16;
    v39 = (struct s_1435bc4c0_52 *)v37->f0x8_64;
    if (v39 != NULL && (uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v38->f0x121a4_8 = 1;
        v40 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v40;
        sub_144dbce00(v38, 1, v39, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)&g_149588f58;
    v42 = *(ptr_u *)v8;
    local_80 = v41->f0x12_32;
    local_7c = v41->f0x16_16;
    v43 = (struct s_1435bc4c0_55 *)v41->f0x8_64;
    if (v43 != NULL && (uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42->f0x121a4_8 = 1;
        v44 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v44;
        sub_144dbce00(v42, 1, v43, local_78, 261);
    }
    v45 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(ptr_u *)v8;
    v47 = v28 << 2;
    v48 = v45->f0xc70_64 + (uint64_t)((*(uint32_u *)(v45->f0xc68_64 + v47) >> 15) & 0x1ff) * 24;
    v46->f0x12298_64 = v48 + 144;
    v49 = *(ptr_u *)(v45->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 149) << 3));
    v50 = (struct s_1435bc4c0_58 *)v46->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        v46->f0x10_64 = (uint64_t)v49;
        v46->f0x20_64 = v46->f0x20_64 | v51;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v46 = *(ptr_u *)v8;
    }
    v46->f0x121a4_8 = 1;
    sub_140056a20(v46, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v46->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v46) != 0) {
            v62 = (void *)v46->f0x12198_64;
            while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                sub_140037a50(v62, 0, 1);
            }
            sub_140056cb0(v46, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v63 = *(ptr_u *)&g_149588f50;
    if (v63 != NULL) {
        v64 = (struct s_1435bc4c0_62 *)v63->f0x8_64;
        if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v65 = *(ptr_u *)v8;
            *(uint16_u *)&local_78[4] = v63->f0x16_16;
            *(uint32_u *)local_78 = v63->f0x12_32;
            v65->f0x121a4_8 = 1;
            sub_144dbce00(v65, 1, v64, local_78, 261);
        }
    }
    v66 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(ptr_u *)v8;
    v68 = v66->f0xc70_64 + (uint64_t)((*(uint32_u *)(v66->f0xc68_64 + v47) >> 15) & 0x1ff) * 24;
    v67->f0x12298_64 = v68 + 168;
    v69 = *(ptr_u *)(v66->f0xc60_64 + ((uint64_t)*(uint8_t *)(v68 + 173) << 3));
    v70 = (struct s_1435bc4c0_58 *)v67->f0x10_64;
    if (v70 != v69) {
        if (v69 == NULL || v70 == NULL) {
            v71 = 0x700002f0ff;
        } else {
            v72 = (void *)v70->f0xe8_64;
            if (v72 == NULL) {
                v73 = 4113;
            } else {
                v74 = (void *)v69->f0xe8_64;
                if (v74 == NULL) {
                    v73 = 4113;
                } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                    v73 = 4113;
                } else if (v69->f0x108_8 != v70->f0x108_8) {
                    v73 = 4113;
                } else {
                    v73 = 0;
                }
            }
            v75 = (void *)v70->f0xf0_64;
            if (v75 == NULL) {
                v73 = v73 | 0x2022;
            } else {
                v76 = (void *)v69->f0xf0_64;
                if (v76 == NULL) {
                    v73 = v73 | 0x2022;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                    v73 = v73 | 0x2022;
                } else if (v69->f0x109_8 != v70->f0x109_8) {
                    v73 = v73 | 0x2022;
                }
            }
            v77 = (void *)v70->f0xf8_64;
            if (v77 == NULL) {
                v73 = v73 | 0x4044;
            } else {
                v78 = (void *)v69->f0xf8_64;
                if (v78 == NULL) {
                    v73 = v73 | 0x4044;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v78) {
                    v73 = v73 | 0x4044;
                } else if (v69->f0x10a_8 != v70->f0x10a_8) {
                    v73 = v73 | 0x4044;
                }
            }
            v79 = (void *)v70->f0x100_64;
            if (v79 == NULL) {
                v80 = v73 | 0x8088;
                v71 = v80 | 0x20000;
            } else {
                v81 = (void *)v69->f0x100_64;
                if (v81 == NULL) {
                    v73 = v73 | 0x8088;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v81) {
                    v73 = v73 | 0x8088;
                } else if (v69->f0x10b_8 != v70->f0x10b_8) {
                    v73 = v73 | 0x8088;
                }
                v71 = v73 | 0x20000;
            }
        }
        v67->f0x10_64 = (uint64_t)v69;
        v67->f0x20_64 = v67->f0x20_64 | v71;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v67 = *(ptr_u *)v8;
    }
    v67->f0x121a4_8 = 1;
    sub_140056a20(v67, 8, 8, 1);
    if (__builtin_expect(!!((*(uint32_u *)v67->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v67) != 0) {
            v82 = (void *)v67->f0x12198_64;
            while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                sub_140037a50(v82, 0, 1);
            }
            sub_140056cb0(v67, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = *(ptr_u *)&g_149588f38;
    if (v83 != NULL && (uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v84 = *(ptr_u *)v8;
        v84->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v84, 0, v83, local_78, 262);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = *(ptr_u *)&g_149588f68;
    v86 = *(ptr_u *)v8;
    v87 = (struct s_1435bc4c0_70 *)v85->f0x8_64;
    if ((uint16_t)((uint32_t)v87->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v87->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b126;
        v86->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        v88 = (uint64_t)local_78;
    } else {
        if ((uint16_t)((uint32_t)v87->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b126;
        *(uint16_u *)&local_78[4] = v85->f0x16_16;
        *(uint32_u *)local_78 = v85->f0x12_32;
        v86->f0x121a4_8 = 1;
        v88 = (uint64_t)local_78;
    }
    sub_144dbce00(v86, 0, v87, v88, 259);
L_b126:
    v89 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v90 = *(ptr_u *)v8;
    v91 = v89->f0xc70_64 + (uint64_t)((*(uint32_u *)(v89->f0xc68_64 + v47) >> 15) & 0x1ff) * 24;
    v90->f0x12298_64 = v91 + 240;
    v92 = *(ptr_u *)(v89->f0xc60_64 + ((uint64_t)*(uint8_t *)(v91 + 245) << 3));
    v93 = (struct s_1435bc4c0_58 *)v90->f0x10_64;
    if (v93 != v92) {
        if (v92 == NULL || v93 == NULL) {
            v94 = 0x700002f0ff;
        } else {
            v95 = (void *)v93->f0xe8_64;
            if (v95 == NULL) {
                v96 = 4113;
            } else {
                v97 = (void *)v92->f0xe8_64;
                if (v97 == NULL) {
                    v96 = 4113;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v97) {
                    v96 = 4113;
                } else if (v92->f0x108_8 != v93->f0x108_8) {
                    v96 = 4113;
                } else {
                    v96 = 0;
                }
            }
            v98 = (void *)v93->f0xf0_64;
            if (v98 == NULL) {
                v96 = v96 | 0x2022;
            } else {
                v99 = (void *)v92->f0xf0_64;
                if (v99 == NULL) {
                    v96 = v96 | 0x2022;
                } else if (*(uint64_u *)v98 != *(uint64_u *)v99) {
                    v96 = v96 | 0x2022;
                } else if (v92->f0x109_8 != v93->f0x109_8) {
                    v96 = v96 | 0x2022;
                }
            }
            v100 = (void *)v93->f0xf8_64;
            if (v100 == NULL) {
                v96 = v96 | 0x4044;
            } else {
                v101 = (void *)v92->f0xf8_64;
                if (v101 == NULL) {
                    v96 = v96 | 0x4044;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v101) {
                    v96 = v96 | 0x4044;
                } else if (v92->f0x10a_8 != v93->f0x10a_8) {
                    v96 = v96 | 0x4044;
                }
            }
            v102 = (void *)v93->f0x100_64;
            if (v102 == NULL) {
                v103 = v96 | 0x8088;
                v94 = v103 | 0x20000;
            } else {
                v104 = (void *)v92->f0x100_64;
                if (v104 == NULL) {
                    v96 = v96 | 0x8088;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v104) {
                    v96 = v96 | 0x8088;
                } else if (v92->f0x10b_8 != v93->f0x10b_8) {
                    v96 = v96 | 0x8088;
                }
                v94 = v96 | 0x20000;
            }
        }
        v90->f0x10_64 = (uint64_t)v92;
        v90->f0x20_64 = v90->f0x20_64 | v94;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v90 = *(ptr_u *)v8;
    }
    v105 = *(ptr_u *)&g_149588f38;
    v90->f0x121a4_8 = 1;
    sub_14248ca90(v90, v105, 0);
    if (__builtin_expect(!!((*(uint32_u *)v90->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v90) != 0) {
            v106 = (void *)v90->f0x12198_64;
            while ((*(uint32_u *)v106 & 0xe000000) != 0x2000000) {
                sub_140037a50(v106, 0, 1);
            }
            sub_140056cb0(v90, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(ptr_u *)&g_149588cb8;
    v108 = *(ptr_u *)v8;
    v109 = (struct s_1435bc4c0_76 *)v107->f0x8_64;
    if ((uint16_t)((uint32_t)v109->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b166;
        v108->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        v110 = (uint64_t)local_78;
    } else {
        if ((uint16_t)((uint32_t)v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b166;
        *(uint16_u *)&local_78[4] = v107->f0x16_16;
        *(uint32_u *)local_78 = v107->f0x12_32;
        v108->f0x121a4_8 = 1;
        v110 = (uint64_t)local_78;
    }
    sub_144dbce00(v108, 0, v109, v110, 259);
L_b166:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(uint16_u *)&g_1487a0168;
    if (v111 != 0) {
        v112 = *(ptr_u *)v8;
        v113 = *(uint64_u *)&g_149588cb8;
        v114 = (uint32_t)v111 >> 2;
        v115 = (uint64_t)v112 + (v114 << 3) + 64;
        if (*(uint64_u *)v115 != v113) {
            *(uint64_u *)v115 = v113;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v111 & 3));
            sub_144d9dcb0(v112, v111, 0);
            *(uint16_u *)((void *)v112 + (v114 << 1) + 0x6200) = 0;
        }
    }
    v116 = *(ptr_u *)v27;
    sub_142032dc0(*(uint64_u *)(g_149588ff8 + ((int64_t)a1 << 3)), v116, v116, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(ptr_u *)&g_149588df8;
    v118 = *(ptr_u *)v8;
    local_80 = v117->f0x12_32;
    local_7c = v117->f0x16_16;
    v119 = (struct s_1435bc4c0_80 *)v117->f0x8_64;
    if (v119 != NULL && (uint16_t)(v119->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v118->f0x121a4_8 = 1;
        v120 = local_7c;
        *(uint32_u *)local_78 = local_80;
        *(uint16_u *)&local_78[4] = v120;
        sub_144dbce00(v118, 1, v119, local_78, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = *(uint16_u *)&g_1487a017e;
    if (v121 != 0) {
        v122 = *(ptr_u *)v8;
        v123 = *(uint64_u *)&g_149588df8;
        v124 = (uint64_t)v122 + ((uint64_t)((uint32_t)v121 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v124 != v123) {
            *(uint64_u *)v124 = v123;
            v122->f0x20_64 = v122->f0x20_64 | ((uint64_t)16 << ((uint8_t)v121 & 3));
        }
    }
    v125 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v126 = *(ptr_u *)v8;
    v127 = v125->f0xc70_64 + (uint64_t)((*(uint32_u *)(v125->f0xc68_64 + v47) >> 15) & 0x1ff) * 24;
    v126->f0x12298_64 = v127 + 312;
    v128 = *(ptr_u *)(v125->f0xc60_64 + ((uint64_t)*(uint8_t *)(v127 + 317) << 3));
    v129 = (struct s_1435bc4c0_58 *)v126->f0x10_64;
    if (v129 != v128) {
        if (v128 == NULL || v129 == NULL) {
            v130 = 0x700002f0ff;
        } else {
            v131 = (void *)v129->f0xe8_64;
            if (v131 == NULL) {
                v132 = 4113;
            } else {
                v133 = (void *)v128->f0xe8_64;
                if (v133 == NULL) {
                    v132 = 4113;
                } else if (*(uint64_u *)v131 != *(uint64_u *)v133) {
                    v132 = 4113;
                } else if (v128->f0x108_8 != v129->f0x108_8) {
                    v132 = 4113;
                } else {
                    v132 = 0;
                }
            }
            v134 = (void *)v129->f0xf0_64;
            if (v134 == NULL) {
                v132 = v132 | 0x2022;
            } else {
                v135 = (void *)v128->f0xf0_64;
                if (v135 == NULL) {
                    v132 = v132 | 0x2022;
                } else if (*(uint64_u *)v134 != *(uint64_u *)v135) {
                    v132 = v132 | 0x2022;
                } else if (v128->f0x109_8 != v129->f0x109_8) {
                    v132 = v132 | 0x2022;
                }
            }
            v136 = (void *)v129->f0xf8_64;
            if (v136 == NULL) {
                v132 = v132 | 0x4044;
            } else {
                v137 = (void *)v128->f0xf8_64;
                if (v137 == NULL) {
                    v132 = v132 | 0x4044;
                } else if (*(uint64_u *)v136 != *(uint64_u *)v137) {
                    v132 = v132 | 0x4044;
                } else if (v128->f0x10a_8 != v129->f0x10a_8) {
                    v132 = v132 | 0x4044;
                }
            }
            v138 = (void *)v129->f0x100_64;
            if (v138 == NULL) {
                v139 = v132 | 0x8088;
                v130 = v139 | 0x20000;
            } else {
                v140 = (void *)v128->f0x100_64;
                if (v140 == NULL) {
                    v132 = v132 | 0x8088;
                } else if (*(uint64_u *)v138 != *(uint64_u *)v140) {
                    v132 = v132 | 0x8088;
                } else if (v128->f0x10b_8 != v129->f0x10b_8) {
                    v132 = v132 | 0x8088;
                }
                v130 = v132 | 0x20000;
            }
        }
        v126->f0x10_64 = (uint64_t)v128;
        v126->f0x20_64 = v126->f0x20_64 | v130;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v126 = *(ptr_u *)v8;
    }
    v141 = *(ptr_u *)&g_149588f38;
    v126->f0x121a4_8 = 1;
    sub_14248ca90(v126, v141, 0);
    if (__builtin_expect(!!((*(uint32_u *)v126->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v126) != 0) {
            v142 = (void *)v126->f0x12198_64;
            while ((*(uint32_u *)v142 & 0xe000000) != 0x2000000) {
                sub_140037a50(v142, 0, 1);
            }
            sub_140056cb0(v126, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v143 = *(uint16_u *)&g_1487a0168;
    if (v143 != 0) {
        v144 = *(ptr_u *)v8;
        v145 = (uint32_t)v143 >> 2;
        v146 = (uint64_t)v144 + (v145 << 3) + 64;
        if (*(uint64_u *)v146 != 0) {
            *(uint64_u *)v146 = 0;
            v144->f0x20_64 = v144->f0x20_64 | ((uint64_t)1 << ((uint8_t)v143 & 3));
            sub_144d9dcb0(v144, v143, 0);
            *(uint16_u *)((void *)v144 + (v145 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_1435bd590(uint32_t a1, uint8_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1, v3, v19, v26, v29, v31, v32, v35, v37, v38, v41, v43, v44, v47, v49, v50, v51, v57, v68,
        v69, v72, v74, v81, v90, v93, v95, v102, v110, v114, v117, v119, v126;
    uint128_t v2, v14, v15;
    struct s_1435bd590_33 *v4;
    uint32_t v5, v8, v11, v12, v17, v88, v112;
    struct s_1435bd590_34 *v6;
    struct s_1435bd590_35 *v7;
    uint8_t v9, v10;
    float v13;
    struct s_1435bd590_36 *v16;
    int32_t v18;
    struct s_1435bd590_40 *v20, *v23, *v25, *v30, *v36, *v42, *v48, *v52, *v56, *v59, *v63, *v67, *v86,
        *v89, *v106, *v108, *v113;
    struct s_1435bd590_42 *v21;
    struct s_1435bd590_43 *v22;
    uint16_t v24, v27, v34, v39, v45, v54, v55, v61, v65;
    struct s_1435bd590_47 *v28;
    struct s_1435bd590_49 *v33;
    struct s_1435bd590_53 *v40;
    struct s_1435bd590_56 *v46;
    struct s_1435bd590_58 *v53;
    struct s_1435bd590_61 *v58;
    struct s_1435bd590_62 *v60;
    struct s_1435bd590_64 *v62;
    struct s_1435bd590_65 *v64;
    struct s_1435bd590_66 *v66;
    struct s_1435bd590_68 *v70, *v71, *v91, *v92, *v115, *v116;
    void *v73, *v75, *v76, *v77, *v78, *v79, *v80, *v82, *v83, *v94, *v96, *v97, *v98, *v99, *v100, *v101,
        *v103, *v104, *v118, *v120, *v121, *v122, *v123, *v124, *v125, *v127, *v129;
    struct s_1435bd590_71 *v84;
    struct s_1435bd590_72 *v85;
    struct s_1435bd590_73 *v87;
    struct s_1435bd590_77 *v105;
    struct s_1435bd590_79 *v107;
    struct s_1435bd590_80 *v109;
    struct s_1435bd590_81 *v111;
    struct s_14248ca90_1 *v128;
    uint32_t local_8c;
    uint16_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[48];

    v1 = a5;
    *(uint32_u *)&local_84[8] = a1;
    v2 = *(uint128_t *)a3;
    v3 = v1 << 1;
    *(uint64_u *)&local_84[12] = v1;
    v4 = *(ptr_u *)(g_149588b50 + (v1 << 4));
    v5 = v3 + 1;
    v6 = *(ptr_u *)(g_149588db8 + (v5 << 6));
    v7 = (struct s_1435bd590_35 *)v4->f0x8_64;
    v8 = v7->f0x38_16;
    v9 = v4->f0x12_8 >> 1;
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    v10 = v9 & 0xf;
    v11 = lshr32(v8, v10);
    v12 = v11 + (v11 == 0);
    v13 = 1.0f / (float)(int32_t)v12;
    *(float_u *)local_70 = v13;
    *(uint64_u *)&local_70[4] = v_fmul32x4(v_shuffle32x4(v2, *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(float_u *)&local_70[12] = v13 * 64.0f;
    ((void (*)(FD_ANYARGS))sub_14022ef60)(v3, v10,   &v14);
    *(uint32_u *)&local_70[20] = v14;
    *(uint64_u *)&local_70[24] = v_fmul32x4(v_sitof32x4((uint128_t)a2), u128(0x3b8080813b808081, 0x3b8080813b808081));
    ((void (*)(FD_ANYARGS))sub_14022ef60)(0,   &v15);
    v16 = *(ptr_u *)&g_149589068;
    *(uint32_u *)&local_70[32] = v15;
    v17 = (uint32_t)*(uint16_u *)(v16->f0x8_64 + 56) >> ((v16->f0x12_8 >> 1) & 0xf);
    v18 = v17 + (v17 == 0);
    *(float_u *)&local_70[36] = (float)v18;
    *(uint32_u *)&local_70[40] = (uint16_t)v12 / (uint16_t)v18 * (v12 >> 9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (struct s_1435bd590_35 *)v4->f0x8_64;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v20 = *(ptr_u *)v19;
        *(uint16_u *)&local_84[4] = v4->f0x1c_16;
        *(uint32_u *)local_84 = v4->f0x18_32;
        v20->f0x121a4_8 = 1;
        sub_144dbce00(v20, 0, v7, local_84, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)&g_149589070;
    v22 = (struct s_1435bd590_43 *)v21->f0x8_64;
    if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v23 = *(ptr_u *)v19;
        *(uint16_u *)&local_84[4] = v21->f0x1c_16;
        *(uint32_u *)local_84 = v21->f0x18_32;
        v23->f0x121a4_8 = 1;
        sub_144dbce00(v23, 0, v22, local_84, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint16_u *)&g_1487a016e;
    if (v24 != 0) {
        v25 = *(ptr_u *)v19;
        v26 = (uint32_t)v24 >> 2;
        sub_144da8e20(v25, v24, sub_144e3d460(v25, v24, local_70, 48));
        *(uint16_u *)((void *)v25 + (v26 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_1487a017a;
    v28 = *(ptr_u *)(*(uint64_u *)&g_149589068 + 8);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = v28->f0x28_64;
    }
    if (v27 != 0) {
        v30 = *(ptr_u *)v19;
        v31 = (uint32_t)v27 >> 2;
        v32 = (uint64_t)v30 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v29) {
            *(uint64_u *)v32 = v29;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v30, v27, 0);
            *(uint16_u *)((void *)v30 + (v31 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)&g_149589070;
    v34 = *(uint16_u *)&g_1487a016a;
    if (v33 == NULL) {
        v35 = 0;
    } else {
        v35 = *(uint64_u *)(v33->f0x8_64 + 40);
    }
    if (v34 != 0) {
        v36 = *(ptr_u *)v19;
        v37 = (uint32_t)v34 >> 2;
        v38 = (uint64_t)v36 + (v37 << 3) + 64;
        if (*(uint64_u *)v38 != v35) {
            *(uint64_u *)v38 = v35;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v36, v34, 0);
            *(uint16_u *)((void *)v36 + (v37 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint16_u *)&g_1487a0174;
    v40 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = v40->f0x28_64;
    }
    if (v39 != 0) {
        v42 = *(ptr_u *)v19;
        v43 = (uint32_t)v39 >> 2;
        v44 = (uint64_t)v42 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v41) {
            *(uint64_u *)v44 = v41;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v42, v39, 0);
            *(uint16_u *)((void *)v42 + (v43 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint16_u *)&g_1487a017c;
    v46 = *(ptr_u *)(*(uint64_u *)&g_149589048 + 8);
    if (v46 == NULL) {
        v47 = 0;
    } else {
        v47 = v46->f0x28_64;
    }
    if (v45 != 0) {
        v48 = *(ptr_u *)v19;
        v49 = (uint32_t)v45 >> 2;
        v50 = (uint64_t)v48 + (v49 << 3) + 64;
        if (*(uint64_u *)v50 != v47) {
            *(uint64_u *)v50 = v47;
            v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
            sub_144d9dcb0(v48, v45, 0);
            *(uint16_u *)((void *)v48 + (v49 << 1) + 0x6200) = 0;
        }
    }
    v51 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(ptr_u *)v19;
    local_88 = v6->f0x16_16;
    local_8c = v6->f0x12_32;
    v53 = (struct s_1435bd590_58 *)v6->f0x8_64;
    if (v53 != NULL && (uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v52->f0x121a4_8 = 1;
        v54 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v54;
        sub_144dbce00(v52, 1, v53, local_84, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(uint16_u *)(a5 != 0 ? (uint64_t)&g_1487a0186 : (uint64_t)&g_1487a017e);
    if (v55 != 0) {
        v56 = *(ptr_u *)v19;
        v57 = (uint64_t)v56 + ((uint64_t)((uint32_t)v55 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != (uint64_t)v6) {
            *(ptr_u *)v57 = v6;
            v56->f0x20_64 = v56->f0x20_64 | ((uint64_t)16 << ((uint8_t)v55 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)&g_149588f50;
    v59 = *(ptr_u *)v19;
    local_8c = v58->f0x12_32;
    local_88 = v58->f0x16_16;
    v60 = (struct s_1435bd590_62 *)v58->f0x8_64;
    if (v60 != NULL && (uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v59->f0x121a4_8 = 1;
        v61 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v61;
        sub_144dbce00(v59, 1, v60, local_84, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(ptr_u *)&g_149588f58;
    v63 = *(ptr_u *)v19;
    local_8c = v62->f0x12_32;
    local_88 = v62->f0x16_16;
    v64 = (struct s_1435bd590_65 *)v62->f0x8_64;
    if (v64 != NULL && (uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v63->f0x121a4_8 = 1;
        v65 = local_88;
        *(uint32_u *)local_84 = local_8c;
        *(uint16_u *)&local_84[4] = v65;
        sub_144dbce00(v63, 1, v64, local_84, 261);
    }
    v66 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(ptr_u *)v19;
    v68 = v51 << 2;
    v69 = v66->f0xc70_64 + (uint64_t)((*(uint32_u *)(v66->f0xc68_64 + v68) >> 15) & 0x1ff) * 24;
    v67->f0x12298_64 = v69 + 144;
    v70 = *(ptr_u *)(v66->f0xc60_64 + ((uint64_t)*(uint8_t *)(v69 + 149) << 3));
    v71 = (struct s_1435bd590_68 *)v67->f0x10_64;
    if (v71 != v70) {
        if (v70 == NULL || v71 == NULL) {
            v72 = 0x700002f0ff;
        } else {
            v73 = (void *)v71->f0xe8_64;
            if (v73 == NULL) {
                v74 = 4113;
            } else {
                v75 = (void *)v70->f0xe8_64;
                if (v75 == NULL) {
                    v74 = 4113;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v75) {
                    v74 = 4113;
                } else if (v70->f0x108_8 != v71->f0x108_8) {
                    v74 = 4113;
                } else {
                    v74 = 0;
                }
            }
            v76 = (void *)v71->f0xf0_64;
            if (v76 == NULL) {
                v74 = v74 | 0x2022;
            } else {
                v77 = (void *)v70->f0xf0_64;
                if (v77 == NULL) {
                    v74 = v74 | 0x2022;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v74 = v74 | 0x2022;
                } else if (v70->f0x109_8 != v71->f0x109_8) {
                    v74 = v74 | 0x2022;
                }
            }
            v78 = (void *)v71->f0xf8_64;
            if (v78 == NULL) {
                v74 = v74 | 0x4044;
            } else {
                v79 = (void *)v70->f0xf8_64;
                if (v79 == NULL) {
                    v74 = v74 | 0x4044;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                    v74 = v74 | 0x4044;
                } else if (v70->f0x10a_8 != v71->f0x10a_8) {
                    v74 = v74 | 0x4044;
                }
            }
            v80 = (void *)v71->f0x100_64;
            if (v80 == NULL) {
                v81 = v74 | 0x8088;
                v72 = v81 | 0x20000;
            } else {
                v82 = (void *)v70->f0x100_64;
                if (v82 == NULL) {
                    v74 = v74 | 0x8088;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                    v74 = v74 | 0x8088;
                } else if (v70->f0x10b_8 != v71->f0x10b_8) {
                    v74 = v74 | 0x8088;
                }
                v72 = v74 | 0x20000;
            }
        }
        v67->f0x10_64 = (uint64_t)v70;
        v67->f0x20_64 = v67->f0x20_64 | v72;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v67 = *(ptr_u *)v19;
    }
    v67->f0x121a4_8 = 1;
    sub_140056a20(v67, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v67->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v67) != 0) {
            v83 = (void *)v67->f0x12198_64;
            while ((*(uint32_u *)v83 & 0xe000000) != 0x2000000) {
                sub_140037a50(v83, 0, 1);
            }
            sub_140056cb0(v67, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(ptr_u *)&g_149588f50;
    if (v84 != NULL) {
        v85 = (struct s_1435bd590_72 *)v84->f0x8_64;
        if ((uint16_t)(v85->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v86 = *(ptr_u *)v19;
            *(uint16_u *)&local_84[4] = v84->f0x16_16;
            *(uint32_u *)local_84 = v84->f0x12_32;
            v86->f0x121a4_8 = 1;
            sub_144dbce00(v86, 1, v85, local_84, 261);
        }
    }
    v87 = *(ptr_u *)&g_1487a0160;
    v88 = *(uint64_u *)&local_84[12] * 9 + 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v89 = *(ptr_u *)v19;
    v90 = v87->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v87->f0xc68_64 + v68) >> 15) & 0x1ff) + v88) * 24;
    v89->f0x12298_64 = v90;
    v91 = *(ptr_u *)(v87->f0xc60_64 + ((uint64_t)*(uint8_t *)(v90 + 5) << 3));
    v92 = (struct s_1435bd590_68 *)v89->f0x10_64;
    if (v92 != v91) {
        if (v91 == NULL || v92 == NULL) {
            v93 = 0x700002f0ff;
        } else {
            v94 = (void *)v92->f0xe8_64;
            if (v94 == NULL) {
                v95 = 4113;
            } else {
                v96 = (void *)v91->f0xe8_64;
                if (v96 == NULL) {
                    v95 = 4113;
                } else if (*(uint64_u *)v94 != *(uint64_u *)v96) {
                    v95 = 4113;
                } else if (v91->f0x108_8 != v92->f0x108_8) {
                    v95 = 4113;
                } else {
                    v95 = 0;
                }
            }
            v97 = (void *)v92->f0xf0_64;
            if (v97 == NULL) {
                v95 = v95 | 0x2022;
            } else {
                v98 = (void *)v91->f0xf0_64;
                if (v98 == NULL) {
                    v95 = v95 | 0x2022;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v98) {
                    v95 = v95 | 0x2022;
                } else if (v91->f0x109_8 != v92->f0x109_8) {
                    v95 = v95 | 0x2022;
                }
            }
            v99 = (void *)v92->f0xf8_64;
            if (v99 == NULL) {
                v95 = v95 | 0x4044;
            } else {
                v100 = (void *)v91->f0xf8_64;
                if (v100 == NULL) {
                    v95 = v95 | 0x4044;
                } else if (*(uint64_u *)v99 != *(uint64_u *)v100) {
                    v95 = v95 | 0x4044;
                } else if (v91->f0x10a_8 != v92->f0x10a_8) {
                    v95 = v95 | 0x4044;
                }
            }
            v101 = (void *)v92->f0x100_64;
            if (v101 == NULL) {
                v102 = v95 | 0x8088;
                v93 = v102 | 0x20000;
            } else {
                v103 = (void *)v91->f0x100_64;
                if (v103 == NULL) {
                    v95 = v95 | 0x8088;
                } else if (*(uint64_u *)v101 != *(uint64_u *)v103) {
                    v95 = v95 | 0x8088;
                } else if (v91->f0x10b_8 != v92->f0x10b_8) {
                    v95 = v95 | 0x8088;
                }
                v93 = v95 | 0x20000;
            }
        }
        v89->f0x10_64 = (uint64_t)v91;
        v89->f0x20_64 = v89->f0x20_64 | v93;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v89 = *(ptr_u *)v19;
    }
    v89->f0x121a4_8 = 1;
    sub_140056a20(v89, 8, 8, 1);
    if (__builtin_expect(!!((*(uint32_u *)v89->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v89) != 0) {
            v104 = (void *)v89->f0x12198_64;
            while ((*(uint32_u *)v104 & 0xe000000) != 0x2000000) {
                sub_140037a50(v104, 0, 1);
            }
            sub_140056cb0(v89, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v105 = *(ptr_u *)&g_149588f38;
    if (v105 != NULL && (uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v106 = *(ptr_u *)v19;
        v106->f0x121a4_8 = 1;
        *(uint32_u *)local_84 = 0xffffffff;
        *(uint16_u *)&local_84[4] = 0xffff;
        sub_144dbce00(v106, 0, v105, local_84, 262);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(ptr_u *)&g_149588f68;
    v108 = *(ptr_u *)v19;
    v109 = (struct s_1435bd590_80 *)v107->f0x8_64;
    if ((v109->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b146;
        v108->f0x121a4_8 = 1;
        *(uint32_u *)local_84 = 0xffffffff;
        *(uint16_u *)&local_84[4] = 0xffff;
        v110 = (uint64_t)local_84;
    } else {
        if ((uint16_t)(v109->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b146;
        *(uint16_u *)&local_84[4] = v107->f0x16_16;
        *(uint32_u *)local_84 = v107->f0x12_32;
        v108->f0x121a4_8 = 1;
        v110 = (uint64_t)local_84;
    }
    sub_144dbce00(v108, 0, v109, v110, 259);
L_b146:
    sub_142032dc0(*(uint64_u *)(g_149588ae0 + (v5 << 4) + ((int64_t)*(int32_u *)&local_84[8] << 3) + 1288), 0, 0, 1, 0);
    v111 = *(ptr_u *)&g_1487a0160;
    v112 = (*(uint64_u *)&local_84[12] << 1) + 15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v113 = *(ptr_u *)v19;
    v114 = v111->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v111->f0xc68_64 + v68) >> 15) & 0x1ff) + v112) * 24;
    v113->f0x12298_64 = v114;
    v115 = *(ptr_u *)(v111->f0xc60_64 + ((uint64_t)*(uint8_t *)(v114 + 5) << 3));
    v116 = (struct s_1435bd590_68 *)v113->f0x10_64;
    if (v116 != v115) {
        if (v115 == NULL || v116 == NULL) {
            v117 = 0x700002f0ff;
        } else {
            v118 = (void *)v116->f0xe8_64;
            if (v118 == NULL) {
                v119 = 4113;
            } else {
                v120 = (void *)v115->f0xe8_64;
                if (v120 == NULL) {
                    v119 = 4113;
                } else if (*(uint64_u *)v118 != *(uint64_u *)v120) {
                    v119 = 4113;
                } else if (v115->f0x108_8 != v116->f0x108_8) {
                    v119 = 4113;
                } else {
                    v119 = 0;
                }
            }
            v121 = (void *)v116->f0xf0_64;
            if (v121 == NULL) {
                v119 = v119 | 0x2022;
            } else {
                v122 = (void *)v115->f0xf0_64;
                if (v122 == NULL) {
                    v119 = v119 | 0x2022;
                } else if (*(uint64_u *)v121 != *(uint64_u *)v122) {
                    v119 = v119 | 0x2022;
                } else if (v115->f0x109_8 != v116->f0x109_8) {
                    v119 = v119 | 0x2022;
                }
            }
            v123 = (void *)v116->f0xf8_64;
            if (v123 == NULL) {
                v119 = v119 | 0x4044;
            } else {
                v124 = (void *)v115->f0xf8_64;
                if (v124 == NULL) {
                    v119 = v119 | 0x4044;
                } else if (*(uint64_u *)v123 != *(uint64_u *)v124) {
                    v119 = v119 | 0x4044;
                } else if (v115->f0x10a_8 != v116->f0x10a_8) {
                    v119 = v119 | 0x4044;
                }
            }
            v125 = (void *)v116->f0x100_64;
            if (v125 == NULL) {
                v126 = v119 | 0x8088;
                v117 = v126 | 0x20000;
            } else {
                v127 = (void *)v115->f0x100_64;
                if (v127 == NULL) {
                    v119 = v119 | 0x8088;
                } else if (*(uint64_u *)v125 != *(uint64_u *)v127) {
                    v119 = v119 | 0x8088;
                } else if (v115->f0x10b_8 != v116->f0x10b_8) {
                    v119 = v119 | 0x8088;
                }
                v117 = v119 | 0x20000;
            }
        }
        v113->f0x10_64 = (uint64_t)v115;
        v113->f0x20_64 = v113->f0x20_64 | v117;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v113 = *(ptr_u *)v19;
    }
    v128 = *(ptr_u *)&g_149588f38;
    v113->f0x121a4_8 = 1;
    sub_14248ca90(v113, v128, 0);
    if (__builtin_expect(!!((*(uint32_u *)v113->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v113) == 0) {
        return;
    }
    v129 = (void *)v113->f0x12198_64;
    while ((*(uint32_u *)v129 & 0xe000000) != 0x2000000) {
        sub_140037a50(v129, 0, 1);
    }
    sub_140056cb0(v113, __noarg, __noarg);
    return;
}

float sub_1435be3e0(float a1)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_1497df858;
    v3 = (a1 - v1) / (*(float_u *)&g_1497df85c - v1);
    v2 = *(float_u *)&g_1497df860;
    return 1.0f - f32_sqrt(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), 1.0f - v2, v2));
}

void sub_1435be430(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v7, v12, v15, v19, v20, v22, v23, v28, v40, v41, v65, v66, v67, v70, v71, v78, v79, v80,
        v85, v86, v87, v98, v105, v109, v111, v113, v118, v119, v120, v127, v130, v133, v135, v137;
    struct s_1435be430_35 *v2;
    int8_t v3, v11, v46;
    void *v4, *v9, *v29, *v57, *v83, *v114, *v116, *v138;
    bool v5, v44;
    struct s_1435be430_36 *v6;
    int32_t v8, v13, v24, v25, v39, v49, v50, v51, v53, v68, v82, v88, v100, v102, v115, v121, v139;
    struct s_1435be430_38 *v10;
    uint16_t v14, v18, v62, v75;
    struct s_140006b10_0 *v16;
    struct s_1435be430_41 *v17;
    struct s_1435be430_42 *v21;
    uint128_t v26, v30, v31, v32, v34, v35, v36, v37, v38, v58, v59, v60, v61, v69, v72, v73, v89, v90,
        v93, v122;
    struct s_1435be430_43 *v27;
    float v33, v43, v45, v52, v74, v81, v91, v94, v95, v96, v97, v101, v103, v104, v107, v108, v123, v124,
        v125, v126, v129, v132;
    struct s_1435be430_45 *v42;
    int32_t v47, v48;
    struct s_1435be430_47 *v54;
    struct s_1435be430_48 *v55;
    struct s_1435be430_49 *v56;
    struct s_1435be430_54 *v63;
    struct s_1435be430_55 *v64;
    struct s_1435be430_51 *v76;
    struct s_1435be430_52 *v77;
    struct s_1435be430_32 *v84, *v92, *v117;
    struct s_1435be430_68 *v99;
    struct s_1435be430_70 *v106;
    struct s_1435be430_72 *v110;
    struct s_1435be430_74 *v112;
    struct s_1435be430_58 *v128;
    struct s_1435be430_60 *v131;
    struct s_1435be430_62 *v134;
    struct s_1435be430_64 *v136;
    uint32_t local_290;
    uint8_t local_28c[12];
    uint8_t local_280[40];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_214[60];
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
    uint8_t local_118[48];

    v1 = sub_140a2dd60(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8 == 0;
    } else {
        v3 = 0;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    local_290 = a2;
    v6 = *(ptr_u *)v4;
    v5 = a1 == 0;
    *(uint32_u *)local_214 = 3;
    *(uint32_u *)&local_214[4] = v5 ? (uint32_t)12 : 2;
    *(uint32_u *)&local_214[8] = 0xffffffff;
    *(uint64_u *)local_280 = 0;
    if (v3 == 0) {
        v7 = v6->f0x1448_64;
    } else {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&local_280[16] = 0;
    }
    *(uint32_u *)&local_280[20] = 0xffffffff;
    v8 = a6;
    v9 = (void *)a5;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = v10->f0x8_8 == 0;
    } else {
        v11 = 0;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    *(float_u *)local_118 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)v12 + 0x126e4);
    v13 = *(uint32_u *)v9;
    *(uint32_u *)&local_118[4] = *(uint32_u *)a4;
    *(uint32_u *)&local_118[8] = v13;
    *(uint32_u *)&local_118[12] = v8;
    if (v11 != 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_1487a016e;
    *(uint64_u *)&local_28c[4] = v12;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(ptr_u *)*(uint64_u *)&local_28c[4];
        sub_144da8e20(v16, v14, sub_144e3d460(v16, v14, local_118, 48));
        v12 = *(uint64_u *)&local_28c[4];
        *(uint16_u *)((void *)v16 + (v15 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_149589150;
    v18 = *(uint16_u *)&g_14958913e;
    v19 = local_290;
    if (v17 == NULL) {
        v20 = 0;
    } else {
        v20 = v17->f0x28_64;
    }
    if (v18 != 0) {
        v21 = *(ptr_u *)v12;
        v22 = (uint32_t)v18 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v21, v18, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    sub_140a2dda0(local_258, local_214);
    sub_140a2dd80(local_280, local_258);
    v24 = *(uint32_u *)&local_280[20];
    if (v24 == -1) {
        return;
    }
    *(uint64_u *)&local_214[36] = (v19 << 4) + (v19 << 7);
    v25 = v24;
    v26 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    do {
        v27 = *(ptr_u *)local_280;
        if (v27 == NULL) {
            return;
        }
        if (v25 >= v27->f0x4_32) {
            return;
        }
        v28 = (uint64_t)v25 * 304;
        v29 = (void *)v27 + v28;
        if (*(uint8_t *)(v29 + 60) != 1) goto continue_b103;
        v30 = *(uint128_t *)v1;
        v31 = *(uint128_t *)(v1 + 16);
        v32 = *(uint128_t *)(v29 + 80);
        v33 = *(float_u *)(v29 + 40);
        v34 = v_shuffle32x4(v32, (uint128_t)as_u32(v33), 0, 1, 2, 4);
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v30, v31), v26 & v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v31, v30), v34)));
        v37 = v_fmul32x4(v36, v36);
        v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b103;
        v39 = *(uint32_u *)(v29 + 20);
        v40 = (v39 & 8) >> 3;
        v41 = a1 != 0 ? 1624 : v40 * 3 + 1620;
        v42 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
        v43 = *(float_u *)(((int32_t)v19 < 0 ? 2160 : (v42->f0x8_16 > (uint32_t)v19 ? *(uint64_u *)&local_214[36] : 2160)) + v42->f0x0_64 + (v40 << 2) + 132);
        v44 = a1 == 1;
        if (v44) {
            v45 = 1.0f;
        } else {
            v45 = v43 * as_f32((uint32_t)v26 & *(uint32_u *)((void *)v27 + 16 + v28 + 32));
        }
        v46 = *(uint8_t *)(g_149588ae0 + v41);
        v47 = f32_to_i32_trunc(f32_fma(255.0f, v45, 0.5f));
        v48 = v47 < 255 ? v47 : 255;
        v49 = ~(v48 >> 31) & v48;
        v50 = (v49 << 24) | ((v49 << 16) | (v49 << 8)) | 0xbf;
        *(uint32_u *)local_28c = v50;
        if (a1 != 1) {
            v51 = v50;
        } else {
            v52 = (-1.0f + as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)) - *(float_u *)&g_1497df830) / v33;
            v53 = (v50 & 0xff00ffbf) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32), u128(0x437f0000437f0000, 0x437f0000437f0000), insert128(0x3f800000, as_u32(f32_fma(-255.0f, f32_min_x86(1.0f, v52), 255.0f)), 0, 32)))) << 16);
            *(uint32_u *)local_28c = v53;
            v51 = v53;
        }
        if (v46 != 255) {
            if (v5) {
                sub_142033110(1, a7);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v54 = *(ptr_u *)&g_149589038;
                if (v54 != NULL) {
                    v55 = (struct s_1435be430_48 *)v54->f0x8_64;
                    if ((uint16_t)(v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v56 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                        *(uint16_u *)&local_258[4] = v54->f0x16_16;
                        *(uint32_u *)local_258 = v54->f0x12_32;
                        v56->f0x121a4_8 = 1;
                        sub_144dbce00(v56, 0, v55, local_258, 261);
                    }
                }
            }
            v57 = (void *)(*(uint64_u *)local_280 + (uint64_t)*(uint32_u *)&local_280[20] * 304 + 16);
            if (*(uint32_u *)v57 != 1) {
                sub_14261f8e0(v57, local_258, local_248, &local_238, &local_228);
                v58 = *(uint128_t *)local_258;
                local_148 = v58;
                local_158 = *(uint128_t *)a3;
                sub_1404dc970(local_258, a1, &local_148, &local_158);
                v59 = *(uint128_t *)local_248;
                local_178 = *(uint128_t *)a3;
                local_168 = v59;
                sub_1404dc970(local_248, a1, &local_168, &local_178);
                v60 = local_238;
                local_198 = *(uint128_t *)a3;
                local_188 = v60;
                sub_1404dc970(&local_238, a1, &local_188, &local_198);
                v61 = local_228;
                local_1b8 = *(uint128_t *)a3;
                local_1a8 = v61;
                sub_1404dc970(&local_228, a1, &local_1a8, &local_1b8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v62 = *(uint16_u *)&g_14958913c;
                v63 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                v64 = *(ptr_u *)&g_149f361d0;
                if (v64 == NULL) {
                    v65 = 0;
                } else {
                    v65 = v64->f0x28_64;
                }
                if (v62 != 0) {
                    v66 = (uint32_t)v62 >> 2;
                    v67 = (uint64_t)v63 + (v66 << 3) + 64;
                    if (*(uint64_u *)v67 != v65) {
                        *(uint64_u *)v67 = v65;
                        v63->f0x20_64 = v63->f0x20_64 | ((uint64_t)1 << ((uint8_t)v62 & 3));
                        sub_144d9dcb0(v63, v62, 0);
                        *(uint16_u *)((void *)v63 + (v66 << 1) + 0x6200) = 0;
                    }
                }
                sub_1413a0fd0(v46, 0);
                v68 = local_290;
                v69 = sub_1435c2d10(v33 * 0.15f, v68);
                v70 = local_228;
                v71 = local_238;
                sub_1435bac80(*(uint32_u *)local_258, *(uint32_u *)&local_258[4], *(uint32_u *)local_248, *(uint32_u *)&local_248[4], (uint32_t)v71, (uint32_t)(v71 >> 32), (uint32_t)v70, (uint32_t)(v70 >> 32), (uint32_t)v69, local_28c);
                v19 = v68;
            } else {
                v72 = *(uint128_t *)a3;
                *(ptr_u *)&local_280[24] = a3;
                local_1d8 = v72;
                local_1c8 = v32;
                sub_1404dc970(local_258, a1, &local_1c8, &local_1d8);
                v73 = (uint128_t)as_u32(v33 + v33);
                local_138 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                sub_1435c2cc0(&local_128, a1, &local_138);
                v74 = as_f32((uint32_t)local_128);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v75 = *(uint16_u *)&g_14958913c;
                v76 = *(ptr_u *)*(uint64_u *)&local_28c[4];
                v77 = *(ptr_u *)&g_149589148;
                if (v77 == NULL) {
                    v78 = 0;
                } else {
                    v78 = v77->f0x28_64;
                }
                if (v75 != 0) {
                    v79 = (uint32_t)v75 >> 2;
                    v80 = (uint64_t)v76 + (v79 << 3) + 64;
                    if (*(uint64_u *)v80 != v78) {
                        *(uint64_u *)v80 = v78;
                        v76->f0x20_64 = v76->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
                        sub_144d9dcb0(v76, v75, 0);
                        *(uint16_u *)((void *)v76 + (v79 << 1) + 0x6200) = 0;
                    }
                }
                sub_1413a0fd0(v46, 0);
                if (((uint8_t)v39 & 8) != 0) {
                    v81 = *(float_u *)(*(uint64_u *)local_280 + (uint64_t)*(uint32_u *)&local_280[20] * 304 + 40);
                    v82 = (v44 ? 0xff000000 : f32_to_i32_trunc(f32_fma(255.0f, v43, 0.5f)) << 24) | (v51 & 0xffffff);
                    v83 = *(ptr_u *)&local_28c[4];
                    *(uint32_u *)local_28c = v82;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = *(ptr_u *)v83;
                    v85 = *(uint64_u *)&g_1491ac970;
                    if (v84->f0x12320_64 != v85) {
                        v84->f0x12320_64 = v85;
                        v84->f0x12522_8 = v84->f0x12522_8 | 0x80;
                    }
                    if (v84->f0x1237d_8 != 5) {
                        v84->f0x1237d_8 = 5;
                        v84->f0x12520_64 = ((uint32_t)(v84->f0x123fd_8 != 5) << 18) | (v84->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    *(uint128_t *)&local_214[12] = v26;
                    v86 = v84->f0x12190_32;
                    v87 = v86 << 2;
                    *(uint32_u *)(g_149ab3b80 + v87) = 1;
                    *(uint32_u *)(g_149ab3be0 + v87) = 4;
                    v84->f0x12530_32 = 1;
                    *(uint64_u *)(g_1491ac980 + (v86 << 3)) = sub_14517a290(v84, 4, 36, g_149ab3bb0 + v87);
                    v88 = local_290;
                    v89 = sub_1435c2d10(v33 * 0.15f, v88);
                    v91 = *(float_u *)&local_258[4];
                    v90 = *(uint128_t *)local_258;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v92 = *(ptr_u *)v83;
                    v93 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
                    v94 = as_f32((uint32_t)v32) - v81;
                    v95 = v91 + v74;
                    v96 = as_f32((uint32_t)v90) - v74;
                    v97 = as_f32((uint32_t)v93) + v81;
                    v98 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v99 = *(ptr_u *)v98;
                    *(ptr_u *)v98 = (void *)v99 + 36;
                    v99->f0x0_f32 = v96;
                    v99->f0x4_f32 = v95;
                    v99->f0x8_32 = v89;
                    v99->f0xc_f32 = v94;
                    v99->f0x10_f32 = v97;
                    v100 = v_shuffle64x2(v32, v32, 1, 2);
                    v99->f0x14_32 = v100;
                    v99->f0x18_32 = v82;
                    v99->f0x1c_64 = 0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                        v101 = as_f32((uint32_t)v90);
                        v102 = as_u32(v97);
                    } else {
                        *(uint128_t *)&local_214[44] = v90;
                        *(float_u *)&local_280[36] = v97;
                        sub_1455db994();
                        v92 = *(ptr_u *)v83;
                        v101 = as_f32((uint32_t)*(uint128_t *)&local_214[44]);
                        v102 = *(uint32_u *)&local_280[36];
                    }
                    v103 = as_f32((uint32_t)v93) - v81;
                    v104 = v91 - v74;
                    v105 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v106 = *(ptr_u *)v105;
                    *(ptr_u *)v105 = (void *)v106 + 36;
                    v106->f0x0_f32 = v96;
                    v106->f0x4_f32 = v104;
                    v106->f0x8_32 = v89;
                    v106->f0xc_f32 = v94;
                    v106->f0x10_f32 = v103;
                    v106->f0x14_32 = v100;
                    v106->f0x18_32 = v82;
                    v106->f0x1c_64 = 0x3f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v83;
                    }
                    v107 = as_f32((uint32_t)v32) + v81;
                    v108 = v101 + v74;
                    v26 = *(uint128_t *)&local_214[12];
                    v109 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v110 = *(ptr_u *)v109;
                    *(ptr_u *)v109 = (void *)v110 + 36;
                    v110->f0x0_f32 = v108;
                    v110->f0x4_f32 = v95;
                    v110->f0x8_32 = v89;
                    v110->f0xc_f32 = v107;
                    v110->f0x10_32 = v102;
                    v110->f0x14_32 = v100;
                    v110->f0x18_32 = v82;
                    v110->f0x1c_64 = 0x3f80000000000000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v83;
                    }
                    v111 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
                    v112 = *(ptr_u *)v111;
                    *(ptr_u *)v111 = (void *)v112 + 36;
                    v112->f0x0_f32 = v108;
                    v112->f0x4_f32 = v104;
                    v112->f0x8_32 = v89;
                    v112->f0xc_f32 = v107;
                    v112->f0x10_f32 = v103;
                    v112->f0x14_32 = v100;
                    v112->f0x18_32 = v82;
                    v112->f0x1c_64 = 0x3f8000003f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v83;
                    }
                    v113 = (uint64_t)v92->f0x12190_32 << 2;
                    sub_144f54050(v92, *(uint32_u *)(g_149ab3be0 + v113), *(uint32_u *)(g_149ab3b80 + v113), *(uint32_u *)(g_149ab3bb0 + v113));
                    a3 = *(ptr_u *)&local_280[24];
                    if (__builtin_expect(!!((*(uint32_u *)v92->f0x12198_64 & 0xc000000) != 0), 0)) {
                        v19 = v88;
                        goto L_b93;
                    }
                    if ((uint8_t)sub_144e88f60(v92) == 0) {
                        v19 = v88;
                        goto L_b93;
                    }
                    v114 = (void *)v92->f0x12198_64;
                    while ((*(uint32_u *)v114 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v114, 0, 1);
                    }
                } else {
                    v115 = (v47 << 24) | (v51 & 0xffffff);
                    v116 = *(ptr_u *)&local_28c[4];
                    *(uint32_u *)local_28c = v115;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v117 = *(ptr_u *)v116;
                    v118 = *(uint64_u *)&g_149dd6f38;
                    a3 = *(ptr_u *)&local_280[24];
                    if (v117->f0x12320_64 != v118) {
                        v117->f0x12320_64 = v118;
                        v117->f0x12522_8 = v117->f0x12522_8 | 0x80;
                    }
                    if (v117->f0x1237d_8 != 5) {
                        v117->f0x1237d_8 = 5;
                        v117->f0x12520_64 = ((uint32_t)(v117->f0x123fd_8 != 5) << 18) | (v117->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v119 = v117->f0x12190_32;
                    v120 = v119 << 2;
                    *(uint32_u *)(g_149ab3b80 + v120) = 1;
                    *(uint32_u *)(g_149ab3be0 + v120) = 4;
                    v117->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v119 << 3)) = sub_14517a290(v117, 4, 24, g_149ab3bb0 + v120);
                    v121 = local_290;
                    v122 = sub_1435c2d10(v33 * 0.15f, v121);
                    v123 = as_f32((uint32_t)*(uint128_t *)local_258);
                    v124 = *(float_u *)&local_258[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v92 = *(ptr_u *)v116;
                    v125 = v124 + v74;
                    v126 = v123 - v74;
                    v127 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v128 = *(ptr_u *)v127;
                    *(ptr_u *)v127 = (void *)v128 + 24;
                    v128->f0x0_f32 = v126;
                    v128->f0x4_f32 = v125;
                    v128->f0x8_32 = v122;
                    v128->f0xc_32 = v115;
                    v128->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v116;
                    }
                    v129 = v124 - v74;
                    v130 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v131 = *(ptr_u *)v130;
                    *(ptr_u *)v130 = (void *)v131 + 24;
                    v131->f0x0_f32 = v126;
                    v131->f0x4_f32 = v129;
                    v131->f0x8_32 = v122;
                    v131->f0xc_32 = v115;
                    v131->f0x10_64 = 0x3f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v116;
                    }
                    v132 = v74 + v123;
                    v133 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v134 = *(ptr_u *)v133;
                    *(ptr_u *)v133 = (void *)v134 + 24;
                    v134->f0x0_f32 = v132;
                    v134->f0x4_f32 = v125;
                    v134->f0x8_32 = v122;
                    v134->f0xc_32 = v115;
                    v134->f0x10_64 = 0x3f80000000000000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v116;
                    }
                    v135 = ((uint64_t)v92->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v136 = *(ptr_u *)v135;
                    *(ptr_u *)v135 = (void *)v136 + 24;
                    v136->f0x0_f32 = v132;
                    v136->f0x4_f32 = v129;
                    v136->f0x8_32 = v122;
                    v136->f0xc_32 = v115;
                    v136->f0x10_64 = 0x3f8000003f800000;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v92 = *(ptr_u *)v116;
                    }
                    v137 = (uint64_t)v92->f0x12190_32 << 2;
                    sub_144f54050(v92, *(uint32_u *)(g_149ab3be0 + v137), *(uint32_u *)(g_149ab3b80 + v137), *(uint32_u *)(g_149ab3bb0 + v137));
                    if ((*(uint32_u *)v92->f0x12198_64 & 0xc000000) != 0) {
                        v19 = v121;
                        goto L_b93;
                    }
                    if ((uint8_t)sub_144e88f60(v92) == 0) {
                        v19 = v121;
                        goto L_b93;
                    }
                    v138 = (void *)v92->f0x12198_64;
                    *(uint128_t *)&local_214[12] = v26;
                    while ((*(uint32_u *)v138 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v138, 0, 1);
                    }
                }
                sub_140056cb0(v92, __noarg, __noarg);
                v26 = *(uint128_t *)&local_214[12];
                v19 = local_290;
                a3 = *(ptr_u *)&local_280[24];
            L_b93:
                sub_14517a220(v92);
            }
            sub_140bb7b00();
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b103;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    continue_b103:
        sub_14544fcd0(local_280);
        v139 = *(uint32_u *)&local_280[20];
        v25 = v139;
    } while (v25 != -1);
    return;
}

void sub_1435bf5f0(uint32_t a1)
{
    uint64_t v1, v5, v6, v9, v25, v26;
    struct s_1435bf5f0_34 *v2;
    struct s_1435bf5f0_35 *v3;
    uint32_t v4;
    void *v7, *v8, *v17, *v21, *v28, *v30;
    uint8_t v10, v14, v16, v19, v23, v24, v33;
    struct s_1435bf5f0_39 *v11, *v12, *v18;
    uint16_t v13, v31, v32;
    struct s_145003f30_0 *v15;
    struct s_1435bf5f0_40 *v20, *v22, *v29;
    struct s_1435bf5f0_45 *v27;
    uint8_t local_9d;
    uint16_t local_9c;
    uint16_t local_9a;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1;
    v2 = (void *)g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    v3 = *(ptr_u *)((void *)v2 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_1487a01a0 + 12) * 24 + 528);
    v4 = v3->f0x234_32;
    if (v4 == 0) {
        return;
    }
    v5 = v1 * 0x48d0 + (uint64_t)g_1487703e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
    }
    v6 = (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 3728;
    v7 = (void *)(v5 + v6);
    if ((*(uint32_u *)(v7 + 3720) == 0 || *(uint32_u *)(v7 + 3724) == 0) && *(uint8_t *)&g_1497df845 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint64_u *)v8 + 4776;
        v10 = v2->f0x8_8;
        v11 = *(ptr_u *)v9;
        local_9d = v11->f0x1236c_8;
        if (__builtin_expect(!!(v10 == 0), 1)) {
            sub_1455db994();
            v12 = *(ptr_u *)v9;
            v13 = v12->f0x1236e_16;
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_9a = v13;
            if (v14 != 0) {
                v2 = (struct s_1435bf5f0_34 *)(uint64_t)v13;
                local_9c = v12->f0x12378_16;
                v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
                goto L_b12;
            }
            sub_1455db994();
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_9c = *(uint16_u *)(*(uint64_u *)v9 + 0x12378);
            if (v16 != 0) {
                v2 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
                v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
                goto L_b12;
            }
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(ptr_u *)(*(uint64_u *)v17 + 4792);
            if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v2 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
                goto L_b12;
            }
            sub_1455db994();
            v2 = (struct s_1435bf5f0_34 *)__clobbered_rdx;
            goto L_b12;
        }
        local_9a = v11->f0x1236e_16;
        local_9c = v11->f0x12378_16;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v18 = *(ptr_u *)v9;
        local_9d = v18->f0x1236c_8;
        local_9a = v18->f0x1236e_16;
        local_9c = v18->f0x12378_16;
    }
    v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
L_b12:
    v19 = *(uint8_t *)&g_1497df845;
    local_98 = *(uint128_u *)(*(uint64_u *)v9 + 0x12350);
    if (v19 != 1) {
        sub_145003f30(v7 + 1856, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = *(ptr_u *)v9;
        *(uint128_t *)local_88 = *(uint128_t *)(v7 + 3712);
        v21 = (void *)v20 + 0x12350;
        if (__builtin_expect(!!(*(uint128_t *)local_88 != *(uint128_u *)v21), 0)) {
            *(uint128_t *)v21 = *(uint128_t *)local_88;
            v20->f0x12520_64 = ((uint32_t)(*(uint128_u *)v21 != *(uint128_u *)((void *)v20 + 0x123d0)) << 28) | (v20->f0x12520_64 & 0xffffffffefffffff);
        }
    } else {
        VCALL(v7, 1)(v7);
    }
    *(uint64_u *)local_88 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(sub_14513afb0(a1) + 56)));
    sub_145004770(local_88);
    sub_1435bab60(*(uint8_t *)&g_14a9583d8, *(uint16_u *)&g_149dd6f40, *(uint16_u *)&g_1490a2e7a);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v22 = *(ptr_u *)v9;
        v23 = v22->f0x12742_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(ptr_u *)v9;
        }
    } else {
        v22 = *(ptr_u *)v9;
        v23 = v22->f0x12742_8;
    }
    v24 = *(uint8_t *)(g_149589160 + v1);
    v22->f0x12741_8 = 0;
    v22->f0x12742_8 = v24;
    v25 = 8;
    v26 = v4;
    do {
        v27 = *(ptr_u *)(v3->f0x238_64 + v25);
        v28 = (void *)v27->f0x8_64;
        VCALL(v27, 22)(v27, local_88);
        VCALL(v28, 2)(v28, local_88, local_88, 0xffffffff, 0, 0, 0);
        v25 = v25 + 32;
        v26 = v26 - 1;
    } while (v26 != 0);
    sub_145003f30(v15, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v9;
    v30 = (void *)v29 + 0x12350;
    if (local_98 != *(uint128_u *)v30) {
        *(uint128_u *)v30 = local_98;
        v29->f0x12520_64 = ((uint32_t)(*(uint128_u *)v30 != *(uint128_u *)((void *)v29 + 0x123d0)) << 28) | (v29->f0x12520_64 & 0xffffffffefffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v9;
    }
    v31 = local_9a;
    v32 = local_9c;
    v33 = local_9d;
    v29->f0x12742_8 = v23;
    v29->f0x12741_8 = 0;
    sub_1435bab60(v33, v31, v32);
    return;
}

void sub_1435bfad0(void)
{
    struct s_1435bfad0_33 *v1, *v13;
    uint64_t v2, v14;
    struct s_1435bfad0_35 *v3;
    uint8_t v4, v8, v9, v10, v12;
    uint16_t v5, v6;
    void *v7, *v11, *v15;

    if (*(uint64_u *)&g_148d7aa80 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_1435bfad0_33 *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x0_64 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v5 = v3->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
        } else {
            v5 = v3->f0x1236e_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        v5 = v3->f0x1236e_16;
    }
    v6 = v3->f0x12378_16;
    sub_1435bab60(*(uint8_t *)&g_14a9583d8, *(uint16_u *)&g_149dd6f40, *(uint16_u *)&g_1490a2e7a);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v2;
        v8 = *(uint8_t *)(v7 + 0x12742);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint8_t *)&g_149589162;
            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v11 = *(ptr_u *)v2;
            *(uint8_t *)(v11 + 0x12741) = 0;
            *(uint8_t *)(v11 + 0x12742) = v9;
            if (v10 != 0) goto L_b10;
            sub_1455db994();
            goto L_b10;
        }
    } else {
        v7 = *(ptr_u *)v2;
        v8 = *(uint8_t *)(v7 + 0x12742);
    }
    v12 = *(uint8_t *)&g_149589162;
    *(uint8_t *)(v7 + 0x12741) = 0;
    *(uint8_t *)(v7 + 0x12742) = v12;
L_b10:
    v13 = (struct s_1435bfad0_33 *)*(uint64_t __seg_gs *)0x58;
    v14 = v13->f0x0_64 + 4756;
    sub_1439dcc70((uint64_t)*(uint8_t *)v14 * 3728 + 0x148779580);
    if (*(uint8_t *)(*(uint64_u *)((void *)v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14338e320((uint64_t)*(uint8_t *)v14 * 3728 + 0x148779580);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    *(uint8_t *)(v15 + 0x12741) = 0;
    *(uint8_t *)(v15 + 0x12742) = v8;
    sub_1435bab60(v4, v5, v6); return;
}

void sub_1435bfd40(uint16_t a1, uint8_t a2)
{
    uint32_t v1, v2, v148;
    float v3;
    uint16_t v4, v12, v20, v24, v28, v29, v33, v37, v45, v49, v113, v116, v120, v124, v128;
    uint64_t v5, v7, v11, v14, v15, v16, v31, v32, v35, v36, v39, v40, v41, v52, v53, v56, v58, v65, v73,
        v76, v78, v85, v91, v96, v99, v101, v108, v112, v115, v118, v119, v122, v123, v126, v127, v130,
        v131, v134, v137, v139, v146;
    struct s_1435bfd40_35 *v6, *v9, *v13, *v18, *v22, *v26, *v30, *v34, *v38, *v43, *v47, *v51, *v70,
        *v72, *v89, *v93, *v95, *v114, *v117, *v121, *v125, *v129, *v133;
    struct s_1435bfd40_37 *v8;
    struct s_1435bfd40_38 *v10;
    struct s_1435bfd40_41 *v17;
    struct s_1435bfd40_42 *v19;
    struct s_1435bfd40_44 *v21;
    struct s_1435bfd40_45 *v23;
    struct s_1435bfd40_47 *v25;
    struct s_1435bfd40_48 *v27;
    struct s_1435bfd40_53 *v42;
    struct s_1435bfd40_54 *v44;
    struct s_1435bfd40_56 *v46;
    struct s_1435bfd40_57 *v48;
    struct s_1435bfd40_58 *v50;
    struct s_1435bfd40_60 *v54, *v55, *v74, *v75, *v97, *v98, *v135, *v136;
    void *v57, *v59, *v60, *v61, *v62, *v63, *v64, *v66, *v67, *v77, *v79, *v80, *v81, *v82, *v83, *v84,
        *v86, *v87, *v100, *v102, *v103, *v104, *v105, *v106, *v107, *v109, *v111, *v138, *v140, *v141,
        *v142, *v143, *v144, *v145, *v147, *v149;
    struct s_1435bfd40_63 *v68;
    struct s_1435bfd40_64 *v69;
    struct s_1435bfd40_65 *v71;
    struct s_1435bfd40_69 *v88;
    struct s_1435bfd40_70 *v90;
    struct s_1435bfd40_72 *v92;
    struct s_1435bfd40_73 *v94;
    struct s_14248ca90_1 *v110;
    struct s_1435bfd40_81 *v132;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    v1 = (uint32_t)a1 >> ((a2 >> 1) & 0xf);
    v2 = v1 + (v1 == 0);
    v3 = (float)(int32_t)(v2 >> 1);
    *(float_u *)local_88 = 1.0f / v3;
    *(uint32_u *)&local_88[40] = v2 >> 10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_1487a016e;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v4 != 0) {
        v6 = *(ptr_u *)v5;
        v7 = (uint32_t)v4 >> 2;
        sub_144da8e20(v6, v4, sub_144e3d460(v6, v4, local_88, 48));
        *(uint16_u *)((void *)v6 + (v7 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_149588cf8;
    v9 = *(ptr_u *)v5;
    v10 = (struct s_1435bfd40_38 *)v8->f0x8_64;
    if ((uint16_t)((uint32_t)v10->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v11 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b12;
        *(uint16_u *)&local_b8[4] = v8->f0x16_16;
        *(uint32_u *)local_b8 = v8->f0x12_32;
        v9->f0x121a4_8 = 1;
        v11 = (uint64_t)local_b8;
    }
    sub_144dbce00(v9, 0, v10, v11, 259);
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_1487a0168;
    if (v12 != 0) {
        v13 = *(ptr_u *)v5;
        v14 = *(uint64_u *)&g_149588cf8;
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v13 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v13, v12, 0);
            *(uint16_u *)((void *)v13 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_149588e80;
    v18 = *(ptr_u *)v5;
    local_c0 = v17->f0x12_32;
    local_bc = v17->f0x16_16;
    v19 = (struct s_1435bfd40_42 *)v17->f0x8_64;
    if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v18->f0x121a4_8 = 1;
        v20 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v20;
        sub_144dbce00(v18, 1, v19, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)&g_149588e88;
    v22 = *(ptr_u *)v5;
    local_c0 = v21->f0x12_32;
    local_bc = v21->f0x16_16;
    v23 = (struct s_1435bfd40_45 *)v21->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22->f0x121a4_8 = 1;
        v24 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v24;
        sub_144dbce00(v22, 1, v23, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)&g_149588e90;
    v26 = *(ptr_u *)v5;
    local_c0 = v25->f0x12_32;
    local_bc = v25->f0x16_16;
    v27 = (struct s_1435bfd40_48 *)v25->f0x8_64;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26->f0x121a4_8 = 1;
        v28 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v28;
        sub_144dbce00(v26, 1, v27, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_1487a0180;
    if (v29 != 0) {
        v30 = *(ptr_u *)v5;
        v31 = *(uint64_u *)&g_149588e80;
        v32 = (uint64_t)v30 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_1487a0182;
    if (v33 != 0) {
        v34 = *(ptr_u *)v5;
        v35 = *(uint64_u *)&g_149588e88;
        v36 = (uint64_t)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_1487a0184;
    if (v37 != 0) {
        v38 = *(ptr_u *)v5;
        v39 = *(uint64_u *)&g_149588e90;
        v40 = (uint64_t)v38 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v41 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(ptr_u *)&g_149588f50;
    v43 = *(ptr_u *)v5;
    local_c0 = v42->f0x12_32;
    local_bc = v42->f0x16_16;
    v44 = (struct s_1435bfd40_54 *)v42->f0x8_64;
    if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43->f0x121a4_8 = 1;
        v45 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v45;
        sub_144dbce00(v43, 1, v44, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(ptr_u *)&g_149588f58;
    v47 = *(ptr_u *)v5;
    local_c0 = v46->f0x12_32;
    local_bc = v46->f0x16_16;
    v48 = (struct s_1435bfd40_57 *)v46->f0x8_64;
    if (v48 != NULL && (uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v47->f0x121a4_8 = 1;
        v49 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v49;
        sub_144dbce00(v47, 1, v48, local_b8, 261);
    }
    v50 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = *(ptr_u *)v5;
    v52 = v41 << 2;
    v53 = v50->f0xc70_64 + (uint64_t)((*(uint32_u *)(v50->f0xc68_64 + v52) >> 15) & 0x1ff) * 24;
    v51->f0x12298_64 = v53 + 144;
    v54 = *(ptr_u *)(v50->f0xc60_64 + ((uint64_t)*(uint8_t *)(v53 + 149) << 3));
    v55 = (struct s_1435bfd40_60 *)v51->f0x10_64;
    if (v55 != v54) {
        if (v54 == NULL || v55 == NULL) {
            v56 = 0x700002f0ff;
        } else {
            v57 = (void *)v55->f0xe8_64;
            if (v57 == NULL) {
                v58 = 4113;
            } else {
                v59 = (void *)v54->f0xe8_64;
                if (v59 == NULL) {
                    v58 = 4113;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                    v58 = 4113;
                } else if (v54->f0x108_8 != v55->f0x108_8) {
                    v58 = 4113;
                } else {
                    v58 = 0;
                }
            }
            v60 = (void *)v55->f0xf0_64;
            if (v60 == NULL) {
                v58 = v58 | 0x2022;
            } else {
                v61 = (void *)v54->f0xf0_64;
                if (v61 == NULL) {
                    v58 = v58 | 0x2022;
                } else if (*(uint64_u *)v60 != *(uint64_u *)v61) {
                    v58 = v58 | 0x2022;
                } else if (v54->f0x109_8 != v55->f0x109_8) {
                    v58 = v58 | 0x2022;
                }
            }
            v62 = (void *)v55->f0xf8_64;
            if (v62 == NULL) {
                v58 = v58 | 0x4044;
            } else {
                v63 = (void *)v54->f0xf8_64;
                if (v63 == NULL) {
                    v58 = v58 | 0x4044;
                } else if (*(uint64_u *)v62 != *(uint64_u *)v63) {
                    v58 = v58 | 0x4044;
                } else if (v54->f0x10a_8 != v55->f0x10a_8) {
                    v58 = v58 | 0x4044;
                }
            }
            v64 = (void *)v55->f0x100_64;
            if (v64 == NULL) {
                v65 = v58 | 0x8088;
                v56 = v65 | 0x20000;
            } else {
                v66 = (void *)v54->f0x100_64;
                if (v66 == NULL) {
                    v58 = v58 | 0x8088;
                } else if (*(uint64_u *)v64 != *(uint64_u *)v66) {
                    v58 = v58 | 0x8088;
                } else if (v54->f0x10b_8 != v55->f0x10b_8) {
                    v58 = v58 | 0x8088;
                }
                v56 = v58 | 0x20000;
            }
        }
        v51->f0x10_64 = (uint64_t)v54;
        v51->f0x20_64 = v51->f0x20_64 | v56;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(ptr_u *)v5;
    }
    v51->f0x121a4_8 = 1;
    sub_140056a20(v51, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v51->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v51) != 0) {
            v67 = (void *)v51->f0x12198_64;
            while ((*(uint32_u *)v67 & 0xe000000) != 0x2000000) {
                sub_140037a50(v67, 0, 1);
            }
            sub_140056cb0(v51, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(ptr_u *)&g_149588f50;
    if (v68 != NULL) {
        v69 = (struct s_1435bfd40_64 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v70 = *(ptr_u *)v5;
            *(uint16_u *)&local_b8[4] = v68->f0x16_16;
            *(uint32_u *)local_b8 = v68->f0x12_32;
            v70->f0x121a4_8 = 1;
            sub_144dbce00(v70, 1, v69, local_b8, 261);
        }
    }
    v71 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = *(ptr_u *)v5;
    v73 = v71->f0xc70_64 + (uint64_t)((*(uint32_u *)(v71->f0xc68_64 + v52) >> 15) & 0x1ff) * 24;
    v72->f0x12298_64 = v73 + 168;
    v74 = *(ptr_u *)(v71->f0xc60_64 + ((uint64_t)*(uint8_t *)(v73 + 173) << 3));
    v75 = (struct s_1435bfd40_60 *)v72->f0x10_64;
    if (v75 != v74) {
        if (v74 == NULL || v75 == NULL) {
            v76 = 0x700002f0ff;
        } else {
            v77 = (void *)v75->f0xe8_64;
            if (v77 == NULL) {
                v78 = 4113;
            } else {
                v79 = (void *)v74->f0xe8_64;
                if (v79 == NULL) {
                    v78 = 4113;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                    v78 = 4113;
                } else if (v74->f0x108_8 != v75->f0x108_8) {
                    v78 = 4113;
                } else {
                    v78 = 0;
                }
            }
            v80 = (void *)v75->f0xf0_64;
            if (v80 == NULL) {
                v78 = v78 | 0x2022;
            } else {
                v81 = (void *)v74->f0xf0_64;
                if (v81 == NULL) {
                    v78 = v78 | 0x2022;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                    v78 = v78 | 0x2022;
                } else if (v74->f0x109_8 != v75->f0x109_8) {
                    v78 = v78 | 0x2022;
                }
            }
            v82 = (void *)v75->f0xf8_64;
            if (v82 == NULL) {
                v78 = v78 | 0x4044;
            } else {
                v83 = (void *)v74->f0xf8_64;
                if (v83 == NULL) {
                    v78 = v78 | 0x4044;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v83) {
                    v78 = v78 | 0x4044;
                } else if (v74->f0x10a_8 != v75->f0x10a_8) {
                    v78 = v78 | 0x4044;
                }
            }
            v84 = (void *)v75->f0x100_64;
            if (v84 == NULL) {
                v85 = v78 | 0x8088;
                v76 = v85 | 0x20000;
            } else {
                v86 = (void *)v74->f0x100_64;
                if (v86 == NULL) {
                    v78 = v78 | 0x8088;
                } else if (*(uint64_u *)v84 != *(uint64_u *)v86) {
                    v78 = v78 | 0x8088;
                } else if (v74->f0x10b_8 != v75->f0x10b_8) {
                    v78 = v78 | 0x8088;
                }
                v76 = v78 | 0x20000;
            }
        }
        v72->f0x10_64 = (uint64_t)v74;
        v72->f0x20_64 = v72->f0x20_64 | v76;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v72 = *(ptr_u *)v5;
    }
    v72->f0x121a4_8 = 1;
    sub_140056a20(v72, 8, 8, 1);
    if (__builtin_expect(!!((*(uint32_u *)v72->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v72) != 0) {
            v87 = (void *)v72->f0x12198_64;
            while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                sub_140037a50(v87, 0, 1);
            }
            sub_140056cb0(v72, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = *(ptr_u *)&g_149588f68;
    v89 = *(ptr_u *)v5;
    v90 = (struct s_1435bfd40_70 *)v88->f0x8_64;
    if ((uint16_t)((uint32_t)v90->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b134;
        v89->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v91 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)((uint32_t)v90->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b134;
        *(uint16_u *)&local_b8[4] = v88->f0x16_16;
        *(uint32_u *)local_b8 = v88->f0x12_32;
        v89->f0x121a4_8 = 1;
        v91 = (uint64_t)local_b8;
    }
    sub_144dbce00(v89, 0, v90, v91, 259);
L_b134:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = *(ptr_u *)&g_149588f38;
    if (v92 != NULL) {
        if ((uint16_t)(v92->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v93 = *(ptr_u *)v5;
            v93->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v93, 0, v92, local_b8, 262);
        }
    }
    v94 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v95 = *(ptr_u *)v5;
    v96 = v94->f0xc70_64 + (uint64_t)((*(uint32_u *)(v94->f0xc68_64 + v52) >> 15) & 0x1ff) * 24;
    v95->f0x12298_64 = v96 + 24;
    v97 = *(ptr_u *)(v94->f0xc60_64 + ((uint64_t)*(uint8_t *)(v96 + 29) << 3));
    v98 = (struct s_1435bfd40_60 *)v95->f0x10_64;
    if (v98 != v97) {
        if (v97 == NULL || v98 == NULL) {
            v99 = 0x700002f0ff;
        } else {
            v100 = (void *)v98->f0xe8_64;
            if (v100 == NULL) {
                v101 = 4113;
            } else {
                v102 = (void *)v97->f0xe8_64;
                if (v102 == NULL) {
                    v101 = 4113;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v102) {
                    v101 = 4113;
                } else if (v97->f0x108_8 != v98->f0x108_8) {
                    v101 = 4113;
                } else {
                    v101 = 0;
                }
            }
            v103 = (void *)v98->f0xf0_64;
            if (v103 == NULL) {
                v101 = v101 | 0x2022;
            } else {
                v104 = (void *)v97->f0xf0_64;
                if (v104 == NULL) {
                    v101 = v101 | 0x2022;
                } else if (*(uint64_u *)v103 != *(uint64_u *)v104) {
                    v101 = v101 | 0x2022;
                } else if (v97->f0x109_8 != v98->f0x109_8) {
                    v101 = v101 | 0x2022;
                }
            }
            v105 = (void *)v98->f0xf8_64;
            if (v105 == NULL) {
                v101 = v101 | 0x4044;
            } else {
                v106 = (void *)v97->f0xf8_64;
                if (v106 == NULL) {
                    v101 = v101 | 0x4044;
                } else if (*(uint64_u *)v105 != *(uint64_u *)v106) {
                    v101 = v101 | 0x4044;
                } else if (v97->f0x10a_8 != v98->f0x10a_8) {
                    v101 = v101 | 0x4044;
                }
            }
            v107 = (void *)v98->f0x100_64;
            if (v107 == NULL) {
                v108 = v101 | 0x8088;
                v99 = v108 | 0x20000;
            } else {
                v109 = (void *)v97->f0x100_64;
                if (v109 == NULL) {
                    v101 = v101 | 0x8088;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                    v101 = v101 | 0x8088;
                } else if (v97->f0x10b_8 != v98->f0x10b_8) {
                    v101 = v101 | 0x8088;
                }
                v99 = v101 | 0x20000;
            }
        }
        v95->f0x10_64 = (uint64_t)v97;
        v95->f0x20_64 = v95->f0x20_64 | v99;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v95 = *(ptr_u *)v5;
    }
    v110 = *(ptr_u *)&g_149588f38;
    v95->f0x121a4_8 = 1;
    sub_14248ca90(v95, v110, 0);
    if (__builtin_expect(!!((*(uint32_u *)v95->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v95) != 0) {
            v111 = (void *)v95->f0x12198_64;
            while ((*(uint32_u *)v111 & 0xe000000) != 0x2000000) {
                sub_140037a50(v111, 0, 1);
            }
            sub_140056cb0(v95, __noarg, __noarg);
        }
    }
    if (*(uint64_u *)&g_149588e98 == 0) {
        return;
    }
    v112 = *(uint8_t *)&g_146b4e14d;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[4] = v256(0, 0, 0, 0);
    *(float_u *)local_b8 = 16.0f / v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v113 = *(uint16_u *)&g_1487a016e;
    if (v113 != 0) {
        v114 = *(ptr_u *)v5;
        v115 = (uint32_t)v113 >> 2;
        sub_144da8e20(v114, v113, sub_144e3d460(v114, v113, local_b8, 48));
        *(uint16_u *)((void *)v114 + (v115 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v116 = *(uint16_u *)&g_1487a017e;
    if (v116 != 0) {
        v117 = *(ptr_u *)v5;
        v118 = *(uint64_u *)&g_149588e98;
        v119 = (uint64_t)v117 + ((uint64_t)((uint32_t)v116 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v119 != v118) {
            *(uint64_u *)v119 = v118;
            v117->f0x20_64 = v117->f0x20_64 | ((uint64_t)16 << ((uint8_t)v116 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = *(uint16_u *)&g_1487a0180;
    if (v120 != 0) {
        v121 = *(ptr_u *)v5;
        v122 = *(uint64_u *)&g_149588ea0;
        v123 = (uint64_t)v121 + ((uint64_t)((uint32_t)v120 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v123 != v122) {
            *(uint64_u *)v123 = v122;
            v121->f0x20_64 = v121->f0x20_64 | ((uint64_t)16 << ((uint8_t)v120 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v124 = *(uint16_u *)&g_1487a0182;
    if (v124 != 0) {
        v125 = *(ptr_u *)v5;
        v126 = *(uint64_u *)&g_149588ea8;
        v127 = (uint64_t)v125 + ((uint64_t)((uint32_t)v124 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v127 != v126) {
            *(uint64_u *)v127 = v126;
            v125->f0x20_64 = v125->f0x20_64 | ((uint64_t)16 << ((uint8_t)v124 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v128 = *(uint16_u *)&g_1487a0184;
    if (v128 != 0) {
        v129 = *(ptr_u *)v5;
        v130 = *(uint64_u *)&g_149588eb0;
        v131 = (uint64_t)v129 + ((uint64_t)((uint32_t)v128 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v131 != v130) {
            *(uint64_u *)v131 = v130;
            v129->f0x20_64 = v129->f0x20_64 | ((uint64_t)16 << ((uint8_t)v128 & 3));
        }
    }
    v132 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v133 = *(ptr_u *)v5;
    v134 = v132->f0xc70_64 + (uint64_t)((*(uint32_u *)(v132->f0xc68_64 + (v112 << 2)) >> 15) & 0x1ff) * 24;
    v133->f0x12298_64 = v134 + 48;
    v135 = *(ptr_u *)(v132->f0xc60_64 + ((uint64_t)*(uint8_t *)(v134 + 53) << 3));
    v136 = (struct s_1435bfd40_60 *)v133->f0x10_64;
    if (v136 != v135) {
        if (v135 == NULL || v136 == NULL) {
            v137 = 0x700002f0ff;
        } else {
            v138 = (void *)v136->f0xe8_64;
            if (v138 == NULL) {
                v139 = 4113;
            } else {
                v140 = (void *)v135->f0xe8_64;
                if (v140 == NULL) {
                    v139 = 4113;
                } else if (*(uint64_u *)v138 != *(uint64_u *)v140) {
                    v139 = 4113;
                } else if (v135->f0x108_8 != v136->f0x108_8) {
                    v139 = 4113;
                } else {
                    v139 = 0;
                }
            }
            v141 = (void *)v136->f0xf0_64;
            if (v141 == NULL) {
                v139 = v139 | 0x2022;
            } else {
                v142 = (void *)v135->f0xf0_64;
                if (v142 == NULL) {
                    v139 = v139 | 0x2022;
                } else if (*(uint64_u *)v141 != *(uint64_u *)v142) {
                    v139 = v139 | 0x2022;
                } else if (v135->f0x109_8 != v136->f0x109_8) {
                    v139 = v139 | 0x2022;
                }
            }
            v143 = (void *)v136->f0xf8_64;
            if (v143 == NULL) {
                v139 = v139 | 0x4044;
            } else {
                v144 = (void *)v135->f0xf8_64;
                if (v144 == NULL) {
                    v139 = v139 | 0x4044;
                } else if (*(uint64_u *)v143 != *(uint64_u *)v144) {
                    v139 = v139 | 0x4044;
                } else if (v135->f0x10a_8 != v136->f0x10a_8) {
                    v139 = v139 | 0x4044;
                }
            }
            v145 = (void *)v136->f0x100_64;
            if (v145 == NULL) {
                v146 = v139 | 0x8088;
                v137 = v146 | 0x20000;
            } else {
                v147 = (void *)v135->f0x100_64;
                if (v147 == NULL) {
                    v139 = v139 | 0x8088;
                } else if (*(uint64_u *)v145 != *(uint64_u *)v147) {
                    v139 = v139 | 0x8088;
                } else if (v135->f0x10b_8 != v136->f0x10b_8) {
                    v139 = v139 | 0x8088;
                }
                v137 = v139 | 0x20000;
            }
        }
        v133->f0x10_64 = (uint64_t)v135;
        v133->f0x20_64 = v133->f0x20_64 | v137;
    }
    v148 = v2 >> 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v133 = *(ptr_u *)v5;
    }
    v133->f0x121a4_8 = 1;
    sub_140056a20(v133, v148, v148, 1);
    if (__builtin_expect(!!((*(uint32_u *)v133->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v133) == 0) {
        return;
    }
    v149 = (void *)v133->f0x12198_64;
    while ((*(uint32_u *)v149 & 0xe000000) != 0x2000000) {
        sub_140037a50(v149, 0, 1);
    }
    sub_140056cb0(v133, __noarg, __noarg);
    return;
}

void sub_1435c0f10(struct s_1435c0f10_0 *a1, struct s_1435c0f10_1 *a2, struct s_1435c0f10_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v237;
    uint8_t v2;
    float v5, v6;
    uint16_t v7, v16, v20, v24, v28, v30, v35, v41, v45, v49, v53, v61, v65, v69, v181, v189, v193, v197,
        v201, v202, v205, v209, v213, v217;
    uint64_t v8, v10, v31, v33, v34, v37, v39, v40, v43, v44, v47, v48, v51, v52, v55, v56, v57, v72,
        v73, v76, v78, v85, v93, v96, v98, v105, v123, v127, v132, v135, v137, v144, v162, v165, v167,
        v174, v183, v184, v185, v204, v207, v208, v211, v212, v215, v216, v219, v220, v223, v226, v228,
        v235;
    struct s_1435c0f10_36 *v9, *v12, *v14, *v18, *v22, *v26, *v32, *v38, *v42, *v46, *v50, *v54, *v59,
        *v63, *v67, *v71, *v90, *v92, *v110, *v113, *v116, *v119, *v121, *v125, *v129, *v131, *v150, *v153,
        *v156, *v159, *v161, *v179, *v182, *v187, *v191, *v195, *v199, *v203, *v206, *v210, *v214, *v218,
        *v222, *v240;
    struct s_1435c0f10_38 *v11, *v29;
    struct s_1435c0f10_40 *v13;
    struct s_1435c0f10_41 *v15;
    struct s_1435c0f10_43 *v17;
    struct s_1435c0f10_44 *v19;
    struct s_1435c0f10_46 *v21;
    struct s_1435c0f10_47 *v23;
    struct s_1435c0f10_49 *v25;
    struct s_1435c0f10_50 *v27;
    struct s_1435c0f10_54 *v36;
    struct s_1435c0f10_60 *v58;
    struct s_1435c0f10_61 *v60;
    struct s_1435c0f10_63 *v62;
    struct s_1435c0f10_64 *v64;
    struct s_1435c0f10_66 *v66;
    struct s_1435c0f10_67 *v68;
    struct s_1435c0f10_68 *v70;
    struct s_1435c0f10_70 *v74, *v75, *v94, *v95, *v133, *v134, *v163, *v164, *v224, *v225;
    void *v77, *v79, *v80, *v81, *v82, *v83, *v84, *v86, *v87, *v97, *v99, *v100, *v101, *v102, *v103,
        *v104, *v106, *v107, *v136, *v138, *v139, *v140, *v141, *v142, *v143, *v145, *v147, *v166, *v168,
        *v169, *v170, *v171, *v172, *v173, *v175, *v177, *v227, *v229, *v230, *v231, *v232, *v233, *v234,
        *v236, *v238;
    struct s_1435c0f10_73 *v88;
    struct s_1435c0f10_74 *v89;
    struct s_1435c0f10_75 *v91;
    struct s_1435c0f10_79 *v108;
    struct s_1435c0f10_80 *v109;
    struct s_1435c0f10_82 *v111;
    struct s_1435c0f10_83 *v112;
    struct s_1435c0f10_85 *v114;
    struct s_1435c0f10_86 *v115;
    struct s_1435c0f10_88 *v117;
    struct s_1435c0f10_89 *v118;
    struct s_1435c0f10_91 *v120;
    struct s_1435c0f10_92 *v122;
    struct s_1435c0f10_94 *v124;
    struct s_1435c0f10_95 *v126;
    struct s_1435c0f10_97 *v128;
    struct s_1435c0f10_98 *v130;
    struct s_14248ca90_1 *v146;
    struct s_1435c0f10_102 *v148;
    struct s_1435c0f10_103 *v149;
    struct s_1435c0f10_105 *v151;
    struct s_1435c0f10_106 *v152;
    struct s_1435c0f10_108 *v154;
    struct s_1435c0f10_109 *v155;
    struct s_1435c0f10_111 *v157;
    struct s_1435c0f10_112 *v158;
    struct s_1435c0f10_113 *v160;
    struct s_14248ca90_1 *v176;
    struct s_1435c0f10_117 *v178;
    struct s_1435c0f10_118 *v180;
    struct s_1435c0f10_121 *v186;
    struct s_1435c0f10_122 *v188;
    struct s_1435c0f10_124 *v190;
    struct s_1435c0f10_125 *v192;
    struct s_1435c0f10_127 *v194;
    struct s_1435c0f10_128 *v196;
    struct s_1435c0f10_130 *v198;
    struct s_1435c0f10_131 *v200;
    struct s_1435c0f10_137 *v221;
    struct s_1435c0f10_141 *v239;
    uint8_t local_c8[14];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    if (*(uint8_t *)&g_146b4e14d == 255) {
        return;
    }
    if (*(uint64_u *)&g_1487a0160 == 0) {
        return;
    }
    v1 = *(uint16_u *)(a3->f0x8_64 + 56);
    v2 = a3->f0x12_8 >> 1;
    *(v256_u *)&local_88[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    v3 = v1 >> (v2 & 0xf);
    v4 = v3 + (v3 == 0);
    v5 = (float)(int32_t)v4;
    v6 = 1.0f / v5;
    *(float_u *)local_88 = v6;
    *(float_u *)&local_88[12] = v6 * 64.0f;
    *(uint32_u *)&local_88[16] = a4;
    *(uint32_u *)&local_88[40] = v4 >> 9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_1487a016e;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(ptr_u *)v8;
        v10 = (uint32_t)v7 >> 2;
        sub_144da8e20(v9, v7, sub_144e3d460(v9, v7, local_88, 48));
        *(uint16_u *)((void *)v9 + (v10 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_1435c0f10_38 *)a2->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12 = *(ptr_u *)v8;
        *(uint16_u *)&local_b8[4] = a2->f0x1c_16;
        *(uint32_u *)local_b8 = a2->f0x18_32;
        v12->f0x121a4_8 = 1;
        sub_144dbce00(v12, 0, v11, local_b8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)&g_149588db8;
    v14 = *(ptr_u *)v8;
    v15 = (struct s_1435c0f10_41 *)v13->f0x8_64;
    *(uint16_u *)&local_c8[4] = v13->f0x16_16;
    *(uint32_u *)local_c8 = v13->f0x12_32;
    if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v14->f0x121a4_8 = 1;
        v16 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v16;
        sub_144dbce00(v14, 1, v15, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_149588dc0;
    v18 = *(ptr_u *)v8;
    v19 = (struct s_1435c0f10_44 *)v17->f0x8_64;
    *(uint16_u *)&local_c8[4] = v17->f0x16_16;
    *(uint32_u *)local_c8 = v17->f0x12_32;
    if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v18->f0x121a4_8 = 1;
        v20 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v20;
        sub_144dbce00(v18, 1, v19, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)&g_149588dc8;
    v22 = *(ptr_u *)v8;
    v23 = (struct s_1435c0f10_47 *)v21->f0x8_64;
    *(uint16_u *)&local_c8[4] = v21->f0x16_16;
    *(uint32_u *)local_c8 = v21->f0x12_32;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22->f0x121a4_8 = 1;
        v24 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v24;
        sub_144dbce00(v22, 1, v23, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)&g_149588dd0;
    v26 = *(ptr_u *)v8;
    v27 = (struct s_1435c0f10_50 *)v25->f0x8_64;
    *(uint16_u *)&local_c8[4] = v25->f0x16_16;
    *(uint32_u *)local_c8 = v25->f0x12_32;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26->f0x121a4_8 = 1;
        v28 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v28;
        sub_144dbce00(v26, 1, v27, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = (struct s_1435c0f10_38 *)a2->f0x8_64;
    v30 = *(uint16_u *)&g_1487a0168;
    if (v29 == NULL) {
        v31 = 0;
    } else {
        v31 = v29->f0x28_64;
    }
    if (v30 != 0) {
        v32 = *(ptr_u *)v8;
        v33 = (uint32_t)v30 >> 2;
        v34 = (uint64_t)v32 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v31) {
            *(uint64_u *)v34 = v31;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v32, v30, 0);
            *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint16_u *)&g_1487a0174;
    v36 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v37 = v36->f0x28_64;
    }
    if (v35 != 0) {
        v38 = *(ptr_u *)v8;
        v39 = (uint32_t)v35 >> 2;
        v40 = (uint64_t)v38 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != v37) {
            *(uint64_u *)v40 = v37;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v38, v35, 0);
            *(uint16_u *)((void *)v38 + (v39 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_1487a017e;
    if (v41 != 0) {
        v42 = *(ptr_u *)v8;
        v43 = *(uint64_u *)&g_149588db8;
        v44 = (uint64_t)v42 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint16_u *)&g_1487a0180;
    if (v45 != 0) {
        v46 = *(ptr_u *)v8;
        v47 = *(uint64_u *)&g_149588dc0;
        v48 = (uint64_t)v46 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(uint16_u *)&g_1487a0182;
    if (v49 != 0) {
        v50 = *(ptr_u *)v8;
        v51 = *(uint64_u *)&g_149588dc8;
        v52 = (uint64_t)v50 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v52 != v51) {
            *(uint64_u *)v52 = v51;
            v50->f0x20_64 = v50->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = *(uint16_u *)&g_1487a0184;
    if (v53 != 0) {
        v54 = *(ptr_u *)v8;
        v55 = *(uint64_u *)&g_149588dd0;
        v56 = (uint64_t)v54 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v56 != v55) {
            *(uint64_u *)v56 = v55;
            v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
        }
    }
    v57 = *(uint8_t *)&g_146b4e14d;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)&g_149588f50;
    v59 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v58->f0x16_16;
    *(uint32_u *)local_c8 = v58->f0x12_32;
    v60 = (struct s_1435c0f10_61 *)v58->f0x8_64;
    if (v60 != NULL && (uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v59->f0x121a4_8 = 1;
        v61 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v61;
        sub_144dbce00(v59, 1, v60, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(ptr_u *)&g_149588f58;
    v63 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v62->f0x16_16;
    *(uint32_u *)local_c8 = v62->f0x12_32;
    v64 = (struct s_1435c0f10_64 *)v62->f0x8_64;
    if (v64 != NULL && (uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v63->f0x121a4_8 = 1;
        v65 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v65;
        sub_144dbce00(v63, 1, v64, local_b8, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = *(ptr_u *)&g_149588f60;
    v67 = *(ptr_u *)v8;
    *(uint16_u *)&local_c8[4] = v66->f0x16_16;
    *(uint32_u *)local_c8 = v66->f0x12_32;
    v68 = (struct s_1435c0f10_67 *)v66->f0x8_64;
    if (v68 != NULL && (uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v67->f0x121a4_8 = 1;
        v69 = *(uint16_u *)&local_c8[4];
        *(uint32_u *)local_b8 = *(uint32_u *)local_c8;
        *(uint16_u *)&local_b8[4] = v69;
        sub_144dbce00(v67, 1, v68, local_b8, 261);
    }
    v70 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(ptr_u *)v8;
    v72 = v57 << 2;
    v73 = v70->f0xc70_64 + (uint64_t)((*(uint32_u *)(v70->f0xc68_64 + v72) >> 15) & 0x1ff) * 24;
    v71->f0x12298_64 = v73 + 144;
    v74 = *(ptr_u *)(v70->f0xc60_64 + ((uint64_t)*(uint8_t *)(v73 + 149) << 3));
    v75 = (struct s_1435c0f10_70 *)v71->f0x10_64;
    if (v75 != v74) {
        if (v74 == NULL || v75 == NULL) {
            v76 = 0x700002f0ff;
        } else {
            v77 = (void *)v75->f0xe8_64;
            if (v77 == NULL) {
                v78 = 4113;
            } else {
                v79 = (void *)v74->f0xe8_64;
                if (v79 == NULL) {
                    v78 = 4113;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                    v78 = 4113;
                } else if (v74->f0x108_8 != v75->f0x108_8) {
                    v78 = 4113;
                } else {
                    v78 = 0;
                }
            }
            v80 = (void *)v75->f0xf0_64;
            if (v80 == NULL) {
                v78 = v78 | 0x2022;
            } else {
                v81 = (void *)v74->f0xf0_64;
                if (v81 == NULL) {
                    v78 = v78 | 0x2022;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                    v78 = v78 | 0x2022;
                } else if (v74->f0x109_8 != v75->f0x109_8) {
                    v78 = v78 | 0x2022;
                }
            }
            v82 = (void *)v75->f0xf8_64;
            if (v82 == NULL) {
                v78 = v78 | 0x4044;
            } else {
                v83 = (void *)v74->f0xf8_64;
                if (v83 == NULL) {
                    v78 = v78 | 0x4044;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v83) {
                    v78 = v78 | 0x4044;
                } else if (v74->f0x10a_8 != v75->f0x10a_8) {
                    v78 = v78 | 0x4044;
                }
            }
            v84 = (void *)v75->f0x100_64;
            if (v84 == NULL) {
                v85 = v78 | 0x8088;
                v76 = v85 | 0x20000;
            } else {
                v86 = (void *)v74->f0x100_64;
                if (v86 == NULL) {
                    v78 = v78 | 0x8088;
                } else if (*(uint64_u *)v84 != *(uint64_u *)v86) {
                    v78 = v78 | 0x8088;
                } else if (v74->f0x10b_8 != v75->f0x10b_8) {
                    v78 = v78 | 0x8088;
                }
                v76 = v78 | 0x20000;
            }
        }
        v71->f0x10_64 = (uint64_t)v74;
        v71->f0x20_64 = v71->f0x20_64 | v76;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = *(ptr_u *)v8;
    }
    v71->f0x121a4_8 = 1;
    sub_140056a20(v71, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v71->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v71) != 0) {
            v87 = (void *)v71->f0x12198_64;
            while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                sub_140037a50(v87, 0, 1);
            }
            sub_140056cb0(v71, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v88 = *(ptr_u *)&g_149588f50;
    if (v88 != NULL) {
        v89 = (struct s_1435c0f10_74 *)v88->f0x8_64;
        if ((uint16_t)(v89->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v90 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v88->f0x16_16;
            *(uint32_u *)local_b8 = v88->f0x12_32;
            v90->f0x121a4_8 = 1;
            sub_144dbce00(v90, 1, v89, local_b8, 261);
        }
    }
    v91 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = *(ptr_u *)v8;
    v93 = v91->f0xc70_64 + (uint64_t)((*(uint32_u *)(v91->f0xc68_64 + v72) >> 15) & 0x1ff) * 24;
    v92->f0x12298_64 = v93 + 216;
    v94 = *(ptr_u *)(v91->f0xc60_64 + ((uint64_t)*(uint8_t *)(v93 + 221) << 3));
    v95 = (struct s_1435c0f10_70 *)v92->f0x10_64;
    if (v95 != v94) {
        if (v94 == NULL || v95 == NULL) {
            v96 = 0x700002f0ff;
        } else {
            v97 = (void *)v95->f0xe8_64;
            if (v97 == NULL) {
                v98 = 4113;
            } else {
                v99 = (void *)v94->f0xe8_64;
                if (v99 == NULL) {
                    v98 = 4113;
                } else if (*(uint64_u *)v97 != *(uint64_u *)v99) {
                    v98 = 4113;
                } else if (v94->f0x108_8 != v95->f0x108_8) {
                    v98 = 4113;
                } else {
                    v98 = 0;
                }
            }
            v100 = (void *)v95->f0xf0_64;
            if (v100 == NULL) {
                v98 = v98 | 0x2022;
            } else {
                v101 = (void *)v94->f0xf0_64;
                if (v101 == NULL) {
                    v98 = v98 | 0x2022;
                } else if (*(uint64_u *)v100 != *(uint64_u *)v101) {
                    v98 = v98 | 0x2022;
                } else if (v94->f0x109_8 != v95->f0x109_8) {
                    v98 = v98 | 0x2022;
                }
            }
            v102 = (void *)v95->f0xf8_64;
            if (v102 == NULL) {
                v98 = v98 | 0x4044;
            } else {
                v103 = (void *)v94->f0xf8_64;
                if (v103 == NULL) {
                    v98 = v98 | 0x4044;
                } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                    v98 = v98 | 0x4044;
                } else if (v94->f0x10a_8 != v95->f0x10a_8) {
                    v98 = v98 | 0x4044;
                }
            }
            v104 = (void *)v95->f0x100_64;
            if (v104 == NULL) {
                v105 = v98 | 0x8088;
                v96 = v105 | 0x20000;
            } else {
                v106 = (void *)v94->f0x100_64;
                if (v106 == NULL) {
                    v98 = v98 | 0x8088;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v106) {
                    v98 = v98 | 0x8088;
                } else if (v94->f0x10b_8 != v95->f0x10b_8) {
                    v98 = v98 | 0x8088;
                }
                v96 = v98 | 0x20000;
            }
        }
        v92->f0x10_64 = (uint64_t)v94;
        v92->f0x20_64 = v92->f0x20_64 | v96;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v92 = *(ptr_u *)v8;
    }
    v92->f0x121a4_8 = 1;
    sub_140056a20(v92, 8, 8, 1);
    if (__builtin_expect(!!((*(uint32_u *)v92->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v92) != 0) {
            v107 = (void *)v92->f0x12198_64;
            while ((*(uint32_u *)v107 & 0xe000000) != 0x2000000) {
                sub_140037a50(v107, 0, 1);
            }
            sub_140056cb0(v92, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v108 = *(ptr_u *)&g_149588db8;
    if (v108 != NULL) {
        v109 = (struct s_1435c0f10_80 *)v108->f0x8_64;
        if ((uint16_t)(v109->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v110 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v108->f0x16_16;
            *(uint32_u *)local_b8 = v108->f0x12_32;
            v110->f0x121a4_8 = 1;
            sub_144dbce00(v110, 1, v109, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(ptr_u *)&g_149588dc0;
    if (v111 != NULL) {
        v112 = (struct s_1435c0f10_83 *)v111->f0x8_64;
        if ((uint16_t)(v112->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v113 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v111->f0x16_16;
            *(uint32_u *)local_b8 = v111->f0x12_32;
            v113->f0x121a4_8 = 1;
            sub_144dbce00(v113, 1, v112, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v114 = *(ptr_u *)&g_149588dc8;
    if (v114 != NULL) {
        v115 = (struct s_1435c0f10_86 *)v114->f0x8_64;
        if ((uint16_t)(v115->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v116 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v114->f0x16_16;
            *(uint32_u *)local_b8 = v114->f0x12_32;
            v116->f0x121a4_8 = 1;
            sub_144dbce00(v116, 1, v115, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(ptr_u *)&g_149588dd0;
    if (v117 != NULL) {
        v118 = (struct s_1435c0f10_89 *)v117->f0x8_64;
        if ((uint16_t)(v118->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v119 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v117->f0x16_16;
            *(uint32_u *)local_b8 = v117->f0x12_32;
            v119->f0x121a4_8 = 1;
            sub_144dbce00(v119, 1, v118, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = *(ptr_u *)&g_149588f68;
    v121 = *(ptr_u *)v8;
    v122 = (struct s_1435c0f10_92 *)v120->f0x8_64;
    if ((uint16_t)((uint32_t)v122->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v122->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b178;
        v121->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v123 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)((uint32_t)v122->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b178;
        *(uint16_u *)&local_b8[4] = v120->f0x16_16;
        *(uint32_u *)local_b8 = v120->f0x12_32;
        v121->f0x121a4_8 = 1;
        v123 = (uint64_t)local_b8;
    }
    sub_144dbce00(v121, 0, v122, v123, 259);
L_b178:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v124 = *(ptr_u *)&g_149588f70;
    v125 = *(ptr_u *)v8;
    v126 = (struct s_1435c0f10_95 *)v124->f0x8_64;
    if ((uint16_t)((uint32_t)v126->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v126->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b186;
        v125->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        v127 = (uint64_t)local_b8;
    } else {
        if ((uint16_t)((uint32_t)v126->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b186;
        *(uint16_u *)&local_b8[4] = v124->f0x16_16;
        *(uint32_u *)local_b8 = v124->f0x12_32;
        v125->f0x121a4_8 = 1;
        v127 = (uint64_t)local_b8;
    }
    sub_144dbce00(v125, 0, v126, v127, 259);
L_b186:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v128 = *(ptr_u *)&g_149588f38;
    if (v128 != NULL && (uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v129 = *(ptr_u *)v8;
        v129->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        sub_144dbce00(v129, 0, v128, local_b8, 262);
    }
    v130 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v131 = *(ptr_u *)v8;
    v132 = v130->f0xc70_64 + (uint64_t)((*(uint32_u *)(v130->f0xc68_64 + v72) >> 15) & 0x1ff) * 24;
    v131->f0x12298_64 = v132 + 336;
    v133 = *(ptr_u *)(v130->f0xc60_64 + ((uint64_t)*(uint8_t *)(v132 + 341) << 3));
    v134 = (struct s_1435c0f10_70 *)v131->f0x10_64;
    if (v134 != v133) {
        if (v133 == NULL || v134 == NULL) {
            v135 = 0x700002f0ff;
        } else {
            v136 = (void *)v134->f0xe8_64;
            if (v136 == NULL) {
                v137 = 4113;
            } else {
                v138 = (void *)v133->f0xe8_64;
                if (v138 == NULL) {
                    v137 = 4113;
                } else if (*(uint64_u *)v136 != *(uint64_u *)v138) {
                    v137 = 4113;
                } else if (v133->f0x108_8 != v134->f0x108_8) {
                    v137 = 4113;
                } else {
                    v137 = 0;
                }
            }
            v139 = (void *)v134->f0xf0_64;
            if (v139 == NULL) {
                v137 = v137 | 0x2022;
            } else {
                v140 = (void *)v133->f0xf0_64;
                if (v140 == NULL) {
                    v137 = v137 | 0x2022;
                } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                    v137 = v137 | 0x2022;
                } else if (v133->f0x109_8 != v134->f0x109_8) {
                    v137 = v137 | 0x2022;
                }
            }
            v141 = (void *)v134->f0xf8_64;
            if (v141 == NULL) {
                v137 = v137 | 0x4044;
            } else {
                v142 = (void *)v133->f0xf8_64;
                if (v142 == NULL) {
                    v137 = v137 | 0x4044;
                } else if (*(uint64_u *)v141 != *(uint64_u *)v142) {
                    v137 = v137 | 0x4044;
                } else if (v133->f0x10a_8 != v134->f0x10a_8) {
                    v137 = v137 | 0x4044;
                }
            }
            v143 = (void *)v134->f0x100_64;
            if (v143 == NULL) {
                v144 = v137 | 0x8088;
                v135 = v144 | 0x20000;
            } else {
                v145 = (void *)v133->f0x100_64;
                if (v145 == NULL) {
                    v137 = v137 | 0x8088;
                } else if (*(uint64_u *)v143 != *(uint64_u *)v145) {
                    v137 = v137 | 0x8088;
                } else if (v133->f0x10b_8 != v134->f0x10b_8) {
                    v137 = v137 | 0x8088;
                }
                v135 = v137 | 0x20000;
            }
        }
        v131->f0x10_64 = (uint64_t)v133;
        v131->f0x20_64 = v131->f0x20_64 | v135;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v131 = *(ptr_u *)v8;
    }
    v146 = *(ptr_u *)&g_149588f38;
    v131->f0x121a4_8 = 1;
    sub_14248ca90(v131, v146, 32);
    if (__builtin_expect(!!((*(uint32_u *)v131->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v131) != 0) {
            v147 = (void *)v131->f0x12198_64;
            while ((*(uint32_u *)v147 & 0xe000000) != 0x2000000) {
                sub_140037a50(v147, 0, 1);
            }
            sub_140056cb0(v131, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v148 = *(ptr_u *)&g_149588db8;
    if (v148 != NULL) {
        v149 = (struct s_1435c0f10_103 *)v148->f0x8_64;
        if ((uint16_t)(v149->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v150 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v148->f0x16_16;
            *(uint32_u *)local_b8 = v148->f0x12_32;
            v150->f0x121a4_8 = 1;
            sub_144dbce00(v150, 1, v149, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v151 = *(ptr_u *)&g_149588dc0;
    if (v151 != NULL) {
        v152 = (struct s_1435c0f10_106 *)v151->f0x8_64;
        if ((uint16_t)(v152->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v153 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v151->f0x16_16;
            *(uint32_u *)local_b8 = v151->f0x12_32;
            v153->f0x121a4_8 = 1;
            sub_144dbce00(v153, 1, v152, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v154 = *(ptr_u *)&g_149588dc8;
    if (v154 != NULL) {
        v155 = (struct s_1435c0f10_109 *)v154->f0x8_64;
        if ((uint16_t)(v155->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v156 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v154->f0x16_16;
            *(uint32_u *)local_b8 = v154->f0x12_32;
            v156->f0x121a4_8 = 1;
            sub_144dbce00(v156, 1, v155, local_b8, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v157 = *(ptr_u *)&g_149588dd0;
    if (v157 != NULL) {
        v158 = (struct s_1435c0f10_112 *)v157->f0x8_64;
        if ((uint16_t)(v158->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v159 = *(ptr_u *)v8;
            *(uint16_u *)&local_b8[4] = v157->f0x16_16;
            *(uint32_u *)local_b8 = v157->f0x12_32;
            v159->f0x121a4_8 = 1;
            sub_144dbce00(v159, 1, v158, local_b8, 261);
        }
    }
    v160 = *(ptr_u *)&g_1487a0160;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v161 = *(ptr_u *)v8;
    v162 = v160->f0xc70_64 + (uint64_t)((*(uint32_u *)(v160->f0xc68_64 + v72) >> 15) & 0x1ff) * 24;
    v161->f0x12298_64 = v162;
    v163 = *(ptr_u *)(v160->f0xc60_64 + ((uint64_t)*(uint8_t *)(v162 + 5) << 3));
    v164 = (struct s_1435c0f10_70 *)v161->f0x10_64;
    if (v164 != v163) {
        if (v163 == NULL || v164 == NULL) {
            v165 = 0x700002f0ff;
        } else {
            v166 = (void *)v164->f0xe8_64;
            if (v166 == NULL) {
                v167 = 4113;
            } else {
                v168 = (void *)v163->f0xe8_64;
                if (v168 == NULL) {
                    v167 = 4113;
                } else if (*(uint64_u *)v166 != *(uint64_u *)v168) {
                    v167 = 4113;
                } else if (v163->f0x108_8 != v164->f0x108_8) {
                    v167 = 4113;
                } else {
                    v167 = 0;
                }
            }
            v169 = (void *)v164->f0xf0_64;
            if (v169 == NULL) {
                v167 = v167 | 0x2022;
            } else {
                v170 = (void *)v163->f0xf0_64;
                if (v170 == NULL) {
                    v167 = v167 | 0x2022;
                } else if (*(uint64_u *)v169 != *(uint64_u *)v170) {
                    v167 = v167 | 0x2022;
                } else if (v163->f0x109_8 != v164->f0x109_8) {
                    v167 = v167 | 0x2022;
                }
            }
            v171 = (void *)v164->f0xf8_64;
            if (v171 == NULL) {
                v167 = v167 | 0x4044;
            } else {
                v172 = (void *)v163->f0xf8_64;
                if (v172 == NULL) {
                    v167 = v167 | 0x4044;
                } else if (*(uint64_u *)v171 != *(uint64_u *)v172) {
                    v167 = v167 | 0x4044;
                } else if (v163->f0x10a_8 != v164->f0x10a_8) {
                    v167 = v167 | 0x4044;
                }
            }
            v173 = (void *)v164->f0x100_64;
            if (v173 == NULL) {
                v174 = v167 | 0x8088;
                v165 = v174 | 0x20000;
            } else {
                v175 = (void *)v163->f0x100_64;
                if (v175 == NULL) {
                    v167 = v167 | 0x8088;
                } else if (*(uint64_u *)v173 != *(uint64_u *)v175) {
                    v167 = v167 | 0x8088;
                } else if (v163->f0x10b_8 != v164->f0x10b_8) {
                    v167 = v167 | 0x8088;
                }
                v165 = v167 | 0x20000;
            }
        }
        v161->f0x10_64 = (uint64_t)v163;
        v161->f0x20_64 = v161->f0x20_64 | v165;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v161 = *(ptr_u *)v8;
    }
    v176 = *(ptr_u *)&g_149588f38;
    v161->f0x121a4_8 = 1;
    sub_14248ca90(v161, v176, 0);
    if (__builtin_expect(!!((*(uint32_u *)v161->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v161) != 0) {
            v177 = (void *)v161->f0x12198_64;
            while ((*(uint32_u *)v177 & 0xe000000) != 0x2000000) {
                sub_140037a50(v177, 0, 1);
            }
            sub_140056cb0(v161, __noarg, __noarg);
        }
    }
    if (*(uint64_u *)&g_149588dd8 != 0) {
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[4] = v256(0, 0, 0, 0);
        *(float_u *)local_b8 = 16.0f / v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v178 = *(ptr_u *)&g_149588c50;
        v179 = *(ptr_u *)v8;
        v180 = (struct s_1435c0f10_118 *)v178->f0x8_64;
        if ((uint16_t)((uint32_t)v180->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v180->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b284;
            v179->f0x121a4_8 = 1;
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint16_u *)&local_c8[4] = 0xffff;
        } else {
            if ((uint16_t)((uint32_t)v180->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b284;
            *(uint16_u *)&local_c8[4] = v178->f0x16_16;
            *(uint32_u *)local_c8 = v178->f0x12_32;
            v179->f0x121a4_8 = 1;
        }
        sub_144dbce00(v179, 0, v180, local_c8, 259);
    L_b284:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v181 = *(uint16_u *)&g_1487a0168;
        if (v181 != 0) {
            v182 = *(ptr_u *)v8;
            v183 = *(uint64_u *)&g_149588c50;
            v184 = (uint32_t)v181 >> 2;
            v185 = (uint64_t)v182 + (v184 << 3) + 64;
            if (*(uint64_u *)v185 != v183) {
                *(uint64_u *)v185 = v183;
                v182->f0x20_64 = v182->f0x20_64 | ((uint64_t)1 << ((uint8_t)v181 & 3));
                sub_144d9dcb0(v182, v181, 0);
                *(uint16_u *)((void *)v182 + (v184 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v186 = *(ptr_u *)&g_149588dd8;
        v187 = *(ptr_u *)v8;
        v188 = (struct s_1435c0f10_122 *)v186->f0x8_64;
        *(uint16_u *)&local_c8[12] = v186->f0x16_16;
        *(uint32_u *)&local_c8[8] = v186->f0x12_32;
        if (v188 != NULL && (uint16_t)(v188->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v187->f0x121a4_8 = 1;
            v189 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v189;
            sub_144dbce00(v187, 1, v188, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v190 = *(ptr_u *)&g_149588de0;
        v191 = *(ptr_u *)v8;
        v192 = (struct s_1435c0f10_125 *)v190->f0x8_64;
        *(uint16_u *)&local_c8[12] = v190->f0x16_16;
        *(uint32_u *)&local_c8[8] = v190->f0x12_32;
        if (v192 != NULL && (uint16_t)(v192->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v191->f0x121a4_8 = 1;
            v193 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v193;
            sub_144dbce00(v191, 1, v192, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v194 = *(ptr_u *)&g_149588de8;
        v195 = *(ptr_u *)v8;
        v196 = (struct s_1435c0f10_128 *)v194->f0x8_64;
        *(uint16_u *)&local_c8[12] = v194->f0x16_16;
        *(uint32_u *)&local_c8[8] = v194->f0x12_32;
        if (v196 != NULL && (uint16_t)(v196->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v195->f0x121a4_8 = 1;
            v197 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v197;
            sub_144dbce00(v195, 1, v196, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v198 = *(ptr_u *)&g_149588df0;
        v199 = *(ptr_u *)v8;
        v200 = (struct s_1435c0f10_131 *)v198->f0x8_64;
        *(uint16_u *)&local_c8[12] = v198->f0x16_16;
        *(uint32_u *)&local_c8[8] = v198->f0x12_32;
        if (v200 != NULL && (uint16_t)(v200->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v199->f0x121a4_8 = 1;
            v201 = *(uint16_u *)&local_c8[12];
            *(uint32_u *)local_c8 = *(uint32_u *)&local_c8[8];
            *(uint16_u *)&local_c8[4] = v201;
            sub_144dbce00(v199, 1, v200, local_c8, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v202 = *(uint16_u *)&g_1487a016e;
        if (v202 != 0) {
            v203 = *(ptr_u *)v8;
            v204 = (uint32_t)v202 >> 2;
            sub_144da8e20(v203, v202, sub_144e3d460(v203, v202, local_b8, 48));
            *(uint16_u *)((void *)v203 + (v204 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v205 = *(uint16_u *)&g_1487a017e;
        if (v205 != 0) {
            v206 = *(ptr_u *)v8;
            v207 = *(uint64_u *)&g_149588dd8;
            v208 = (uint64_t)v206 + ((uint64_t)((uint32_t)v205 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v208 != v207) {
                *(uint64_u *)v208 = v207;
                v206->f0x20_64 = v206->f0x20_64 | ((uint64_t)16 << ((uint8_t)v205 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v209 = *(uint16_u *)&g_1487a0180;
        if (v209 != 0) {
            v210 = *(ptr_u *)v8;
            v211 = *(uint64_u *)&g_149588de0;
            v212 = (uint64_t)v210 + ((uint64_t)((uint32_t)v209 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v212 != v211) {
                *(uint64_u *)v212 = v211;
                v210->f0x20_64 = v210->f0x20_64 | ((uint64_t)16 << ((uint8_t)v209 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v213 = *(uint16_u *)&g_1487a0182;
        if (v213 != 0) {
            v214 = *(ptr_u *)v8;
            v215 = *(uint64_u *)&g_149588de8;
            v216 = (uint64_t)v214 + ((uint64_t)((uint32_t)v213 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v216 != v215) {
                *(uint64_u *)v216 = v215;
                v214->f0x20_64 = v214->f0x20_64 | ((uint64_t)16 << ((uint8_t)v213 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v217 = *(uint16_u *)&g_1487a0184;
        if (v217 != 0) {
            v218 = *(ptr_u *)v8;
            v219 = *(uint64_u *)&g_149588df0;
            v220 = (uint64_t)v218 + ((uint64_t)((uint32_t)v217 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v220 != v219) {
                *(uint64_u *)v220 = v219;
                v218->f0x20_64 = v218->f0x20_64 | ((uint64_t)16 << ((uint8_t)v217 & 3));
            }
        }
        v221 = *(ptr_u *)&g_1487a0160;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v222 = *(ptr_u *)v8;
        v223 = v221->f0xc70_64 + (uint64_t)((*(uint32_u *)(v221->f0xc68_64 + v72) >> 15) & 0x1ff) * 24;
        v222->f0x12298_64 = v223 + 48;
        v224 = *(ptr_u *)(v221->f0xc60_64 + ((uint64_t)*(uint8_t *)(v223 + 53) << 3));
        v225 = (struct s_1435c0f10_70 *)v222->f0x10_64;
        if (v225 != v224) {
            if (v224 == NULL || v225 == NULL) {
                v226 = 0x700002f0ff;
            } else {
                v227 = (void *)v225->f0xe8_64;
                if (v227 == NULL) {
                    v228 = 4113;
                } else {
                    v229 = (void *)v224->f0xe8_64;
                    if (v229 == NULL) {
                        v228 = 4113;
                    } else if (*(uint64_u *)v227 != *(uint64_u *)v229) {
                        v228 = 4113;
                    } else if (v224->f0x108_8 != v225->f0x108_8) {
                        v228 = 4113;
                    } else {
                        v228 = 0;
                    }
                }
                v230 = (void *)v225->f0xf0_64;
                if (v230 == NULL) {
                    v228 = v228 | 0x2022;
                } else {
                    v231 = (void *)v224->f0xf0_64;
                    if (v231 == NULL) {
                        v228 = v228 | 0x2022;
                    } else if (*(uint64_u *)v230 != *(uint64_u *)v231) {
                        v228 = v228 | 0x2022;
                    } else if (v224->f0x109_8 != v225->f0x109_8) {
                        v228 = v228 | 0x2022;
                    }
                }
                v232 = (void *)v225->f0xf8_64;
                if (v232 == NULL) {
                    v228 = v228 | 0x4044;
                } else {
                    v233 = (void *)v224->f0xf8_64;
                    if (v233 == NULL) {
                        v228 = v228 | 0x4044;
                    } else if (*(uint64_u *)v232 != *(uint64_u *)v233) {
                        v228 = v228 | 0x4044;
                    } else if (v224->f0x10a_8 != v225->f0x10a_8) {
                        v228 = v228 | 0x4044;
                    }
                }
                v234 = (void *)v225->f0x100_64;
                if (v234 == NULL) {
                    v235 = v228 | 0x8088;
                    v226 = v235 | 0x20000;
                } else {
                    v236 = (void *)v224->f0x100_64;
                    if (v236 == NULL) {
                        v228 = v228 | 0x8088;
                    } else if (*(uint64_u *)v234 != *(uint64_u *)v236) {
                        v228 = v228 | 0x8088;
                    } else if (v224->f0x10b_8 != v225->f0x10b_8) {
                        v228 = v228 | 0x8088;
                    }
                    v226 = v228 | 0x20000;
                }
            }
            v222->f0x10_64 = (uint64_t)v224;
            v222->f0x20_64 = v222->f0x20_64 | v226;
        }
        v237 = v4 >> 7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v222 = *(ptr_u *)v8;
        }
        v222->f0x121a4_8 = 1;
        sub_140056a20(v222, v237, v237, 1);
        if ((*(uint32_u *)v222->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v222) != 0) {
                v238 = (void *)v222->f0x12198_64;
                while ((*(uint32_u *)v238 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v238, 0, 1);
                }
                sub_140056cb0(v222, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v239 = (struct s_1435c0f10_141 *)a1->f0x8_64;
    if ((uint16_t)((uint32_t)v239->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v240 = *(ptr_u *)v8;
        *(uint16_u *)&local_b8[4] = a1->f0x1c_16;
        *(uint32_u *)local_b8 = a1->f0x18_32;
        v240->f0x121a4_8 = 1;
        sub_144dbce00(v240, 0, v239, local_b8, 259);
    }
    return;
}

void sub_1435c2cc0(void *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;

    sub_1452d3bc0(&local_28, (uint32_t)a2);
    v1 = local_28;
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a3);
    return;
}

float sub_1435c2d10(float a1, uint32_t a2)
{
    return f32_fma((float)(int32_t)(a2 + 1), -0.0625f, -f32_round_trunc(a1 * 32.0f));
}

int8_t sub_1435c2d30(float a1)
{
    return a1 == -2000.0f;
}

int8_t sub_1435c2d50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        v3 = 0;
    } else if (a3 - a1 > a4) {
        v3 = 1;
    } else {
        v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v1);
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(*(uint128_t *)v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

void sub_1435c2da0(void *a1, void *a2, struct s_1435c2da0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1435c2da0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (struct s_1435c2da0_32 *)a5;
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v4 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a4;
    v7 = v1->f0x4_32;
    v8 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v1->f0x0_32;
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fmul32x4(v8, v6));
    v15 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0, 4, 1, 5);
    v16 = v_fsub32x4(v4, v14);
    v17 = v_fadd32x4(v14, v4);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmul32x4(v15, v6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fsub32x4(v5, v22);
    v24 = v_fadd32x4(v22, v5);
    v25 = v_fmul32x4(v6, *(uint128_u *)a3);
    v26 = v_fmul32x4(v6, *(uint128_u *)v1);
    v27 = v_fadd32x4(v25, v4);
    v28 = v_fsub32x4(v4, v25);
    v29 = v_fadd32x4(v26, v5);
    v30 = v_fsub32x4(v5, v26);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v30, v_fmin_x86_32x4(v29, v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, v_fmin_x86_32x4(v24, v_fmin_x86_32x4(v23, v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v16, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    *(uint128_t *)(a1 + 16) = v_fmax_x86_32x4(v30, v_fmax_x86_32x4(v29, v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v23, v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v16, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    return;
}

void sub_1435c2f20(void *a1, struct s_1435c2f20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_1435c2f20_33 *v3;
    float v5;
    uint128_t v6;

    v1 = a5;
    if (__builtin_expect(!!(a3 != 15 && v1 == 0), 1)) {
        v2 = a3;
        v3 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
        v4 = v3->f0x0_64 + (v3->f0x8_16 > a3 ? (v2 << 4) + (v2 << 7) : 2160);
        v5 = *(float_u *)(v4 + 68);
        if (v5 > 0.0f) {
            if (*(uint8_t *)(v4 + 72) == 1) {
                v6 = a2->f0x4_32;
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a4 * 0.001f / v5)), 0, 32), *(uint128_u *)a2), (uint128_t)a2->f0x8_32, 0, 4, -1, -1), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5);
                return;
            }
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

uint64_t sub_1435c2fc0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_uge32x4(*(uint128_t *)a4, v_fsub32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)a2)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 1) | ((((uint8_t)v1 & 2) == 0) << 1));
}

void sub_1435c3000(int32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1435c3000_36 *v3;
    void *v4;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (a1 >= 1) {
        v2 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)v1;
            sub_14517acc0(v3, a2, v2 * a3 + a4);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b8;
            if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b8;
            v4 = (void *)v3->f0x12198_64;
            if (__builtin_expect(!!((*(uint32_u *)v4 & 0xe000000) != 0x2000000), 0)) {
                local_48 = (uint64_t)v4;
                for (;;) {
                    sub_140037a50(v4, 0, 1);
                    if ((*(uint32_u *)v4 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v3, __noarg, __noarg);
        continue_b8:
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 != (uint32_t)a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517a220(*(uint64_u *)v1); return;
}

void sub_1435c3140(struct s_1435c3140_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    if (*(uint8_t *)a2 != 0) {
        return;
    }
    *(uint8_t *)a2 = 1;
    if (*(uint8_t *)a3 == 0) {
        *(uint8_t *)a3 = 1;
        sub_1413a0fd0(a1->f0x4c_8, a1->f0x48_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = sub_1435b8e30(a1->f0x50_32);
    sub_142033110((uint32_t)v1, a4); return;
}
