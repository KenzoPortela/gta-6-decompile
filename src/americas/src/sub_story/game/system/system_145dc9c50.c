#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dc9c50.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_140433210.h"
#include "americas/src/sub_story/game/renderer/renderer_140458570.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14078acd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4e60.h"
#include "americas/src/sub_story/game/control/control_140bbc130.h"
#include "americas/src/sub_story/game/camera/camera_140bc0a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0af0.h"
#include "americas/src/sub_story/game/scene/scene_141586780.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/audio/audio_1419dac30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9ed00.h"
#include "americas/src/sub_story/game/task/ai_141ac4b20.h"
#include "americas/src/sub_story/game/network/network_1420a1eb0.h"
#include "americas/src/sub_story/game/network/network_1420a1f50.h"
#include "americas/src/sub_story/game/network/network_1420a1ff0.h"
#include "americas/src/sub_story/game/network/network_1420a20a0.h"
#include "americas/src/sub_story/game/network/network_1420a2140.h"
#include "americas/src/sub_story/game/audio/audio_143ee4c80.h"
#include "americas/src/sub_story/game/system/system_143ee9d10.h"
#include "americas/src/sub_story/game/network/network_143eeb880.h"
#include "americas/src/sub_story/game/network/network_143eeb910.h"
#include "americas/src/sub_story/game/network/network_143eeb990.h"
#include "americas/src/sub_story/game/network/network_143eeba40.h"
#include "americas/src/sub_story/game/network/network_143eebaf0.h"
#include "americas/src/sub_story/game/network/network_143eebba0.h"
#include "americas/src/sub_story/game/network/network_143eebc30.h"
#include "americas/src/sub_story/game/network/network_143eebcc0.h"
#include "americas/src/sub_story/game/network/network_143eebd50.h"
#include "americas/src/sub_story/game/system/system_144e326d0.h"
#include "americas/src/sub_story/game/system/system_144e3c8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e53310.h"
#include "americas/src/sub_story/game/audio/audio_144ea5a00.h"
#include "americas/src/sub_story/game/audio/audio_144eaab70.h"
#include "americas/src/sub_story/game/scene/scene_144efd5a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1df90.h"
#include "americas/src/sub_story/game/audio/audio_144f29d80.h"
#include "americas/src/sub_story/game/network/network_144f507c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffda20.h"
#include "americas/src/sub_story/game/audio/audio_145016360.h"
#include "americas/src/sub_story/game/peds/peds_1450ebd30.h"
#include "americas/src/sub_story/game/scene/scene_1451091f0.h"
#include "americas/src/sub_story/game/network/network_1451188b0.h"
#include "americas/src/sub_story/game/scene/scene_14513ca10.h"
#include "americas/src/sub_story/game/audio/audio_1451ab7c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4190.h"
#include "americas/src/sub_story/game/audio/audio_1451f8a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145205480.h"
#include "americas/src/sub_story/game/audio/audio_14522e460.h"
#include "americas/src/sub_story/game/task/ai_145246d10.h"
#include "americas/src/sub_story/game/peds/peds_14526b480.h"
#include "americas/src/sub_story/game/audio/audio_1452ad420.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/network/network_1455c7c60.h"
#include "americas/src/sub_story/game/network/network_1455c7d10.h"

void sub_145dc9c50(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156;
    struct s_145dc9c50_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154;
    struct s_145dc9c50_33 *v9;
    struct s_145dc9c50_34 *v15;
    struct s_145dc9c50_35 *v21;
    struct s_145dc9c50_36 *v27;
    struct s_145dc9c50_37 *v33;
    struct s_145dc9c50_38 *v39;
    struct s_145dc9c50_39 *v45;
    struct s_145dc9c50_40 *v51;
    struct s_145dc9c50_41 *v57;
    struct s_145dc9c50_42 *v63;
    struct s_145dc9c50_43 *v69;
    struct s_145dc9c50_44 *v75;
    struct s_145dc9c50_45 *v81;
    struct s_145dc9c50_46 *v87;
    struct s_145dc9c50_47 *v93;
    struct s_145dc9c50_48 *v99;
    struct s_145dc9c50_49 *v105;
    struct s_145dc9c50_50 *v111;
    struct s_145dc9c50_51 *v117;
    struct s_145dc9c50_52 *v123;
    struct s_145dc9c50_53 *v129;
    struct s_145dc9c50_54 *v135;
    struct s_145dc9c50_55 *v141;
    struct s_145dc9c50_56 *v147;
    struct s_145dc9c50_57 *v153;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v2 = sub_1412879e0(a1, 0x48ede068, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dc9c50_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 119;
            v6 = sub_14165d4b0(sub_14078acd0, v3->f0x0_32, &local_38, v5, 2, 2, 20, &g_149fe6450, v4);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v8 = sub_1412879e0(a1, 0x609000af, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dc9c50_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 119;
            v12 = sub_14165d4b0(sub_143ee8ec0, v9->f0x0_32, &local_38, v11, 2, 2, 20, &g_149fe6450, v10);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v14 = sub_1412879e0(a1, 0x6ec88920, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dc9c50_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 119;
            v18 = sub_14165d4b0(sub_143ee8f70, v15->f0x0_32, &local_38, v17, 2, 2, 20, &g_149fe6450, v16);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v20 = sub_1412879e0(a1, 0x8308cfe5, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dc9c50_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 119;
            v24 = sub_14165d4b0(sub_143ee9020, v21->f0x0_32, &local_38, v23, 2, 2, 20, &g_149fe6450, v22);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v26 = sub_1412879e0(a1, 0x7eedba54, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dc9c50_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 119;
            v30 = sub_14165d4b0(sub_143ee90d0, v27->f0x0_32, &local_38, v29, 2, 4, 20, &g_149fe6450, v28);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v32 = sub_1412879e0(a1, 0x70becf5, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dc9c50_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 119;
            v36 = sub_14165d4b0(sub_143ee9190, v33->f0x0_32, &local_38, v35, 2, 6, 20, &g_149fe6450, v34);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v38 = sub_1412879e0(a1, 0x33b45134, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dc9c50_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 119;
            v42 = sub_14165d4b0(sub_141a9ed00, v39->f0x0_32, &local_38, v41, 2, 2, 20, &g_149fe6450, v40);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v44 = sub_1412879e0(a1, 0x24344f3, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dc9c50_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 119;
            v48 = sub_14165d4b0(sub_143ee9300, v45->f0x0_32, &local_38, v47, 2, 2, 20, &g_149fe6450, v46);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v50 = sub_1412879e0(a1, 0x4ebead64, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dc9c50_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 119;
            v54 = sub_14165d4b0(sub_143ee93b0, v51->f0x0_32, &local_38, v53, 2, 2, 20, &g_149fe6450, v52);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v56 = sub_1412879e0(a1, 0xc3c306f9, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dc9c50_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 119;
            v60 = sub_14165d4b0(sub_140aa4e60, v57->f0x0_32, &local_38, v59, 2, 2, 20, &g_149fe6450, v58);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v62 = sub_1412879e0(a1, 0xd8f47a5, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dc9c50_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 119;
            v66 = sub_14165d4b0(sub_140bc0a40, v63->f0x0_32, &local_38, v65, 2, 4, 20, &g_149fe6450, v64);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v68 = sub_1412879e0(a1, 0xaf7cf782, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dc9c50_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 119;
            v72 = sub_14165d4b0(sub_143ee95b0, v69->f0x0_32, &local_38, v71, 2, 6, 20, &g_149fe6450, v70);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v74 = sub_1412879e0(a1, 0xe379328f, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dc9c50_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 3703;
            v78 = sub_14165d4b0(sub_143ee6240, v75->f0x0_32, &local_38, v77, 4, 2, 20, &g_149fe6450, v76);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v80 = sub_1412879e0(a1, 0xb0d44fff, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dc9c50_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 3703;
            v84 = sub_14165d4b0(sub_1455c7c60, v81->f0x0_32, &local_38, v83, 4, 2, 20, &g_149fe6450, v82);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v86 = sub_1412879e0(a1, 0x240843d5, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dc9c50_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 3703;
            v90 = sub_14165d4b0(sub_143ee63a0, v87->f0x0_32, &local_38, v89, 4, 2, 20, &g_149fe6450, v88);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v92 = sub_1412879e0(a1, 0xa61690a1, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dc9c50_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 3703;
            v96 = sub_14165d4b0(sub_1455c7d10, v93->f0x0_32, &local_38, v95, 4, 2, 20, &g_149fe6450, v94);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v98 = sub_1412879e0(a1, 0x7a07a3e9, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dc9c50_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 3703;
            v102 = sub_14165d4b0(sub_143ee6500, v99->f0x0_32, &local_38, v101, 4, 2, 20, &g_149fe6450, v100);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v104 = sub_1412879e0(a1, 0xe2e533cd, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dc9c50_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 3703;
            v108 = sub_14165d4b0(sub_143ee65b0, v105->f0x0_32, &local_38, v107, 4, 2, 20, &g_149fe6450, v106);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v110 = sub_1412879e0(a1, 0x3f24aad8, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dc9c50_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 113;
            v114 = sub_14165d4b0(sub_14513ca10, v111->f0x0_32, &local_38, v113, 2, 1, 20, &g_149fe6450, v112);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v116 = sub_1412879e0(a1, 0xcf79d16d, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dc9c50_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 113;
            v120 = sub_14165d4b0(sub_140458570, v117->f0x0_32, &local_38, v119, 2, 1, 20, &g_149fe6450, v118);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v122 = sub_1412879e0(a1, 0xd7dcf590, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dc9c50_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 113;
            v126 = sub_14165d4b0(sub_143ee9900, v123->f0x0_32, &local_38, v125, 2, 1, 20, &g_149fe6450, v124);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v128 = sub_1412879e0(a1, 0xc68aa576, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dc9c50_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 113;
            v132 = sub_14165d4b0(sub_143ee99a0, v129->f0x0_32, &local_38, v131, 2, 1, 20, &g_149fe6450, v130);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v134 = sub_1412879e0(a1, 0x834a209f, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dc9c50_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 49;
            v138 = sub_14165d4b0(sub_143ee9a30, v135->f0x0_32, &local_38, v137, 1, 1, 20, &g_149fe6450, v136);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v140 = sub_1412879e0(a1, 0x110b5974, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dc9c50_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 113;
            v144 = sub_14165d4b0(sub_143ee9ad0, v141->f0x0_32, &local_38, v143, 2, 1, 20, &g_149fe6450, v142);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v146 = sub_1412879e0(a1, 0xd5823994, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dc9c50_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 113;
            v150 = sub_14165d4b0(sub_143ee9b70, v147->f0x0_32, &local_38, v149, 2, 1, 20, &g_149fe6450, v148);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 118;
    v152 = sub_1412879e0(a1, 0x9a511391, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dc9c50_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 118;
            v156 = sub_14165d4b0(sub_143ee9c10, v153->f0x0_32, &local_38, v155, 2, 1, 20, &g_149fe6450, v154);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    return;
}

void sub_145dcacd0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156, v157, v158, v161,
        v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185,
        v186, v187, v188, v191, v192, v193, v194, v197, v198, v199, v200, v203, v204;
    struct s_145dcacd0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196, v202;
    struct s_145dcacd0_33 *v9;
    struct s_145dcacd0_34 *v15;
    struct s_145dcacd0_35 *v21;
    struct s_145dcacd0_36 *v27;
    struct s_145dcacd0_37 *v33;
    struct s_145dcacd0_38 *v39;
    struct s_145dcacd0_39 *v45;
    struct s_145dcacd0_40 *v51;
    struct s_145dcacd0_41 *v57;
    struct s_145dcacd0_42 *v63;
    struct s_145dcacd0_43 *v69;
    struct s_145dcacd0_44 *v75;
    struct s_145dcacd0_45 *v81;
    struct s_145dcacd0_46 *v87;
    struct s_145dcacd0_47 *v93;
    struct s_145dcacd0_48 *v99;
    struct s_145dcacd0_49 *v105;
    struct s_145dcacd0_50 *v111;
    struct s_145dcacd0_51 *v117;
    struct s_145dcacd0_52 *v123;
    struct s_145dcacd0_53 *v129;
    struct s_145dcacd0_54 *v135;
    struct s_145dcacd0_55 *v141;
    struct s_145dcacd0_56 *v147;
    struct s_145dcacd0_57 *v153;
    struct s_145dcacd0_58 *v159;
    struct s_145dcacd0_59 *v165;
    struct s_145dcacd0_60 *v171;
    struct s_145dcacd0_61 *v177;
    struct s_145dcacd0_62 *v183;
    struct s_145dcacd0_63 *v189;
    struct s_145dcacd0_64 *v195;
    struct s_145dcacd0_65 *v201;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v2 = sub_1412879e0(a1, 0x32fbd48f, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dcacd0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 119;
            v6 = sub_14165d4b0(sub_144f1df90, v3->f0x0_32, &local_38, v5, 2, 2, 20, &g_149fe6450, v4);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v8 = sub_1412879e0(a1, 0x6f922e2b, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dcacd0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 119;
            v12 = sub_14165d4b0(sub_141586780, v9->f0x0_32, &local_38, v11, 2, 2, 20, &g_149fe6450, v10);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v14 = sub_1412879e0(a1, 0xcdffb9c9, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dcacd0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 119;
            v18 = sub_14165d4b0(sub_144e3c8d0, v15->f0x0_32, &local_38, v17, 2, 2, 20, &g_149fe6450, v16);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v20 = sub_1412879e0(a1, 0x818b07c4, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dcacd0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 119;
            v24 = sub_14165d4b0(sub_143ee79d0, v21->f0x0_32, &local_38, v23, 2, 2, 20, &g_149fe6450, v22);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v26 = sub_1412879e0(a1, 0x1810a8a, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dcacd0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 119;
            v30 = sub_14165d4b0(sub_143ee7a70, v27->f0x0_32, &local_38, v29, 2, 2, 20, &g_149fe6450, v28);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v32 = sub_1412879e0(a1, 0xbedb8e42, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dcacd0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 119;
            v36 = sub_14165d4b0(sub_143ee7b10, v33->f0x0_32, &local_38, v35, 2, 2, 20, &g_149fe6450, v34);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v38 = sub_1412879e0(a1, 0x9a7a96a9, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dcacd0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 119;
            v42 = sub_14165d4b0(sub_14526b480, v39->f0x0_32, &local_38, v41, 2, 2, 20, &g_149fe6450, v40);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v44 = sub_1412879e0(a1, 0x2c166826, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dcacd0_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 119;
            v48 = sub_14165d4b0(sub_143ee7c50, v45->f0x0_32, &local_38, v47, 2, 2, 20, &g_149fe6450, v46);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v50 = sub_1412879e0(a1, 0x12811b3, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dcacd0_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 119;
            v54 = sub_14165d4b0(sub_1451b4190, v51->f0x0_32, &local_38, v53, 2, 2, 20, &g_149fe6450, v52);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v56 = sub_1412879e0(a1, 0x61411446, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dcacd0_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 119;
            v60 = sub_14165d4b0(sub_143ee7d90, v57->f0x0_32, &local_38, v59, 2, 2, 20, &g_149fe6450, v58);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v62 = sub_1412879e0(a1, 0x8fcbdc24, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dcacd0_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 119;
            v66 = sub_14165d4b0(sub_1420a20a0, v63->f0x0_32, &local_38, v65, 2, 2, 20, &g_149fe6450, v64);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v68 = sub_1412879e0(a1, 0xfebd4076, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dcacd0_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 119;
            v72 = sub_14165d4b0(sub_144eaab70, v69->f0x0_32, &local_38, v71, 2, 2, 20, &g_149fe6450, v70);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v74 = sub_1412879e0(a1, 0xa4c238bf, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dcacd0_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 119;
            v78 = sub_14165d4b0(sub_1420a2140, v75->f0x0_32, &local_38, v77, 2, 2, 20, &g_149fe6450, v76);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v80 = sub_1412879e0(a1, 0x33f6d6e, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dcacd0_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 119;
            v84 = sub_14165d4b0(sub_1413e0af0, v81->f0x0_32, &local_38, v83, 2, 2, 20, &g_149fe6450, v82);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v86 = sub_1412879e0(a1, 0x76171da7, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dcacd0_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 119;
            v90 = sub_14165d4b0(sub_140bbc130, v87->f0x0_32, &local_38, v89, 2, 4, 20, &g_149fe6450, v88);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v92 = sub_1412879e0(a1, 0xfe495ad8, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dcacd0_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 119;
            v96 = sub_14165d4b0(sub_143ee8160, v93->f0x0_32, &local_38, v95, 2, 6, 20, &g_149fe6450, v94);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v98 = sub_1412879e0(a1, 0xc0324bb7, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dcacd0_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 119;
            v102 = sub_14165d4b0(sub_140974f90, v99->f0x0_32, &local_38, v101, 2, 4, 20, &g_149fe6450, v100);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v104 = sub_1412879e0(a1, 0x8f3b892a, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dcacd0_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 119;
            v108 = sub_14165d4b0(sub_143ee82d0, v105->f0x0_32, &local_38, v107, 2, 6, 20, &g_149fe6450, v106);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v110 = sub_1412879e0(a1, 0xc98e3548, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dcacd0_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 119;
            v114 = sub_14165d4b0(sub_143ee8390, v111->f0x0_32, &local_38, v113, 2, 4, 20, &g_149fe6450, v112);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v116 = sub_1412879e0(a1, 0x692a4292, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dcacd0_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 119;
            v120 = sub_14165d4b0(sub_143ee8440, v117->f0x0_32, &local_38, v119, 2, 4, 20, &g_149fe6450, v118);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v122 = sub_1412879e0(a1, 0x4f9573f4, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dcacd0_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 119;
            v126 = sub_14165d4b0(sub_143ee84f0, v123->f0x0_32, &local_38, v125, 2, 6, 20, &g_149fe6450, v124);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v128 = sub_1412879e0(a1, 0xe9924610, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dcacd0_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 113;
            v132 = sub_14165d4b0(sub_143ee85b0, v129->f0x0_32, &local_38, v131, 2, 1, 20, &g_149fe6450, v130);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v134 = sub_1412879e0(a1, 0x10793e1f, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dcacd0_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 113;
            v138 = sub_14165d4b0(sub_143ee8640, v135->f0x0_32, &local_38, v137, 2, 1, 20, &g_149fe6450, v136);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v140 = sub_1412879e0(a1, 0x56098368, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dcacd0_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 113;
            v144 = sub_14165d4b0(sub_143ee86d0, v141->f0x0_32, &local_38, v143, 2, 1, 20, &g_149fe6450, v142);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v146 = sub_1412879e0(a1, 0x539e8a6e, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dcacd0_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 113;
            v150 = sub_14165d4b0(sub_143ee8760, v147->f0x0_32, &local_38, v149, 2, 1, 20, &g_149fe6450, v148);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v152 = sub_1412879e0(a1, 0xec56e3ec, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dcacd0_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 113;
            v156 = sub_14165d4b0(sub_143ee87f0, v153->f0x0_32, &local_38, v155, 2, 1, 20, &g_149fe6450, v154);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v158 = sub_1412879e0(a1, 0x1c6a630e, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145dcacd0_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 113;
            v162 = sub_14165d4b0(sub_143ee8880, v159->f0x0_32, &local_38, v161, 2, 1, 20, &g_149fe6450, v160);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v164 = sub_1412879e0(a1, 0x95815a16, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145dcacd0_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 113;
            v168 = sub_14165d4b0(sub_143ee8910, v165->f0x0_32, &local_38, v167, 2, 1, 20, &g_149fe6450, v166);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v170 = sub_1412879e0(a1, 0xb9067580, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145dcacd0_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 0x7277;
            v174 = sub_14165d4b0(sub_143ee89a0, v171->f0x0_32, &local_38, v173, 5, 2, 20, &g_149fe6450, v172);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v176 = sub_1412879e0(a1, 0xe0c62cd4, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145dcacd0_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 0x7277;
            v180 = sub_14165d4b0(sub_143ee8a50, v177->f0x0_32, &local_38, v179, 5, 2, 20, &g_149fe6450, v178);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v182 = sub_1412879e0(a1, 0x4cbd168b, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145dcacd0_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 0x7277;
            v186 = sub_14165d4b0(sub_143ee8b00, v183->f0x0_32, &local_38, v185, 7, 4, 20, &g_149fe6450, v184);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3575;
    v188 = sub_1412879e0(a1, 0xafe6dce4, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145dcacd0_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 3575;
            v192 = sub_14165d4b0(sub_1410934d0, v189->f0x0_32, &local_38, v191, 4, 2, 20, &g_149fe6450, v190);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 627;
    v194 = sub_1412879e0(a1, 0xd1624a44, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145dcacd0_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 627;
            v198 = sub_14165d4b0(sub_143ee8cd0, v195->f0x0_32, &local_38, v197, 3, 1, 20, &g_149fe6450, v196);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    v199 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 627;
    v200 = sub_1412879e0(a1, 0x228af479, &local_38, &local_30);
    if ((uint32_t)v199 != -1) {
        if ((uint32_t)v200 != -1) {
            v201 = (struct s_145dcacd0_65 *)local_30;
            v202 = (uint32_t)v200 + (uint32_t)v199;
            v203 = v201->f0x18_32;
            local_38 = 627;
            v204 = sub_14165d4b0(sub_143ee8d70, v201->f0x0_32, &local_38, v203, 3, 1, 20, &g_149fe6450, v202);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
        }
    }
    return;
}

int32_t sub_145dcc250(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156, v157, v158, v161,
        v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185,
        v186, v187, v188, v191, v192, v193, v194, v197, v198, v199, v200, v203, v204, v205, v206, v209,
        v210, v211, v212, v215, v216, v217, v218, v221, v222, v223, v224, v227, v228, v229, v230, v233,
        v234, v235, v236, v239, v240, v241, v242, v245, v246, v247, v248, v251, v252, v253, v254, v257,
        v258, v259, v260, v263, v264, v265, v266, v269, v270, v271, v272, v275, v276, v277, v278, v281,
        v282, v283, v284, v287, v288, v289, v290, v293, v294, v295, v296, v299, v300, v301, v302, v305,
        v306, v307, v308, v311, v312, v313, v314, v317, v318;
    struct s_145dcc250_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196, v202,
        v208, v214, v220, v226, v232, v238, v244, v250, v256, v262, v268, v274, v280, v286, v292, v298,
        v304, v310, v316;
    struct s_145dcc250_33 *v9;
    struct s_145dcc250_34 *v15;
    struct s_145dcc250_35 *v21;
    struct s_145dcc250_36 *v27;
    struct s_145dcc250_37 *v33;
    struct s_145dcc250_38 *v39;
    struct s_145dcc250_39 *v45;
    struct s_145dcc250_40 *v51;
    struct s_145dcc250_41 *v57;
    struct s_145dcc250_42 *v63;
    struct s_145dcc250_43 *v69;
    struct s_145dcc250_44 *v75;
    struct s_145dcc250_45 *v81;
    struct s_145dcc250_46 *v87;
    struct s_145dcc250_47 *v93;
    struct s_145dcc250_48 *v99;
    struct s_145dcc250_49 *v105;
    struct s_145dcc250_50 *v111;
    struct s_145dcc250_51 *v117;
    struct s_145dcc250_52 *v123;
    struct s_145dcc250_53 *v129;
    struct s_145dcc250_54 *v135;
    struct s_145dcc250_55 *v141;
    struct s_145dcc250_56 *v147;
    struct s_145dcc250_57 *v153;
    struct s_145dcc250_58 *v159;
    struct s_145dcc250_59 *v165;
    struct s_145dcc250_60 *v171;
    struct s_145dcc250_61 *v177;
    struct s_145dcc250_62 *v183;
    struct s_145dcc250_63 *v189;
    struct s_145dcc250_64 *v195;
    struct s_145dcc250_65 *v201;
    struct s_145dcc250_66 *v207;
    struct s_145dcc250_67 *v213;
    struct s_145dcc250_68 *v219;
    struct s_145dcc250_69 *v225;
    struct s_145dcc250_70 *v231;
    struct s_145dcc250_71 *v237;
    struct s_145dcc250_72 *v243;
    struct s_145dcc250_73 *v249;
    struct s_145dcc250_74 *v255;
    struct s_145dcc250_75 *v261;
    struct s_145dcc250_76 *v267;
    struct s_145dcc250_77 *v273;
    struct s_145dcc250_78 *v279;
    struct s_145dcc250_79 *v285;
    struct s_145dcc250_80 *v291;
    struct s_145dcc250_81 *v297;
    struct s_145dcc250_82 *v303;
    struct s_145dcc250_83 *v309;
    struct s_145dcc250_84 *v315;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v2 = sub_1412879e0(a1, 0x7ccf0a48, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dcc250_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 3696;
            v6 = sub_14165d4b0(sub_144f29d80, v3->f0x0_32, &local_38, v5, 4, 0, 20, &g_149fe6450, v4);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v8 = sub_1412879e0(a1, 0x12d64024, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dcc250_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 3696;
            v12 = sub_14165d4b0(sub_145205480, v9->f0x0_32, &local_38, v11, 4, 0, 20, &g_149fe6450, v10);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v14 = sub_1412879e0(a1, 0x4492efd4, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dcc250_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 0x3e70;
            v18 = sub_14165d4b0(sub_144e53310, v15->f0x0_32, &local_38, v17, 5, 0, 20, &g_149fe6450, v16);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v20 = sub_1412879e0(a1, 0x380dc69a, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dcc250_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 3696;
            v24 = sub_14165d4b0(sub_1411c4db0, v21->f0x0_32, &local_38, v23, 4, 0, 20, &g_149fe6450, v22);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v26 = sub_1412879e0(a1, 0xd2a2b31a, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dcc250_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 3696;
            v30 = sub_14165d4b0(sub_143eeb0c0, v27->f0x0_32, &local_38, v29, 4, 0, 20, &g_149fe6450, v28);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v32 = sub_1412879e0(a1, 0xba25fbbe, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dcc250_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 0x3e70;
            v36 = sub_14165d4b0(sub_1450ebd30, v33->f0x0_32, &local_38, v35, 5, 0, 20, &g_149fe6450, v34);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v38 = sub_1412879e0(a1, 0x10e65de8, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dcc250_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 3696;
            v42 = sub_14165d4b0(sub_145246d10, v39->f0x0_32, &local_38, v41, 4, 0, 20, &g_149fe6450, v40);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v44 = sub_1412879e0(a1, 0xc626990f, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dcc250_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 3696;
            v48 = sub_14165d4b0(sub_143eeb150, v45->f0x0_32, &local_38, v47, 4, 0, 20, &g_149fe6450, v46);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v50 = sub_1412879e0(a1, 0x9e737c23, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dcc250_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 0x3e70;
            v54 = sub_14165d4b0(sub_145016360, v51->f0x0_32, &local_38, v53, 5, 0, 20, &g_149fe6450, v52);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v56 = sub_1412879e0(a1, 0xac0c375b, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dcc250_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 3696;
            v60 = sub_14165d4b0(sub_1420a1eb0, v57->f0x0_32, &local_38, v59, 4, 0, 20, &g_149fe6450, v58);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v62 = sub_1412879e0(a1, 0x5401379b, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dcc250_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 3696;
            v66 = sub_14165d4b0(sub_1451ab7c0, v63->f0x0_32, &local_38, v65, 4, 0, 20, &g_149fe6450, v64);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v68 = sub_1412879e0(a1, 0xda3d80a1, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dcc250_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 0x3e70;
            v72 = sub_14165d4b0(sub_1420a1f50, v69->f0x0_32, &local_38, v71, 5, 0, 20, &g_149fe6450, v70);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v74 = sub_1412879e0(a1, 0x7bda3c4c, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dcc250_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 3696;
            v78 = sub_14165d4b0(sub_143eeb1e0, v75->f0x0_32, &local_38, v77, 6, 0, 20, &g_149fe6450, v76);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v80 = sub_1412879e0(a1, 0x198a1d6e, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dcc250_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 3696;
            v84 = sub_14165d4b0(sub_143eeb280, v81->f0x0_32, &local_38, v83, 8, 0, 20, &g_149fe6450, v82);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v86 = sub_1412879e0(a1, 0x6f13bb5c, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dcc250_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 3696;
            v90 = sub_14165d4b0(sub_143eeb320, v87->f0x0_32, &local_38, v89, 6, 0, 20, &g_149fe6450, v88);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v92 = sub_1412879e0(a1, 0xa4e97e42, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dcc250_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 3696;
            v96 = sub_14165d4b0(sub_143eeb3c0, v93->f0x0_32, &local_38, v95, 8, 0, 20, &g_149fe6450, v94);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v98 = sub_1412879e0(a1, 0xa6de24b2, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dcc250_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 0x3e70;
            v102 = sub_14165d4b0(sub_143eeb460, v99->f0x0_32, &local_38, v101, 7, 0, 20, &g_149fe6450, v100);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v104 = sub_1412879e0(a1, 0x90f2c68f, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dcc250_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 0x3e70;
            v108 = sub_14165d4b0(sub_1452ad420, v105->f0x0_32, &local_38, v107, 9, 0, 20, &g_149fe6450, v106);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v110 = sub_1412879e0(a1, 0x4519c758, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dcc250_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 113;
            v114 = sub_14165d4b0(sub_143eeb500, v111->f0x0_32, &local_38, v113, 2, 1, 20, &g_149fe6450, v112);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v116 = sub_1412879e0(a1, 0xb025db4f, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dcc250_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 113;
            v120 = sub_14165d4b0(sub_143eeb590, v117->f0x0_32, &local_38, v119, 2, 1, 20, &g_149fe6450, v118);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v122 = sub_1412879e0(a1, 0xb3f1a2c6, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dcc250_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 113;
            v126 = sub_14165d4b0(sub_143eeb620, v123->f0x0_32, &local_38, v125, 2, 1, 20, &g_149fe6450, v124);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v128 = sub_1412879e0(a1, 0x466a084c, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dcc250_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 0x3e70;
            v132 = sub_14165d4b0(sub_1419dac30, v129->f0x0_32, &local_38, v131, 5, 0, 20, &g_149fe6450, v130);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v134 = sub_1412879e0(a1, 0x38f264ad, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dcc250_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 0x3e70;
            v138 = sub_14165d4b0(sub_1451f8a90, v135->f0x0_32, &local_38, v137, 5, 0, 20, &g_149fe6450, v136);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v140 = sub_1412879e0(a1, 0x3aea0658, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dcc250_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 0x3e70;
            v144 = sub_14165d4b0(sub_141ac4b20, v141->f0x0_32, &local_38, v143, 5, 0, 20, &g_149fe6450, v142);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v146 = sub_1412879e0(a1, 0xe8475906, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dcc250_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 0x3e70;
            v150 = sub_14165d4b0(sub_14522e460, v147->f0x0_32, &local_38, v149, 5, 0, 20, &g_149fe6450, v148);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v152 = sub_1412879e0(a1, 0x7ccebd30, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dcc250_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 0x3e70;
            v156 = sub_14165d4b0(sub_143eeb6b0, v153->f0x0_32, &local_38, v155, 7, 0, 20, &g_149fe6450, v154);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 0x3e70;
    v158 = sub_1412879e0(a1, 0x693bfb8, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145dcc250_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 0x3e70;
            v162 = sub_14165d4b0(sub_143eeb750, v159->f0x0_32, &local_38, v161, 9, 0, 20, &g_149fe6450, v160);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v164 = sub_1412879e0(a1, 0xc5704ea6, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145dcc250_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 54;
            v168 = sub_14165d4b0(sub_143eeb800, v165->f0x0_32, &local_38, v167, 1, 1, 20, &g_149fe6450, v166);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 1712;
    v170 = sub_1412879e0(a1, 0x2678b63b, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145dcc250_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 1712;
            v174 = sub_14165d4b0(sub_144efd5a0, v171->f0x0_32, &local_38, v173, 3, 0, 20, &g_149fe6450, v172);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 179;
    v176 = sub_1412879e0(a1, 0x44293574, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145dcc250_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 179;
            v180 = sub_14165d4b0(sub_144e326d0, v177->f0x0_32, &local_38, v179, 2, 1, 20, &g_149fe6450, v178);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 177;
    v182 = sub_1412879e0(a1, 0x58990479, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145dcc250_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 177;
            v186 = sub_14165d4b0(sub_144f507c0, v183->f0x0_32, &local_38, v185, 2, 1, 20, &g_149fe6450, v184);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 177;
    v188 = sub_1412879e0(a1, 0x4d0398f5, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145dcc250_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 177;
            v192 = sub_14165d4b0(sub_143eeb880, v189->f0x0_32, &local_38, v191, 2, 1, 20, &g_149fe6450, v190);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 177;
    v194 = sub_1412879e0(a1, 0x5ec63c7a, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145dcc250_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 177;
            v198 = sub_14165d4b0(sub_144f507c0, v195->f0x0_32, &local_38, v197, 2, 1, 20, &g_149fe6450, v196);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    v199 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 177;
    v200 = sub_1412879e0(a1, 0x627f43ec, &local_38, &local_30);
    if ((uint32_t)v199 != -1) {
        if ((uint32_t)v200 != -1) {
            v201 = (struct s_145dcc250_65 *)local_30;
            v202 = (uint32_t)v200 + (uint32_t)v199;
            v203 = v201->f0x18_32;
            local_38 = 177;
            v204 = sub_14165d4b0(sub_143eeb880, v201->f0x0_32, &local_38, v203, 2, 1, 20, &g_149fe6450, v202);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
        }
    }
    v205 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 177;
    v206 = sub_1412879e0(a1, 0xd1c518b0, &local_38, &local_30);
    if ((uint32_t)v205 != -1) {
        if ((uint32_t)v206 != -1) {
            v207 = (struct s_145dcc250_66 *)local_30;
            v208 = (uint32_t)v206 + (uint32_t)v205;
            v209 = v207->f0x18_32;
            local_38 = 177;
            v210 = sub_14165d4b0(sub_143eeb880, v207->f0x0_32, &local_38, v209, 2, 1, 20, &g_149fe6450, v208);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v208, (uint64_t)(uint32_t)v210 | 0xff00080000);
        }
    }
    v211 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 176;
    v212 = sub_1412879e0(a1, 0x252b42c4, &local_38, &local_30);
    if ((uint32_t)v211 != -1) {
        if ((uint32_t)v212 != -1) {
            v213 = (struct s_145dcc250_67 *)local_30;
            v214 = (uint32_t)v212 + (uint32_t)v211;
            v215 = v213->f0x18_32;
            local_38 = 176;
            v216 = sub_14165d4b0(sub_143eeb910, v213->f0x0_32, &local_38, v215, 2, 0, 20, &g_149fe6450, v214);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v214, (uint64_t)(uint32_t)v216 | 0xff00080000);
        }
    }
    v217 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 176;
    v218 = sub_1412879e0(a1, 0x4fd8e21e, &local_38, &local_30);
    if ((uint32_t)v217 != -1) {
        if ((uint32_t)v218 != -1) {
            v219 = (struct s_145dcc250_68 *)local_30;
            v220 = (uint32_t)v218 + (uint32_t)v217;
            v221 = v219->f0x18_32;
            local_38 = 176;
            v222 = sub_14165d4b0(sub_143eeb910, v219->f0x0_32, &local_38, v221, 2, 0, 20, &g_149fe6450, v220);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v220, (uint64_t)(uint32_t)v222 | 0xff00080000);
        }
    }
    v223 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 176;
    v224 = sub_1412879e0(a1, 0x8d125c90, &local_38, &local_30);
    if ((uint32_t)v223 != -1) {
        if ((uint32_t)v224 != -1) {
            v225 = (struct s_145dcc250_69 *)local_30;
            v226 = (uint32_t)v224 + (uint32_t)v223;
            v227 = v225->f0x18_32;
            local_38 = 176;
            v228 = sub_14165d4b0(sub_143eeb910, v225->f0x0_32, &local_38, v227, 2, 0, 20, &g_149fe6450, v226);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v226, (uint64_t)(uint32_t)v228 | 0xff00080000);
        }
    }
    v229 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 176;
    v230 = sub_1412879e0(a1, 0xbb7e3967, &local_38, &local_30);
    if ((uint32_t)v229 != -1) {
        if ((uint32_t)v230 != -1) {
            v231 = (struct s_145dcc250_70 *)local_30;
            v232 = (uint32_t)v230 + (uint32_t)v229;
            v233 = v231->f0x18_32;
            local_38 = 176;
            v234 = sub_14165d4b0(sub_143eeb910, v231->f0x0_32, &local_38, v233, 2, 0, 20, &g_149fe6450, v232);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v232, (uint64_t)(uint32_t)v234 | 0xff00080000);
        }
    }
    v235 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 176;
    v236 = sub_1412879e0(a1, 0x17c97f10, &local_38, &local_30);
    if ((uint32_t)v235 != -1) {
        if ((uint32_t)v236 != -1) {
            v237 = (struct s_145dcc250_71 *)local_30;
            v238 = (uint32_t)v236 + (uint32_t)v235;
            v239 = v237->f0x18_32;
            local_38 = 176;
            v240 = sub_14165d4b0(sub_143eeb910, v237->f0x0_32, &local_38, v239, 2, 0, 20, &g_149fe6450, v238);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v238, (uint64_t)(uint32_t)v240 | 0xff00080000);
        }
    }
    v241 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 183;
    v242 = sub_1412879e0(a1, 0x46c477c1, &local_38, &local_30);
    if ((uint32_t)v241 != -1) {
        if ((uint32_t)v242 != -1) {
            v243 = (struct s_145dcc250_72 *)local_30;
            v244 = (uint32_t)v242 + (uint32_t)v241;
            v245 = v243->f0x18_32;
            local_38 = 183;
            v246 = sub_14165d4b0(sub_144ea5a00, v243->f0x0_32, &local_38, v245, 2, 1, 20, &g_149fe6450, v244);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v244, (uint64_t)(uint32_t)v246 | 0xff00080000);
        }
    }
    v247 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 183;
    v248 = sub_1412879e0(a1, 0x6fbec9b9, &local_38, &local_30);
    if ((uint32_t)v247 != -1) {
        if ((uint32_t)v248 != -1) {
            v249 = (struct s_145dcc250_73 *)local_30;
            v250 = (uint32_t)v248 + (uint32_t)v247;
            v251 = v249->f0x18_32;
            local_38 = 183;
            v252 = sub_14165d4b0(sub_1451091f0, v249->f0x0_32, &local_38, v251, 2, 2, 20, &g_149fe6450, v250);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v250, (uint64_t)(uint32_t)v252 | 0xff00080000);
        }
    }
    v253 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 183;
    v254 = sub_1412879e0(a1, 0x2101ac3c, &local_38, &local_30);
    if ((uint32_t)v253 != -1) {
        if ((uint32_t)v254 != -1) {
            v255 = (struct s_145dcc250_74 *)local_30;
            v256 = (uint32_t)v254 + (uint32_t)v253;
            v257 = v255->f0x18_32;
            local_38 = 183;
            v258 = sub_14165d4b0(sub_143eeb990, v255->f0x0_32, &local_38, v257, 2, 2, 20, &g_149fe6450, v256);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v256, (uint64_t)(uint32_t)v258 | 0xff00080000);
        }
    }
    v259 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 183;
    v260 = sub_1412879e0(a1, 0xfab38b0b, &local_38, &local_30);
    if ((uint32_t)v259 != -1) {
        if ((uint32_t)v260 != -1) {
            v261 = (struct s_145dcc250_75 *)local_30;
            v262 = (uint32_t)v260 + (uint32_t)v259;
            v263 = v261->f0x18_32;
            local_38 = 183;
            v264 = sub_14165d4b0(sub_143eeba40, v261->f0x0_32, &local_38, v263, 2, 2, 20, &g_149fe6450, v262);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v262, (uint64_t)(uint32_t)v264 | 0xff00080000);
        }
    }
    v265 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3760;
    v266 = sub_1412879e0(a1, 0x3cbb02d8, &local_38, &local_30);
    if ((uint32_t)v265 != -1) {
        if ((uint32_t)v266 != -1) {
            v267 = (struct s_145dcc250_76 *)local_30;
            v268 = (uint32_t)v266 + (uint32_t)v265;
            v269 = v267->f0x18_32;
            local_38 = 3760;
            v270 = sub_14165d4b0(sub_1451188b0, v267->f0x0_32, &local_38, v269, 3, 0, 20, &g_149fe6450, v268);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v268, (uint64_t)(uint32_t)v270 | 0xff00080000);
        }
    }
    v271 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3760;
    v272 = sub_1412879e0(a1, 0xae66662d, &local_38, &local_30);
    if ((uint32_t)v271 != -1) {
        if ((uint32_t)v272 != -1) {
            v273 = (struct s_145dcc250_77 *)local_30;
            v274 = (uint32_t)v272 + (uint32_t)v271;
            v275 = v273->f0x18_32;
            local_38 = 3760;
            v276 = sub_14165d4b0(sub_144ffda20, v273->f0x0_32, &local_38, v275, 4, 0, 20, &g_149fe6450, v274);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v274, (uint64_t)(uint32_t)v276 | 0xff00080000);
        }
    }
    v277 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3760;
    v278 = sub_1412879e0(a1, 0xa6715643, &local_38, &local_30);
    if ((uint32_t)v277 != -1) {
        if ((uint32_t)v278 != -1) {
            v279 = (struct s_145dcc250_78 *)local_30;
            v280 = (uint32_t)v278 + (uint32_t)v277;
            v281 = v279->f0x18_32;
            local_38 = 3760;
            v282 = sub_14165d4b0(sub_143eebaf0, v279->f0x0_32, &local_38, v281, 4, 0, 20, &g_149fe6450, v280);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v280, (uint64_t)(uint32_t)v282 | 0xff00080000);
        }
    }
    v283 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 3760;
    v284 = sub_1412879e0(a1, 0x22da2794, &local_38, &local_30);
    if ((uint32_t)v283 != -1) {
        if ((uint32_t)v284 != -1) {
            v285 = (struct s_145dcc250_79 *)local_30;
            v286 = (uint32_t)v284 + (uint32_t)v283;
            v287 = v285->f0x18_32;
            local_38 = 3760;
            v288 = sub_14165d4b0(sub_1420a1ff0, v285->f0x0_32, &local_38, v287, 4, 0, 20, &g_149fe6450, v286);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v286, (uint64_t)(uint32_t)v288 | 0xff00080000);
        }
    }
    v289 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 432;
    v290 = sub_1412879e0(a1, 0x8f806c86, &local_38, &local_30);
    if ((uint32_t)v289 != -1) {
        if ((uint32_t)v290 != -1) {
            v291 = (struct s_145dcc250_80 *)local_30;
            v292 = (uint32_t)v290 + (uint32_t)v289;
            v293 = v291->f0x18_32;
            local_38 = 432;
            v294 = sub_14165d4b0(sub_140433210, v291->f0x0_32, &local_38, v293, 2, 0, 20, &g_149fe6450, v292);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v292, (uint64_t)(uint32_t)v294 | 0xff00080000);
        }
    }
    v295 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 1968;
    v296 = sub_1412879e0(a1, 0x89923fd2, &local_38, &local_30);
    if ((uint32_t)v295 != -1) {
        if ((uint32_t)v296 != -1) {
            v297 = (struct s_145dcc250_81 *)local_30;
            v298 = (uint32_t)v296 + (uint32_t)v295;
            v299 = v297->f0x18_32;
            local_38 = 1968;
            v300 = sub_14165d4b0(sub_143eebba0, v297->f0x0_32, &local_38, v299, 3, 0, 20, &g_149fe6450, v298);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v298, (uint64_t)(uint32_t)v300 | 0xff00080000);
        }
    }
    v301 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 1968;
    v302 = sub_1412879e0(a1, 0x4d7f1a0, &local_38, &local_30);
    if ((uint32_t)v301 != -1) {
        if ((uint32_t)v302 != -1) {
            v303 = (struct s_145dcc250_82 *)local_30;
            v304 = (uint32_t)v302 + (uint32_t)v301;
            v305 = v303->f0x18_32;
            local_38 = 1968;
            v306 = sub_14165d4b0(sub_143eebc30, v303->f0x0_32, &local_38, v305, 3, 0, 20, &g_149fe6450, v304);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v304, (uint64_t)(uint32_t)v306 | 0xff00080000);
        }
    }
    v307 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 1968;
    v308 = sub_1412879e0(a1, 0xee552f70, &local_38, &local_30);
    if ((uint32_t)v307 != -1) {
        if ((uint32_t)v308 != -1) {
            v309 = (struct s_145dcc250_83 *)local_30;
            v310 = (uint32_t)v308 + (uint32_t)v307;
            v311 = v309->f0x18_32;
            local_38 = 1968;
            v312 = sub_14165d4b0(sub_143eebcc0, v309->f0x0_32, &local_38, v311, 3, 0, 20, &g_149fe6450, v310);
            sub_140a10490(*(uint64_u *)&g_149fe64a8, v310, (uint64_t)(uint32_t)v312 | 0xff00080000);
        }
    }
    v313 = sub_1453d3ce0(&g_149fe6450, a1, 0);
    local_30 = 0;
    local_38 = 432;
    v314 = sub_1412879e0(a1, 0x1d5225d8, &local_38, &local_30);
    if ((uint32_t)v313 != -1) {
        if ((uint32_t)v314 != -1) {
            v315 = (struct s_145dcc250_84 *)local_30;
            v316 = (uint32_t)v314 + (uint32_t)v313;
            v317 = v315->f0x18_32;
            local_38 = 432;
            v318 = sub_14165d4b0(sub_143eebd50, v315->f0x0_32, &local_38, v317, 2, 0, 20, &g_149fe6450, v316);
            v314 = sub_140a10490(*(uint64_u *)&g_149fe64a8, v316, (uint64_t)(uint32_t)v318 | 0xff00080000);
        }
    }
    return v314;
}
