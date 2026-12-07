#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c90da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/network/network_141a5e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/task/ai_14223c8e0.h"
#include "americas/src/sub_story/game/task/ai_14223d900.h"
#include "americas/src/sub_story/game/task/ai_14223d9a0.h"
#include "americas/src/sub_story/game/task/ai_14223da40.h"
#include "americas/src/sub_story/game/task/ai_14223dad0.h"
#include "americas/src/sub_story/game/task/ai_14223db70.h"
#include "americas/src/sub_story/game/task/ai_14223dc30.h"
#include "americas/src/sub_story/game/task/ai_14223dcf0.h"
#include "americas/src/sub_story/game/task/ai_14223dda0.h"
#include "americas/src/sub_story/game/task/ai_14223de50.h"
#include "americas/src/sub_story/game/task/ai_14223df00.h"
#include "americas/src/sub_story/game/task/ai_14223dfb0.h"
#include "americas/src/sub_story/game/task/ai_14223e060.h"
#include "americas/src/sub_story/game/task/ai_14223e110.h"
#include "americas/src/sub_story/game/task/ai_14223e1e0.h"
#include "americas/src/sub_story/game/task/ai_14223e2b0.h"
#include "americas/src/sub_story/game/task/ai_14223e370.h"
#include "americas/src/sub_story/game/task/ai_14223e430.h"
#include "americas/src/sub_story/game/task/ai_14223e500.h"
#include "americas/src/sub_story/game/task/ai_14223e5d0.h"
#include "americas/src/sub_story/game/task/ai_14223e690.h"
#include "americas/src/sub_story/game/task/ai_14223e750.h"
#include "americas/src/sub_story/game/task/ai_14223e820.h"
#include "americas/src/sub_story/game/task/ai_14223e8f0.h"
#include "americas/src/sub_story/game/task/ai_14223e9c0.h"
#include "americas/src/sub_story/game/task/ai_14223ea90.h"
#include "americas/src/sub_story/game/task/ai_14223eb60.h"
#include "americas/src/sub_story/game/task/ai_14223ec30.h"
#include "americas/src/sub_story/game/task/ai_14223ed00.h"
#include "americas/src/sub_story/game/task/ai_14223edd0.h"
#include "americas/src/sub_story/game/task/ai_14223eea0.h"
#include "americas/src/sub_story/game/task/ai_14223ef70.h"
#include "americas/src/sub_story/game/task/ai_14223f040.h"
#include "americas/src/sub_story/game/task/ai_14223f110.h"
#include "americas/src/sub_story/game/task/ai_14223f1e0.h"
#include "americas/src/sub_story/game/task/ai_14223f2b0.h"
#include "americas/src/sub_story/game/task/ai_14223f380.h"
#include "americas/src/sub_story/game/task/ai_14223f450.h"
#include "americas/src/sub_story/game/task/ai_14223f540.h"
#include "americas/src/sub_story/game/task/ai_14223f630.h"
#include "americas/src/sub_story/game/task/ai_14223f720.h"
#include "americas/src/sub_story/game/task/ai_14223f810.h"
#include "americas/src/sub_story/game/task/ai_14223f900.h"
#include "americas/src/sub_story/game/renderer/renderer_14223f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fcc0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d3490.h"
#include "americas/src/sub_story/game/network/network_145afb910.h"

void sub_145c90da0(void)
{
    if (*(int32_u *)&g_147453bf0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453bf0);
        if (*(uint32_u *)&g_147453bf0 == -1) {
            sub_1416f5ee0(((struct s_14005d3e0_1 *)(&g_147453b98)));
            *(ptr_u *)&g_147453bb0 = (void *)&g_147453bb8;
            *(uint64_u *)&g_147453ba8 = 1;
            ((struct class_146187a80 *)((struct class_146187a80 *)&g_147453bc0))->ctor();
            atexit(sub_14223c8e0);
            sub_1455db934(&g_147453bf0);
        }
    }
    *(ptr_u *)&g_147453b90 = (void *)&g_147453b98;
    return;
}

void sub_145c90e40(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19, v25, v31, v37, v43, v49, v55, v61, v67, v73, v79, v85, v91, v97, v103,
        v109, v115, v121, v127, v133, v139, v145, v151, v157, v163, v169, v175, v181, v187, v193, v199,
        v205, v211, v217, v223, v229, v235, v241, v247, v253, v259, v265, v271, v277, v283, v289;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v32,
        v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v50, v51, v52, v53, v56, v57, v58, v59,
        v62, v63, v64, v65, v68, v69, v70, v71, v74, v75, v76, v77, v80, v81, v82, v83, v86, v87, v88,
        v89, v92, v93, v94, v95, v98, v99, v100, v101, v104, v105, v106, v107, v110, v111, v112, v113,
        v116, v117, v118, v119, v122, v123, v124, v125, v128, v129, v130, v131, v134, v135, v136, v137,
        v140, v141, v142, v143, v146, v147, v148, v149, v152, v153, v154, v155, v158, v159, v160, v161,
        v164, v165, v166, v167, v170, v171, v172, v173, v176, v177, v178, v179, v182, v183, v184, v185,
        v188, v189, v190, v191, v194, v195, v196, v197, v200, v201, v202, v203, v206, v207, v208, v209,
        v212, v213, v214, v215, v218, v219, v220, v221, v224, v225, v226, v227, v230, v231, v232, v233,
        v236, v237, v238, v239, v242, v243, v244, v245, v248, v249, v250, v251, v254, v255, v256, v257,
        v260, v261, v262, v263, v266, v267, v268, v269, v272, v273, v274, v275, v278, v279, v280, v281,
        v284, v285, v286, v287, v290, v291;
    struct s_145c90e40_32 *v6;
    struct s_145c90e40_33 *v12;
    struct s_145c90e40_34 *v18;
    struct s_145c90e40_35 *v24;
    struct s_145c90e40_36 *v30;
    struct s_145c90e40_37 *v36;
    struct s_145c90e40_38 *v42;
    struct s_145c90e40_39 *v48;
    struct s_145c90e40_40 *v54;
    struct s_145c90e40_41 *v60;
    struct s_145c90e40_42 *v66;
    struct s_145c90e40_43 *v72;
    struct s_145c90e40_44 *v78;
    struct s_145c90e40_45 *v84;
    struct s_145c90e40_46 *v90;
    struct s_145c90e40_47 *v96;
    struct s_145c90e40_48 *v102;
    struct s_145c90e40_49 *v108;
    struct s_145c90e40_50 *v114;
    struct s_145c90e40_51 *v120;
    struct s_145c90e40_52 *v126;
    struct s_145c90e40_53 *v132;
    struct s_145c90e40_54 *v138;
    struct s_145c90e40_55 *v144;
    struct s_145c90e40_56 *v150;
    struct s_145c90e40_57 *v156;
    struct s_145c90e40_58 *v162;
    struct s_145c90e40_59 *v168;
    struct s_145c90e40_60 *v174;
    struct s_145c90e40_61 *v180;
    struct s_145c90e40_62 *v186;
    struct s_145c90e40_63 *v192;
    struct s_145c90e40_64 *v198;
    struct s_145c90e40_65 *v204;
    struct s_145c90e40_66 *v210;
    struct s_145c90e40_67 *v216;
    struct s_145c90e40_68 *v222;
    struct s_145c90e40_69 *v228;
    struct s_145c90e40_70 *v234;
    struct s_145c90e40_71 *v240;
    struct s_145c90e40_72 *v246;
    struct s_145c90e40_73 *v252;
    struct s_145c90e40_74 *v258;
    struct s_145c90e40_75 *v264;
    struct s_145c90e40_76 *v270;
    struct s_145c90e40_77 *v276;
    struct s_145c90e40_78 *v282;
    struct s_145c90e40_79 *v288;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_147453c20 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1412879e0_0 *)sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0x25dd810413dff0da, 0);
    v2 = *(uint32_u *)&g_147453e60;
    *(ptr_u *)local_38 = v1;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_147453c18)), 0x669e836372261120, 0x67476572, local_38, 1, 72, 8, 0x8000000000000241, v2);
    v3 = *(uint32_u *)&g_147453c34;
    *(uint8_t *)&g_147453c84 = *(uint8_t *)&g_147453c84 | 0x80;
    *(uint32_u *)&g_147453e60 = v3;
    v4 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v5 = sub_1412879e0(v1, 0x36afcdfb, &local_30, local_38);
    if ((uint32_t)v4 != -1) {
        if ((uint32_t)v5 != -1) {
            v6 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v7 = (uint32_t)v5 + (uint32_t)v4;
            v8 = v6->f0x18_32;
            local_30 = 49;
            v9 = sub_14165d4b0(((uint64_t)(sub_14223d920)), v6->f0x0_32, &local_30, v8, 1, 1, 20, ((uint64_t)(&g_147453c18)), v7);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
        }
    }
    v10 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v11 = sub_1412879e0(v1, 0xeb42e7af, &local_30, local_38);
    if ((uint32_t)v10 != -1) {
        if ((uint32_t)v11 != -1) {
            v12 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v13 = (uint32_t)v11 + (uint32_t)v10;
            v14 = v12->f0x18_32;
            local_30 = 49;
            v15 = sub_14165d4b0(((uint64_t)(sub_14223d9c0)), v12->f0x0_32, &local_30, v14, 1, 1, 20, ((uint64_t)(&g_147453c18)), v13);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
        }
    }
    v16 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v17 = sub_1412879e0(v1, 0x6f52ca4c, &local_30, local_38);
    if ((uint32_t)v16 != -1) {
        if ((uint32_t)v17 != -1) {
            v18 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v19 = (uint32_t)v17 + (uint32_t)v16;
            v20 = v18->f0x18_32;
            local_30 = 49;
            v21 = sub_14165d4b0(((uint64_t)(sub_14223da50)), v18->f0x0_32, &local_30, v20, 1, 1, 20, ((uint64_t)(&g_147453c18)), v19);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
        }
    }
    v22 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v23 = sub_1412879e0(v1, 0x629cf70c, &local_30, local_38);
    if ((uint32_t)v22 != -1) {
        if ((uint32_t)v23 != -1) {
            v24 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v25 = (uint32_t)v23 + (uint32_t)v22;
            v26 = v24->f0x18_32;
            local_30 = 49;
            v27 = sub_14165d4b0(((uint64_t)(sub_14223daf0)), v24->f0x0_32, &local_30, v26, 1, 1, 20, ((uint64_t)(&g_147453c18)), v25);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v25, (uint64_t)(uint32_t)v27 | 0xff00080000);
        }
    }
    v28 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 51;
    v29 = sub_1412879e0(v1, 0x260d3523, &local_30, local_38);
    if ((uint32_t)v28 != -1) {
        if ((uint32_t)v29 != -1) {
            v30 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v31 = (uint32_t)v29 + (uint32_t)v28;
            v32 = v30->f0x18_32;
            local_30 = 51;
            v33 = sub_14165d4b0(((uint64_t)(sub_14223dba0)), v30->f0x0_32, &local_30, v32, 1, 1, 20, ((uint64_t)(&g_147453c18)), v31);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v31, (uint64_t)(uint32_t)v33 | 0xff00080000);
        }
    }
    v34 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 51;
    v35 = sub_1412879e0(v1, 0x1beb0fa0, &local_30, local_38);
    if ((uint32_t)v34 != -1) {
        if ((uint32_t)v35 != -1) {
            v36 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v37 = (uint32_t)v35 + (uint32_t)v34;
            v38 = v36->f0x18_32;
            local_30 = 51;
            v39 = sub_14165d4b0(((uint64_t)(sub_14223dc60)), v36->f0x0_32, &local_30, v38, 1, 1, 20, ((uint64_t)(&g_147453c18)), v37);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v37, (uint64_t)(uint32_t)v39 | 0xff00080000);
        }
    }
    v40 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v41 = sub_1412879e0(v1, 0x358e1537, &local_30, local_38);
    if ((uint32_t)v40 != -1) {
        if ((uint32_t)v41 != -1) {
            v42 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v43 = (uint32_t)v41 + (uint32_t)v40;
            v44 = v42->f0x18_32;
            local_30 = 49;
            v45 = sub_14165d4b0(((uint64_t)(sub_14223dd20)), v42->f0x0_32, &local_30, v44, 1, 1, 20, ((uint64_t)(&g_147453c18)), v43);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v43, (uint64_t)(uint32_t)v45 | 0xff00080000);
        }
    }
    v46 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v47 = sub_1412879e0(v1, 0xbdc121c3, &local_30, local_38);
    if ((uint32_t)v46 != -1) {
        if ((uint32_t)v47 != -1) {
            v48 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v49 = (uint32_t)v47 + (uint32_t)v46;
            v50 = v48->f0x18_32;
            local_30 = 49;
            v51 = sub_14165d4b0(((uint64_t)(sub_14223ddd0)), v48->f0x0_32, &local_30, v50, 1, 1, 20, ((uint64_t)(&g_147453c18)), v49);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v49, (uint64_t)(uint32_t)v51 | 0xff00080000);
        }
    }
    v52 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v53 = sub_1412879e0(v1, 0x19f7c144, &local_30, local_38);
    if ((uint32_t)v52 != -1) {
        if ((uint32_t)v53 != -1) {
            v54 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v55 = (uint32_t)v53 + (uint32_t)v52;
            v56 = v54->f0x18_32;
            local_30 = 49;
            v57 = sub_14165d4b0(((uint64_t)(sub_14223de80)), v54->f0x0_32, &local_30, v56, 1, 1, 20, ((uint64_t)(&g_147453c18)), v55);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v55, (uint64_t)(uint32_t)v57 | 0xff00080000);
        }
    }
    v58 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v59 = sub_1412879e0(v1, 0xdf12e75b, &local_30, local_38);
    if ((uint32_t)v58 != -1) {
        if ((uint32_t)v59 != -1) {
            v60 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v61 = (uint32_t)v59 + (uint32_t)v58;
            v62 = v60->f0x18_32;
            local_30 = 49;
            v63 = sub_14165d4b0(((uint64_t)(sub_14223df30)), v60->f0x0_32, &local_30, v62, 1, 1, 20, ((uint64_t)(&g_147453c18)), v61);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v61, (uint64_t)(uint32_t)v63 | 0xff00080000);
        }
    }
    v64 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v65 = sub_1412879e0(v1, 0xb8922909, &local_30, local_38);
    if ((uint32_t)v64 != -1) {
        if ((uint32_t)v65 != -1) {
            v66 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v67 = (uint32_t)v65 + (uint32_t)v64;
            v68 = v66->f0x18_32;
            local_30 = 49;
            v69 = sub_14165d4b0(((uint64_t)(sub_14223dfe0)), v66->f0x0_32, &local_30, v68, 1, 1, 20, ((uint64_t)(&g_147453c18)), v67);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v67, (uint64_t)(uint32_t)v69 | 0xff00080000);
        }
    }
    v70 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v71 = sub_1412879e0(v1, 0x17fbcf58, &local_30, local_38);
    if ((uint32_t)v70 != -1) {
        if ((uint32_t)v71 != -1) {
            v72 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v73 = (uint32_t)v71 + (uint32_t)v70;
            v74 = v72->f0x18_32;
            local_30 = 49;
            v75 = sub_14165d4b0(((uint64_t)(sub_14223e090)), v72->f0x0_32, &local_30, v74, 1, 1, 20, ((uint64_t)(&g_147453c18)), v73);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v73, (uint64_t)(uint32_t)v75 | 0xff00080000);
        }
    }
    v76 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 432;
    v77 = sub_1412879e0(v1, 0x9e2814a3, &local_30, local_38);
    if ((uint32_t)v76 != -1) {
        if ((uint32_t)v77 != -1) {
            v78 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v79 = (uint32_t)v77 + (uint32_t)v76;
            v80 = v78->f0x18_32;
            local_30 = 432;
            v81 = sub_14165d4b0(((uint64_t)(sub_1457d3490)), v78->f0x0_32, &local_30, v80, 2, 0, 20, ((uint64_t)(&g_147453c18)), v79);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v79, (uint64_t)(uint32_t)v81 | 0xff00080000);
        }
    }
    v82 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 432;
    v83 = sub_1412879e0(v1, 0xdcfe740e, &local_30, local_38);
    if ((uint32_t)v82 != -1) {
        if ((uint32_t)v83 != -1) {
            v84 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v85 = (uint32_t)v83 + (uint32_t)v82;
            v86 = v84->f0x18_32;
            local_30 = 432;
            v87 = sub_14165d4b0(((uint64_t)(sub_145afb910)), v84->f0x0_32, &local_30, v86, 2, 0, 20, ((uint64_t)(&g_147453c18)), v85);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v85, (uint64_t)(uint32_t)v87 | 0xff00080000);
        }
    }
    v88 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 115;
    v89 = sub_1412879e0(v1, 0x98233cd0, &local_30, local_38);
    if ((uint32_t)v88 != -1) {
        if ((uint32_t)v89 != -1) {
            v90 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v91 = (uint32_t)v89 + (uint32_t)v88;
            v92 = v90->f0x18_32;
            local_30 = 115;
            v93 = sub_14165d4b0(((uint64_t)(sub_14223e140)), v90->f0x0_32, &local_30, v92, 2, 1, 20, ((uint64_t)(&g_147453c18)), v91);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v91, (uint64_t)(uint32_t)v93 | 0xff00080000);
        }
    }
    v94 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 115;
    v95 = sub_1412879e0(v1, 0x868b17fc, &local_30, local_38);
    if ((uint32_t)v94 != -1) {
        if ((uint32_t)v95 != -1) {
            v96 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v97 = (uint32_t)v95 + (uint32_t)v94;
            v98 = v96->f0x18_32;
            local_30 = 115;
            v99 = sub_14165d4b0(((uint64_t)(sub_14223e210)), v96->f0x0_32, &local_30, v98, 2, 1, 20, ((uint64_t)(&g_147453c18)), v97);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v97, (uint64_t)(uint32_t)v99 | 0xff00080000);
        }
    }
    v100 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v101 = sub_1412879e0(v1, 0x2d678fdd, &local_30, local_38);
    if ((uint32_t)v100 != -1) {
        if ((uint32_t)v101 != -1) {
            v102 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v103 = (uint32_t)v101 + (uint32_t)v100;
            v104 = v102->f0x18_32;
            local_30 = 113;
            v105 = sub_14165d4b0(((uint64_t)(sub_14223e2e0)), v102->f0x0_32, &local_30, v104, 2, 1, 20, ((uint64_t)(&g_147453c18)), v103);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v103, (uint64_t)(uint32_t)v105 | 0xff00080000);
        }
    }
    v106 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v107 = sub_1412879e0(v1, 0x89db32b1, &local_30, local_38);
    if ((uint32_t)v106 != -1) {
        if ((uint32_t)v107 != -1) {
            v108 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v109 = (uint32_t)v107 + (uint32_t)v106;
            v110 = v108->f0x18_32;
            local_30 = 113;
            v111 = sub_14165d4b0(((uint64_t)(sub_14223e3a0)), v108->f0x0_32, &local_30, v110, 2, 1, 20, ((uint64_t)(&g_147453c18)), v109);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v109, (uint64_t)(uint32_t)v111 | 0xff00080000);
        }
    }
    v112 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v113 = sub_1412879e0(v1, 0xf464f77d, &local_30, local_38);
    if ((uint32_t)v112 != -1) {
        if ((uint32_t)v113 != -1) {
            v114 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v115 = (uint32_t)v113 + (uint32_t)v112;
            v116 = v114->f0x18_32;
            local_30 = 113;
            v117 = sub_14165d4b0(((uint64_t)(sub_14223e470)), v114->f0x0_32, &local_30, v116, 2, 1, 20, ((uint64_t)(&g_147453c18)), v115);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v115, (uint64_t)(uint32_t)v117 | 0xff00080000);
        }
    }
    v118 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v119 = sub_1412879e0(v1, 0x26f89ad6, &local_30, local_38);
    if ((uint32_t)v118 != -1) {
        if ((uint32_t)v119 != -1) {
            v120 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v121 = (uint32_t)v119 + (uint32_t)v118;
            v122 = v120->f0x18_32;
            local_30 = 113;
            v123 = sub_14165d4b0(((uint64_t)(sub_14223e540)), v120->f0x0_32, &local_30, v122, 2, 1, 20, ((uint64_t)(&g_147453c18)), v121);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v121, (uint64_t)(uint32_t)v123 | 0xff00080000);
        }
    }
    v124 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v125 = sub_1412879e0(v1, 0xbb316d5f, &local_30, local_38);
    if ((uint32_t)v124 != -1) {
        if ((uint32_t)v125 != -1) {
            v126 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v127 = (uint32_t)v125 + (uint32_t)v124;
            v128 = v126->f0x18_32;
            local_30 = 113;
            v129 = sub_14165d4b0(((uint64_t)(sub_14223e600)), v126->f0x0_32, &local_30, v128, 2, 1, 20, ((uint64_t)(&g_147453c18)), v127);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v127, (uint64_t)(uint32_t)v129 | 0xff00080000);
        }
    }
    v130 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 113;
    v131 = sub_1412879e0(v1, 0x1a14a089, &local_30, local_38);
    if ((uint32_t)v130 != -1) {
        if ((uint32_t)v131 != -1) {
            v132 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v133 = (uint32_t)v131 + (uint32_t)v130;
            v134 = v132->f0x18_32;
            local_30 = 113;
            v135 = sub_14165d4b0(((uint64_t)(sub_14223e6c0)), v132->f0x0_32, &local_30, v134, 2, 1, 20, ((uint64_t)(&g_147453c18)), v133);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v133, (uint64_t)(uint32_t)v135 | 0xff00080000);
        }
    }
    v136 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v137 = sub_1412879e0(v1, 0x4d697d59, &local_30, local_38);
    if ((uint32_t)v136 != -1) {
        if ((uint32_t)v137 != -1) {
            v138 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v139 = (uint32_t)v137 + (uint32_t)v136;
            v140 = v138->f0x18_32;
            local_30 = 753;
            v141 = sub_14165d4b0(((uint64_t)(sub_14223e790)), v138->f0x0_32, &local_30, v140, 3, 1, 20, ((uint64_t)(&g_147453c18)), v139);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v139, (uint64_t)(uint32_t)v141 | 0xff00080000);
        }
    }
    v142 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v143 = sub_1412879e0(v1, 0xa791e041, &local_30, local_38);
    if ((uint32_t)v142 != -1) {
        if ((uint32_t)v143 != -1) {
            v144 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v145 = (uint32_t)v143 + (uint32_t)v142;
            v146 = v144->f0x18_32;
            local_30 = 753;
            v147 = sub_14165d4b0(((uint64_t)(sub_14223e860)), v144->f0x0_32, &local_30, v146, 3, 1, 20, ((uint64_t)(&g_147453c18)), v145);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v145, (uint64_t)(uint32_t)v147 | 0xff00080000);
        }
    }
    v148 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v149 = sub_1412879e0(v1, 0x8f8cbc7d, &local_30, local_38);
    if ((uint32_t)v148 != -1) {
        if ((uint32_t)v149 != -1) {
            v150 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v151 = (uint32_t)v149 + (uint32_t)v148;
            v152 = v150->f0x18_32;
            local_30 = 753;
            v153 = sub_14165d4b0(((uint64_t)(sub_14223e930)), v150->f0x0_32, &local_30, v152, 3, 1, 20, ((uint64_t)(&g_147453c18)), v151);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v151, (uint64_t)(uint32_t)v153 | 0xff00080000);
        }
    }
    v154 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v155 = sub_1412879e0(v1, 0x512c5d18, &local_30, local_38);
    if ((uint32_t)v154 != -1) {
        if ((uint32_t)v155 != -1) {
            v156 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v157 = (uint32_t)v155 + (uint32_t)v154;
            v158 = v156->f0x18_32;
            local_30 = 753;
            v159 = sub_14165d4b0(((uint64_t)(sub_14223ea00)), v156->f0x0_32, &local_30, v158, 3, 1, 20, ((uint64_t)(&g_147453c18)), v157);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v157, (uint64_t)(uint32_t)v159 | 0xff00080000);
        }
    }
    v160 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v161 = sub_1412879e0(v1, 0x68bf7246, &local_30, local_38);
    if ((uint32_t)v160 != -1) {
        if ((uint32_t)v161 != -1) {
            v162 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v163 = (uint32_t)v161 + (uint32_t)v160;
            v164 = v162->f0x18_32;
            local_30 = 753;
            v165 = sub_14165d4b0(((uint64_t)(sub_14223ead0)), v162->f0x0_32, &local_30, v164, 3, 1, 20, ((uint64_t)(&g_147453c18)), v163);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v163, (uint64_t)(uint32_t)v165 | 0xff00080000);
        }
    }
    v166 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 753;
    v167 = sub_1412879e0(v1, 0x7d1e8244, &local_30, local_38);
    if ((uint32_t)v166 != -1) {
        if ((uint32_t)v167 != -1) {
            v168 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v169 = (uint32_t)v167 + (uint32_t)v166;
            v170 = v168->f0x18_32;
            local_30 = 753;
            v171 = sub_14165d4b0(((uint64_t)(sub_14223eba0)), v168->f0x0_32, &local_30, v170, 3, 1, 20, ((uint64_t)(&g_147453c18)), v169);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v169, (uint64_t)(uint32_t)v171 | 0xff00080000);
        }
    }
    v172 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v173 = sub_1412879e0(v1, 0xde12fbec, &local_30, local_38);
    if ((uint32_t)v172 != -1) {
        if ((uint32_t)v173 != -1) {
            v174 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v175 = (uint32_t)v173 + (uint32_t)v172;
            v176 = v174->f0x18_32;
            local_30 = 625;
            v177 = sub_14165d4b0(((uint64_t)(sub_14223ec70)), v174->f0x0_32, &local_30, v176, 3, 1, 20, ((uint64_t)(&g_147453c18)), v175);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v175, (uint64_t)(uint32_t)v177 | 0xff00080000);
        }
    }
    v178 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v179 = sub_1412879e0(v1, 0x5e237828, &local_30, local_38);
    if ((uint32_t)v178 != -1) {
        if ((uint32_t)v179 != -1) {
            v180 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v181 = (uint32_t)v179 + (uint32_t)v178;
            v182 = v180->f0x18_32;
            local_30 = 625;
            v183 = sub_14165d4b0(((uint64_t)(sub_14223ed40)), v180->f0x0_32, &local_30, v182, 3, 1, 20, ((uint64_t)(&g_147453c18)), v181);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v181, (uint64_t)(uint32_t)v183 | 0xff00080000);
        }
    }
    v184 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v185 = sub_1412879e0(v1, 0xead6770d, &local_30, local_38);
    if ((uint32_t)v184 != -1) {
        if ((uint32_t)v185 != -1) {
            v186 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v187 = (uint32_t)v185 + (uint32_t)v184;
            v188 = v186->f0x18_32;
            local_30 = 625;
            v189 = sub_14165d4b0(((uint64_t)(sub_14223ee10)), v186->f0x0_32, &local_30, v188, 3, 1, 20, ((uint64_t)(&g_147453c18)), v187);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v187, (uint64_t)(uint32_t)v189 | 0xff00080000);
        }
    }
    v190 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v191 = sub_1412879e0(v1, 0xbadb87e2, &local_30, local_38);
    if ((uint32_t)v190 != -1) {
        if ((uint32_t)v191 != -1) {
            v192 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v193 = (uint32_t)v191 + (uint32_t)v190;
            v194 = v192->f0x18_32;
            local_30 = 625;
            v195 = sub_14165d4b0(((uint64_t)(sub_14223eee0)), v192->f0x0_32, &local_30, v194, 3, 1, 20, ((uint64_t)(&g_147453c18)), v193);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v193, (uint64_t)(uint32_t)v195 | 0xff00080000);
        }
    }
    v196 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v197 = sub_1412879e0(v1, 0x526be9e0, &local_30, local_38);
    if ((uint32_t)v196 != -1) {
        if ((uint32_t)v197 != -1) {
            v198 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v199 = (uint32_t)v197 + (uint32_t)v196;
            v200 = v198->f0x18_32;
            local_30 = 625;
            v201 = sub_14165d4b0(((uint64_t)(sub_14223efb0)), v198->f0x0_32, &local_30, v200, 3, 1, 20, ((uint64_t)(&g_147453c18)), v199);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v199, (uint64_t)(uint32_t)v201 | 0xff00080000);
        }
    }
    v202 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v203 = sub_1412879e0(v1, 0x202764f2, &local_30, local_38);
    if ((uint32_t)v202 != -1) {
        if ((uint32_t)v203 != -1) {
            v204 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v205 = (uint32_t)v203 + (uint32_t)v202;
            v206 = v204->f0x18_32;
            local_30 = 625;
            v207 = sub_14165d4b0(((uint64_t)(sub_14223f080)), v204->f0x0_32, &local_30, v206, 3, 1, 20, ((uint64_t)(&g_147453c18)), v205);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v205, (uint64_t)(uint32_t)v207 | 0xff00080000);
        }
    }
    v208 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v209 = sub_1412879e0(v1, 0x2fdc315c, &local_30, local_38);
    if ((uint32_t)v208 != -1) {
        if ((uint32_t)v209 != -1) {
            v210 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v211 = (uint32_t)v209 + (uint32_t)v208;
            v212 = v210->f0x18_32;
            local_30 = 625;
            v213 = sub_14165d4b0(((uint64_t)(sub_14223f150)), v210->f0x0_32, &local_30, v212, 3, 1, 20, ((uint64_t)(&g_147453c18)), v211);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v211, (uint64_t)(uint32_t)v213 | 0xff00080000);
        }
    }
    v214 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v215 = sub_1412879e0(v1, 0x1bef648b, &local_30, local_38);
    if ((uint32_t)v214 != -1) {
        if ((uint32_t)v215 != -1) {
            v216 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v217 = (uint32_t)v215 + (uint32_t)v214;
            v218 = v216->f0x18_32;
            local_30 = 625;
            v219 = sub_14165d4b0(((uint64_t)(sub_14223f220)), v216->f0x0_32, &local_30, v218, 3, 1, 20, ((uint64_t)(&g_147453c18)), v217);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v217, (uint64_t)(uint32_t)v219 | 0xff00080000);
        }
    }
    v220 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v221 = sub_1412879e0(v1, 0x8904865a, &local_30, local_38);
    if ((uint32_t)v220 != -1) {
        if ((uint32_t)v221 != -1) {
            v222 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v223 = (uint32_t)v221 + (uint32_t)v220;
            v224 = v222->f0x18_32;
            local_30 = 625;
            v225 = sub_14165d4b0(((uint64_t)(sub_14223f2f0)), v222->f0x0_32, &local_30, v224, 3, 1, 20, ((uint64_t)(&g_147453c18)), v223);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v223, (uint64_t)(uint32_t)v225 | 0xff00080000);
        }
    }
    v226 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v227 = sub_1412879e0(v1, 0x79e1ec87, &local_30, local_38);
    if ((uint32_t)v226 != -1) {
        if ((uint32_t)v227 != -1) {
            v228 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v229 = (uint32_t)v227 + (uint32_t)v226;
            v230 = v228->f0x18_32;
            local_30 = 625;
            v231 = sub_14165d4b0(((uint64_t)(sub_14223f3c0)), v228->f0x0_32, &local_30, v230, 3, 1, 20, ((uint64_t)(&g_147453c18)), v229);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v229, (uint64_t)(uint32_t)v231 | 0xff00080000);
        }
    }
    v232 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v233 = sub_1412879e0(v1, 0xd5cb73d5, &local_30, local_38);
    if ((uint32_t)v232 != -1) {
        if ((uint32_t)v233 != -1) {
            v234 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v235 = (uint32_t)v233 + (uint32_t)v232;
            v236 = v234->f0x18_32;
            local_30 = 5745;
            v237 = sub_14165d4b0(((uint64_t)(sub_14223f4a0)), v234->f0x0_32, &local_30, v236, 4, 1, 20, ((uint64_t)(&g_147453c18)), v235);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v235, (uint64_t)(uint32_t)v237 | 0xff00080000);
        }
    }
    v238 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v239 = sub_1412879e0(v1, 0x90abbc32, &local_30, local_38);
    if ((uint32_t)v238 != -1) {
        if ((uint32_t)v239 != -1) {
            v240 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v241 = (uint32_t)v239 + (uint32_t)v238;
            v242 = v240->f0x18_32;
            local_30 = 5745;
            v243 = sub_14165d4b0(((uint64_t)(sub_14223f590)), v240->f0x0_32, &local_30, v242, 4, 1, 20, ((uint64_t)(&g_147453c18)), v241);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v241, (uint64_t)(uint32_t)v243 | 0xff00080000);
        }
    }
    v244 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v245 = sub_1412879e0(v1, 0x38c3b96e, &local_30, local_38);
    if ((uint32_t)v244 != -1) {
        if ((uint32_t)v245 != -1) {
            v246 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v247 = (uint32_t)v245 + (uint32_t)v244;
            v248 = v246->f0x18_32;
            local_30 = 5745;
            v249 = sub_14165d4b0(((uint64_t)(sub_14223f680)), v246->f0x0_32, &local_30, v248, 4, 1, 20, ((uint64_t)(&g_147453c18)), v247);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v247, (uint64_t)(uint32_t)v249 | 0xff00080000);
        }
    }
    v250 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v251 = sub_1412879e0(v1, 0xd9c00068, &local_30, local_38);
    if ((uint32_t)v250 != -1) {
        if ((uint32_t)v251 != -1) {
            v252 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v253 = (uint32_t)v251 + (uint32_t)v250;
            v254 = v252->f0x18_32;
            local_30 = 5745;
            v255 = sub_14165d4b0(((uint64_t)(sub_14223f770)), v252->f0x0_32, &local_30, v254, 4, 1, 20, ((uint64_t)(&g_147453c18)), v253);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v253, (uint64_t)(uint32_t)v255 | 0xff00080000);
        }
    }
    v256 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v257 = sub_1412879e0(v1, 0xbbd2b11e, &local_30, local_38);
    if ((uint32_t)v256 != -1) {
        if ((uint32_t)v257 != -1) {
            v258 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v259 = (uint32_t)v257 + (uint32_t)v256;
            v260 = v258->f0x18_32;
            local_30 = 5745;
            v261 = sub_14165d4b0(((uint64_t)(sub_14223f860)), v258->f0x0_32, &local_30, v260, 4, 1, 20, ((uint64_t)(&g_147453c18)), v259);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v259, (uint64_t)(uint32_t)v261 | 0xff00080000);
        }
    }
    v262 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v263 = sub_1412879e0(v1, 0x88a6c6cd, &local_30, local_38);
    if ((uint32_t)v262 != -1) {
        if ((uint32_t)v263 != -1) {
            v264 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v265 = (uint32_t)v263 + (uint32_t)v262;
            v266 = v264->f0x18_32;
            local_30 = 5745;
            v267 = sub_14165d4b0(((uint64_t)(sub_14223f950)), v264->f0x0_32, &local_30, v266, 4, 1, 20, ((uint64_t)(&g_147453c18)), v265);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v265, (uint64_t)(uint32_t)v267 | 0xff00080000);
        }
    }
    v268 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v269 = sub_1412879e0(v1, 0x2ef1506b, &local_30, local_38);
    if ((uint32_t)v268 != -1) {
        if ((uint32_t)v269 != -1) {
            v270 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v271 = (uint32_t)v269 + (uint32_t)v268;
            v272 = v270->f0x18_32;
            local_30 = 5745;
            v273 = sub_14165d4b0(((uint64_t)(sub_14223fa40)), v270->f0x0_32, &local_30, v272, 4, 1, 20, ((uint64_t)(&g_147453c18)), v271);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v271, (uint64_t)(uint32_t)v273 | 0xff00080000);
        }
    }
    v274 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v275 = sub_1412879e0(v1, 0x9c083079, &local_30, local_38);
    if ((uint32_t)v274 != -1) {
        if ((uint32_t)v275 != -1) {
            v276 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v277 = (uint32_t)v275 + (uint32_t)v274;
            v278 = v276->f0x18_32;
            local_30 = 5745;
            v279 = sub_14165d4b0(((uint64_t)(sub_14223fb30)), v276->f0x0_32, &local_30, v278, 4, 1, 20, ((uint64_t)(&g_147453c18)), v277);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v277, (uint64_t)(uint32_t)v279 | 0xff00080000);
        }
    }
    v280 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v281 = sub_1412879e0(v1, 0xf9e5d8f9, &local_30, local_38);
    if ((uint32_t)v280 != -1) {
        if ((uint32_t)v281 != -1) {
            v282 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v283 = (uint32_t)v281 + (uint32_t)v280;
            v284 = v282->f0x18_32;
            local_30 = 5745;
            v285 = sub_14165d4b0(((uint64_t)(sub_14223fc20)), v282->f0x0_32, &local_30, v284, 4, 1, 20, ((uint64_t)(&g_147453c18)), v283);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v283, (uint64_t)(uint32_t)v285 | 0xff00080000);
        }
    }
    v286 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_147453c18)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 5745;
    v287 = sub_1412879e0(v1, 0x6b5809ce, &local_30, local_38);
    if ((uint32_t)v286 != -1) {
        if ((uint32_t)v287 != -1) {
            v288 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v289 = (uint32_t)v287 + (uint32_t)v286;
            v290 = v288->f0x18_32;
            local_30 = 5745;
            v291 = sub_14165d4b0(((uint64_t)(sub_14223fd10)), v288->f0x0_32, &local_30, v290, 4, 1, 20, ((uint64_t)(&g_147453c18)), v289);
            sub_140a10490(((void *)(*(uint64_u *)&g_147453c70)), v289, (uint64_t)(uint32_t)v291 | 0xff00080000);
        }
    }
    return;
}
