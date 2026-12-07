#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dd0260.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_143ed4740.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5b80.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5c70.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5d60.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5de0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5e70.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5f00.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef6090.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef6160.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef6350.h"
#include "americas/src/sub_story/game/network/network_143ef6550.h"
#include "americas/src/sub_story/game/network/network_143ef65f0.h"
#include "americas/src/sub_story/game/network/network_143ef66b0.h"
#include "americas/src/sub_story/game/network/network_143ef6780.h"
#include "americas/src/sub_story/game/network/network_143ef6920.h"
#include "americas/src/sub_story/game/network/network_143ef69e0.h"
#include "americas/src/sub_story/game/network/network_143ef6aa0.h"
#include "americas/src/sub_story/game/network/network_143ef6b80.h"
#include "americas/src/sub_story/game/network/network_143ef6d30.h"
#include "americas/src/sub_story/game/network/network_143ef6dc0.h"
#include "americas/src/sub_story/game/network/network_143ef6e40.h"
#include "americas/src/sub_story/game/network/network_143ef6ec0.h"
#include "americas/src/sub_story/game/system/system_143ef6f80.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dd0260(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138;
    struct s_145dd0260_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136;
    struct s_145dd0260_33 *v9;
    struct s_145dd0260_34 *v15;
    struct s_145dd0260_35 *v21;
    struct s_145dd0260_36 *v27;
    struct s_145dd0260_37 *v33;
    struct s_145dd0260_38 *v39;
    struct s_145dd0260_39 *v45;
    struct s_145dd0260_40 *v51;
    struct s_145dd0260_41 *v57;
    struct s_145dd0260_42 *v63;
    struct s_145dd0260_43 *v69;
    struct s_145dd0260_44 *v75;
    struct s_145dd0260_45 *v81;
    struct s_145dd0260_46 *v87;
    struct s_145dd0260_47 *v93;
    struct s_145dd0260_48 *v99;
    struct s_145dd0260_49 *v105;
    struct s_145dd0260_50 *v111;
    struct s_145dd0260_51 *v117;
    struct s_145dd0260_52 *v123;
    struct s_145dd0260_53 *v129;
    struct s_145dd0260_54 *v135;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v2 = sub_1412879e0(a1, 0x7b27922e, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dd0260_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 54;
            v6 = sub_14165d4b0(sub_143ef5be0, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_1498fa828, v4);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 48;
    v8 = sub_1412879e0(a1, 0x3fdfb090, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dd0260_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 48;
            v12 = sub_14165d4b0(sub_143ef5c70, v9->f0x0_32, &local_38, v11, 1, 0, 20, &g_1498fa828, v10);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v14 = sub_1412879e0(a1, 0xcdbd33dc, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dd0260_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 49;
            v18 = sub_14165d4b0(sub_143ef5cf0, v15->f0x0_32, &local_38, v17, 1, 1, 20, &g_1498fa828, v16);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v20 = sub_1412879e0(a1, 0xb539e347, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dd0260_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 51;
            v24 = sub_14165d4b0(sub_143ef5d60, v21->f0x0_32, &local_38, v23, 1, 1, 20, &g_1498fa828, v22);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v26 = sub_1412879e0(a1, 0xa3d099b2, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dd0260_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 51;
            v30 = sub_14165d4b0(sub_143ef5de0, v27->f0x0_32, &local_38, v29, 1, 1, 20, &g_1498fa828, v28);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v32 = sub_1412879e0(a1, 0x9c27622d, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dd0260_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 51;
            v36 = sub_14165d4b0(sub_143ef5e70, v33->f0x0_32, &local_38, v35, 1, 1, 20, &g_1498fa828, v34);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v38 = sub_1412879e0(a1, 0x6c3f3f26, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dd0260_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 51;
            v42 = sub_14165d4b0(sub_143ef6000, v39->f0x0_32, &local_38, v41, 1, 1, 20, &g_1498fa828, v40);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v44 = sub_1412879e0(a1, 0x4fe52085, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dd0260_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 51;
            v48 = sub_14165d4b0(sub_143ef60c0, v45->f0x0_32, &local_38, v47, 1, 1, 20, &g_1498fa828, v46);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v50 = sub_1412879e0(a1, 0xa0f75ef5, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dd0260_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 51;
            v54 = sub_14165d4b0(sub_143ef62c0, v51->f0x0_32, &local_38, v53, 1, 1, 20, &g_1498fa828, v52);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v56 = sub_1412879e0(a1, 0x94d8b991, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dd0260_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 51;
            v60 = sub_14165d4b0(sub_143ef64c0, v57->f0x0_32, &local_38, v59, 1, 1, 20, &g_1498fa828, v58);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v62 = sub_1412879e0(a1, 0xd52ac7db, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dd0260_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 51;
            v66 = sub_14165d4b0(sub_143ef6550, v63->f0x0_32, &local_38, v65, 1, 1, 20, &g_1498fa828, v64);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v68 = sub_1412879e0(a1, 0xf0ac2808, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dd0260_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 51;
            v72 = sub_14165d4b0(sub_143ef6610, v69->f0x0_32, &local_38, v71, 1, 1, 20, &g_1498fa828, v70);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v74 = sub_1412879e0(a1, 0x49e3d810, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dd0260_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 243;
            v78 = sub_14165d4b0(sub_143ef66d0, v75->f0x0_32, &local_38, v77, 2, 1, 20, &g_1498fa828, v76);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v80 = sub_1412879e0(a1, 0xc8e980f6, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dd0260_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 243;
            v84 = sub_14165d4b0(sub_143ef6870, v81->f0x0_32, &local_38, v83, 2, 1, 20, &g_1498fa828, v82);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v86 = sub_1412879e0(a1, 0xdd80a85c, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dd0260_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 243;
            v90 = sub_14165d4b0(sub_143ef6940, v87->f0x0_32, &local_38, v89, 2, 1, 20, &g_1498fa828, v88);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v92 = sub_1412879e0(a1, 0x29ffa680, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dd0260_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 243;
            v96 = sub_14165d4b0(sub_143ef6a00, v93->f0x0_32, &local_38, v95, 2, 1, 20, &g_1498fa828, v94);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v98 = sub_1412879e0(a1, 0x1bf82e6c, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dd0260_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 243;
            v102 = sub_14165d4b0(sub_143ef6ad0, v99->f0x0_32, &local_38, v101, 2, 1, 20, &g_1498fa828, v100);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 243;
    v104 = sub_1412879e0(a1, 0x470a5e29, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dd0260_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 243;
            v108 = sub_14165d4b0(sub_143ef6c80, v105->f0x0_32, &local_38, v107, 2, 1, 20, &g_1498fa828, v106);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v110 = sub_1412879e0(a1, 0x52a36836, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dd0260_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 112;
            v114 = sub_14165d4b0(sub_143ef6d30, v111->f0x0_32, &local_38, v113, 2, 0, 20, &g_1498fa828, v112);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v116 = sub_1412879e0(a1, 0xf57e2f85, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dd0260_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 240;
            v120 = sub_14165d4b0(sub_143ef6dc0, v117->f0x0_32, &local_38, v119, 2, 0, 20, &g_1498fa828, v118);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v122 = sub_1412879e0(a1, 0x58587b81, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dd0260_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 240;
            v126 = sub_14165d4b0(sub_143ef6e40, v123->f0x0_32, &local_38, v125, 2, 0, 20, &g_1498fa828, v124);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v128 = sub_1412879e0(a1, 0xdaf92f11, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dd0260_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 240;
            v132 = sub_14165d4b0(sub_143ef6f00, v129->f0x0_32, &local_38, v131, 2, 0, 20, &g_1498fa828, v130);
            sub_140a10490(*(uint64_u *)&g_1498fa880, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_1498fa828, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v134 = sub_1412879e0(a1, 0x2d74f8ce, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dd0260_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 240;
            v138 = sub_14165d4b0(sub_143ef6fb0, v135->f0x0_32, &local_38, v137, 2, 0, 20, &g_1498fa828, v136);
            v134 = sub_140a10490(*(uint64_u *)&g_1498fa880, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    return v134;
}
