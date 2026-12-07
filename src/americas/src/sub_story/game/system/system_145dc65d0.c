#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dc65d0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/script/script_14074b720.h"
#include "americas/src/sub_story/game/physics/physics_14082f150.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/frontend/frontend_141206d70.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_1420a1d70.h"
#include "americas/src/sub_story/game/network/network_1420a1e20.h"
#include "americas/src/sub_story/game/audio/audio_143ee4c80.h"
#include "americas/src/sub_story/game/task/ai_144f9f640.h"
#include "americas/src/sub_story/game/system/system_1451fa6c0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dc65d0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156;
    struct s_145dc65d0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154;
    struct s_145dc65d0_33 *v9;
    struct s_145dc65d0_34 *v15;
    struct s_145dc65d0_35 *v21;
    struct s_145dc65d0_36 *v27;
    struct s_145dc65d0_37 *v33;
    struct s_145dc65d0_38 *v39;
    struct s_145dc65d0_39 *v45;
    struct s_145dc65d0_40 *v51;
    struct s_145dc65d0_41 *v57;
    struct s_145dc65d0_42 *v63;
    struct s_145dc65d0_43 *v69;
    struct s_145dc65d0_44 *v75;
    struct s_145dc65d0_45 *v81;
    struct s_145dc65d0_46 *v87;
    struct s_145dc65d0_47 *v93;
    struct s_145dc65d0_48 *v99;
    struct s_145dc65d0_49 *v105;
    struct s_145dc65d0_50 *v111;
    struct s_145dc65d0_51 *v117;
    struct s_145dc65d0_52 *v123;
    struct s_145dc65d0_53 *v129;
    struct s_145dc65d0_54 *v135;
    struct s_145dc65d0_55 *v141;
    struct s_145dc65d0_56 *v147;
    struct s_145dc65d0_57 *v153;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v2 = sub_1412879e0(a1, 0x48ede068, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dc65d0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 119;
            v6 = sub_14165d4b0(sub_1451fa6c0, v3->f0x0_32, &local_38, v5, 2, 2, 20, &g_14abcdd98, v4);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v8 = sub_1412879e0(a1, 0x609000af, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dc65d0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 119;
            v12 = sub_14165d4b0(sub_143ee5db0, v9->f0x0_32, &local_38, v11, 2, 2, 20, &g_14abcdd98, v10);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v14 = sub_1412879e0(a1, 0x6ec88920, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dc65d0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 119;
            v18 = sub_14165d4b0(sub_143ee5e50, v15->f0x0_32, &local_38, v17, 2, 2, 20, &g_14abcdd98, v16);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v20 = sub_1412879e0(a1, 0x8308cfe5, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dc65d0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 119;
            v24 = sub_14165d4b0(sub_143ee5ef0, v21->f0x0_32, &local_38, v23, 2, 2, 20, &g_14abcdd98, v22);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v26 = sub_1412879e0(a1, 0x7eedba54, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dc65d0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 119;
            v30 = sub_14165d4b0(sub_143ee5f90, v27->f0x0_32, &local_38, v29, 2, 4, 20, &g_14abcdd98, v28);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v32 = sub_1412879e0(a1, 0x70becf5, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dc65d0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 119;
            v36 = sub_14165d4b0(sub_14082f150, v33->f0x0_32, &local_38, v35, 2, 6, 20, &g_14abcdd98, v34);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v38 = sub_1412879e0(a1, 0x33b45134, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dc65d0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 119;
            v42 = sub_14165d4b0(sub_141206d70, v39->f0x0_32, &local_38, v41, 2, 2, 20, &g_14abcdd98, v40);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v44 = sub_1412879e0(a1, 0x24344f3, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dc65d0_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 119;
            v48 = sub_14165d4b0(sub_143ee6040, v45->f0x0_32, &local_38, v47, 2, 2, 20, &g_14abcdd98, v46);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v50 = sub_1412879e0(a1, 0x4ebead64, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dc65d0_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 119;
            v54 = sub_14165d4b0(sub_143ee60e0, v51->f0x0_32, &local_38, v53, 2, 2, 20, &g_14abcdd98, v52);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v56 = sub_1412879e0(a1, 0xc3c306f9, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dc65d0_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 119;
            v60 = sub_14165d4b0(sub_14074b720, v57->f0x0_32, &local_38, v59, 2, 2, 20, &g_14abcdd98, v58);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v62 = sub_1412879e0(a1, 0xd8f47a5, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dc65d0_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 119;
            v66 = sub_14165d4b0(sub_1420a1d70, v63->f0x0_32, &local_38, v65, 2, 4, 20, &g_14abcdd98, v64);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v68 = sub_1412879e0(a1, 0xaf7cf782, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dc65d0_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 119;
            v72 = sub_14165d4b0(sub_143ee6180, v69->f0x0_32, &local_38, v71, 2, 6, 20, &g_14abcdd98, v70);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v74 = sub_1412879e0(a1, 0xe379328f, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dc65d0_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 3703;
            v78 = sub_14165d4b0(sub_143ee6240, v75->f0x0_32, &local_38, v77, 4, 2, 20, &g_14abcdd98, v76);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v80 = sub_1412879e0(a1, 0xb0d44fff, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dc65d0_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 3703;
            v84 = sub_14165d4b0(sub_143ee62f0, v81->f0x0_32, &local_38, v83, 4, 2, 20, &g_14abcdd98, v82);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v86 = sub_1412879e0(a1, 0x240843d5, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dc65d0_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 3703;
            v90 = sub_14165d4b0(sub_143ee63a0, v87->f0x0_32, &local_38, v89, 4, 2, 20, &g_14abcdd98, v88);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v92 = sub_1412879e0(a1, 0xa61690a1, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dc65d0_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 3703;
            v96 = sub_14165d4b0(sub_143ee6450, v93->f0x0_32, &local_38, v95, 4, 2, 20, &g_14abcdd98, v94);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v98 = sub_1412879e0(a1, 0x7a07a3e9, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dc65d0_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 3703;
            v102 = sub_14165d4b0(sub_143ee6500, v99->f0x0_32, &local_38, v101, 4, 2, 20, &g_14abcdd98, v100);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v104 = sub_1412879e0(a1, 0xe2e533cd, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dc65d0_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 3703;
            v108 = sub_14165d4b0(sub_143ee65b0, v105->f0x0_32, &local_38, v107, 4, 2, 20, &g_14abcdd98, v106);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v110 = sub_1412879e0(a1, 0x3f24aad8, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dc65d0_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 113;
            v114 = sub_14165d4b0(sub_144f9f640, v111->f0x0_32, &local_38, v113, 2, 1, 20, &g_14abcdd98, v112);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v116 = sub_1412879e0(a1, 0xcf79d16d, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dc65d0_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 113;
            v120 = sub_14165d4b0(sub_1420a1e20, v117->f0x0_32, &local_38, v119, 2, 1, 20, &g_14abcdd98, v118);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v122 = sub_1412879e0(a1, 0xd7dcf590, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dc65d0_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 113;
            v126 = sub_14165d4b0(sub_143ee6660, v123->f0x0_32, &local_38, v125, 2, 1, 20, &g_14abcdd98, v124);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v128 = sub_1412879e0(a1, 0xc68aa576, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dc65d0_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 113;
            v132 = sub_14165d4b0(sub_143ee66f0, v129->f0x0_32, &local_38, v131, 2, 1, 20, &g_14abcdd98, v130);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v134 = sub_1412879e0(a1, 0x834a209f, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dc65d0_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 49;
            v138 = sub_14165d4b0(sub_143ee6780, v135->f0x0_32, &local_38, v137, 1, 1, 20, &g_14abcdd98, v136);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v140 = sub_1412879e0(a1, 0x110b5974, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dc65d0_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 113;
            v144 = sub_14165d4b0(sub_143ee6800, v141->f0x0_32, &local_38, v143, 2, 1, 20, &g_14abcdd98, v142);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v146 = sub_1412879e0(a1, 0xd5823994, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dc65d0_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 113;
            v150 = sub_14165d4b0(sub_143ee6890, v147->f0x0_32, &local_38, v149, 2, 1, 20, &g_14abcdd98, v148);
            sub_140a10490(*(uint64_u *)&g_14abcddf0, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_14abcdd98, a1, 0);
    local_30 = 0;
    local_38 = 118;
    v152 = sub_1412879e0(a1, 0x9a511391, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dc65d0_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 118;
            v156 = sub_14165d4b0(sub_143ee6920, v153->f0x0_32, &local_38, v155, 2, 1, 20, &g_14abcdd98, v154);
            v152 = sub_140a10490(*(uint64_u *)&g_14abcddf0, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    return v152;
}
